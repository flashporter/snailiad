/* SnailNpc.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SnailNpc_IMG_WIDTH = 32;
int32_t SnailNpc_IMG_HEIGHT = 16;
int32_t SnailNpc_IMG_OFS_X = 0;
int32_t SnailNpc_IMG_OFS_Y = 0;
bool SnailNpc_talkedToCaveSnail = false;

static const GameVT SnailNpc_gvt = {
	.FlxObject_update = (void *)SnailNpc_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)SnailNpc_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Npc_touch = (void *)SnailNpc_touch,
};
static const As3GcRef SnailNpc_gcRefs[] = {
	{(uint16_t)offsetof(SnailNpc, velocity), 0},
	{(uint16_t)offsetof(SnailNpc, acceleration), 0},
	{(uint16_t)offsetof(SnailNpc, drag), 0},
	{(uint16_t)offsetof(SnailNpc, maxVelocity), 0},
	{(uint16_t)offsetof(SnailNpc, origin), 0},
	{(uint16_t)offsetof(SnailNpc, scrollFactor), 0},
	{(uint16_t)offsetof(SnailNpc, _point), 0},
	{(uint16_t)offsetof(SnailNpc, _rect), 0},
	{(uint16_t)offsetof(SnailNpc, _flashPoint), 0},
	{(uint16_t)offsetof(SnailNpc, colHullX), 0},
	{(uint16_t)offsetof(SnailNpc, colHullY), 0},
	{(uint16_t)offsetof(SnailNpc, colVector), 0},
	{(uint16_t)offsetof(SnailNpc, colOffsets), 0},
	{(uint16_t)offsetof(SnailNpc, offset), 0},
	{(uint16_t)offsetof(SnailNpc, scale), 0},
	{(uint16_t)offsetof(SnailNpc, blend), 0},
	{(uint16_t)offsetof(SnailNpc, _animations), 0},
	{(uint16_t)offsetof(SnailNpc, _curAnim), 0},
	{(uint16_t)offsetof(SnailNpc, _callback), 1},
	{(uint16_t)offsetof(SnailNpc, _flashRect), 0},
	{(uint16_t)offsetof(SnailNpc, _flashRect2), 0},
	{(uint16_t)offsetof(SnailNpc, _flashPointZero), 0},
	{(uint16_t)offsetof(SnailNpc, _pixels), 0},
	{(uint16_t)offsetof(SnailNpc, _framePixels), 0},
	{(uint16_t)offsetof(SnailNpc, _ct), 0},
	{(uint16_t)offsetof(SnailNpc, _mtx), 0},
	{(uint16_t)offsetof(SnailNpc, _bbb), 0},
};
const As3Class SnailNpc_class = {
	"SnailNpc", &Npc_class, NULL,
	.gvt = &SnailNpc_gvt,
	.gcRefs = SnailNpc_gcRefs,
	.gcRefCount = 27,
};

SnailNpc *SnailNpc_new(int32_t param1, int32_t param2, int32_t param3)
{
	if (!SnailNpc_inited)
		SnailNpc_static_init();
	SnailNpc *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SnailNpc_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_bakedRotation = NAN;
	self->_alpha = NAN;
	self->_snailNum = 0;
	self->_talkOpen = false;
	self->_nexted = 0;
	self->_elapsed = 0;
	self->_hasFallen = false;
	self->_speed = 1;
	SnailNpc_ctor(self, param1, param2, param3);
	return self;
}

void SnailNpc_ctor(SnailNpc *self, int32_t param1, int32_t param2, int32_t param3)
{
	param1 -= SnailNpc_IMG_OFS_X;
	param2 -= SnailNpc_IMG_OFS_Y;
	SUPER(Npc_ctor((Npc *)self, param1, param2));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SnailNpc_)), true, true, AS3_UINT(SnailNpc_IMG_WIDTH), AS3_UINT(SnailNpc_IMG_HEIGHT), false);
	self->width = SnailNpc_IMG_WIDTH;
	self->height = SnailNpc_IMG_HEIGHT;
	if ((param3 == 26) && AS3_NN(Player *, PlayState_player)->_slugMode) {
		param3 = 44;
	}
	if (param3 == 38) {
		if (!(any_to_bool(List_get(PlayState_bossesKilled, 4)))) {
			self->exists = false;
		} else if (Player_getHelixFragments((Player *)PlayState_player) < 30) {
			param3 = 49;
			self->y += 32;
			self->x += 16;
		}
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(((Number)2 * param3)), any_num((((Number)2 * param3) + 1))), 3, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->_snailNum = param3;
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
	if (param3 == 17) {
		AS3_NN(FlxPoint *, self->acceleration)->y = (-1200);
	}
	if ((param3 == 35) || (param3 == 47)) {
		AS3_NN(FlxPoint *, self->acceleration)->y = (-1200);
	}
	if (param3 == 43) {
		AS3_NN(FlxPoint *, self->acceleration)->y = (-1200);
	}
	if (((param3 == 39) || (param3 == 38)) || (param3 == 49)) {
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
	}
	AS3_NN(FlxPoint *, self->maxVelocity)->y = AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->maxVelocity)->y;
}

void SnailNpc_touch(SnailNpc *self, Player *param1)
{
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	bool _loc8_ = false;
	const char *_loc9_ = NULL;
	int32_t _loc2_ = 0;
	const char *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	Any _t9;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = false;
	_loc9_ = NULL;
	_loc2_ = AS3_INT(as3_mod(self->_snailNum, 4));
	_loc3_ = "Snaily";
	if (AS3_NN(Player *, param1)->_slugMode) {
		_loc3_ = "Sluggy";
	}
	_loc4_ = "Snaily Snail";
	if (AS3_NN(Player *, param1)->_slugMode) {
		_loc4_ = "Sluggy Slug";
	}
	_loc5_ = "snail";
	if (AS3_NN(Player *, param1)->_slugMode) {
		_loc5_ = "slug";
	}
	if (!self->_talkOpen) {
		_loc6_ = Player_getPercentComplete((Player *)PlayState_player);
		_loc7_ = Player_getHelixFragments((Player *)PlayState_player);
		_loc8_ = false;
		_loc9_ = AS3_CAT("[no text yet: NPC #", as3_num_toString(self->_snailNum, 10), "]");
		switch (self->_snailNum) {
		case 0:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#9", any_obj(LIST(any_str("Hi, "), any_str(_loc3_), any_str("!!  Why don't you try\n"), any_str("climbing up the walls?\n"), any_str("    Just hold \"UP\" and \"RIGHT\".\n"))), "LVLLL");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#13", AS3_CAT("Oh, nice pea shooter!  I heard\n", "you can shoot a blue door open\n", "with one of those!\n"));
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 2))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#14", AS3_CAT("Wow, a boomerang!  You could\n", "break a pink door open with\n", "just one of those!\n"));
			} else if (!(Player_getHasDevastator((Player *)PlayState_player))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#15", AS3_CAT("Is that a rainbow wave!?  Well,\n", "then!  You can open a red door\n", "with one of those!\n"));
			} else if (_loc6_ < 100) {
				_loc9_ = NativeText_lang("SnailNpc.touch#16", AS3_CAT("A devastator!?  That opens up\n", "green doors!  It also upgrades\n", "all three weapons!  Wow!!\n"));
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#17", AS3_CAT("I hope the next game has more\n", "weapons.  This game could have\n", "used a flame whip!\n"));
			}
			break;
		case 1:
			if ((!PlayState_hasJumped && !(Player_hasWeapon((Player *)PlayState_player, 0))) && !(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#18", any_obj(LIST(any_str("Hiya, "), any_str(_loc3_), any_str("!  Did you know you\n"), any_str("can jump?  Just press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_JUMP_KEY))), any_str("\"!\n"))), "LVLLVL");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 0))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#22", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", some snails are missing!\n"), any_str("Do you think you could go look\n"), any_str("for them?  I'm getting worried!\n"))), "LVLLL");
			} else if (_loc6_ < 100) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#26", any_obj(LIST(any_str("I have a goal in life.  One day,\n"), any_str("I will eat a pizza.  I mean it!!\n"), any_str("Just you watch, "), any_str(_loc3_), any_str("!!\n"))), "LLLVL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#28", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", you missed it!  I made a\n"), any_str("delicious pizza, and I ate the\n"), any_str("whole thing!!!  Om nom nom!\n"))), "LVLLL");
			}
			break;
		case 2:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0)) && !(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#32", any_obj(LIST(any_str("I can see the future, "), any_str(_loc3_), any_str("!\n"), any_str("I see you finding a weapon\n"), any_str("somewhere under the water!\n"))), "LVLLL");
			} else if (!(any_to_bool(List_get(PlayState_bossesKilled, 1))) && !(any_to_bool(List_get(PlayState_bossesKilled, 2)))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#36", any_obj(LIST(any_str("I can see the future, "), any_str(_loc3_), any_str("!\n"), any_str("I see you heading to the upper\n"), any_str("right part of the map!!\n"))), "LVLLL");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#40", any_obj(LIST(any_str("I can see the past, "), any_str(_loc3_), any_str("!\n"), any_str("I see you forgot to grab the\n"), any_str("boomerang after Shellbreaker!\n"))), "LVLLL");
			} else if (!(any_to_bool(List_get(PlayState_bossesKilled, 2)))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#44", any_obj(LIST(any_str("I can see the future, "), any_str(_loc3_), any_str("!\n"), any_str("I see you heading to the lower\n"), any_str("right part of the map!!\n"))), "LVLLL");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 2))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#48", any_obj(LIST(any_str("I can see the past, "), any_str(_loc3_), any_str("!\n"), any_str("I see you forgot to grab the\n"), any_str("rainbow wave after Stompy!\n"))), "LVLLL");
			} else if (!(any_to_bool(List_get(PlayState_bossesKilled, 3)))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#52", any_obj(LIST(any_str("I can see the future, "), any_str(_loc3_), any_str("!\n"), any_str("I see you heading to the lower\n"), any_str("left part of the map!!\n"))), "LVLLL");
			} else if (!(Player_hasTurbo((Player *)PlayState_player))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#56", any_obj(LIST(any_str("I can see the past, "), any_str(_loc3_), any_str("!\n"), any_str("I see you forgot to grab the\n"), any_str("rapid fire before Space Box!\n"))), "LVLLL");
			} else if (!(any_to_bool(List_get(PlayState_bossesKilled, 4)))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#60", any_obj(LIST(any_str("I can see the future, "), any_str(_loc3_), any_str("!\n"), any_str("I see you heading to the upper\n"), any_str("left part of the map!!\n"))), "LVLLL");
			} else if (_loc7_ < 30) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#64", any_obj(LIST(any_str("I can see the future, "), any_str(_loc3_), any_str("!\n"), any_str("I see you heading all over the\n"), any_str("map, finding little shells!\n"))), "LVLLL");
			} else if (!(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#68", any_obj(LIST(any_str("I can see the future, "), any_str(_loc3_), any_str("!\n"), any_str("I see you heading precisely two\n"), any_str("screens to the left of here!!\n"))), "LVLLL");
			} else if (!(AS3_NN(Player *, PlayState_player)->_slugMode)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#72", any_obj(LIST(any_str("I can see the future, "), any_str(_loc3_), any_str("!\n"), any_str("I see you having 18,000,000\n"), any_str("baby snails!!  Congratulations!!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#76", any_obj(LIST(any_str("I can see the future, "), any_str(_loc3_), any_str("!\n"), any_str("I see you having 18,000,000\n"), any_str("baby slugs!!  Congratulations!!\n"))), "LVLLL");
			}
			break;
		case 3:
			if (!(Player_hasGravityJump((Player *)PlayState_player))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#80", any_obj(LIST(any_str("I wonder why I can't crawl on\n"), any_str("ceiling corners...  Do you think\n"), any_str("I'll ever be able to, "), any_str(_loc3_), any_str("?\n"))), "LLLVL");
			} else if (!(Player_hasArmor((Player *)PlayState_player))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#82", any_obj(LIST(any_str("Oh, my, you're a gravity "), any_str(_loc5_), any_str("!\n"), any_str("You must be really good at\n"), any_str("crawling around ceilings!!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#86", any_obj(LIST(any_str("Oh, my, you're a full metal\n"), any_str(_loc5_), any_str("! You must be really good\n"), any_str("at crawling around ceilings!!\n"))), "LVLL");
			}
			break;
		case 4:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(295), any_num(143)}))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#89", AS3_CAT("I wish I had some way to break\n", "green blocks.  Those suckers\n", "are always getting in my way!!\n"));
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#90", any_obj(LIST(any_str("Whew!  Thanks, "), any_str(_loc3_), any_str("!  I think\n"), any_str("those blocks were planning to\n"), any_str("attack!!  You saved the day!!\n"))), "LVLLL");
			}
			break;
		case 5:
			if (_loc6_ < 100) {
				_loc9_ = NativeText_lang("SnailNpc.touch#94", AS3_CAT("There's a lot of secrets\n", "in and around Snail Town.\n", "Have you found them all?\n"));
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#95", AS3_CAT("They say Boss Rush is the\n", "true test of snail skill.\n", "But what about slug skill?\n"));
			}
			break;
		case 6:
			if (Player_hasHighJump((Player *)PlayState_player) || Player_hasGravityJump((Player *)PlayState_player)) {
				_loc9_ = NativeText_lang("SnailNpc.touch#96", AS3_CAT("Don't you think it's weird that\n", "we all live in treehouses?\n"));
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#97", any_obj(LIST(any_str("Hey "), any_str(_loc3_), any_str(", how'd you get up\n"), any_str("here?  And how do I get down?\n"))), "LVLL");
			}
			break;
		case 7:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#100", any_obj(LIST(any_str("Are you leaving town, "), any_str(_loc3_), any_str("?\n"), any_str("Well, be careful!  Make sure\n"), any_str("you save your game often!!\n"))), "LVLLL");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#104", any_obj(LIST(any_str("Hey, "), any_str(_loc3_), any_str("!  Where'd you get\n"), any_str("the pea shooter?\n"))), "LVLL");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 2))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#107", AS3_CAT("Ooh, boomerangs!  If I had\n", "those, I'd try breaking the\n", "ceiling over the save spot!\n"));
			} else if (!(Player_getHasDevastator((Player *)PlayState_player))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#108", any_obj(LIST(any_str("Rainbows are so pretty!\n"), any_str("Don't you think so, "), any_str(_loc3_), any_str("?\n"))), "LLVL");
			} else if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#110", any_obj(LIST(any_str("I'm scared, "), any_str(_loc3_), any_str("!\n"), any_str("Is Moon Snail going to take\n"), any_str("me away like the others?\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#114", any_obj(LIST(any_str("Snail Town is safe again,\n"), any_str("thanks to you, "), any_str(_loc3_), any_str("!\n"))), "LLVL");
			}
			break;
		case 8:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(328), any_num(185)}))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#116", AS3_CAT("There's something funny about\n", "that tree...\n"));
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#117", AS3_CAT("I knew there was something\n", "weird about that tree!!\n"));
			}
			break;
		case 9:
			if (_loc6_ < 100) {
				_loc9_ = NativeText_lang("SnailNpc.touch#118", AS3_CAT("The other snails live in houses,\n", "but I like it here in the dirt.\n", "Isn't it nice in here?\n"));
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#119", AS3_CAT("It's so cozy in here!  I just\n", "love my little underground\n", "home!\n"));
			}
			break;
		case 10:
			_loc9_ = NativeText_langParts("SnailNpc.touch#120", any_obj(LIST(any_str("Oh, "), any_str(_loc4_), any_str("!  My heart\n"), any_str("will forever belong to you!\n"), any_str("             <3\n"))), "LVLLL");
			break;
		case 11:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#124", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", it's dangerous to go\n"), any_str("alone!  Take this Pea Shooter!\n"), any_str("Press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY))), any_str("\" to shoot with it!!\n"))), "LVLLLVL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#129", any_obj(LIST(any_str("Don't forget!\n"), any_str("Press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY))), any_str("\" to shoot your\n"), any_str("weapon at stuff!!\n"))), "LLVLL");
			}
			break;
		case 12:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->getTile, 2, (Any[]){any_num(359), any_num(174)}))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#132", any_obj(LIST(any_str("Heya, "), any_str(_loc3_), any_str("! I filled the heart\n"), any_str("container over there with some\n"), any_str("fresh slime! Enjoy!!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#136", "Isn't breaking blocks fun!?\n");
			}
			break;
		case 13:
			_loc9_ = (_t2 = any_obj((_t1 = any_str(as3_num_toString(_loc6_, 10)), LIST(any_str("Wow!  It looks like you've\n"), any_str("found "), _t1, any_str("% of the items in this\n"), any_str("game!  Nice going, "), any_str(_loc3_), any_str("!\n")))), NativeText_langParts("SnailNpc.touch#137", _t2, "LLVLLVL"));
			break;
		case 14:
			if (_loc7_ < 15) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#141", any_obj(LIST(any_str("Hey, "), any_str(_loc3_), any_str("!  Keep an eye out\n"), any_str("for \"Helix Fragments\".  They\n"), any_str("look like spinning white shells!\n"))), "LVLLL");
			} else if ((_loc7_ < 30) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = NativeText_lang("SnailNpc.touch#145", AS3_CAT("They say that the Shrine of\n", "Iris is not located on any map!\n"));
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#146", any_obj(LIST(any_str("Wow, "), any_str(_loc3_), any_str("!  You're pretty good\n"), any_str("at finding secrets!  Maybe you\n"), any_str("should become a detective!\n"))), "LVLLL");
			}
			break;
		case 15:
			if (_loc6_ < 20) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#150", any_obj(LIST(any_str("Hi, "), any_str(_loc3_), any_str("!  Let me give you a\n"), any_str("hint: Come back to town after\n"), any_str("each area to find secret items!\n"))), "LVLLL");
			} else if ((_loc6_ < 40) && !(AS3_NN(Player *, param1)->_slugMode)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#154", any_obj(LIST(any_str("Hi, "), any_str(_loc3_), any_str("!  Let me give you a\n"), any_str("little hint: A shell can fit\n"), any_str("where a snail cannot!\n"))), "LVLLL");
			} else if ((_loc6_ < 40) && AS3_NN(Player *, param1)->_slugMode) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#158", any_obj(LIST(any_str("Hi, "), any_str(_loc3_), any_str("!  Here's a li'l hint:\n"), any_str("Slugs may be more fragile than\n"), any_str("snails, but they're also faster!\n"))), "LVLLL");
			} else if (_loc6_ < 60) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#162", any_obj(LIST(any_str("Hi, "), any_str(_loc3_), any_str("!  Let me give you a\n"), any_str("hint: Sometimes, you'll miss a\n"), any_str("secret if you cling to a wall!\n"))), "LVLLL");
			} else if (_loc6_ < 80) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#166", any_obj(LIST(any_str("Hi, "), any_str(_loc3_), any_str("!  Let me give you a\n"), any_str("hint: You can find the \"high\n"), any_str("jump\" before any other item!\n"))), "LVLLL");
			} else if (_loc6_ < 100) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#170", any_obj(LIST(any_str("Hi, "), any_str(_loc3_), any_str("!  Let me tell you a\n"), any_str("secret: There's a boomerang\n"), any_str("somewhere in Snail Town!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#174", any_obj(LIST(any_str("Hi, "), any_str(_loc3_), any_str("!  Let me tell you a\n"), any_str("secret: there's a secret\n"), any_str("somewhere in the main menu!\n"))), "LVLLL");
			}
			break;
		case 16:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0)) && !(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#178", AS3_CAT("If you ever get hurt, eat some\n", "plants!  You need to eat well\n", "to stay fit and healthy!\n"));
			} else if (self->y < 2656) {
				_loc9_ = NativeText_lang("SnailNpc.touch#179", "I want to go for a ride!!!\n");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#180", any_obj(LIST(any_str("WHEEEE!!  That was fun,\n"), any_str(""), any_str(_loc3_), any_str("!  Let's do it again!!\n"))), "LLVL");
			}
			break;
		case 17:
			if (_loc6_ < 100) {
				_loc9_ = NativeText_lang("SnailNpc.touch#182", AS3_CAT("There's a hidden room under the\n", "path into town.  I don't know\n", "how to get in yet, though...\n"));
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#183", AS3_CAT("They call me upside-down snail,\n", "but I think everyone else is\n", "upside down!"));
			}
			break;
		case 18:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->getTile, 2, (Any[]){any_num(215), any_num(140)}))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#184", any_obj(LIST(any_str("You found the super secret\n"), any_str("boomerang!  Way to go!\n"), any_str("Press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY))), any_str("\" to shoot with it!\n"))), "LLLVL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#186", any_obj(LIST(any_str("Don't forget!\n"), any_str("Press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY))), any_str("\" to shoot your\n"), any_str("weapon at stuff!!\n"))), "LLVLL");
			}
			break;
		case 19:
			if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#189", any_obj(LIST(any_str("Hey, "), any_str(_loc3_), any_str("!  If you had a\n"), any_str("boomerang, you could break\n"), any_str("all sorts of walls!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#193", AS3_CAT("Up, up, down, down, left,\n", "right...  Wait, never mind,\n", "that's for some other game.\n"));
			}
			break;
		case 20:
			if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#194", AS3_CAT("There's some kind of secret\n", "passage to the right, but I'm\n", "not sure how to get through...\n"));
			} else if (_loc6_ < 100) {
				_loc9_ = NativeText_lang("SnailNpc.touch#195", AS3_CAT("I hope you can find all the\n", "other snails!  They're not all\n", "as brave as me, you know!!\n"));
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#196", any_obj(LIST(any_str(""), any_str(_loc4_), any_str("!!  Yay!!\n"))), "LVL");
			}
			break;
		case 21:
			if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#198", any_obj(LIST(any_str("Yay, "), any_str(_loc3_), any_str(", it's you!!\n"), any_str("Take this boomerang and break\n"), any_str("some walls open!!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#202", AS3_CAT("By the way, you can switch\n", "weapons by pressing numbers,\n", "like \"1\" or \"2\"!\n"));
			}
			break;
		case 22:
			if (_loc6_ < 100) {
				_loc9_ = NativeText_lang("SnailNpc.touch#203", AS3_CAT("I are Cave Snail!\n", "Thorgle Borgle!!!!\n"));
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#204", "Thorgle Borgle!!!!!!!\n");
			}
			SnailNpc_talkedToCaveSnail = true;
			break;
		case 23:
			if ((_loc6_ < 100) && !SnailNpc_talkedToCaveSnail) {
				_loc9_ = NativeText_lang("SnailNpc.touch#205", AS3_CAT("Cave Snail scares me!\n", "I'm staying over here!\n"));
			} else if (_loc6_ < 60) {
				_loc9_ = NativeText_lang("SnailNpc.touch#206", AS3_CAT("Hey, if you get stuck, just hit\n", "ESCAPE and load your game from\n", "town!  You won't lose any items!\n"));
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#207", AS3_CAT("Do you think Cave Snail\n", "is single?\n"));
			}
			break;
		case 24:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->getTile, 2, (Any[]){any_num(291), any_num(220)}))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#208", AS3_CAT("Take this Helix Fragment!\n", "Legend says it is but one\n", "piece of Iris, the Godsnail!\n"));
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#209", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", legend says the\n"), any_str("Shrine of Iris is somewhere\n"), any_str("very close to Snail Town!!\n"))), "LVLLL");
			}
			break;
		case 25:
			if (Player_hasWeapon((Player *)PlayState_player, 0)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#213", any_obj(LIST(any_str("Have you tried hitting \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_MAP_KEY))), any_str("\"\n"), any_str("yet?  It makes the map big!  Oh,\n"), any_str("and hit \"ESC\" for the menu!\n"))), "LVLLL");
			} else if (_loc6_ < 60) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#217", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", if you need to see the\n"), any_str("controls again, just press \"F1\"!\n"), any_str("By the way, try hitting \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_MAP_KEY))), any_str("\"!\n"))), "LVLLLVL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#222", any_obj(LIST(any_str("Hey "), any_str(_loc3_), any_str(", I'm hungry!  Know\n"), any_str("any good plants around town?\n"))), "LVLL");
			}
			break;
		case 26:
			_loc9_ = NativeText_lang("SnailNpc.touch#225", AS3_CAT("With this \"Shell Shield\", you\n", "won't take any damage when you\n", "hide in your shell!\n"));
			break;
		case 27:
			if (Player_hasArmor((Player *)PlayState_player) || Player_hasGravityJump((Player *)PlayState_player)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#226", any_obj(LIST(any_str("Hey, "), any_str(_loc3_), any_str("!  You came\n"), any_str("back to visit!!  Yay!!\n"))), "LVLL");
			} else if (Player_isIcy((Player *)PlayState_player)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#229", any_obj(LIST(any_str("Oh, "), any_str(_loc3_), any_str(", you're an Ice "), any_str(_loc5_), any_str("!\n"), any_str("That means the icicles in the\n"), any_str("room ahead won't hurt you!\n"))), "LVLVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#234", any_obj(LIST(any_str("Watch out, "), any_str(_loc3_), any_str("!  Without the\n"), any_str("\"Ice "), any_str(_loc5_), any_str("\" power, the area\n"), any_str("ahead will be too difficult!\n"))), "LVLLVLL");
			}
			break;
		case 28:
			if (Player_hasGravityJump((Player *)PlayState_player)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#239", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", you can gravity jump!\n"), any_str("Jump in the air, then hold any\n"), any_str("direction and press jump again!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#243", any_obj(LIST(any_str("Oh, "), any_str(_loc3_), any_str(", it's you!!  I'm saved!!\n"), any_str("Moon Snail took me here!  He's\n"), any_str("gone bad, "), any_str(_loc3_), any_str("!!\n"))), "LVLLLVL");
			}
			break;
		case 29:
			if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#248", any_obj(LIST(any_str("Oh, no!! "), any_str(_loc3_), any_str("!! The \"Ice Snail\"\n"), any_str("power-up is missing on insane\n"), any_str("mode! Good luck without it!!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#252", any_obj(LIST(any_str("Don't worry about me, "), any_str(_loc3_), any_str("!\n"), any_str("I'm an Ice Snail, so these ice\n"), any_str("guys and icicles can't hurt me!\n"))), "LVLLL");
			}
			_loc8_ = true;
			break;
		case 30:
			if (!(Player_hasArmor((Player *)PlayState_player)) || !(Player_hasTurbo((Player *)PlayState_player))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#256", any_obj(LIST(any_str("Be careful, "), any_str(_loc3_), any_str("!  With only\n"), any_str("the powers you have now, Moon\n"), any_str("Snail will eat you for lunch!!\n"))), "LVLLL");
			} else if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#260", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", Moon Snail's just ahead!\n"), any_str("He brought us here!!  He's gone\n"), any_str("bad!!  You need to defeat him!!\n"))), "LVLLL");
			} else if ((_loc7_ < 30) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#264", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", search for the helix\n"), any_str("fragments!  Maybe Iris can\n"), any_str("still restore Moon Snail!!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#268", any_obj(LIST(any_str("Congratulations, "), any_str(_loc3_), any_str("!!  Moon\n"), any_str("Snail is saved!!  Wait, is he a\n"), any_str("moon snail or a sun snail?\n"))), "LVLLL");
			}
			_loc8_ = true;
			break;
		case 31:
			if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#272", AS3_CAT("Moon Snail is still a snail!!  He\n", "was once known as Sun Snail\n", "and enjoyed nomming on grass!!\n"));
			} else if (((_loc7_ < 30) && ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = NativeText_lang("SnailNpc.touch#273", AS3_CAT("I've heard that the Shrine of\n", "Iris is not marked on any map!\n", "Have you found it yet?\n"));
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#274", AS3_CAT("Don't moon snails live in the\n", "ocean?  HEY, THIS GAME ISN'T\n", "REALISTIC!!  WHAT GIVES?\?\n"));
			}
			_loc8_ = true;
			break;
		case 32:
			if (!(Player_hasArmor((Player *)PlayState_player)) || !(Player_hasTurbo((Player *)PlayState_player))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#275", any_obj(LIST(any_str("Watch out, "), any_str(_loc3_), any_str("!  You're not\n"), any_str("strong enough to fight Moon\n"), any_str("Snail yet!!  Turn back!!\n"))), "LVLLL");
			} else if ((_loc7_ < 30) && !((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#279", AS3_CAT("If only you had the power of\n", "Iris!  She could restore his\n", "light once he's defeated!!\n"));
			} else if ((_loc7_ == 30) && !((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#280", any_obj(LIST(any_str("Use the power of Iris, "), any_str(_loc3_), any_str("!\n"), any_str("Defeat Moon Snail, and restore\n"), any_str("him to his former light!\n"))), "LVLLL");
			} else if ((_loc7_ < 30) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#284", any_obj(LIST(any_str("There are 30 fragments hidden\n"), any_str("around "), any_str(_loc3_), any_str(" World!  Good luck\n"), any_str("finding them, "), any_str(_loc3_), any_str("!!\n"))), "LLVLLVL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#288", any_obj(LIST(any_str("Amazing work, "), any_str(_loc3_), any_str("!!  Hey,\n"), any_str("how'd we get into outer space,\n"), any_str("anyway?\n"))), "LVLLL");
			}
			_loc8_ = true;
			break;
		case 33:
			if ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#292", any_obj(LIST(any_str("Congratulations, "), any_str(_loc3_), any_str("!!  You\n"), any_str("defeated Moon Snail!!  You're\n"), any_str("the best "), any_str(_loc5_), any_str(" ever!!\n"))), "LVLLLVL");
			} else if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->getTile, 2, (Any[]){any_num(34), any_num(7)}))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#297", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", take this heart!  You'll\n"), any_str("need all the help you can get\n"), any_str("to defeat Moon Snail!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#301", any_obj(LIST(any_str("Good luck, "), any_str(_loc3_), any_str("!!\n"))), "LVL");
			}
			_loc8_ = true;
			break;
		case 34:
			if ((_loc7_ < 30) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#303", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", search for the Helix\n"), any_str("Fragments!  Once you have them\n"), any_str("all, find the Shrine of Iris!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#307", any_obj(LIST(any_str("Amazing work, "), any_str(_loc3_), any_str("!!  You've\n"), any_str("saved Sun Snail using the power\n"), any_str("of Iris!!\n"))), "LVLLL");
			}
			_loc8_ = true;
			break;
		case 35:
			_loc9_ = NativeText_lang("SnailNpc.touch#311", AS3_CAT("Wow! You found the secret room\n", "full of Snelks!! _@_v!!\n"));
			_loc8_ = true;
			break;
		case 36:
			_loc9_ = NativeText_langParts("SnailNpc.touch#312", any_obj(LIST(any_str("Heya, "), any_str(_loc3_), any_str("!  Gravity shock\n"), any_str("upgrades your gravity jump!\n"), any_str("Pretty neat, huh?\n"))), "LVLLL");
			_loc8_ = true;
			break;
		case 37:
			_loc9_ = NativeText_langParts("SnailNpc.touch#316", any_obj(LIST(any_str("Where are we, "), any_str(_loc3_), any_str("?  Do you\n"), any_str("think they put this room in\n"), any_str("on purpose?\n"))), "LVLLL");
			_loc8_ = true;
			break;
		case 38:
			_loc9_ = NativeText_langParts("SnailNpc.touch#320", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", thank you for helping\n"), any_str("me!  Now I can get back to my\n"), any_str("hobby: collecting prime numbers!\n"))), "LVLLL");
			break;
		case 39:
			AS3_NN(Player *, PlayState_player)->hasSeenIsis = true;
			if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				if (_loc7_ == 0) {
					_loc9_ = NativeText_langParts("SnailNpc.touch#324", any_obj(LIST(any_str("Hello, "), any_str(_loc3_), any_str("!  I am Iris, the\n"), any_str("Godsnail.  But without the Helix\n"), any_str("Fragments, I am powerless...\n"))), "LVLLL");
				} else if (_loc7_ < 25) {
					_loc9_ = (_t5 = any_obj((_t3 = any_str(_loc3_), _t4 = any_str(as3_num_toString(_loc7_, 10)), LIST(any_str("Hello, "), _t3, any_str("! I am Iris, the\n"), any_str("Godsnail. But with only "), _t4, any_str(" Helix\n"), any_str("Fragment"), any_str((((_loc7_ == 1) ? "" : "s"))), any_str(", I am powerless...\n")))), NativeText_langParts("SnailNpc.touch#328", _t5, "LVLLVLLVL"));
				} else if (_loc7_ < 29) {
					_loc9_ = (_t7 = any_obj((_t6 = any_str(as3_num_toString((((int64_t)30 - _loc7_)), 10)), LIST(any_str("I can feel my power returning!\n"), any_str("With "), _t6, any_str(" more Helix Fragments,\n"), any_str("perhaps we can save Moon Snail!\n")))), NativeText_langParts("SnailNpc.touch#336", _t7, "LLVLL"));
				} else if (_loc7_ < 30) {
					_loc9_ = NativeText_lang("SnailNpc.touch#339", AS3_CAT("I can feel my power returning!\n", "With 1 more Helix Fragment,\n", "perhaps we can save Moon Snail!\n"));
				} else if (_loc7_ == 30) {
					_loc9_ = NativeText_langParts("SnailNpc.touch#340", any_obj(LIST(any_str("My power has returned!  Now go,\n"), any_str(""), any_str(_loc3_), any_str(", and defeat Moon Snail!\n"), any_str("My power will restore him!\n"))), "LLVLL");
				}
			} else if (_loc7_ == 30) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#343", any_obj(LIST(any_str("Congratulations, "), any_str(_loc3_), any_str("! Thanks\n"), any_str("to you, Moon Snail is restored,\n"), any_str("and is now the Sun Snail!\n"))), "LVLLL");
			} else {
				_loc9_ = (_t9 = any_obj((_t8 = any_str(as3_num_toString((((int64_t)30 - _loc7_)), 10)), LIST(any_str("Moon Snail rests fitfully\n"), any_str("upon the shrine steps...  Find "), _t8, any_str("\n"), any_str("more fragment"), any_str((((((int64_t)30 - _loc7_) == 1) ? "" : "s"))), any_str(", "), any_str(_loc4_), any_str("!\n")))), NativeText_langParts("SnailNpc.touch#347", _t9, "LLVLLVLVL"));
			}
			break;
		case 40:
			if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(2))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#354", any_obj(LIST(any_str("Be careful, "), any_str(_loc3_), any_str("!!  I've heard\n"), any_str("some scary stuff happening in\n"), any_str("the next room!!\n"))), "LVLLL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#358", any_obj(LIST(any_str("Wow!!  You defeated the evil\n"), any_str("monster?\?  You're my hero,\n"), any_str(_loc4_), any_str("!!\n"))), "LLVL");
			}
			break;
		case 41:
			if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(1))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#360", any_obj(LIST(any_str("Watch out, "), any_str(_loc4_), any_str("!!\n"), any_str("A fierce monster is hiding\n"), any_str("in the next room!!\n"))), "LVLLL");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#364", AS3_CAT("Oh hey, that grey door below\n", "and to the left opened up!\n", "I wonder what's inside?\n"));
			} else if (AS3_NN(Player *, param1)->_slugMode) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#365", any_obj(LIST(any_str("Good luck, "), any_str(_loc3_), any_str("!\n"))), "LVL");
			} else if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#367", any_obj(LIST(any_str("Good luck, "), any_str(_loc3_), any_str("!  I'll wait\n"), any_str("here for you!!  Let's have lots\n"), any_str("of baby snails later, okay?\n"))), "LVLLL");
			} else {
				_loc9_ = AS3_CAT(_loc4_, NativeText_lang("SnailNpc.touch#371", ", you came\n"), "back!!  Yay!!\n");
			}
			break;
		case 42:
			if (!(Player_hasTurbo((Player *)PlayState_player))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#373", any_obj(LIST(any_str("Hey, "), any_str(_loc3_), any_str("!  I heard a rumor\n"), any_str("that the next room is too hard\n"), any_str("without \"Rapid Fire\"!!\n"))), "LVLLL");
			} else if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(3))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#377", AS3_CAT("Moon Snail brought me here!\n", "Isn't he nice?  All the pink\n", "grass I could ever eat!!\n"));
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#378", any_obj(LIST(any_str("What?  There was a monster\n"), any_str("in the next room?\?  Are you\n"), any_str("trying to scare me, "), any_str(_loc3_), any_str("?\?\n"))), "LLLVL");
			}
			break;
		case 43:
			if (!(Player_hasGravityJump((Player *)PlayState_player))) {
				_loc9_ = NativeText_lang("SnailNpc.touch#380", AS3_CAT("I can't seem to crawl around\n", "these corners!  I wonder if\n", "I'll ever be able to do it...\n"));
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#381", any_obj(LIST(any_str("Ooh, "), any_str(_loc3_), any_str(", can you crawl\n"), any_str("around ceiling corners now?\?\n"), any_str("I wish I were a Gravity Snail!\n"))), "LVLLL");
			}
			break;
		case 44:
			if (AS3_NN(Player *, param1)->_slugMode) {
				return;
			}
			break;
		case 45:
			if (!(Player_hasArmor((Player *)PlayState_player))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#385", any_obj(LIST(any_str("Hey, "), any_str(_loc3_), any_str("!  If you grab the\n"), any_str("powerup ahead, you'll only take\n"), any_str("half damage from enemies!!\n"))), "LVLLL");
			} else if (!(AS3_NN(Player *, PlayState_player)->_slugMode)) {
				_loc9_ = NativeText_lang("SnailNpc.touch#389", AS3_CAT("Ooh, a Full Metal Snail!  Now\n", "you're as tough as iron, and as\n", "quick as Mercury!\n"));
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#390", AS3_CAT("Ooh, a Full Power Slug, the\n", "fastest slug on earth!!\n"));
			}
			_loc8_ = true;
			break;
		case 46:
			_loc9_ = NativeText_langParts("SnailNpc.touch#391", any_obj(LIST(any_str("Walleyes can't hurt you, "), any_str(_loc3_), any_str("!\n"), any_str("You can just crawl right past\n"), any_str("them, right on the same wall!\n"))), "LVLLL");
			break;
		case 47:
			_loc9_ = NativeText_lang("SnailNpc.touch#395", AS3_CAT("So many secret snelks!  Have\n", "you found the other secret\n", "snelk room yet?  _@_v!!\n"));
			_loc8_ = true;
			break;
		case 48:
			if (self->_nexted == 0) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#396", any_obj(LIST(any_str("Hey, "), any_str(_loc3_), any_str(", what's up?\n"))), "LVL");
			} else if (self->_nexted == 1) {
				_loc2_ = 3;
				_loc9_ = AS3_CAT("YEEEEEEEEEEEEEEEEEEEEEEEEEE\n", "EEEEEEEEEEEEEEEEEEEEEEEEEEE\n", "EEEEEEEEEEEEEEEEEEEEEEEEEEE\n");
			} else if (self->_nexted == 2) {
				_loc9_ = NativeText_lang("SnailNpc.touch#399", "Whew!!  That was scary!!\n");
			}
			break;
		case 49:
			_loc9_ = AS3_CAT("zzzzz...  4,978,213...  zzzzz...\n", "7,723,297...  zzzzz...  6,017,093...\n", "zzzzz...  2,425,991...  zzzzz...\n");
			break;
		case 50:
			_loc9_ = NativeText_langParts("SnailNpc.touch#401", any_obj(LIST(any_str("Have you tried hitting the\n"), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_STRAFE_KEY))), any_str(" key yet?  It lets you\n"), any_str("shoot while holding still!\n"))), "LVLL");
			;
		}
		Dialogue_start((Dialogue *)PlayState_dialogue, _loc9_, _loc2_, _loc8_, self->_speed, self->_snailNum);
	}
	self->_talkOpen = true;
}

void SnailNpc_stopTalking(SnailNpc *self)
{
	AS3_SELF(self);
	Dialogue_stop((Dialogue *)PlayState_dialogue, self->_snailNum);
	self->_talkOpen = false;
}

void SnailNpc_update(SnailNpc *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	FlxPoint *_t1;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if ((self->_snailNum == 39) || (self->_snailNum == 38)) {
		self->_elapsed += FlxG_elapsed;
		_t1 = self->offset, AS3_NN(FlxPoint *, _t1)->y = (sin((self->_elapsed * 0.5)) * 5);
	}
	if (self->_talkOpen) {
		switch (self->_snailNum) {
		case 1:
			if (PlayState_hasJumped && (self->_nexted == 0)) {
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			break;
		case 4:
			if (any_eq(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(295), any_num(143)}), any_num(0)) && (self->_nexted == 0)) {
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			break;
		case 8:
			if (any_eq(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(328), any_num(185)}), any_num(0)) && (self->_nexted == 0)) {
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			break;
		case 16:
			if ((self->y > 2656) && (self->_nexted == 0)) {
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			break;
		case 48:
			if ((self->y > ((Number)198 * 16)) && (self->_nexted == 0)) {
				self->_speed = 2;
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			} else if (((self->y > ((Number)232 * 16)) && (AS3_NN(FlxPoint *, self->velocity)->y < 150)) && (self->_nexted == 1)) {
				self->_speed = 1;
				self->_nexted = 2;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			;
		}
		_loc1_ = AS3_INT((AS3_NN(Player *, PlayState_player)->x - self->x));
		_loc2_ = AS3_INT((AS3_NN(Player *, PlayState_player)->y - self->y));
		if ((((Number)_loc1_ * _loc1_) + ((Number)_loc2_ * _loc2_)) > ((Number)120 * 120)) {
			SnailNpc_stopTalking((SnailNpc *)self);
		}
	}
	SUPER(Npc_update((Npc *)self));
	if ((self->_snailNum == 44) || (self->_snailNum == 49)) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, ((AS3_NN(Player *, PlayState_player)->x < self->x) ? FlxSprite_LEFT : FlxSprite_RIGHT));
	}
}

void SnailNpc_kill(SnailNpc *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
	if (self->_talkOpen) {
		Dialogue_stop((Dialogue *)PlayState_dialogue, (-1));
	}
}

bool SnailNpc_inited;
void SnailNpc_static_init(void)
{
	if (SnailNpc_inited)
		return;
	SnailNpc_inited = true;
	Npc_static_init();
}
