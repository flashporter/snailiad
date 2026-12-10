/* Snailiad: the lower screen, in the look of the game. While playing: its own card (NAME, WEAPON, SHELL, ABILITY; green for the
   slug) round the whole map, the weapons (a touch takes one), the numbers and the way to the menu. Every menu of the game is here
   with its stars, its lines and the two snails that glide to the line that is chosen; a touch on a line takes it.
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"
#include "flash/text.h"

static const uint32_t EDGE = 0xFF000008u, UNKNOWN = 0xFF001828u, WHITE = 0xFFFFFFFFu, DIM = 0xFF2A6078u, GOLD = 0xFFFFD860u, SEA = 0xFF003030u;

enum { KEY_ESCAPE = 27, KEY_SPACE = 32 };
/* the card: Art.Subscreen (400 x 250) without the 80 columns in the middle of its left side, ten lines higher */
enum { COLS = 26, ROWS = 22, ROOM = 8, MAP_X = 108, MAP_Y = 28, CUT_X = 187, CUT = 80, CARD_UP = 10, CARD_Y = 24 };

static const char *const FONT = "Snailplanes";

static void text(BitmapData *dst, int x, int y, int w, const char *t, int size, uint32_t color, const char *align)
{
	PortHooks_text(dst, x + 1, y + 1, w, t, size, EDGE, align, FONT);
	PortHooks_text(dst, x, y, w, t, size, color, align, FONT);
}

/* a touch that has just begun: one at a time */
static char held[24];
static bool tapped(bool touched, const char *id)
{
	if (touched) {
		if (strcmp(held, id) == 0) {
			return false;
		}
		snprintf(held, sizeof held, "%s", id);
		return true;
	}
	if (strcmp(held, id) == 0) {
		held[0] = 0;
	}
	return false;
}

/* this console's button for a key of the game */
static const char *button_of(const char *key)
{
	static const char *const names[][2] = {{"Z", "A"}, {"X", "B / Y"}, {"C", "L / R"}, {"PLUS", "X"}, {"ESCAPE", "START"}, {"UP", "UP"},
		{"DOWN", "DOWN"}, {"LEFT", "LEFT"}, {"RIGHT", "RIGHT"}};
	for (unsigned i = 0; key != NULL && i < sizeof names / sizeof names[0]; i++) {
		if (strcmp(names[i][0], key) == 0) {
			return names[i][1];
		}
	}
	return "-";
}

/* ------------------------------------------------------------------ what is behind */

/* The game asks for some pictures mirrored (Star, IntroSpiral, SnailySnail, ItemGun1..3). Its FlxG.addBitmap gives null for the mirrored one when
 * only the plain one is in its cache, and the game falls: here these are loaded under names of their own ("port ..."). */

/* the night of the title: its colour and its stars, which go by at their own speeds (StarLayer, Star) */
static void night(BitmapData *dst, uint32_t color)
{
	enum { STARS = 15, SIZE = 16 };
	static struct { float x, speed; int y, picture; } stars[STARS];
	if (stars[0].speed == 0) {
		uint32_t r = 7; /* the lower screen's own numbers: the game's are not used up */
		for (int i = 0; i < STARS; i++) {
			stars[i].x = (float)((r = r * 1103515245u + 12345u) >> 16 & 511) * 0.65f;
			stars[i].y = (int)((r = r * 1103515245u + 12345u) >> 16 & 255) * 224 / 256;
			stars[i].speed = 0.17f + (float)((r = r * 1103515245u + 12345u) >> 16 & 255) / 154.0f;
			stars[i].picture = (int)((r = r * 1103515245u + 12345u) >> 16 & 31);
		}
	}
	PortHooks_rect(dst, 0, 0, 320, 240, color | 0xFF000000u);
	BitmapData *sheet = FlxG_addBitmap(Art_Star_, false, false, "port Star");
	for (int i = 0; i < STARS; i++) {
		stars[i].x -= stars[i].speed;
		if (stars[i].x < -SIZE) {
			stars[i].x += 320 + SIZE * 2;
		}
		BitmapData_copyPixels(dst, sheet, Rectangle_new(stars[i].picture % 16 * SIZE, stars[i].picture / 16 * SIZE, SIZE, SIZE),
			Point_new((int)stars[i].x, stars[i].y), true);
	}
}

/* the sea of spirals behind the story (IntroBg, IntroSpiral), at this place of its way */
static void spirals(BitmapData *dst, int h, int way)
{
	enum { SIZE = 48, W = 82 * 5, H = 56 * 6 };
	static BitmapData *pale;
	if (pale == NULL) { /* a seventh of the colour, as the game shows them */
		BitmapData *sheet = FlxG_addBitmap(Art_IntroSpiral_, false, false, "port IntroSpiral");
		pale = BitmapData_new(SIZE * 4, SIZE, true, 0);
		for (int y = 0; y < SIZE; y++) {
			for (int x = 0; x < SIZE * 4; x++) {
				if (BitmapData_getPixel32(sheet, x, y) >> 24 != 0) {
					BitmapData_setPixel32(pale, x, y, 0xFF174A4Bu);
				}
			}
		}
	}
	PortHooks_rect(dst, 0, 0, 320, h, SEA);
	for (int i = 0; i < 6; i++) {
		for (int j = 0; j < 5; j++) {
			int x = (82 * j + i % 2 * 41 - way % W + W) % W - SIZE, y = (56 * i - way % H + H) % H - SIZE;
			if (x < 320 && y < h) {
				BitmapData_copyPixels(dst, pale, Rectangle_new((i + j) % 4 * SIZE, 0, SIZE, y + SIZE > h ? h - y : SIZE), Point_new(x, y), true);
			}
		}
	}
}

/* ------------------------------------------------------------------ the map and the things of the snail */

static int cell(const As3List *rows, int x, int y)
{
	return (int)any_to_num(List_get((As3List *)any_to_inst(List_get((As3List *)rows, y)), x));
}

static bool cell_is(const As3List *rows, int x, int y)
{
	return any_to_bool(List_get((As3List *)any_to_inst(List_get((As3List *)rows, y)), x));
}

/* a place to touch in the card, with the black edge that its map has */
static void field(BitmapData *dst, int x, int y, int w, int h, uint32_t color, bool light)
{
	PortHooks_rect(dst, x, y, w, h, EDGE);
	uint32_t add = light ? 0xFF303030u : 0;
	PortHooks_rect(dst, x + 1, y + 1, w - 2, h - 2, light ? color + (add & 0xFFFFFFu) : color);
}

static void draw_map(BitmapData *dst, const MiniMap *m, uint32_t color)
{
	static BitmapData *map;
	static const MiniMap *of;
	static int known = -1;
	static uint32_t at;
	if (map == NULL) {
		map = BitmapData_new(COLS * ROOM, ROWS * ROOM, false, UNKNOWN);
	}
	if (of != m || known != m->_totalKnown || PortHooks_frame - at >= 60) { /* a thing that was taken changes its sign */
		of = m, known = m->_totalKnown, at = PortHooks_frame;
		BitmapData *rooms = FlxG_addBitmap(Art_MiniMapSheet_, false, false, NULL), *signs = FlxG_addBitmap(Art_MiniMapSpecialSheet_, false, false, NULL);
		BitmapData_fillRect(map, Rectangle_new(0, 0, COLS * ROOM, ROWS * ROOM), UNKNOWN);
		for (int y = 0; y < ROWS; y++) {
			for (int x = 0; x < COLS; x++) {
				int room = cell(m->_map, x, y);
				if (room < 0 || !cell_is(m->_known, x, y)) {
					BitmapData_setPixel32(map, x * ROOM + 3, y * ROOM + 3, DIM);
					continue;
				}
				int across = rooms->width / ROOM;
				BitmapData_copyPixels(map, rooms, Rectangle_new(room % across * ROOM, room / across * ROOM, ROOM, ROOM), Point_new(x * ROOM, y * ROOM), false);
				int sign = cell(m->_special, x, y);
				if (sign > 0) {
					BitmapData_copyPixels(map, signs, Rectangle_new(sign * ROOM, 0, ROOM, ROOM), Point_new(x * ROOM, y * ROOM), true);
				}
			}
		}
	}
	static const double zooms[3] = {1, 2, 3}; /* a room is 8, 16 or 24 pixels wide */
	static MapView view = {2};
	enum { W = COLS * ROOM, H = ROWS * ROOM, BX = MAP_X + W - 24 };
	bool more = PortHooks_touchArea(BX - 10, MAP_Y, 34, 32, "#more"), less = PortHooks_touchArea(BX - 10, MAP_Y + 32, 34, 32, "#less");
	if (tapped(more, "#more")) {
		MapView_zoom(&view, zooms, 3, 1);
	}
	if (tapped(less, "#less")) {
		MapView_zoom(&view, zooms, 3, -1);
	}
	int x = (int)(PlayState_player->x / 16 / MiniMap_ROOM_WIDTH), y = (int)(PlayState_player->y / 16 / MiniMap_ROOM_HEIGHT), left, top;
	PortHooks_map(&view, MAP_X, MAP_Y, W, H, W, H, x * ROOM + 4, y * ROOM + 4, &left, &top);
	int z = (int)view.zoom;
	PortHooks_pictureIn(dst, map, left, top, z, MAP_X, MAP_Y, W, H);
	if (x >= 0 && y >= 0 && x < COLS && y < ROWS) { /* here is the snail */
		static const int grow[8] = {0, 1, 2, 3, 3, 2, 1, 0};
		int g = grow[PortHooks_frame / 8 % 8], s = ROOM * z + 2 + g * 2;
		x = left + x * ROOM * z - 1 - g, y = top + y * ROOM * z - 1 - g;
		if (x >= MAP_X && y >= MAP_Y && x + s <= MAP_X + W && y + s <= MAP_Y + H) {
			PortHooks_rect(dst, x, y, s, 1, WHITE);
			PortHooks_rect(dst, x, y + s - 1, s, 1, WHITE);
			PortHooks_rect(dst, x, y + 1, 1, s - 2, WHITE);
			PortHooks_rect(dst, x + s - 1, y + 1, 1, s - 2, WHITE);
		}
	}
	for (int i = 0; i < 2; i++) {
		if (i == 0 ? z < 3 : z > 1) {
			field(dst, BX, MAP_Y + 4 + i * 26, 20, 22, color, i == 0 ? more : less);
			text(dst, BX, MAP_Y + 4 + i * 26, 20, i == 0 ? "+" : "-", 20, WHITE, "center");
		}
	}
}

static BitmapData *weapon_picture(int i)
{
	static BitmapData *pictures[3];
	if (pictures[i] == NULL) {
		const void *const sheets[3] = {Art_ItemGun1_, Art_ItemGun2_, Art_ItemGun3_};
		pictures[i] = BitmapData_new(32, 16, true, 0);
		static const char *const names[3] = {"port ItemGun1", "port ItemGun2", "port ItemGun3"};
		BitmapData *sheet = FlxG_addBitmap(sheets[i], false, false, names[i]);
		BitmapData_copyPixels(pictures[i], sheet, Rectangle_new(0, 0, 32, 16), Point_new(0, 0), false);
	}
	return pictures[i];
}

/* the card without what changes; its colour is the one of the picture */
static uint32_t card(BitmapData *dst, bool slug)
{
	static BitmapData *cards[2];
	BitmapData *c = cards[slug];
	if (c == NULL) {
		c = cards[slug] = BitmapData_new(320, 240, false, SEA);
		BitmapData *art = FlxG_addBitmap(slug ? Art_SubscreenSlug_ : Art_Subscreen_, false, false, NULL);
		spirals(c, 240, 30);
		BitmapData_copyPixels(c, art, Rectangle_new(0, CARD_UP, CUT_X - CUT, 240), Point_new(0, 0), true);
		BitmapData_copyPixels(c, art, Rectangle_new(CUT_X, CARD_UP, 400 - CUT_X, 240), Point_new(CUT_X - CUT, 0), true);
	}
	BitmapData_copyPixels(dst, c, Rectangle_new(0, 0, 320, 240), Point_new(0, 0), false);
	return BitmapData_getPixel32(c, 60, 120);
}

static void weapons(BitmapData *dst, Player *p, uint32_t color)
{
	static const char *const ids[3] = {"#gun0", "#gun1", "#gun2"}, *const names[3] = {"PEA SHOOTER", "BOOMERANG", "RAINBOW WAVE"};
	static const char *const name_ids[3] = {"port.weapon_pea", "port.weapon_boomerang", "port.weapon_rainbow"};
	int now = Player_getCurrentWeapon(p);
	for (int i = 0; i < 3; i++) {
		int x = 108 + i * 35;
		if (!Player_hasWeapon(p, i)) {
			continue;
		}
		bool lit = PortHooks_touchArea(x, 205, 35, 35, ids[i]), on = now == i;
		text(dst, 16, 82 + i * 8, 90, PORT_TEXT_ID(name_ids[i], names[i]), 10, on ? WHITE : 0xFFA8BCC4u, "left");
		field(dst, x, 206, 34, 32, color, on || lit);
		PortHooks_picture(dst, weapon_picture(i), x + 1, 214, 1, on ? 1 : 0.6);
		if (tapped(lit, ids[i]) && !on) {
			Player_switchToWeapon(p, i);
		}
	}
}

static void abilities(BitmapData *dst, Player *p)
{
	bool slug = p->_slugMode;
	const struct { const char *name; bool has; } shells[4] = {
		{slug ? PORT_TEXT("normal_slug", "NORMAL SLUG") : PORT_TEXT("normal_shell", "NORMAL SHELL"), true},
		{slug ? PORT_TEXT("ice_slug", "ICE SLUG") : PORT_TEXT("ice_shell", "ICE SHELL"), Player_isIcy(p)},
		{slug ? PORT_TEXT("gravity_slug", "GRAVITY SLUG") : PORT_TEXT("gravity_shell", "GRAVITY SHELL"), Player_hasGravityJump(p)},
		{slug ? PORT_TEXT("full_power_slug", "FULL POWER SLUG") : PORT_TEXT("full_metal_shell", "FULL METAL SHELL"), Player_hasArmor(p)},
	}, others[5] = {
		{PORT_TEXT("shell_shield", "SHELL SHIELD"), !slug && Player_getHasShellShield(p)},
		{PORT_TEXT("high_jump", "HIGH JUMP"), Player_hasHighJump(p)}, {PORT_TEXT("rapid_fire", "RAPID FIRE"), Player_hasTurbo(p)},
		{PORT_TEXT("devastator", "DEVASTATOR"), Player_getHasDevastator(p)},
		{PORT_TEXT("gravity_shock", "GRAVITY SHOCK"), Player_hasGravityShock(p)},
	};
	for (int i = 0; i < 4; i++) {
		if (shells[i].has) {
			text(dst, 16, 132 + i * 8, 90, shells[i].name, 10, WHITE, "left");
		}
	}
	for (int i = slug ? 1 : 0, y = 186; i < 5; i++, y += 8) {
		if (others[i].has) {
			text(dst, 16, y, 90, others[i].name, 10, WHITE, "left");
		}
	}
}

static void play_screen(BitmapData *dst)
{
	static const char *const areas[8] = {"SNAIL TOWN", "MARE CARELIA", "SPIRALIS SILERE", "AMASTRIDA ABYSSUS", "LUX LIRATA", "???", "SHRINE OF IRIS", "BOSS RUSH"};
	static const char *const area_ids[8] = {"port.area0", "port.area1", "port.area2", "port.area3", "port.area4", "port.area5", "port.area6",
		"port.area7"};
	Player *p = PlayState_player;
	char line[64];
	uint32_t color = card(dst, p->_slugMode);
	/* the card's headings: the game's picture printed them in English; port/assets has it without them (its underlines
	   stay), so each language writes its own */
	text(dst, 14, 33, 90, PORT_TEXT("card_name", "NAME"), 10, WHITE, "left");
	text(dst, 14, 73, 90, PORT_TEXT("card_weapon", "WEAPON"), 10, WHITE, "left");
	text(dst, 14, 123, 90, p->_slugMode ? PORT_TEXT("card_body", "BODY") : PORT_TEXT("card_shell", "SHELL"), 10, WHITE, "left");
	text(dst, 14, 177, 90, PORT_TEXT("card_ability", "ABILITY"), 10, WHITE, "left");
	text(dst, 16, 45, 90, p->_slugMode ? PORT_TEXT("sluggy", "SLUGGY SLUG") : PORT_TEXT("snaily", "SNAILY SNAIL"), 10, WHITE, "left");
	weapons(dst, p, color);
	abilities(dst, p);
	PortHooks_rect(dst, MAP_X, MAP_Y, COLS * ROOM, ROWS * ROOM, UNKNOWN);
	if (PlayState_bossRush) {
		text(dst, MAP_X, 80, COLS * ROOM, PORT_TEXT("boss_rush", "BOSS RUSH"), 20, WHITE, "center");
		text(dst, MAP_X, 110, COLS * ROOM, BossRushTimer_getTime(PlayState_bossRushTimer), 20, WHITE, "center");
	} else if (PlayState_hideMiniMap) { /* a choice in the game's options */
		text(dst, MAP_X, 106, COLS * ROOM, PORT_TEXT("map_hidden", "THE MAP IS HIDDEN"), 10, DIM, "center");
	} else if (PlayState_miniMap != NULL) {
		draw_map(dst, PlayState_miniMap, color);
	}
	int area = PlayState_area;
	const char *area_name = area >= 0 && area < 8 ? PORT_TEXT_ID(area_ids[area], areas[area]) : "";
	/* the area's name and the keys share the top line: a name longer than its room (SALYANGOZ KASABASI) is written
	   smaller, not over the keys */
	int room = PlayState_hideTab ? 308 : 190;
	bool big = TextRender_advanceText(FONT, 20, area_name) <= room;
	text(dst, 6, big ? 3 : 8, room, area_name, big ? 20 : 10, WHITE, "left");
	if (!PlayState_hideTab) { /* the other one: "hide bottom keys" */
		if (Player_hasAnyWeapon(p)) {
			text(dst, 200, 3, 115, PORT_TEXT("keys_shoot", "A JUMP   B SHOOT"), 10, WHITE, "right");
			text(dst, 200, 12, 115, PORT_TEXT("keys_weapon", "R STAND   X WEAPON"), 10, WHITE, "right");
		} else {
			text(dst, 200, 7, 115, PORT_TEXT("keys_hide", "A JUMP   DOWN HIDE"), 10, WHITE, "right");
		}
	}
	if (!PlayState_bossRush) {
		text(dst, 214, 205, 60, GameTimeDisplay_format(ShadowNumber_get_value(p->gameTime)), 10, WHITE, "left");
		snprintf(line, sizeof line, PORT_TEXT("items", "ITEMS %d%%"), (int)Player_getPercentComplete(p));
		text(dst, 214, 213, 60, line, 10, WHITE, "left");
		snprintf(line, sizeof line, PORT_TEXT("map", "MAP %d%%"), PlayState_miniMap != NULL ? (int)(PlayState_miniMap->_totalKnown * 100 / MiniMap_MAX_KNOWN) : 0);
		text(dst, 214, 221, 60, line, 10, WHITE, "left");
		snprintf(line, sizeof line, PORT_TEXT("helix", "HELIX %d"), (int)Player_getHelixFragments(p));
		text(dst, 214, 229, 60, line, 10, WHITE, "left");
	}
	bool lit = PortHooks_touchArea(266, 204, 54, 36, "#menu");
	field(dst, 268, 206, 49, 32, color, lit);
	text(dst, 268, 216, 49, PORT_TEXT("menu", "MENU"), 10, WHITE, "center");
	if (lit) {
		PortHooks_key(KEY_ESCAPE);
	}
}

/* ------------------------------------------------------------------ the menus */

static const char *option_text(const MainMenu *m, int i)
{
	const FlxText *t = (const FlxText *)any_to_inst(List_get(m->optionText, i));
	const char *s = t != NULL && t->_tf != NULL ? TextField_get_text(t->_tf) : NULL;
	return s != NULL ? s : "";
}

/* the snail beside a line (MainMenuCursor): it looks right or left and moves its eyes */
static void snail(BitmapData *dst, int x, int y, bool left)
{
	static BitmapData *pictures[2][2];
	int frame = PortHooks_frame / 20 % 2;
	if (pictures[left][frame] == NULL) {
		BitmapData *sheet = FlxG_addBitmap(Art_SnailySnail_, false, false, "port SnailySnail"), *b = pictures[left][frame] = BitmapData_new(32, 32, true, 0);
		for (int v = 0; v < 32; v++) {
			for (int u = 0; u < 32; u++) {
				BitmapData_setPixel32(b, left ? 31 - u : u, v, BitmapData_getPixel32(sheet, frame * 32 + u, v));
			}
		}
	}
	PortHooks_picture(dst, pictures[left][frame], x, y - 15, 1, 1);
}

/* the two snails beside the words x .. x + w of the line at y: they glide there, as in the game; on another page they are there at once */
static void snails(BitmapData *dst, const void *page, int x, int w, int y)
{
	static const void *of;
	static float l, r, at;
	float toL = (float)(x - 36 < 0 ? 0 : x - 36), toR = (float)(x + w + 4 > 288 ? 288 : x + w + 4);
	if (of != page) {
		of = page, l = toL, r = toR, at = (float)y;
	}
	l += (toL - l) * 0.15f, r += (toR - r) * 0.15f, at += ((float)y - at) * 0.15f;
	snail(dst, (int)(l + 0.5f), (int)(at + 0.5f), false);
	snail(dst, (int)(r + 0.5f), (int)(at + 0.5f), true);
}

/* a line of a menu that a touch takes; w = the width of its words */
static bool line_touched(BitmapData *dst, int x, int y, int w, int h, const char *id, const char *t)
{
	bool lit = PortHooks_touchArea(x, y, w, h, id);
	text(dst, x, y + h / 2 - 11, w, t, 20, lit ? GOLD : WHITE, "center");
	return lit;
}

static void choose(MainMenu *m, int i)
{
	MainMenu_setOption(m, i, false);
	MainMenu_doOption(m, i);
}

static int width_of(const MainMenu *m, int i)
{
	return (int)any_to_num(List_get(m->optionTextWidth, i));
}

/* the keys of the game, in the order of its own page of 33 lines: here only those that this console can have */
static void controls(BitmapData *dst, MainMenu *m)
{
	const struct { int option; const char *name, *key; } keys[8] = {
		{2, PORT_TEXT("key_jump", "JUMP"), Player_JUMP_KEY}, {3, PORT_TEXT("key_shoot", "SHOOT"), Player_SHOOT_KEY},
		{4, PORT_TEXT("key_stand", "STAND STILL"), Player_STRAFE_KEY}, {25, PORT_TEXT("key_next", "NEXT WEAPON"), Player_WEAPON_NEXT_KEY},
		{5, PORT_TEXT("key_up", "UP"), Player_UP_KEY}, {7, PORT_TEXT("key_down", "DOWN"), Player_DOWN_KEY},
		{6, PORT_TEXT("key_left", "LEFT"), Player_LEFT_KEY}, {8, PORT_TEXT("key_right", "RIGHT"), Player_RIGHT_KEY},
	};
	char id[24];
	/* the keys of a keyboard alone (the second set, a number for each weapon) are stepped over */
	static int before = 2;
	int at = m->curOption, chosen = -1;
	if ((at >= 12 && at <= 24) || at == 26 || at == 28) {
		MainMenu_setOption(m, at > before ? (at < 25 ? 25 : 30) : at > 25 ? 25 : 8, false);
	}
	before = m->curOption;
	text(dst, 0, 4, 320, PORT_TEXT("controls", "CUSTOM CONTROLS"), 20, WHITE, "center");
	for (int i = 0; i < 8; i++) {
		int x = i < 4 ? 0 : 184, y = 34 + i % 4 * 35, w = i < 4 ? 184 : 136;
		snprintf(id, sizeof id, "#key%d", i);
		bool lit = PortHooks_touchArea(x, y, w, 35, id);
		uint32_t color = lit ? GOLD : WHITE;
		text(dst, x + 36, y + 12, w, keys[i].name, 10, color, "left");
		text(dst, x, y + 7, w - 8, button_of(keys[i].key), 20, color, "right");
		if (m->curOption == keys[i].option) {
			snail(dst, x, y + 7, false);
		}
		if (tapped(lit, id)) {
			chosen = keys[i].option;
		}
	}
	bool reset = line_touched(dst, 0, 176, 320, 32, "#reset", option_text(m, 30)), back = line_touched(dst, 0, 208, 320, 32, "#back", option_text(m, 32));
	if (m->curOption == 30 || m->curOption == 32) {
		int w = width_of(m, m->curOption);
		snails(dst, m->textGroup, 160 - w / 2, w, m->curOption == 30 ? 181 : 213);
	}
	chosen = tapped(reset, "#reset") ? 30 : tapped(back, "#back") ? 32 : chosen;
	if (chosen >= 0) {
		choose(m, chosen);
	}
}

static void menu_screen(BitmapData *dst, MainMenu *m)
{
	if (PlayState_startedGame) {
		m->targetAlpha = 0.3; /* the game behind is seen: there is no text before it now */
		spirals(dst, 240, (int)(PortHooks_frame / 2));
	} else {
		if (m->titleText != NULL) {
			m->titleText->_targetY = 90; /* in the middle: the lines are not above */
		}
		night(dst, m->bgColor);
	}
	if (!MainMenu_clickedToPlay) {
		bool lit = line_touched(dst, 0, 0, 320, 240, "#start", PORT_TEXT("touch_to_play", "TOUCH TO PLAY!"));
		if (lit) {
			PortHooks_key(KEY_SPACE);
		}
		return;
	}
	if (m->endingShow) {
		bool lit = line_touched(dst, 0, 0, 320, 240, "#gallery", PORT_TEXT("back", "BACK"));
		if (tapped(lit, "#gallery")) {
			choose(m, m->curOption);
		}
		return;
	}
	if (m->isWaitingForControls) {
		text(dst, 0, 80, 320, PORT_TEXT("press_button", "PRESS A BUTTON"), 20, WHITE, "center");
		if (line_touched(dst, 0, 130, 320, 50, "#cancel", PORT_TEXT("cancel", "CANCEL"))) {
			PortHooks_key(KEY_ESCAPE);
		}
		return;
	}
	int n = m->optionNum;
	if (n <= 0 || m->optionText == NULL || m->actions == NULL) {
		return;
	}
	if (n == 33) {
		controls(dst, m);
		return;
	}
	/* as the game has them, only further apart for a finger: half a line where there is nothing */
	int units = 0;
	for (int i = 0; i < n; i++) {
		units += option_text(m, i)[0] == 0 ? 1 : 2;
	}
	/* before a game: the language of the texts (port/lang) below the lines, from the next start */
	int room = PlayState_startedGame || PortHooks_languageCount() < 2 ? 240 : 204;
	int unit = (room - 4) / (units > 0 ? units : 1);
	unit = unit > 17 ? 17 : unit;
	int y = (room - units * unit) / 2, chosen = -1;
	for (int i = 0; i < n; i++) {
		const char *t = option_text(m, i);
		char id[24];
		if (t[0] == 0) {
			y += unit;
			continue;
		}
		int h = unit * 2, w = width_of(m, i);
		bool takes = !any_is_null(List_get(m->actions, i));
		if (!takes) {
			bool small = w > 316;
			text(dst, 0, y + h / 2 - (small ? 6 : 11), 320, t, small ? 10 : 20, WHITE, "center");
		} else if (i == m->soundVolOption && strncmp(t, "VOLUME", 6) == 0) {
			bool less = line_touched(dst, 0, y, 60, h, "#less", "-"), more = line_touched(dst, 260, y, 60, h, "#more", "+");
			text(dst, 60, y + h / 2 - 11, 200, t, 20, WHITE, "center");
			if (tapped(less, "#less")) {
				MainMenu_setOption(m, i, false);
				MainMenu_setVol(m, -1);
			} else if (tapped(more, "#more")) {
				MainMenu_setOption(m, i, false);
				MainMenu_setVol(m, 1);
			}
		} else {
			snprintf(id, sizeof id, "#line%d", i);
			if (tapped(line_touched(dst, 0, y, 320, h, id, t), id) && !m->fading && !m->justinSnaily) {
				chosen = i;
			}
		}
		if (takes && i == m->curOption) {
			snails(dst, m->textGroup, 160 - w / 2, w, y + h / 2 - 11);
		}
		y += h;
	}
	if (room < 240) {
		PortHooks_languagePicker(dst, 70, 204, 180, 22);
	}
	if (chosen >= 0) {
		choose(m, chosen); /* the lines are others from now on */
	}
}

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	if (Art_IntroSpiral_ == NULL) { /* the game's pictures are not there yet */
		PortHooks_rect(dst, 0, 0, 320, 240, SEA);
	} else if (PlayState_realState == PlayState_STATE_MENU && PlayState_mainMenu != NULL) {
		menu_screen(dst, PlayState_mainMenu);
	} else if (PlayState_realState == PlayState_STATE_GAME && PlayState_player != NULL && PlayState_hud != NULL) {
		play_screen(dst);
	} else {
		spirals(dst, 240, (int)(PortHooks_frame / 2));
		if ((PlayState_realState == PlayState_STATE_INTRO || PlayState_realState == PlayState_STATE_ENDING) &&
			line_touched(dst, 0, 0, 320, 240, "#skip", PORT_TEXT("touch_to_skip", "TOUCH TO SKIP"))) {
			PortHooks_key(KEY_ESCAPE);
		}
	}
	return true;
}
