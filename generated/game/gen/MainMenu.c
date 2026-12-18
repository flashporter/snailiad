/* MainMenu.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */

bool MainMenu_TESTING_ALL_MODES_AVAILABLE = false;
bool MainMenu_clickedToPlay = false;
Number MainMenu_MINIGAME_IDLE_TRIGGER_SECONDS = 30;
int32_t MainMenu_FAST_ENDING_CUTOFF;
As3List *MainMenu_colors;
int32_t MainMenu_KEY_JUMP = 0;
int32_t MainMenu_KEY_SHOOT = 1;
int32_t MainMenu_KEY_STRAFE = 2;
int32_t MainMenu_KEY_UP = 3;
int32_t MainMenu_KEY_LEFT = 4;
int32_t MainMenu_KEY_DOWN = 5;
int32_t MainMenu_KEY_RIGHT = 6;
int32_t MainMenu_KEY_ALT_JUMP = 7;
int32_t MainMenu_KEY_ALT_SHOOT = 8;
int32_t MainMenu_KEY_ALT_STRAFE = 9;
int32_t MainMenu_KEY_ALT_UP = 10;
int32_t MainMenu_KEY_ALT_LEFT = 11;
int32_t MainMenu_KEY_ALT_DOWN = 12;
int32_t MainMenu_KEY_ALT_RIGHT = 13;
int32_t MainMenu_KEY_WEAP_1 = 14;
int32_t MainMenu_KEY_WEAP_2 = 15;
int32_t MainMenu_KEY_WEAP_3 = 16;
int32_t MainMenu_KEY_WEAP_NEXT = 17;
int32_t MainMenu_KEY_WEAP_PREV = 18;
int32_t MainMenu_KEY_MAP = 19;

static const GameVT MainMenu_gvt = {
	.FlxObject_update = (void *)MainMenu_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)MainMenu_destroy,
	.FlxObject_kill = (void *)FlxGroup_kill,
	.FlxObject_reset = (void *)FlxGroup_reset,
	.FlxObject_set_solid = (void *)FlxObject_set_solid,
	.FlxObject_set_fixed = (void *)FlxObject_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
};
static const As3GcRef MainMenu_gcRefs[] = {
	{(uint16_t)offsetof(MainMenu, velocity), 0},
	{(uint16_t)offsetof(MainMenu, acceleration), 0},
	{(uint16_t)offsetof(MainMenu, drag), 0},
	{(uint16_t)offsetof(MainMenu, maxVelocity), 0},
	{(uint16_t)offsetof(MainMenu, origin), 0},
	{(uint16_t)offsetof(MainMenu, scrollFactor), 0},
	{(uint16_t)offsetof(MainMenu, _point), 0},
	{(uint16_t)offsetof(MainMenu, _rect), 0},
	{(uint16_t)offsetof(MainMenu, _flashPoint), 0},
	{(uint16_t)offsetof(MainMenu, colHullX), 0},
	{(uint16_t)offsetof(MainMenu, colHullY), 0},
	{(uint16_t)offsetof(MainMenu, colVector), 0},
	{(uint16_t)offsetof(MainMenu, colOffsets), 0},
	{(uint16_t)offsetof(MainMenu, members), 0},
	{(uint16_t)offsetof(MainMenu, _last), 0},
	{(uint16_t)offsetof(MainMenu, _sortIndex), 0},
	{(uint16_t)offsetof(MainMenu, enterKeyLayer), 0},
	{(uint16_t)offsetof(MainMenu, sponsorMoreGames), 0},
	{(uint16_t)offsetof(MainMenu, jayIsGames), 0},
	{(uint16_t)offsetof(MainMenu, miniGame_ball), 0},
	{(uint16_t)offsetof(MainMenu, endingGroup), 0},
	{(uint16_t)offsetof(MainMenu, hasEnding), 0},
	{(uint16_t)offsetof(MainMenu, textGroup), 0},
	{(uint16_t)offsetof(MainMenu, optionText), 0},
	{(uint16_t)offsetof(MainMenu, optionTextY), 0},
	{(uint16_t)offsetof(MainMenu, optionTextWidth), 0},
	{(uint16_t)offsetof(MainMenu, actions), 0},
	{(uint16_t)offsetof(MainMenu, doFade), 0},
	{(uint16_t)offsetof(MainMenu, cursorL), 0},
	{(uint16_t)offsetof(MainMenu, cursorR), 0},
	{(uint16_t)offsetof(MainMenu, bg), 0},
	{(uint16_t)offsetof(MainMenu, red), 0},
	{(uint16_t)offsetof(MainMenu, titleText), 0},
	{(uint16_t)offsetof(MainMenu, starLayer), 0},
	{(uint16_t)offsetof(MainMenu, clickToPlayText), 0},
};
const As3Class MainMenu_class = {
	"MainMenu", &FlxGroup_class, (void *(*)(void))MainMenu_new,
	.gvt = &MainMenu_gvt,
	.gcRefs = MainMenu_gcRefs,
	.gcRefCount = 35,
};

MainMenu *MainMenu_new(void)
{
	if (!MainMenu_inited)
		MainMenu_static_init();
	MainMenu *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MainMenu_class;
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
	self->scrollingMenu = false;
	self->isWaitingForControls = false;
	self->menuScrollY = 0;
	self->justScrolled = false;
	self->keyToSet = 0;
	self->miniGame_right = true;
	self->miniGame = false;
	self->miniGame_targetNum = 0;
	self->miniGame_targetX = 0;
	self->miniGame_targetY = 0;
	self->miniGame_skill = 0;
	self->miniGame_missed = false;
	self->MINIGAME_BALL_START_DISTANCE = 30;
	self->lastWasMouse = false;
	self->targetAlpha = 1;
	self->justinSnaily = false;
	self->justinSnailyLetters = (-1);
	self->justinSnailyElapsed = 0;
	self->endingShow = false;
	self->bestNormalTime = 0;
	self->bestHardTime = 0;
	self->bestInsaneTime = 0;
	self->bestBossRushTime = 0;
	self->hasScores = false;
	self->isMenuMain = false;
	self->escToMain = false;
	self->escToOptions = false;
	self->optionNum = 0;
	self->curOption = 0;
	self->menuOfsY = 0;
	self->hasSave = false;
	self->erasedSave = false;
	self->hasBossRush = false;
	self->hasHardMode = false;
	self->hasInsaneMode = false;
	self->elapsed = 0;
	self->loadGameOption = (-1);
	self->returnToGameOption = (-1);
	self->musicVolOption = (-1);
	self->soundVolOption = (-1);
	self->endingOption = (-1);
	self->timeSinceLastMove = 0;
	self->fading = false;
	self->colorNum = 0;
	self->colorFps = 5;
	self->oldMenuOption = 0;
	self->oldOptionsMenuOption = 0;
	self->fadeInterval = 0;
	MainMenu_ctor(self);
	return self;
}

void MainMenu_ctor(MainMenu *self)
{
	MainMenu *_t1;
	MainMenu *_t2;
	AS3_STORE_FIELD(As3List *, self, self->hasEnding, LIST(any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false), any_bool(false)));
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	self->timeSinceLastMove = 0;
	self->miniGame = false;
	MainMenu_checkSaveVars((MainMenu *)self);
	MainMenu_setupBackground((MainMenu *)self);
	_t1 = self, AS3_STORE_FIELD(SponsorMoreGames *, AS3_NN(MainMenu *, _t1), AS3_NN(MainMenu *, _t1)->sponsorMoreGames, SponsorMoreGames_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->sponsorMoreGames, false);
	_t2 = self, AS3_STORE_FIELD(JayIsGames *, AS3_NN(MainMenu *, _t2), AS3_NN(MainMenu *, _t2)->jayIsGames, JayIsGames_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->jayIsGames, false);
	MainMenu_setupCursors((MainMenu *)self);
	if (MainMenu_clickedToPlay) {
		MainMenu_makeMainOptions((MainMenu *)self);
	} else {
		MainMenu_makeClickToPlay((MainMenu *)self);
	}
	if (self->loadGameOption >= 0) {
		MainMenu_setOption((MainMenu *)self, self->loadGameOption, true);
	}
	if (self->returnToGameOption >= 0) {
		MainMenu_setOption((MainMenu *)self, self->returnToGameOption, true);
	}
	self->loadGameOption = (-1);
	self->returnToGameOption = (-1);
	self->musicVolOption = (-1);
	self->soundVolOption = (-1);
	self->endingOption = (-1);
	self->escToOptions = false;
	self->escToMain = false;
	MainMenu_makeEnterKeyGraphic((MainMenu *)self);
}

void MainMenu_destroy(MainMenu *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxText *, self, self->clickToPlayText, NULL);
	AS3_STORE_FIELD(TitleText *, self, self->titleText, NULL);
	AS3_STORE_FIELD(StarLayer *, self, self->starLayer, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->red, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->textGroup, NULL);
	AS3_STORE_FIELD(MainMenuCursor *, self, self->cursorL, NULL);
	AS3_STORE_FIELD(MainMenuCursor *, self, self->cursorR, NULL);
	AS3_STORE_FIELD(MenuBall *, self, self->miniGame_ball, NULL);
	AS3_STORE_FIELD(EnterKeyLayer *, self, self->enterKeyLayer, NULL);
	AS3_STORE_FIELD(As3List *, self, self->optionTextY, NULL);
	AS3_STORE_FIELD(As3List *, self, self->optionText, NULL);
	AS3_STORE_FIELD(As3List *, self, self->optionTextWidth, NULL);
	AS3_STORE_FIELD(SponsorMoreGames *, self, self->sponsorMoreGames, NULL);
	AS3_STORE_FIELD(JayIsGames *, self, self->jayIsGames, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void MainMenu_checkSaveVars(MainMenu *self)
{
	SaveData *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc1_ = SaveData_new();
	SaveData_loadAll((SaveData *)_loc1_);
	self->bgColor = 4278194224u;
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && SaveData_isVarSet((SaveData *)_loc1_, "gameTime")) {
		self->hasSave = true;
	}
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && (as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestMainTime"))) > 0)) {
		self->hasScores = true;
		self->bestNormalTime = as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestMainTime")));
	}
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && (as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestHardTime"))) > 0)) {
		self->bestHardTime = as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestHardTime")));
	}
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && (as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestInsaneTime"))) > 0)) {
		self->bestInsaneTime = as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestInsaneTime")));
	}
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && (as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestBossRushTime"))) > 0)) {
		self->bestBossRushTime = as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestBossRushTime")));
	}
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && SaveData_isVarTrue((SaveData *)_loc1_, "hasWonGame")) {
		self->hasBossRush = true;
		List_set(self->hasEnding, 0, any_bool(true));
		self->bgColor = 4278202384u;
	}
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && SaveData_isVarTrue((SaveData *)_loc1_, "toggleFire")) {
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_firingMode)) = Player_FIRING_MODE_TOGGLE;
	}
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && SaveData_isVarTrue((SaveData *)_loc1_, "hasWonBossRush")) {
		self->hasHardMode = true;
		if (as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestBossRushTime"))) > 0) {
			List_set(self->hasEnding, 1, any_bool(true));
		}
		self->bgColor = 4281335856u;
	}
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && SaveData_isVarTrue((SaveData *)_loc1_, "hasWonHardMode")) {
		self->hasInsaneMode = false;
		List_set(self->hasEnding, 2, any_bool(true));
		self->bgColor = 4278202416u;
	}
	if ((((self->bestNormalTime > 0) && (self->bestNormalTime < MainMenu_FAST_ENDING_CUTOFF)) || ((self->bestHardTime > 0) && (self->bestHardTime < MainMenu_FAST_ENDING_CUTOFF))) || ((self->bestInsaneTime > 0) && (self->bestInsaneTime < MainMenu_FAST_ENDING_CUTOFF))) {
		List_set(self->hasEnding, 3, any_bool(true));
	}
	if ((Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars") != NULL) && SaveData_isVarTrue((SaveData *)_loc1_, "hasWonInsaneMode")) {
		self->bgColor = 4278202416u;
	}
	if (self->bestInsaneTime > 0) {
		List_set(self->hasEnding, 4, any_bool(true));
	}
}

void MainMenu_makeEnterKeyGraphic(MainMenu *self)
{
	MainMenu *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(EnterKeyLayer *, AS3_NN(MainMenu *, _t1), AS3_NN(MainMenu *, _t1)->enterKeyLayer, EnterKeyLayer_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->enterKeyLayer, false);
}

void MainMenu_putEnterKeyGraphicOnTop(MainMenu *self)
{
	AS3_SELF(self);
	FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->enterKeyLayer, false);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->enterKeyLayer, false);
}

void MainMenu_makeClickToPlay(MainMenu *self)
{
	FlxText *_loc1_ = NULL;
	Number _t1;
	uint32_t _t2;
	FlxPoint *_t3;
	AS3_SELF(self);
	_loc1_ = NULL;
	FlxMouse_show((FlxMouse *)FlxG_mouse, NULL, 0, 0);
	_loc1_ = (_t1 = ((Number)FlxG_height / 2), _t2 = FlxG_width, FlxText_new(0, _t1, _t2, NativeText_lang("MainMenu.makeClickToPlay#1", "CLICK TO PLAY!"), true));
	FlxText_set_font(_loc1_, Fonts_normal);
	FlxText_set_size(_loc1_, 20);
	V_FlxSprite_set_color(_loc1_, 16777215);
	FlxText_set_shadow(_loc1_, 1);
	FlxText_set_alignment(_loc1_, "center");
	_t3 = AS3_NN(FlxText *, _loc1_)->scrollFactor, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc1_)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc1_, false);
	AS3_STORE_FIELD(FlxText *, self, self->clickToPlayText, _loc1_);
}

void MainMenu_clearMenu(MainMenu *self)
{
	MainMenu *_t1;
	MainMenu *_t2;
	MainMenu *_t3;
	MainMenu *_t4;
	MainMenu *_t5;
	MainMenu *_t6;
	AS3_SELF(self);
	self->menuScrollY = 0;
	self->isMenuMain = false;
	self->escToMain = false;
	self->escToOptions = false;
	if (self->textGroup != NULL) {
		V_FlxObject_kill(self->textGroup);
	}
	_t1 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(MainMenu *, _t1), AS3_NN(MainMenu *, _t1)->textGroup, FlxGroup_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->textGroup, false);
	MainMenu_putEnterKeyGraphicOnTop((MainMenu *)self);
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MainMenu *, _t2), AS3_NN(MainMenu *, _t2)->optionText, List_new());
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MainMenu *, _t3), AS3_NN(MainMenu *, _t3)->optionTextY, List_new());
	_t4 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MainMenu *, _t4), AS3_NN(MainMenu *, _t4)->optionTextWidth, List_new());
	_t5 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MainMenu *, _t5), AS3_NN(MainMenu *, _t5)->actions, List_new());
	_t6 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MainMenu *, _t6), AS3_NN(MainMenu *, _t6)->doFade, List_new());
	self->optionNum = 0;
}

int32_t MainMenu_addOption(MainMenu *self, const char *param1, Any param2, bool param3, int32_t param4)
{
	FlxText *_loc5_ = NULL;
	FlxPoint *_t1;
	AS3_SELF(self);
	_loc5_ = FlxText_new(0, ((Number)20 * self->optionNum), FlxG_width, NULL, true);
	FlxText_set_font(_loc5_, Fonts_normal);
	FlxText_set_size(_loc5_, 20);
	V_FlxSprite_set_color(_loc5_, 16777215);
	FlxText_set_shadow(_loc5_, 1);
	FlxText_set_alignment(_loc5_, "center");
	FlxText_set_text(_loc5_, param1);
	_t1 = AS3_NN(FlxText *, _loc5_)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc5_)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self->textGroup, (FlxObject *)_loc5_, false);
	if (as3_streq(param1, NativeText_lang("MainMenu.addOption#2", "LOAD GAME"))) {
		self->loadGameOption = self->optionNum;
	}
	if (as3_streq(param1, NativeText_lang("MainMenu.addOption#3", "RETURN TO GAME"))) {
		self->returnToGameOption = self->optionNum;
	}
	List_set(self->optionTextWidth, self->optionNum, any_num(FlxText_get_realWidth(_loc5_)));
	List_set(self->optionText, self->optionNum, any_obj(_loc5_));
	dyn_set_site(&_dx1, &MainMenu_class, List_get(self->optionText, self->optionNum), "x", any_num(param4));
	List_set(self->actions, self->optionNum, param2);
	List_set(self->doFade, self->optionNum, any_bool(param3));
	return self->optionNum++;
	return 0;
}

void MainMenu_changeOption(MainMenu *self, int32_t param1, const char *param2, Any param3, int32_t param4)
{
	AS3_SELF(self);
	dyn_set_site(&_dx2, &MainMenu_class, List_get(self->optionText, param1), "text", any_str(param2));
	List_set(self->actions, param1, param3);
	dyn_set_site(&_dx3, &MainMenu_class, List_get(self->optionText, param1), "x", any_num(param4));
	List_set(self->optionTextWidth, param1, dyn_get_site(&_dx4, &MainMenu_class, List_get(self->optionText, param1), "realWidth"));
	MainMenu_setOption((MainMenu *)self, self->curOption, false);
}

void MainMenu_setOption(MainMenu *self, int32_t param1, bool param2)
{
	AS3_SELF(self);
	self->timeSinceLastMove = 0;
	if (!param2) {
		dyn_set_site(&_dx5, &MainMenu_class, List_get(self->optionText, self->curOption), "color", any_num(16777215));
	}
	self->curOption = param1;
	while (self->curOption < 0) {
		self->curOption += self->optionNum;
	}
	while (self->curOption >= self->optionNum) {
		self->curOption -= self->optionNum;
	}
	while (any_is_null(List_get(self->actions, self->curOption))) {
		self->curOption = AS3_INT(as3_mod((((int64_t)self->curOption + 1)), self->optionNum));
	}
	self->curOption = param1;
	MainMenuCursor_moveTo((MainMenuCursor *)self->cursorL, any_to_num(any_add(any_num((((((Number)FlxG_width / 2) - ((Number)(any_to_num(List_get(self->optionTextWidth, self->curOption))) / 2)) - AS3_NN(MainMenuCursor *, self->cursorL)->width) - 4)), dyn_get_site(&_dx6, &MainMenu_class, List_get(self->optionText, self->curOption), "x"))), any_to_num(dyn_get_site(&_dx7, &MainMenu_class, List_get(self->optionText, self->curOption), "y")), param2);
	MainMenuCursor_moveTo((MainMenuCursor *)self->cursorR, any_to_num(any_add(any_num(((((Number)FlxG_width / 2) + ((Number)(any_to_num(List_get(self->optionTextWidth, self->curOption))) / 2)) + 4)), dyn_get_site(&_dx8, &MainMenu_class, List_get(self->optionText, self->curOption), "x"))), any_to_num(dyn_get_site(&_dx9, &MainMenu_class, List_get(self->optionText, self->curOption), "y")), param2);
}

void MainMenu_moveOption(MainMenu *self, int32_t param1)
{
	AS3_SELF(self);
	self->curOption += param1;
	while (self->curOption < 0) {
		self->curOption += self->optionNum;
	}
	while (self->curOption >= self->optionNum) {
		self->curOption -= self->optionNum;
	}
	if (param1 > 0) {
		while ((self->curOption < self->optionNum) && any_is_null(List_get(self->actions, self->curOption))) {
			++self->curOption;
			if (self->curOption >= self->optionNum) {
				self->curOption -= self->optionNum;
			}
		}
	}
	if (param1 < 0) {
		while ((self->curOption >= 0) && any_is_null(List_get(self->actions, self->curOption))) {
			--self->curOption;
			if (self->curOption < 0) {
				self->curOption += self->optionNum;
			}
		}
	}
	MainMenu_setOption((MainMenu *)self, self->curOption, false);
}

void MainMenu_setupBackground(MainMenu *self)
{
	MainMenu *_t1;
	FlxPoint *_t2;
	MainMenu *_t3;
	MainMenu *_t4;
	FlxPoint *_t5;
	MainMenu *_t6;
	MainMenu *_t7;
	AS3_SELF(self);
	if (PlayState_startedGame) {
		_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(MainMenu *, _t1), AS3_NN(MainMenu *, _t1)->bg, FlxSprite_new(0, 0, NULL));
		AS3_NN(FlxSprite *, self->bg)->y = 0;
		AS3_NN(FlxSprite *, self->bg)->x = 0;
		FlxSprite_createGraphic((FlxSprite *)self->bg, FlxG_width, FlxG_height, 4278190080u, false, NULL);
		_t2 = AS3_NN(FlxSprite *, self->bg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->scrollFactor)->y = 0);
		self->targetAlpha = 0.65;
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg, false);
		FlxSprite_set_alpha(self->bg, 0);
		self->elapsed = 0;
		self->menuOfsY = 0;
		_t3 = self, AS3_STORE_FIELD(TitleText *, AS3_NN(MainMenu *, _t3), AS3_NN(MainMenu *, _t3)->titleText, TitleText_new(false));
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->titleText, false);
		self->menuOfsY = 27;
	} else {
		FlxFlash_start((FlxFlash *)FlxG_flash, 4278190080u, 0.34, any_obj(NULL), false);
		_t4 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(MainMenu *, _t4), AS3_NN(MainMenu *, _t4)->bg, FlxSprite_new(0, 0, NULL));
		AS3_NN(FlxSprite *, self->bg)->y = 0;
		AS3_NN(FlxSprite *, self->bg)->x = 0;
		self->targetAlpha = 1;
		FlxSprite_createGraphic((FlxSprite *)self->bg, FlxG_width, FlxG_height, self->bgColor, false, NULL);
		_t5 = AS3_NN(FlxSprite *, self->bg)->scrollFactor, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->scrollFactor)->y = 0);
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg, false);
		_t6 = self, AS3_STORE_FIELD(StarLayer *, AS3_NN(MainMenu *, _t6), AS3_NN(MainMenu *, _t6)->starLayer, StarLayer_new());
		StarLayer_makeStars((StarLayer *)self->starLayer);
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->starLayer, false);
		FlxSprite_set_alpha(self->bg, 1);
		self->elapsed = 9;
		self->menuOfsY = 0;
		_t7 = self, AS3_STORE_FIELD(TitleText *, AS3_NN(MainMenu *, _t7), AS3_NN(MainMenu *, _t7)->titleText, TitleText_new(true));
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->titleText, false);
		self->menuOfsY = 27;
		(Music_inited ? (void)0 : Music_static_init()), Music_playTitle();
		if (!MainMenu_clickedToPlay) {
			TitleText_setYOffset((TitleText *)self->titleText, 60, true);
		}
	}
}

void MainMenu_eraseFade(MainMenu *self)
{
	AS3_SELF(self);
	self->fading = true;
	FlxFade_start((FlxFade *)FlxG_fade, 4289658880u, 0.34, any_fn(self, (void *)MainMenu_eraseFade2), false);
}

void MainMenu_eraseFade2(MainMenu *self)
{
	MainMenu *_t1;
	FlxPoint *_t2;
	MainMenu *_t3;
	AS3_SELF(self);
	FlxFade_stop((FlxFade *)FlxG_fade);
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(MainMenu *, _t1), AS3_NN(MainMenu *, _t1)->red, FlxSprite_new(0, 0, NULL));
	AS3_NN(FlxSprite *, self->red)->y = 0;
	AS3_NN(FlxSprite *, self->red)->x = 0;
	FlxSprite_createGraphic((FlxSprite *)self->red, FlxG_width, FlxG_height, 4289658880u, false, NULL);
	_t2 = AS3_NN(FlxSprite *, self->red)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->red)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->red, false);
	_t3 = self, AS3_NN(MainMenu *, _t3)->fadeInterval = pkgfn_setInterval_call(any_fn(self, (void *)MainMenu_eraseFade3), 1000, List_new());
}

void MainMenu_eraseFade3(MainMenu *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->red)->visible = false;
	FlxFlash_start((FlxFlash *)FlxG_flash, 4289658880u, 0.34, any_obj(NULL), false);
	pkgfn_clearInterval_call(self->fadeInterval);
	MainMenu_eraseSaveData((MainMenu *)self);
}

void MainMenu_resetMenu(MainMenu *self)
{
	SaveData *_loc1_ = NULL;
	MainMenu *_t1;
	MainMenu *_t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	FlxFlash_stop((FlxFlash *)FlxG_flash);
	FlxFade_stop((FlxFade *)FlxG_fade);
	self->fading = false;
	self->bgColor = 4278194224u;
	self->oldMenuOption = 0;
	PlayState_startedGame = false;
	PlayState_bossRush = false;
	if (self->bg != NULL) {
		V_FlxObject_destroy(FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->bg, false));
		AS3_STORE_FIELD(FlxSprite *, self, self->bg, NULL);
	}
	if (self->starLayer != NULL) {
		V_FlxObject_destroy(FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->starLayer, false));
		AS3_STORE_FIELD(StarLayer *, self, self->starLayer, NULL);
	}
	if (self->red != NULL) {
		V_FlxObject_destroy(FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->red, false));
		AS3_STORE_FIELD(FlxSprite *, self, self->red, NULL);
	}
	if (self->titleText != NULL) {
		V_FlxObject_destroy(FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->titleText, false));
		AS3_STORE_FIELD(TitleText *, self, self->titleText, NULL);
	}
	if (self->cursorL != NULL) {
		V_FlxObject_destroy(FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->cursorL, false));
		AS3_STORE_FIELD(MainMenuCursor *, self, self->cursorL, NULL);
	}
	if (self->cursorR != NULL) {
		V_FlxObject_destroy(FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->cursorR, false));
		AS3_STORE_FIELD(MainMenuCursor *, self, self->cursorR, NULL);
	}
	MainMenu_checkSaveVars((MainMenu *)self);
	MainMenu_setupBackground((MainMenu *)self);
	V_FlxObject_kill(self->sponsorMoreGames);
	FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->sponsorMoreGames, false);
	_t1 = self, AS3_STORE_FIELD(SponsorMoreGames *, AS3_NN(MainMenu *, _t1), AS3_NN(MainMenu *, _t1)->sponsorMoreGames, SponsorMoreGames_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->sponsorMoreGames, false);
	V_FlxObject_kill(self->jayIsGames);
	FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->jayIsGames, false);
	_t2 = self, AS3_STORE_FIELD(JayIsGames *, AS3_NN(MainMenu *, _t2), AS3_NN(MainMenu *, _t2)->jayIsGames, JayIsGames_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->jayIsGames, false);
	MainMenu_setupCursors((MainMenu *)self);
	MainMenu_makeMainOptions((MainMenu *)self);
}

void MainMenu_eraseSaveData(MainMenu *self)
{
	SaveData *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	FlxFlash_stop((FlxFlash *)FlxG_flash);
	FlxFade_stop((FlxFade *)FlxG_fade);
	self->fading = false;
	_loc1_ = SaveData_new();
	SaveData_eraseAll((SaveData *)_loc1_);
	self->hasSave = false;
	self->hasBossRush = false;
	self->hasHardMode = false;
	self->hasInsaneMode = false;
	self->erasedSave = true;
	MainMenu_resetMenu((MainMenu *)self);
}

void MainMenu_centerMenu(MainMenu *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = AS3_INT(((((Number)FlxG_height / 2) - ((Number)((((Number)20 * self->optionNum) - 5)) / 2)) + self->menuOfsY));
	if (_loc1_ < self->menuOfsY) {
		_loc1_ = self->menuOfsY;
	}
	_loc2_ = 0;
	while (_loc2_ < self->optionNum) {
		List_set(self->optionTextY, _loc2_, any_num((_loc1_ + ((Number)20 * _loc2_))));
		dyn_set_site(&_dx10, &MainMenu_class, List_get(self->optionText, _loc2_), "y", List_get(self->optionTextY, _loc2_));
		_loc2_++;
	}
	MainMenu_setOption((MainMenu *)self, self->curOption, true);
}

void MainMenu_updateMenuScroll(MainMenu *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	MainMenu *_t1;
	AS3_SELF(self);
	_loc1_ = (int32_t)(uint32_t)(((int64_t)self->optionNum - 9));
	if ((_loc1_ <= 0) || (self->optionNum < 8)) {
		self->justScrolled = false;
		if (self->titleText != NULL) {
			AS3_NN(TitleText *, self->titleText)->visible = true;
		}
		return;
	}
	if (self->miniGame) {
		self->miniGame = false;
		MainMenu_miniGame_destroyBall((MainMenu *)self);
	}
	if (self->titleText != NULL) {
		AS3_NN(TitleText *, self->titleText)->visible = false;
	}
	_loc2_ = AS3_INT((any_to_num(List_get(self->optionTextY, _loc1_)) - any_to_num(List_get(self->optionTextY, 0))));
	_loc3_ = ((Number)self->curOption / self->optionNum);
	if (self->lastWasMouse) {
		_loc3_ = ((Number)(AS3_NN(FlxMouse *, FlxG_mouse)->screenY) / FlxG_height);
	}
	_loc4_ = 0.4;
	_loc3_ = ((_loc3_ * ((1 + (_loc4_ * 2)))) - _loc4_);
	if (_loc3_ > 1) {
		_loc3_ = 1;
	}
	if (_loc3_ < 0) {
		_loc3_ = 0;
	}
	_loc5_ = AS3_INT((_loc2_ * _loc3_));
	_loc6_ = AS3_INT(self->menuScrollY);
	_t1 = self, AS3_NN(MainMenu *, _t1)->menuScrollY = Utility_integrate(self->menuScrollY, _loc5_, 3, FlxG_elapsed, 0.1);
	if (self->menuScrollY < 0) {
		self->menuScrollY = 0;
	}
	self->justScrolled = (_loc6_ != self->menuScrollY);
	_loc7_ = 0;
	while (_loc7_ < self->optionNum) {
		dyn_set_site(&_dx11, &MainMenu_class, List_get(self->optionText, _loc7_), "y", any_num((any_to_num(List_get(self->optionTextY, _loc7_)) - self->menuScrollY)));
		_loc7_++;
	}
	MainMenu_setOption((MainMenu *)self, self->curOption, true);
}

void MainMenu_setupCursors(MainMenu *self)
{
	MainMenu *_t1;
	MainMenu *_t2;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(MainMenuCursor *, AS3_NN(MainMenu *, _t1), AS3_NN(MainMenu *, _t1)->cursorL, MainMenuCursor_new());
	_t2 = self, AS3_STORE_FIELD(MainMenuCursor *, AS3_NN(MainMenu *, _t2), AS3_NN(MainMenu *, _t2)->cursorR, MainMenuCursor_new());
	FlxSprite_set_facing((FlxSprite *)self->cursorR, AS3_UINT(FlxRect_get_left((FlxRect *)self)));
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->cursorL, false);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->cursorR, false);
}

void MainMenu_doNothing(MainMenu *self)
{
	AS3_SELF(self);
}

void MainMenu_confirmEraseSave(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	AS3_SELF(self);
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	self->oldOptionsMenuOption = self->curOption;
	_t1 = NativeText_lang("MainMenu.confirmEraseSave#1", "ARE YOU SURE?\?"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t2 = NativeText_lang("MainMenu.confirmEraseSave#3", "YES, ERASE EVERYTHING!"), MainMenu_addOption((MainMenu *)self, _t2, any_fn(self, (void *)MainMenu_eraseFade), false, 0);
	_t3 = NativeText_lang("MainMenu.confirmEraseSave#4", "NO WAY, I LIKE MY GAME!"), MainMenu_addOption((MainMenu *)self, _t3, any_fn(self, (void *)MainMenu_makeOptionsMenu), false, 0);
	self->curOption = 2;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_addKeyOption(MainMenu *self, const char *param1, const char *param2, Any param3)
{
	FlxText *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc4_ = FlxText_new(0, 0, FlxG_width, NULL, true);
	FlxText_set_font(_loc4_, Fonts_normal);
	FlxText_set_size(_loc4_, 20);
	V_FlxSprite_set_color(_loc4_, 16777215);
	FlxText_set_shadow(_loc4_, 1);
	FlxText_set_text(_loc4_, param2);
	_loc5_ = FlxText_get_realWidth(_loc4_);
	_loc4_ = NULL;
	MainMenu_addOption((MainMenu *)self, AS3_CAT(param1, param2), param3, false, AS3_INT((((Number)_loc5_ / 2) - 20)));
}

void MainMenu_changeKeyOption(MainMenu *self, const char *param1, const char *param2, Any param3)
{
	FlxText *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc4_ = FlxText_new(0, 0, FlxG_width, NULL, true);
	FlxText_set_font(_loc4_, Fonts_normal);
	FlxText_set_size(_loc4_, 20);
	V_FlxSprite_set_color(_loc4_, 16777215);
	FlxText_set_shadow(_loc4_, 1);
	FlxText_set_text(_loc4_, param2);
	_loc5_ = FlxText_get_realWidth(_loc4_);
	_loc4_ = NULL;
	MainMenu_changeOption((MainMenu *)self, self->curOption, AS3_CAT(param1, param2), param3, AS3_INT((((Number)_loc5_ / 2) - 20)));
}

void MainMenu_reallySetKey(MainMenu *self, int32_t param1, const char *param2)
{
	const char *_loc3_ = NULL;
	SaveData *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	int _s1;
	int32_t _t2;
	As3List *_t3;
	int32_t _t4;
	int _s5;
	int32_t _t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	const char *_t10;
	const char *_t11;
	const char *_t12;
	const char *_t13;
	const char *_t14;
	const char *_t15;
	const char *_t16;
	const char *_t17;
	const char *_t18;
	const char *_t19;
	const char *_t20;
	const char *_t21;
	const char *_t22;
	const char *_t23;
	const char *_t24;
	const char *_t25;
	const char *_t26;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_t2 = param1;
	_s1 = (_t2 == MainMenu_KEY_MAP) ? 0 : (_t2 == MainMenu_KEY_JUMP) ? 1 : (_t2 == MainMenu_KEY_SHOOT) ? 2 : (_t2 == MainMenu_KEY_STRAFE) ? 3 : (_t2 == MainMenu_KEY_UP) ? 4 : (_t2 == MainMenu_KEY_LEFT) ? 5 : (_t2 == MainMenu_KEY_DOWN) ? 6 : (_t2 == MainMenu_KEY_RIGHT) ? 7 : (_t2 == MainMenu_KEY_ALT_JUMP) ? 8 : (_t2 == MainMenu_KEY_ALT_SHOOT) ? 9 : (_t2 == MainMenu_KEY_ALT_STRAFE) ? 10 : (_t2 == MainMenu_KEY_ALT_UP) ? 11 : (_t2 == MainMenu_KEY_ALT_LEFT) ? 12 : (_t2 == MainMenu_KEY_ALT_DOWN) ? 13 : (_t2 == MainMenu_KEY_ALT_RIGHT) ? 14 : (_t2 == MainMenu_KEY_WEAP_1) ? 15 : (_t2 == MainMenu_KEY_WEAP_2) ? 16 : (_t2 == MainMenu_KEY_WEAP_3) ? 17 : (_t2 == MainMenu_KEY_WEAP_NEXT) ? 18 : (_t2 == MainMenu_KEY_WEAP_PREV) ? 19 : -1;
	switch (_s1) {
	case 0:
		_loc3_ = "mapKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_MAP_KEY)) = param2;
		break;
	case 1:
		_loc3_ = "jumpKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_JUMP_KEY)) = param2;
		break;
	case 2:
		_loc3_ = "shootKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY)) = param2;
		break;
	case 3:
		_loc3_ = "strafeKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_STRAFE_KEY)) = param2;
		break;
	case 4:
		_loc3_ = "upKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)) = param2;
		break;
	case 5:
		_loc3_ = "leftKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)) = param2;
		break;
	case 6:
		_loc3_ = "downKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)) = param2;
		break;
	case 7:
		_loc3_ = "rightKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)) = param2;
		break;
	case 8:
		_loc3_ = "jumpAltKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_JUMP_KEY)) = param2;
		break;
	case 9:
		_loc3_ = "shootAltKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_SHOOT_KEY)) = param2;
		break;
	case 10:
		_loc3_ = "strafeAltKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_STRAFE_KEY)) = param2;
		break;
	case 11:
		_loc3_ = "upAltKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_UP_KEY)) = param2;
		break;
	case 12:
		_loc3_ = "leftAltKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)) = param2;
		break;
	case 13:
		_loc3_ = "downAltKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_DOWN_KEY)) = param2;
		break;
	case 14:
		_loc3_ = "rightAltKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_RIGHT_KEY)) = param2;
		break;
	case 15:
		_loc3_ = "weap1Key";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_1_KEY)) = param2;
		break;
	case 16:
		_loc3_ = "weap2Key";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_2_KEY)) = param2;
		break;
	case 17:
		_loc3_ = "weap3Key";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_3_KEY)) = param2;
		break;
	case 18:
		_loc3_ = "weapNextKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_NEXT_KEY)) = param2;
		break;
	case 19:
		_loc3_ = "weapPrevKey";
		(*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_PREV_KEY)) = param2;
		;
	}
	if (as3_str_truthy(_loc3_)) {
		_loc4_ = SaveData_new();
		SaveData_loadAll((SaveData *)_loc4_);
		if (SaveData_isVarSet((SaveData *)_loc4_, _loc3_)) {
			_loc5_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx12, &MainMenu_class, any_obj(Xml_child(AS3_NN(SaveData *, _loc4_)->xml, "vars")), "child", 1, (Any[]){any_str(_loc3_)})));
			if (_loc5_ != NULL) {
				_t3 = Xml_child(Xml_parent(Xml_first(_loc5_)), "*"), _t4 = Xml_childIndex(Xml_first(_loc5_)), dyn_delete(any_obj(_t3), any_num(_t4));
			}
		}
		Xml_appendChild(Xml_childAt(AS3_NN(SaveData *, _loc4_)->xml, "vars", 0), any_obj(Xml_parseStrict(AS3_CAT("<", Xml_value(any_str(_loc3_), false), ">", Xml_value(any_str(param2), false), "</", Xml_value(any_str(_loc3_), false), ">"))));
		SaveData_saveAll((SaveData *)_loc4_);
	}
	_t6 = param1;
	_s5 = (_t6 == MainMenu_KEY_MAP) ? 0 : (_t6 == MainMenu_KEY_JUMP) ? 1 : (_t6 == MainMenu_KEY_SHOOT) ? 2 : (_t6 == MainMenu_KEY_STRAFE) ? 3 : (_t6 == MainMenu_KEY_UP) ? 4 : (_t6 == MainMenu_KEY_LEFT) ? 5 : (_t6 == MainMenu_KEY_DOWN) ? 6 : (_t6 == MainMenu_KEY_RIGHT) ? 7 : (_t6 == MainMenu_KEY_ALT_JUMP) ? 8 : (_t6 == MainMenu_KEY_ALT_SHOOT) ? 9 : (_t6 == MainMenu_KEY_ALT_STRAFE) ? 10 : (_t6 == MainMenu_KEY_ALT_UP) ? 11 : (_t6 == MainMenu_KEY_ALT_LEFT) ? 12 : (_t6 == MainMenu_KEY_ALT_DOWN) ? 13 : (_t6 == MainMenu_KEY_ALT_RIGHT) ? 14 : (_t6 == MainMenu_KEY_WEAP_1) ? 15 : (_t6 == MainMenu_KEY_WEAP_2) ? 16 : (_t6 == MainMenu_KEY_WEAP_3) ? 17 : (_t6 == MainMenu_KEY_WEAP_NEXT) ? 18 : (_t6 == MainMenu_KEY_WEAP_PREV) ? 19 : -1;
	switch (_s5) {
	case 0:
		_t7 = NativeText_lang("MainMenu.reallySetKey#21", "OPEN MINIMAP && "), MainMenu_changeKeyOption((MainMenu *)self, _t7, (*((Player_inited ? (void)0 : Player_static_init()), &Player_MAP_KEY)), any_fn(self, (void *)MainMenu_setKeyMap));
		break;
	case 1:
		_t8 = NativeText_lang("MainMenu.reallySetKey#22", "JUMP         "), MainMenu_changeKeyOption((MainMenu *)self, _t8, (*((Player_inited ? (void)0 : Player_static_init()), &Player_JUMP_KEY)), any_fn(self, (void *)MainMenu_setKeyJump));
		break;
	case 2:
		_t9 = NativeText_lang("MainMenu.reallySetKey#23", "SHOOT        "), MainMenu_changeKeyOption((MainMenu *)self, _t9, (*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY)), any_fn(self, (void *)MainMenu_setKeyShoot));
		break;
	case 3:
		_t10 = NativeText_lang("MainMenu.reallySetKey#24", "STRAFE       "), MainMenu_changeKeyOption((MainMenu *)self, _t10, (*((Player_inited ? (void)0 : Player_static_init()), &Player_STRAFE_KEY)), any_fn(self, (void *)MainMenu_setKeyStrafe));
		break;
	case 4:
		_t11 = NativeText_lang("MainMenu.reallySetKey#25", "MOVE UP      "), MainMenu_changeKeyOption((MainMenu *)self, _t11, (*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)), any_fn(self, (void *)MainMenu_setKeyUp));
		break;
	case 5:
		_t12 = NativeText_lang("MainMenu.reallySetKey#26", "MOVE LEFT    "), MainMenu_changeKeyOption((MainMenu *)self, _t12, (*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)), any_fn(self, (void *)MainMenu_setKeyLeft));
		break;
	case 6:
		_t13 = NativeText_lang("MainMenu.reallySetKey#27", "MOVE DOWN    "), MainMenu_changeKeyOption((MainMenu *)self, _t13, (*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)), any_fn(self, (void *)MainMenu_setKeyDown));
		break;
	case 7:
		_t14 = NativeText_lang("MainMenu.reallySetKey#28", "MOVE RIGHT  &&&& "), MainMenu_changeKeyOption((MainMenu *)self, _t14, (*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)), any_fn(self, (void *)MainMenu_setKeyRight));
		break;
	case 8:
		_t15 = NativeText_lang("MainMenu.reallySetKey#29", "JUMP         "), MainMenu_changeKeyOption((MainMenu *)self, _t15, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_JUMP_KEY)), any_fn(self, (void *)MainMenu_setAltKeyJump));
		break;
	case 9:
		_t16 = NativeText_lang("MainMenu.reallySetKey#30", "SHOOT        "), MainMenu_changeKeyOption((MainMenu *)self, _t16, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_SHOOT_KEY)), any_fn(self, (void *)MainMenu_setAltKeyShoot));
		break;
	case 10:
		_t17 = NativeText_lang("MainMenu.reallySetKey#31", "STRAFE       "), MainMenu_changeKeyOption((MainMenu *)self, _t17, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_STRAFE_KEY)), any_fn(self, (void *)MainMenu_setAltKeyStrafe));
		break;
	case 11:
		_t18 = NativeText_lang("MainMenu.reallySetKey#32", "MOVE UP      "), MainMenu_changeKeyOption((MainMenu *)self, _t18, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_UP_KEY)), any_fn(self, (void *)MainMenu_setAltKeyUp));
		break;
	case 12:
		_t19 = NativeText_lang("MainMenu.reallySetKey#33", "MOVE LEFT    "), MainMenu_changeKeyOption((MainMenu *)self, _t19, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)), any_fn(self, (void *)MainMenu_setAltKeyLeft));
		break;
	case 13:
		_t20 = NativeText_lang("MainMenu.reallySetKey#34", "MOVE DOWN    "), MainMenu_changeKeyOption((MainMenu *)self, _t20, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_DOWN_KEY)), any_fn(self, (void *)MainMenu_setAltKeyDown));
		break;
	case 14:
		_t21 = NativeText_lang("MainMenu.reallySetKey#35", "MOVE RIGHT  &&&& "), MainMenu_changeKeyOption((MainMenu *)self, _t21, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_RIGHT_KEY)), any_fn(self, (void *)MainMenu_setAltKeyRight));
		break;
	case 15:
		_t22 = NativeText_lang("MainMenu.reallySetKey#36", "WEAPON ONE   "), MainMenu_changeKeyOption((MainMenu *)self, _t22, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_1_KEY)), any_fn(self, (void *)MainMenu_setKeyWeap1));
		break;
	case 16:
		_t23 = NativeText_lang("MainMenu.reallySetKey#37", "WEAPON TWO   "), MainMenu_changeKeyOption((MainMenu *)self, _t23, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_2_KEY)), any_fn(self, (void *)MainMenu_setKeyWeap2));
		break;
	case 17:
		_t24 = NativeText_lang("MainMenu.reallySetKey#38", "WEAPON THREE "), MainMenu_changeKeyOption((MainMenu *)self, _t24, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_3_KEY)), any_fn(self, (void *)MainMenu_setKeyWeap3));
		break;
	case 18:
		_t25 = NativeText_lang("MainMenu.reallySetKey#39", "NEXT WEAPON  "), MainMenu_changeKeyOption((MainMenu *)self, _t25, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_NEXT_KEY)), any_fn(self, (void *)MainMenu_setKeyWeapNext));
		break;
	case 19:
		_t26 = NativeText_lang("MainMenu.reallySetKey#40", "PREV WEAPON  "), MainMenu_changeKeyOption((MainMenu *)self, _t26, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_PREV_KEY)), any_fn(self, (void *)MainMenu_setKeyWeapPrev));
		;
	}
	if (PlayState_controlHelp != NULL) {
		ControlHelp_updateLetterGraphics((ControlHelp *)PlayState_controlHelp);
	}
	self->isWaitingForControls = false;
}

void MainMenu_setKey(MainMenu *self, int32_t param1)
{
	AS3_SELF(self);
	self->keyToSet = param1;
	self->isWaitingForControls = true;
}

void MainMenu_setKeyMap(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_MAP);
}

void MainMenu_setKeyJump(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_JUMP);
}

void MainMenu_setKeyShoot(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_SHOOT);
}

void MainMenu_setKeyStrafe(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_STRAFE);
}

void MainMenu_setKeyUp(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_UP);
}

void MainMenu_setKeyLeft(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_LEFT);
}

void MainMenu_setKeyDown(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_DOWN);
}

void MainMenu_setKeyRight(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_RIGHT);
}

void MainMenu_setAltKeyJump(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_ALT_JUMP);
}

void MainMenu_setAltKeyShoot(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_ALT_SHOOT);
}

void MainMenu_setAltKeyStrafe(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_ALT_STRAFE);
}

void MainMenu_setAltKeyUp(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_ALT_UP);
}

void MainMenu_setAltKeyLeft(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_ALT_LEFT);
}

void MainMenu_setAltKeyDown(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_ALT_DOWN);
}

void MainMenu_setAltKeyRight(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_ALT_RIGHT);
}

void MainMenu_setKeyWeap1(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_WEAP_1);
}

void MainMenu_setKeyWeap2(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_WEAP_2);
}

void MainMenu_setKeyWeap3(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_WEAP_3);
}

void MainMenu_setKeyWeapNext(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_WEAP_NEXT);
}

void MainMenu_setKeyWeapPrev(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_setKey((MainMenu *)self, MainMenu_KEY_WEAP_PREV);
}

void MainMenu_resetControls(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_MAP, Player_DEFAULT_MAP_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_JUMP, Player_DEFAULT_JUMP_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_SHOOT, Player_DEFAULT_SHOOT_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_STRAFE, Player_DEFAULT_STRAFE_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_UP, Player_DEFAULT_UP_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_LEFT, Player_DEFAULT_LEFT_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_DOWN, Player_DEFAULT_DOWN_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_RIGHT, Player_DEFAULT_RIGHT_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_ALT_JUMP, Player_DEFAULT_ALT_JUMP_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_ALT_SHOOT, Player_DEFAULT_ALT_SHOOT_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_ALT_STRAFE, Player_DEFAULT_ALT_STRAFE_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_ALT_UP, Player_DEFAULT_ALT_UP_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_ALT_LEFT, Player_DEFAULT_ALT_LEFT_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_ALT_DOWN, Player_DEFAULT_ALT_DOWN_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_ALT_RIGHT, Player_DEFAULT_ALT_RIGHT_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_WEAP_1, Player_DEFAULT_WEAPON_1_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_WEAP_2, Player_DEFAULT_WEAPON_2_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_WEAP_3, Player_DEFAULT_WEAPON_3_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_WEAP_NEXT, Player_DEFAULT_WEAPON_NEXT_KEY);
	MainMenu_reallySetKey((MainMenu *)self, MainMenu_KEY_WEAP_PREV, Player_DEFAULT_WEAPON_PREV_KEY);
	self->curOption = self->oldOptionsMenuOption;
	MainMenu_controlMenu((MainMenu *)self);
}

void MainMenu_controlMenu(MainMenu *self)
{
	Number _loc1_ = NAN;
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	const char *_t10;
	const char *_t11;
	const char *_t12;
	const char *_t13;
	const char *_t14;
	const char *_t15;
	const char *_t16;
	const char *_t17;
	const char *_t18;
	const char *_t19;
	const char *_t20;
	const char *_t21;
	const char *_t22;
	const char *_t23;
	const char *_t24;
	const char *_t25;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->oldOptionsMenuOption = self->curOption;
	self->escToOptions = true;
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	self->scrollingMenu = true;
	self->isWaitingForControls = false;
	_loc1_ = 340;
	_t1 = NativeText_lang("MainMenu.controlMenu#1", "CUSTOM CONTROLS (SET 1)"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t2 = NativeText_lang("MainMenu.controlMenu#3", "JUMP         "), MainMenu_addKeyOption((MainMenu *)self, _t2, (*((Player_inited ? (void)0 : Player_static_init()), &Player_JUMP_KEY)), any_fn(self, (void *)MainMenu_setKeyJump));
	_t3 = NativeText_lang("MainMenu.controlMenu#4", "SHOOT        "), MainMenu_addKeyOption((MainMenu *)self, _t3, (*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY)), any_fn(self, (void *)MainMenu_setKeyShoot));
	_t4 = NativeText_lang("MainMenu.controlMenu#5", "STRAFE       "), MainMenu_addKeyOption((MainMenu *)self, _t4, (*((Player_inited ? (void)0 : Player_static_init()), &Player_STRAFE_KEY)), any_fn(self, (void *)MainMenu_setKeyStrafe));
	_t5 = NativeText_lang("MainMenu.controlMenu#6", "MOVE UP      "), MainMenu_addKeyOption((MainMenu *)self, _t5, (*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)), any_fn(self, (void *)MainMenu_setKeyUp));
	_t6 = NativeText_lang("MainMenu.controlMenu#7", "MOVE LEFT    "), MainMenu_addKeyOption((MainMenu *)self, _t6, (*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)), any_fn(self, (void *)MainMenu_setKeyLeft));
	_t7 = NativeText_lang("MainMenu.controlMenu#8", "MOVE DOWN    "), MainMenu_addKeyOption((MainMenu *)self, _t7, (*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)), any_fn(self, (void *)MainMenu_setKeyDown));
	_t8 = NativeText_lang("MainMenu.controlMenu#9", "MOVE RIGHT  &&&& "), MainMenu_addKeyOption((MainMenu *)self, _t8, (*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)), any_fn(self, (void *)MainMenu_setKeyRight));
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t9 = NativeText_lang("MainMenu.controlMenu#11", "CUSTOM CONTROLS (SET 2)"), MainMenu_addOption((MainMenu *)self, _t9, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t10 = NativeText_lang("MainMenu.controlMenu#13", "JUMP         "), MainMenu_addKeyOption((MainMenu *)self, _t10, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_JUMP_KEY)), any_fn(self, (void *)MainMenu_setAltKeyJump));
	_t11 = NativeText_lang("MainMenu.controlMenu#14", "SHOOT        "), MainMenu_addKeyOption((MainMenu *)self, _t11, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_SHOOT_KEY)), any_fn(self, (void *)MainMenu_setAltKeyShoot));
	_t12 = NativeText_lang("MainMenu.controlMenu#15", "STRAFE       "), MainMenu_addKeyOption((MainMenu *)self, _t12, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_STRAFE_KEY)), any_fn(self, (void *)MainMenu_setAltKeyStrafe));
	_t13 = NativeText_lang("MainMenu.controlMenu#16", "MOVE UP      "), MainMenu_addKeyOption((MainMenu *)self, _t13, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_UP_KEY)), any_fn(self, (void *)MainMenu_setAltKeyUp));
	_t14 = NativeText_lang("MainMenu.controlMenu#17", "MOVE LEFT    "), MainMenu_addKeyOption((MainMenu *)self, _t14, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)), any_fn(self, (void *)MainMenu_setAltKeyLeft));
	_t15 = NativeText_lang("MainMenu.controlMenu#18", "MOVE DOWN    "), MainMenu_addKeyOption((MainMenu *)self, _t15, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_DOWN_KEY)), any_fn(self, (void *)MainMenu_setAltKeyDown));
	_t16 = NativeText_lang("MainMenu.controlMenu#19", "MOVE RIGHT  &&&& "), MainMenu_addKeyOption((MainMenu *)self, _t16, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_RIGHT_KEY)), any_fn(self, (void *)MainMenu_setAltKeyRight));
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t17 = NativeText_lang("MainMenu.controlMenu#21", "CUSTOM CONTROLS (OTHER)"), MainMenu_addOption((MainMenu *)self, _t17, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t18 = NativeText_lang("MainMenu.controlMenu#23", "WEAPON ONE   "), MainMenu_addKeyOption((MainMenu *)self, _t18, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_1_KEY)), any_fn(self, (void *)MainMenu_setKeyWeap1));
	_t19 = NativeText_lang("MainMenu.controlMenu#24", "WEAPON TWO   "), MainMenu_addKeyOption((MainMenu *)self, _t19, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_2_KEY)), any_fn(self, (void *)MainMenu_setKeyWeap2));
	_t20 = NativeText_lang("MainMenu.controlMenu#25", "WEAPON THREE "), MainMenu_addKeyOption((MainMenu *)self, _t20, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_3_KEY)), any_fn(self, (void *)MainMenu_setKeyWeap3));
	_t21 = NativeText_lang("MainMenu.controlMenu#26", "NEXT WEAPON  "), MainMenu_addKeyOption((MainMenu *)self, _t21, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_NEXT_KEY)), any_fn(self, (void *)MainMenu_setKeyWeapNext));
	_t22 = NativeText_lang("MainMenu.controlMenu#27", "PREV WEAPON  "), MainMenu_addKeyOption((MainMenu *)self, _t22, (*((Player_inited ? (void)0 : Player_static_init()), &Player_WEAPON_PREV_KEY)), any_fn(self, (void *)MainMenu_setKeyWeapPrev));
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t23 = NativeText_lang("MainMenu.controlMenu#29", "OPEN MINIMAP && "), MainMenu_addKeyOption((MainMenu *)self, _t23, (*((Player_inited ? (void)0 : Player_static_init()), &Player_MAP_KEY)), any_fn(self, (void *)MainMenu_setKeyMap));
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t24 = NativeText_lang("MainMenu.controlMenu#31", "RESET CONTROLS TO DEFAULTS"), MainMenu_addOption((MainMenu *)self, _t24, any_fn(self, (void *)MainMenu_resetControls), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t25 = NativeText_lang("MainMenu.controlMenu#33", "BACK TO OPTIONS"), MainMenu_addOption((MainMenu *)self, _t25, any_fn(self, (void *)MainMenu_makeOptionsMenu), false, 0);
	self->curOption = 2;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_confirmBossRush(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	self->oldMenuOption = self->curOption;
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = NativeText_lang("MainMenu.confirmBossRush#1", "ARE YOU SURE?"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	_t2 = NativeText_lang("MainMenu.confirmBossRush#2", "BOSS RUSH IS REALLY HARD!!"), MainMenu_addOption((MainMenu *)self, _t2, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t3 = NativeText_lang("MainMenu.confirmBossRush#4", "YES, I'M READY!!"), MainMenu_addOption((MainMenu *)self, _t3, any_fn(NULL, (void *)PlayState_startBossRush), true, 0);
	(_t4 = NativeText_lang("MainMenu.confirmBossRush#5", "NO, I'M AFRAID:("), MainMenu_addOption((MainMenu *)self, _t4, any_fn(self, (void *)MainMenu_makeMainOptions), false, 0));
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	self->curOption = 3;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_confirmNewGame(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	self->oldMenuOption = self->curOption;
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = NativeText_lang("MainMenu.confirmNewGame#1", "REALLY START A NEW GAME?"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t2 = NativeText_lang("MainMenu.confirmNewGame#3", "YES, I WANT TO START OVER!"), MainMenu_addOption((MainMenu *)self, _t2, any_fn(self, (void *)MainMenu_selectNewGameMode), false, 0);
	_t3 = NativeText_lang("MainMenu.confirmNewGame#4", "NO WAY, I LIKE MY GAME!"), MainMenu_addOption((MainMenu *)self, _t3, any_fn(self, (void *)MainMenu_makeMainOptions), false, 0);
	self->curOption = 2;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_selectNewGameMode(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = NativeText_lang("MainMenu.selectNewGameMode#1", "SELECT A DIFFICULTY:"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t2 = NativeText_lang("MainMenu.selectNewGameMode#3", "EASY"), MainMenu_addOption((MainMenu *)self, _t2, any_fn(NULL, (void *)PlayState_startEasyNewGame), false, 0);
	_t3 = NativeText_lang("MainMenu.selectNewGameMode#4", "NORMAL"), MainMenu_addOption((MainMenu *)self, _t3, any_fn(NULL, (void *)PlayState_startNewGame), false, 0);
	if (MainMenu_TESTING_ALL_MODES_AVAILABLE || self->hasHardMode) {
		_t4 = NativeText_lang("MainMenu.selectNewGameMode#5", "SLUG"), MainMenu_addOption((MainMenu *)self, _t4, any_fn(self, (void *)MainMenu_justinSnailyAnim), false, 0);
	}
	self->curOption = 3;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_justinSnailyAnim(MainMenu *self)
{
	const char *_t1;
	AS3_SELF(self);
	self->justinSnaily = true;
	self->justinSnailyElapsed = 0;
	self->miniGame = false;
	AS3_NN(MainMenuCursor *, self->cursorL)->visible = false;
	AS3_NN(MainMenuCursor *, self->cursorR)->visible = false;
	MainMenu_clearMenu((MainMenu *)self);
	_t1 = NativeText_lang("MainMenu.justinSnailyAnim#1", "ENTER PASSWORD:"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "------", any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "------", any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_fn(NULL, (void *)PlayState_startHardNewGame), false, 0);
	MainMenu_centerMenu((MainMenu *)self);
	self->curOption = 5;
}

void MainMenu_selectNewGameModeSetOldOption(MainMenu *self)
{
	AS3_SELF(self);
	self->isMenuMain = false;
	self->oldMenuOption = self->curOption;
	MainMenu_selectNewGameMode((MainMenu *)self);
}

void MainMenu_soundOptionsMenu(MainMenu *self, int32_t param1, bool param2)
{
	MainMenu *_t1;
	const char *_t2;
	MainMenu *_t3;
	const char *_t4;
	const char *_t5;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToOptions = true;
	if (!param2) {
		self->oldOptionsMenuOption = self->curOption;
	}
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = self, AS3_NN(MainMenu *, _t1)->soundVolOption = (_t2 = AS3_CAT(NativeText_lang("MainMenu.soundOptionsMenu#1", "VOLUME: "), as3_num_toString(AS3_INT(((FlxG_get_volume() * 10) + 0.0001)), 10)), MainMenu_addOption((MainMenu *)self, _t2, any_fn(self, (void *)MainMenu_doNothing), false, 0));
	_t3 = self, AS3_NN(MainMenu *, _t3)->musicVolOption = (_t4 = AS3_CAT(NativeText_lang("MainMenu.soundOptionsMenu#2", "MUSIC: "), (((FlxG_get_musicVolume() == 0) ? NativeText_lang("MainMenu.soundOptionsMenu#3", "OFF") : NativeText_lang("MainMenu.soundOptionsMenu#4", "ON")))), MainMenu_addOption((MainMenu *)self, _t4, any_fn(self, (void *)MainMenu_toggleMusicVol), false, 0));
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t5 = NativeText_lang("MainMenu.soundOptionsMenu#6", "BACK TO OPTIONS"), MainMenu_addOption((MainMenu *)self, _t5, any_fn(self, (void *)MainMenu_makeOptionsMenu), false, 0);
	self->curOption = param1;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_toggleHideMiniMap(MainMenu *self)
{
	As3List *_loc2_ = NULL;
	SaveData *_loc1_ = NULL;
	As3List *_t1;
	int32_t _t2;
	int32_t _t3;
	const char *_t4;
	AS3_SELF(self);
	_loc2_ = NULL;
	PlayState_hideMiniMap = !PlayState_hideMiniMap;
	if (PlayState_miniMap != NULL) {
		MiniMap_setMapLittle((MiniMap *)PlayState_miniMap);
	}
	_loc1_ = SaveData_new();
	SaveData_loadAll((SaveData *)_loc1_);
	if (SaveData_isVarSet((SaveData *)_loc1_, "hideMiniMap")) {
		_loc2_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx13, &MainMenu_class, any_obj(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars")), "child", 1, (Any[]){any_str("hideMiniMap")})));
		if (_loc2_ != NULL) {
			_t1 = Xml_child(Xml_parent(Xml_first(_loc2_)), "*"), _t2 = Xml_childIndex(Xml_first(_loc2_)), dyn_delete(any_obj(_t1), any_num(_t2));
		}
	}
	Xml_appendChild(Xml_childAt(AS3_NN(SaveData *, _loc1_)->xml, "vars", 0), any_obj(Xml_parseStrict(AS3_CAT("<hideMiniMap>", Xml_value(any_bool(PlayState_hideMiniMap), false), "</hideMiniMap>"))));
	SaveData_saveAll((SaveData *)_loc1_);
	_t3 = self->curOption, _t4 = AS3_CAT(NativeText_lang("MainMenu.toggleHideMiniMap#3", "HIDE MINIMAP: "), ((PlayState_hideMiniMap ? NativeText_lang("MainMenu.toggleHideMiniMap#4", "HIDE") : NativeText_lang("MainMenu.toggleHideMiniMap#5", "SHOW")))), MainMenu_changeOption((MainMenu *)self, _t3, _t4, any_fn(self, (void *)MainMenu_toggleHideMiniMap), 0);
}

void MainMenu_toggleHideTab(MainMenu *self)
{
	As3List *_loc2_ = NULL;
	SaveData *_loc1_ = NULL;
	As3List *_t1;
	int32_t _t2;
	int32_t _t3;
	const char *_t4;
	AS3_SELF(self);
	_loc2_ = NULL;
	PlayState_hideTab = !PlayState_hideTab;
	if ((PlayState_miniMap != NULL) && (AS3_NN(MiniMap *, PlayState_miniMap)->subscreen != NULL)) {
		Subscreen_hide((Subscreen *)(AS3_NN(MiniMap *, PlayState_miniMap)->subscreen));
	}
	_loc1_ = SaveData_new();
	SaveData_loadAll((SaveData *)_loc1_);
	if (SaveData_isVarSet((SaveData *)_loc1_, "hideTab")) {
		_loc2_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx14, &MainMenu_class, any_obj(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars")), "child", 1, (Any[]){any_str("hideTab")})));
		if (_loc2_ != NULL) {
			_t1 = Xml_child(Xml_parent(Xml_first(_loc2_)), "*"), _t2 = Xml_childIndex(Xml_first(_loc2_)), dyn_delete(any_obj(_t1), any_num(_t2));
		}
	}
	Xml_appendChild(Xml_childAt(AS3_NN(SaveData *, _loc1_)->xml, "vars", 0), any_obj(Xml_parseStrict(AS3_CAT("<hideTab>", Xml_value(any_bool(PlayState_hideTab), false), "</hideTab>"))));
	SaveData_saveAll((SaveData *)_loc1_);
	_t3 = self->curOption, _t4 = AS3_CAT(NativeText_lang("MainMenu.toggleHideTab#3", "HIDE BOTTOM KEYS: "), ((PlayState_hideTab ? NativeText_lang("MainMenu.toggleHideTab#4", "HIDE") : NativeText_lang("MainMenu.toggleHideTab#5", "SHOW")))), MainMenu_changeOption((MainMenu *)self, _t3, _t4, any_fn(self, (void *)MainMenu_toggleHideTab), 0);
}

void MainMenu_displayOptionsMenu(MainMenu *self, int32_t param1, bool param2)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToOptions = true;
	if (!param2) {
		self->oldOptionsMenuOption = self->curOption;
	}
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = AS3_CAT(NativeText_lang("MainMenu.displayOptionsMenu#1", "HIDE MINIMAP: "), ((PlayState_hideMiniMap ? NativeText_lang("MainMenu.displayOptionsMenu#2", "HIDE") : NativeText_lang("MainMenu.displayOptionsMenu#3", "SHOW")))), MainMenu_addOption((MainMenu *)self, _t1, any_fn(self, (void *)MainMenu_toggleHideMiniMap), false, 0);
	_t2 = AS3_CAT(NativeText_lang("MainMenu.displayOptionsMenu#4", "HIDE BOTTOM KEYS: "), ((PlayState_hideTab ? NativeText_lang("MainMenu.displayOptionsMenu#5", "HIDE") : NativeText_lang("MainMenu.displayOptionsMenu#6", "SHOW")))), MainMenu_addOption((MainMenu *)self, _t2, any_fn(self, (void *)MainMenu_toggleHideTab), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t3 = NativeText_lang("MainMenu.displayOptionsMenu#8", "BACK TO OPTIONS"), MainMenu_addOption((MainMenu *)self, _t3, any_fn(self, (void *)MainMenu_makeOptionsMenu), false, 0);
	self->curOption = param1;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_makeOptionsMenuPreserveOption(MainMenu *self)
{
	AS3_SELF(self);
	self->oldMenuOption = self->curOption;
	MainMenu_makeOptionsMenu((MainMenu *)self);
}

void MainMenu_showCredits(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	self->oldMenuOption = self->curOption;
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = NativeText_lang("MainMenu.showCredits#1", "SNAILIAD - A SNAILY GAME"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	_t2 = NativeText_lang("MainMenu.showCredits#2", "BY CRYSTAL JACOBS (AURIPLANE)"), MainMenu_addOption((MainMenu *)self, _t2, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t3 = NativeText_lang("MainMenu.showCredits#4", "SPONSORED BY NEWGROUNDS"), MainMenu_addOption((MainMenu *)self, _t3, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t4 = NativeText_lang("MainMenu.showCredits#7", "NEXT PAGE"), MainMenu_addOption((MainMenu *)self, _t4, any_fn(self, (void *)MainMenu_showCreditsPageTwo), false, 0);
	self->curOption = 6;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_showCreditsPageTwo(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = NativeText_lang("MainMenu.showCreditsPageTwo#1", "SPECIAL THANKS TO"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "ADAMATOMIC (FLIXEL)", any_obj(NULL), false, 0);
	_t2 = NativeText_lang("MainMenu.showCreditsPageTwo#4", "NEWSTARSHIPSMELL (TESTING)"), MainMenu_addOption((MainMenu *)self, _t2, any_obj(NULL), false, 0);
	_t3 = NativeText_lang("MainMenu.showCreditsPageTwo#5", "XDANOND (ADDITIONAL ART)"), MainMenu_addOption((MainMenu *)self, _t3, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t4 = NativeText_lang("MainMenu.showCreditsPageTwo#7", "BACK TO MAIN MENU"), MainMenu_addOption((MainMenu *)self, _t4, any_fn(self, (void *)MainMenu_makeMainOptions), false, 0);
	self->curOption = 6;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_showHighScores(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	self->oldMenuOption = self->curOption;
	SponsorMoreGames_show((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = NativeText_lang("MainMenu.showHighScores#1", "YOUR BEST CLEAR TIMES"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	if (self->bestNormalTime > 0) {
		_t2 = AS3_CAT(NativeText_lang("MainMenu.showHighScores#3", "NORMAL MODE   "), ((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(self->bestNormalTime))), MainMenu_addOption((MainMenu *)self, _t2, any_obj(NULL), false, 0);
	}
	if (self->bestInsaneTime > 0) {
		_t3 = AS3_CAT(NativeText_lang("MainMenu.showHighScores#4", "100% CLEAR    "), ((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(self->bestInsaneTime))), MainMenu_addOption((MainMenu *)self, _t3, any_obj(NULL), false, 0);
	}
	if (self->bestHardTime > 0) {
		_t4 = AS3_CAT(NativeText_lang("MainMenu.showHighScores#5", "SLUG MODE     "), ((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(self->bestHardTime))), MainMenu_addOption((MainMenu *)self, _t4, any_obj(NULL), false, 0);
	}
	if (self->bestBossRushTime > 0) {
		_t5 = AS3_CAT(NativeText_lang("MainMenu.showHighScores#6", "BOSS RUSH     "), ((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(self->bestBossRushTime))), MainMenu_addOption((MainMenu *)self, _t5, any_obj(NULL), false, 0);
	}
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t6 = NativeText_lang("MainMenu.showHighScores#8", "BACK TO MAIN MENU"), MainMenu_addOption((MainMenu *)self, _t6, any_fn(self, (void *)MainMenu_makeMainOptions), false, 0);
	self->curOption = (int32_t)(uint32_t)(((int64_t)self->optionNum - 1));
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_showEnding(MainMenu *self, int32_t param1)
{
	MainMenu *_t1;
	AS3_SELF(self);
	FlxMouse_hide((FlxMouse *)FlxG_mouse);
	self->endingOption = self->curOption;
	MainMenu_clearMenu((MainMenu *)self);
	self->endingShow = true;
	MainMenu_addOption((MainMenu *)self, "", any_fn(self, (void *)MainMenu_showEndingsMenu), false, 0);
	_t1 = self, AS3_STORE_FIELD(EndingGroup *, AS3_NN(MainMenu *, _t1), AS3_NN(MainMenu *, _t1)->endingGroup, EndingGroup_new(param1));
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->endingGroup, false);
	MainMenu_miniGame_destroyBall((MainMenu *)self);
	self->miniGame = false;
	self->curOption = 0;
}

void MainMenu_showEnding1(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_showEnding((MainMenu *)self, 1);
}

void MainMenu_showEnding2(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_showEnding((MainMenu *)self, 2);
}

void MainMenu_showEnding3(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_showEnding((MainMenu *)self, 3);
}

void MainMenu_showEnding4(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_showEnding((MainMenu *)self, 4);
}

void MainMenu_showEnding5(MainMenu *self)
{
	AS3_SELF(self);
	MainMenu_showEnding((MainMenu *)self, 5);
}

void MainMenu_showEndingsMenu(MainMenu *self)
{
	As3List *_loc1_ = NULL;
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	const char *_t5;
	AS3_SELF(self);
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	FlxMouse_show((FlxMouse *)FlxG_mouse, NULL, 0, 0);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	if (!(self->endingGroup != NULL) && !self->endingShow) {
		self->oldMenuOption = self->curOption;
	}
	if (self->endingShow) {
		self->endingShow = false;
	}
	if (self->endingGroup != NULL) {
		FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->endingGroup, false);
		V_FlxObject_destroy(self->endingGroup);
		AS3_STORE_FIELD(EndingGroup *, self, self->endingGroup, NULL);
	}
	_loc1_ = (_t1 = any_str(NativeText_lang("MainMenu.showEndingsMenu#1", "REGULAR CLEAR")), _t2 = any_str(NativeText_lang("MainMenu.showEndingsMenu#2", "BOSS RUSH CLEAR")), _t3 = any_str(NativeText_lang("MainMenu.showEndingsMenu#3", "SLUG MODE CLEAR")), _t4 = any_str(NativeText_lang("MainMenu.showEndingsMenu#4", "CLEAR < 30 MIN")), LIST(_t1, _t2, _t3, _t4, any_str(NativeText_lang("MainMenu.showEndingsMenu#5", "100% CLEAR"))));
	if (any_to_bool(List_get(self->hasEnding, 0))) {
		MainMenu_addOption((MainMenu *)self, any_coerce_str(List_get(_loc1_, 0)), any_fn(self, (void *)MainMenu_showEnding1), false, 0);
	}
	if (any_to_bool(List_get(self->hasEnding, 1))) {
		MainMenu_addOption((MainMenu *)self, any_coerce_str(List_get(_loc1_, 1)), any_fn(self, (void *)MainMenu_showEnding2), false, 0);
	}
	if (any_to_bool(List_get(self->hasEnding, 4))) {
		MainMenu_addOption((MainMenu *)self, any_coerce_str(List_get(_loc1_, 4)), any_fn(self, (void *)MainMenu_showEnding3), false, 0);
	}
	if (any_to_bool(List_get(self->hasEnding, 3))) {
		MainMenu_addOption((MainMenu *)self, any_coerce_str(List_get(_loc1_, 3)), any_fn(self, (void *)MainMenu_showEnding4), false, 0);
	}
	if (any_to_bool(List_get(self->hasEnding, 2))) {
		MainMenu_addOption((MainMenu *)self, any_coerce_str(List_get(_loc1_, 2)), any_fn(self, (void *)MainMenu_showEnding5), false, 0);
	}
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t5 = NativeText_lang("MainMenu.showEndingsMenu#7", "BACK TO MAIN MENU"), MainMenu_addOption((MainMenu *)self, _t5, any_fn(self, (void *)MainMenu_makeMainOptions), false, 0);
	if (self->endingOption != (-1)) {
		self->curOption = self->endingOption;
	} else {
		self->curOption = (int32_t)(uint32_t)(((int64_t)self->optionNum - 1));
	}
	self->endingOption = (-1);
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_toggleShootingMode(MainMenu *self)
{
	As3List *_loc3_ = NULL;
	const char *_loc1_ = NULL;
	SaveData *_loc2_ = NULL;
	int32_t _t1;
	const char *_t2;
	As3List *_t3;
	int32_t _t4;
	AS3_SELF(self);
	_loc3_ = NULL;
	(*((Player_inited ? (void)0 : Player_static_init()), &Player_firingMode)) = ((*((Player_inited ? (void)0 : Player_static_init()), &Player_firingMode)) ^ 1);
	_t1 = self->curOption, _t2 = AS3_CAT(NativeText_lang("MainMenu.toggleShootingMode#1", "SHOOTING: "), ((((*((Player_inited ? (void)0 : Player_static_init()), &Player_firingMode)) == Player_FIRING_MODE_NORMAL) ? NativeText_lang("MainMenu.toggleShootingMode#2", "NORMAL") : NativeText_lang("MainMenu.toggleShootingMode#3", "TOGGLE")))), MainMenu_changeOption((MainMenu *)self, _t1, _t2, any_fn(self, (void *)MainMenu_toggleShootingMode), 0);
	_loc1_ = "toggleFire";
	_loc2_ = SaveData_new();
	SaveData_loadAll((SaveData *)_loc2_);
	if (SaveData_isVarSet((SaveData *)_loc2_, _loc1_)) {
		_loc3_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx15, &MainMenu_class, any_obj(Xml_child(AS3_NN(SaveData *, _loc2_)->xml, "vars")), "child", 1, (Any[]){any_str(_loc1_)})));
		if (_loc3_ != NULL) {
			_t3 = Xml_child(Xml_parent(Xml_first(_loc3_)), "*"), _t4 = Xml_childIndex(Xml_first(_loc3_)), dyn_delete(any_obj(_t3), any_num(_t4));
		}
	}
	if ((*((Player_inited ? (void)0 : Player_static_init()), &Player_firingMode)) == Player_FIRING_MODE_TOGGLE) {
		Xml_appendChild(Xml_childAt(AS3_NN(SaveData *, _loc2_)->xml, "vars", 0), any_obj(Xml_parseStrict(AS3_CAT("<", _loc1_, ">true</", _loc1_, ">"))));
	}
	SaveData_saveAll((SaveData *)_loc2_);
}

void MainMenu_makeOptionsMenu(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	self->musicVolOption = (-1);
	self->soundVolOption = (-1);
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = NativeText_lang("MainMenu.makeOptionsMenu#1", "SOUND OPTIONS"), MainMenu_addOption((MainMenu *)self, _t1, any_fn(self, (void *)MainMenu_soundOptionsMenu), false, 0);
	_t2 = NativeText_lang("MainMenu.makeOptionsMenu#2", "DISPLAY OPTIONS"), MainMenu_addOption((MainMenu *)self, _t2, any_fn(self, (void *)MainMenu_displayOptionsMenu), false, 0);
	_t3 = NativeText_lang("MainMenu.makeOptionsMenu#3", "SET CONTROLS"), MainMenu_addOption((MainMenu *)self, _t3, any_fn(self, (void *)MainMenu_controlMenu), false, 0);
	_t4 = AS3_CAT(NativeText_lang("MainMenu.makeOptionsMenu#4", "SHOOTING: "), ((((*((Player_inited ? (void)0 : Player_static_init()), &Player_firingMode)) == Player_FIRING_MODE_NORMAL) ? NativeText_lang("MainMenu.makeOptionsMenu#5", "NORMAL") : NativeText_lang("MainMenu.makeOptionsMenu#6", "TOGGLE")))), MainMenu_addOption((MainMenu *)self, _t4, any_fn(self, (void *)MainMenu_toggleShootingMode), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t5 = NativeText_lang("MainMenu.makeOptionsMenu#8", "ERASE SAVE DATA"), MainMenu_addOption((MainMenu *)self, _t5, any_fn(self, (void *)MainMenu_confirmEraseSave), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t6 = NativeText_lang("MainMenu.makeOptionsMenu#10", "BACK TO MAIN MENU"), MainMenu_addOption((MainMenu *)self, _t6, any_fn(self, (void *)MainMenu_makeMainOptions), false, 0);
	MainMenu_setOption((MainMenu *)self, self->oldOptionsMenuOption, true);
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_confirmLoadGame(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	AS3_SELF(self);
	MainMenu_clearMenu((MainMenu *)self);
	self->escToMain = true;
	self->oldMenuOption = self->curOption;
	SponsorMoreGames_hide((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_hide((JayIsGames *)self->jayIsGames);
	_t1 = NativeText_lang("MainMenu.confirmLoadGame#1", "OKAY, WHERE WOULD YOU"), MainMenu_addOption((MainMenu *)self, _t1, any_obj(NULL), false, 0);
	_t2 = NativeText_lang("MainMenu.confirmLoadGame#2", "LIKE TO START FROM?"), MainMenu_addOption((MainMenu *)self, _t2, any_obj(NULL), false, 0);
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t3 = NativeText_lang("MainMenu.confirmLoadGame#4", "START FROM SAVE POINT"), MainMenu_addOption((MainMenu *)self, _t3, any_fn(NULL, (void *)PlayState_loadGame), true, 0);
	_t4 = NativeText_lang("MainMenu.confirmLoadGame#5", "START FROM SNAIL TOWN"), MainMenu_addOption((MainMenu *)self, _t4, any_fn(NULL, (void *)PlayState_loadGameFromTown), true, 0);
	self->curOption = 3;
	MainMenu_centerMenu((MainMenu *)self);
}

void MainMenu_makeMainOptions(MainMenu *self)
{
	const char *_t1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	const char *_t10;
	const char *_t11;
	const char *_t12;
	const char *_t13;
	AS3_SELF(self);
	self->curOption = 0;
	SponsorMoreGames_show((SponsorMoreGames *)self->sponsorMoreGames);
	JayIsGames_show((JayIsGames *)self->jayIsGames);
	MainMenu_clearMenu((MainMenu *)self);
	self->isMenuMain = true;
	self->scrollingMenu = false;
	self->isWaitingForControls = false;
	if (PlayState_startedGame && !self->erasedSave) {
		if (PlayState_bossRush) {
			_t1 = NativeText_lang("MainMenu.makeMainOptions#1", "EXIT BOSS RUSH"), MainMenu_addOption((MainMenu *)self, _t1, any_fn(self, (void *)MainMenu_resetMenu), true, 0);
		}
		_t2 = NativeText_lang("MainMenu.makeMainOptions#2", "RETURN TO GAME"), MainMenu_addOption((MainMenu *)self, _t2, any_fn(NULL, (void *)PlayState_returnToGame), false, 0);
		if (!PlayState_bossRush) {
			_t3 = NativeText_lang("MainMenu.makeMainOptions#3", "NEW GAME"), MainMenu_addOption((MainMenu *)self, _t3, any_fn(self, (void *)MainMenu_confirmNewGame), false, 0);
		}
		if (self->hasSave) {
			_t4 = NativeText_lang("MainMenu.makeMainOptions#4", "LOAD GAME"), MainMenu_addOption((MainMenu *)self, _t4, any_fn(self, (void *)MainMenu_confirmLoadGame), false, 0);
		}
	} else if (self->hasSave) {
		if (!PlayState_bossRush) {
			_t5 = NativeText_lang("MainMenu.makeMainOptions#5", "NEW GAME"), MainMenu_addOption((MainMenu *)self, _t5, any_fn(self, (void *)MainMenu_confirmNewGame), false, 0);
		}
		_t6 = NativeText_lang("MainMenu.makeMainOptions#6", "LOAD GAME"), MainMenu_addOption((MainMenu *)self, _t6, any_fn(self, (void *)MainMenu_confirmLoadGame), false, 0);
	} else if (!PlayState_bossRush) {
		_t7 = NativeText_lang("MainMenu.makeMainOptions#7", "NEW GAME"), MainMenu_addOption((MainMenu *)self, _t7, any_fn(self, (void *)MainMenu_selectNewGameModeSetOldOption), false, 0);
	}
	if (MainMenu_TESTING_ALL_MODES_AVAILABLE || self->hasBossRush) {
		if (PlayState_bossRush) {
			_t8 = NativeText_lang("MainMenu.makeMainOptions#8", "RESTART BOSS RUSH"), MainMenu_addOption((MainMenu *)self, _t8, any_fn(NULL, (void *)PlayState_startBossRush), true, 0);
		} else {
			_t9 = NativeText_lang("MainMenu.makeMainOptions#9", "BOSS RUSH"), MainMenu_addOption((MainMenu *)self, _t9, any_fn(self, (void *)MainMenu_confirmBossRush), false, 0);
		}
	}
	MainMenu_addOption((MainMenu *)self, "", any_obj(NULL), false, 0);
	_t10 = NativeText_lang("MainMenu.makeMainOptions#11", "OPTIONS"), MainMenu_addOption((MainMenu *)self, _t10, any_fn(self, (void *)MainMenu_makeOptionsMenuPreserveOption), false, 0);
	_t11 = NativeText_lang("MainMenu.makeMainOptions#12", "CREDITS"), MainMenu_addOption((MainMenu *)self, _t11, any_fn(self, (void *)MainMenu_showCredits), false, 0);
	if (self->hasScores && !self->erasedSave) {
		_t12 = NativeText_lang("MainMenu.makeMainOptions#13", "RECORDS"), MainMenu_addOption((MainMenu *)self, _t12, any_fn(self, (void *)MainMenu_showHighScores), false, 0);
	}
	if ((((((any_to_bool(List_get(self->hasEnding, 0)) || any_to_bool(List_get(self->hasEnding, 1))) || any_to_bool(List_get(self->hasEnding, 2))) || any_to_bool(List_get(self->hasEnding, 3))) || any_to_bool(List_get(self->hasEnding, 4)))) && !self->erasedSave) {
		_t13 = NativeText_lang("MainMenu.makeMainOptions#14", "GALLERY"), MainMenu_addOption((MainMenu *)self, _t13, any_fn(self, (void *)MainMenu_showEndingsMenu), false, 0);
	}
	self->curOption = self->oldMenuOption;
	MainMenu_centerMenu((MainMenu *)self);
	self->musicVolOption = (-1);
	self->soundVolOption = (-1);
}

void MainMenu_toggleMusicVol(MainMenu *self)
{
	AS3_SELF(self);
	if (FlxG_get_musicVolume() == 0) {
		FlxG_set_musicVolume(1);
	} else {
		FlxG_set_musicVolume(0);
	}
	MainMenu_soundOptionsMenu((MainMenu *)self, self->curOption, true);
}

void MainMenu_setVol(MainMenu *self, Number param1)
{
	AS3_SELF(self);
	FlxG_set_volume((FlxG_get_volume() + (param1 * 0.1)));
	MainMenu_soundOptionsMenu((MainMenu *)self, self->curOption, true);
}

void MainMenu_miniGame_pickRandomTarget(MainMenu *self)
{
	int32_t _loc1_ = 0;
	MainMenu *_t1;
	AS3_SELF(self);
	_loc1_ = 30;
	do {
		_t1 = self, AS3_NN(MainMenu *, _t1)->miniGame_targetNum = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * self->optionNum));
		if (--_loc1_ < 0) {
			self->miniGame_targetNum = self->curOption;
			break;
		}
	} while (any_is_null(List_get(self->actions, self->miniGame_targetNum)) || (self->miniGame_targetNum == self->curOption));
	if (self->miniGame_right) {
		self->miniGame_targetX = AS3_INT(((((Number)FlxG_width / 2) + ((Number)(any_to_num(List_get(self->optionTextWidth, self->miniGame_targetNum))) / 2)) + AS3_NN(MainMenuCursor *, self->cursorR)->width));
	} else {
		self->miniGame_targetX = AS3_INT(((((Number)FlxG_width / 2) - ((Number)(any_to_num(List_get(self->optionTextWidth, self->miniGame_targetNum))) / 2)) - AS3_NN(MainMenuCursor *, self->cursorL)->width));
	}
	self->miniGame_targetY = AS3_INT((any_to_num(any_add(dyn_get_site(&_dx16, &MainMenu_class, List_get(self->optionText, self->miniGame_targetNum), "y"), any_num(((Number)(any_to_num(dyn_get_site(&_dx17, &MainMenu_class, List_get(self->optionText, self->miniGame_targetNum), "height"))) / 2)))) - 1));
}

void MainMenu_miniGame_destroyBall(MainMenu *self)
{
	AS3_SELF(self);
	if (self->miniGame_ball != NULL) {
		FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->miniGame_ball, false);
		V_FlxObject_destroy(self->miniGame_ball);
		AS3_STORE_FIELD(MenuBall *, self, self->miniGame_ball, NULL);
	}
}

void MainMenu_miniGame_makeNewBall(MainMenu *self)
{
	MainMenu *_t1;
	MenuBall *_t2;
	AS3_SELF(self);
	MainMenu_miniGame_destroyBall((MainMenu *)self);
	_t1 = self, AS3_STORE_FIELD(MenuBall *, AS3_NN(MainMenu *, _t1), AS3_NN(MainMenu *, _t1)->miniGame_ball, MenuBall_new());
	AS3_NN(MenuBall *, self->miniGame_ball)->x = (Number)((self->miniGame_right ? ((int64_t)FlxG_width - self->MINIGAME_BALL_START_DISTANCE) : ((int64_t)0 + self->MINIGAME_BALL_START_DISTANCE)));
	_t2 = self->miniGame_ball, AS3_NN(MenuBall *, _t2)->y = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_height));
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->miniGame_ball, false);
}

Number MainMenu_miniGame_getBallSpeed(MainMenu *self)
{
	AS3_SELF(self);
	return (Number)(((int64_t)100 + self->miniGame_skill));
	return NAN;
}

int32_t MainMenu_miniGame_getBallBounces(MainMenu *self)
{
	Number _loc1_ = NAN;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = (2.2 + (0.01 * self->miniGame_skill));
	_loc2_ = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * _loc1_));
	if (_loc2_ > 2) {
		_loc2_ = 2;
	}
	if (_loc2_ < 0) {
		_loc2_ = 0;
	}
	return _loc2_;
	return 0;
}

void MainMenu_miniGame_aimBall(MainMenu *self)
{
	bool _loc2_ = false;
	bool _loc1_ = false;
	Number _loc3_ = NAN;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	Number _loc7_ = NAN;
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	_loc2_ = false;
	_loc1_ = true;
	if ((AS3_NN(FlxPoint *, AS3_NN(MenuBall *, self->miniGame_ball)->velocity)->y == 0) || _loc1_) {
		_loc2_ = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) > 0.5);
	} else {
		_loc2_ = (AS3_NN(FlxPoint *, AS3_NN(MenuBall *, self->miniGame_ball)->velocity)->y < 0);
	}
	_loc3_ = MainMenu_miniGame_getBallSpeed((MainMenu *)self);
	_loc4_ = MainMenu_miniGame_getBallBounces((MainMenu *)self);
	_loc5_ = (self->miniGame_right ? AS3_INT((((Number)FlxG_width * 2) - self->miniGame_targetX)) : (int32_t)(uint32_t)(((int64_t)0 - self->miniGame_targetX)));
	_loc6_ = ((as3_mod(_loc4_, 2) == 1) ? (int32_t)(uint32_t)(((int64_t)FlxG_height - self->miniGame_targetY)) : (int32_t)(uint32_t)(((int64_t)0 + self->miniGame_targetY)));
	if (_loc2_) {
		_loc6_ = AS3_INT((_loc6_ - ((Number)FlxG_height * _loc4_)));
	} else {
		_loc6_ = AS3_INT((_loc6_ + ((Number)FlxG_height * _loc4_)));
	}
	_loc7_ = Math_atan2((_loc6_ - AS3_NN(MenuBall *, self->miniGame_ball)->y), (_loc5_ - AS3_NN(MenuBall *, self->miniGame_ball)->x));
	_t1 = AS3_NN(MenuBall *, self->miniGame_ball)->velocity, AS3_NN(FlxPoint *, _t1)->x = (cos(_loc7_) * _loc3_);
	_t2 = AS3_NN(MenuBall *, self->miniGame_ball)->velocity, AS3_NN(FlxPoint *, _t2)->y = (sin(_loc7_) * _loc3_);
}

void MainMenu_miniGame_start(MainMenu *self)
{
	MainMenu *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_NN(MainMenu *, _t1)->miniGame_right = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) > 0.5);
	self->miniGame_missed = false;
	MainMenu_miniGame_makeNewBall((MainMenu *)self);
	MainMenu_miniGame_startRound((MainMenu *)self);
}

void MainMenu_miniGame_paddleBounce(MainMenu *self)
{
	AS3_SELF(self);
	MenuBall_bounceX((MenuBall *)self->miniGame_ball, MenuBall_BOUNCE_PADDLE);
	MainMenu_miniGame_pickRandomTarget((MainMenu *)self);
	MainMenu_miniGame_aimBall((MainMenu *)self);
	self->miniGame_skill += 10;
	if (self->miniGame_skill > 400) {
		self->miniGame_skill = 400;
	}
}

void MainMenu_miniGame_miss(MainMenu *self)
{
	AS3_SELF(self);
	self->miniGame_missed = true;
	self->miniGame_skill = 0;
}

void MainMenu_miniGame_startRound(MainMenu *self)
{
	AS3_SELF(self);
	self->miniGame_missed = false;
	MainMenu_miniGame_pickRandomTarget((MainMenu *)self);
	MainMenu_miniGame_aimBall((MainMenu *)self);
}

bool MainMenu_miniGame_isBallInPaddle(MainMenu *self)
{
	AS3_SELF(self);
	return (((((AS3_NN(MenuBall *, self->miniGame_ball)->x > AS3_NN(MainMenuCursor *, self->cursorL)->x) && (AS3_NN(MenuBall *, self->miniGame_ball)->x < (AS3_NN(MainMenuCursor *, self->cursorL)->x + AS3_NN(MainMenuCursor *, self->cursorR)->width))) && (AS3_NN(MenuBall *, self->miniGame_ball)->y > (AS3_NN(MainMenuCursor *, self->cursorL)->y - 1))) && (AS3_NN(MenuBall *, self->miniGame_ball)->y < ((AS3_NN(MainMenuCursor *, self->cursorL)->y + AS3_NN(MainMenuCursor *, self->cursorR)->height) + 1))) || ((((AS3_NN(MenuBall *, self->miniGame_ball)->x > AS3_NN(MainMenuCursor *, self->cursorR)->x) && (AS3_NN(MenuBall *, self->miniGame_ball)->x < (AS3_NN(MainMenuCursor *, self->cursorR)->x + AS3_NN(MainMenuCursor *, self->cursorR)->width))) && (AS3_NN(MenuBall *, self->miniGame_ball)->y > (AS3_NN(MainMenuCursor *, self->cursorR)->y - 1))) && (AS3_NN(MenuBall *, self->miniGame_ball)->y < ((AS3_NN(MainMenuCursor *, self->cursorR)->y + AS3_NN(MainMenuCursor *, self->cursorR)->height) + 1))));
	return false;
}

void MainMenu_miniGame_updateRight(MainMenu *self)
{
	AS3_SELF(self);
	if ((AS3_NN(FlxPoint *, AS3_NN(MenuBall *, self->miniGame_ball)->velocity)->x < 0) && !self->miniGame_missed) {
		if (MainMenu_miniGame_isBallInPaddle((MainMenu *)self)) {
			MainMenu_miniGame_paddleBounce((MainMenu *)self);
		} else if (AS3_NN(MenuBall *, self->miniGame_ball)->x < ((Number)FlxG_width / 2)) {
			MainMenu_miniGame_miss((MainMenu *)self);
		}
	} else if (self->miniGame_missed && (AS3_NN(MenuBall *, self->miniGame_ball)->x < self->MINIGAME_BALL_START_DISTANCE)) {
		self->miniGame_right = false;
		MainMenu_miniGame_startRound((MainMenu *)self);
	}
}

void MainMenu_miniGame_updateLeft(MainMenu *self)
{
	AS3_SELF(self);
	if ((AS3_NN(FlxPoint *, AS3_NN(MenuBall *, self->miniGame_ball)->velocity)->x > 0) && !self->miniGame_missed) {
		if (MainMenu_miniGame_isBallInPaddle((MainMenu *)self)) {
			MainMenu_miniGame_paddleBounce((MainMenu *)self);
		} else if (AS3_NN(MenuBall *, self->miniGame_ball)->x > ((Number)FlxG_width / 2)) {
			MainMenu_miniGame_miss((MainMenu *)self);
		}
	} else if (self->miniGame_missed && (AS3_NN(MenuBall *, self->miniGame_ball)->x > ((int64_t)FlxG_width - self->MINIGAME_BALL_START_DISTANCE))) {
		self->miniGame_right = true;
		MainMenu_miniGame_startRound((MainMenu *)self);
	}
}

void MainMenu_miniGame_update(MainMenu *self)
{
	AS3_SELF(self);
	if (self->miniGame_right) {
		MainMenu_miniGame_updateRight((MainMenu *)self);
	} else {
		MainMenu_miniGame_updateLeft((MainMenu *)self);
	}
}

void MainMenu_miniGame_checkStartStop(MainMenu *self)
{
	bool _loc1_ = false;
	AS3_SELF(self);
	_loc1_ = true;
	if (self->isMenuMain || _loc1_) {
		self->timeSinceLastMove += FlxG_elapsed;
		if ((self->timeSinceLastMove > MainMenu_MINIGAME_IDLE_TRIGGER_SECONDS) && !self->miniGame) {
			self->miniGame = true;
			MainMenu_miniGame_start((MainMenu *)self);
		}
	} else if (self->miniGame) {
		MainMenu_miniGame_destroyBall((MainMenu *)self);
		self->miniGame = false;
	}
}

void MainMenu_updateJustinSnaily(MainMenu *self)
{
	int32_t _loc2_ = 0;
	As3List *_loc1_ = NULL;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	self->justinSnailyElapsed += FlxG_elapsed;
	_loc1_ = LIST(any_num(0), any_num(2.0022), any_num(2.26774), any_num(2.44484), any_num(2.60571), any_num(2.71435), any_num(2.85117), any_num(3.65991), any_num(3.80471), any_num(4.02601), any_num(4.15476), any_num(4.36403), any_num(4.55724), any_num(5.6));
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, _loc1_)))) {
		if (self->justinSnailyElapsed > any_to_num(List_get(_loc1_, _loc3_))) {
			_loc2_ = _loc3_;
		}
		_loc3_++;
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE")) {
		_loc2_ = 13;
	}
	if (_loc2_ > self->justinSnailyLetters) {
		self->justinSnailyLetters = _loc2_;
		switch (_loc2_) {
		case 1:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "J-----", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "------", any_obj(NULL), 0);
			break;
		case 2:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JU----", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "------", any_obj(NULL), 0);
			break;
		case 3:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUS---", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "------", any_obj(NULL), 0);
			break;
		case 4:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUST--", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "------", any_obj(NULL), 0);
			break;
		case 5:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUSTI-", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "------", any_obj(NULL), 0);
			break;
		case 6:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUSTIN", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "------", any_obj(NULL), 0);
			break;
		case 7:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUSTIN", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "S-----", any_obj(NULL), 0);
			break;
		case 8:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUSTIN", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "SN----", any_obj(NULL), 0);
			break;
		case 9:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUSTIN", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "SNA---", any_obj(NULL), 0);
			break;
		case 10:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUSTIN", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "SNAI--", any_obj(NULL), 0);
			break;
		case 11:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUSTIN", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "SNAIL-", any_obj(NULL), 0);
			break;
		case 12:
			Sfx_playMenuBeep1();
			MainMenu_changeOption((MainMenu *)self, 2, "JUSTIN", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "SNAILY", any_obj(NULL), 0);
			break;
		case 13:
			Sfx_playMenuBeep2();
			MainMenu_changeOption((MainMenu *)self, 2, "JUSTIN", any_obj(NULL), 0);
			MainMenu_changeOption((MainMenu *)self, 3, "SNAILY", any_obj(NULL), 0);
			(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_startHardNewGame();
			;
		}
	}
}

void MainMenu_update(MainMenu *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	Any _t1;
	As3List *_t2;
	Number _t3;
	FlxSprite *_t4;
	Number _t5;
	int32_t _t6;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_MENU) {
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	self->colorNum += (FlxG_elapsed * self->colorFps);
	if (MainMenu_clickedToPlay) {
		_t1 = List_get(self->optionText, self->curOption), dyn_set_site(&_dx18, &MainMenu_class, _t1, "color", (_t2 = MainMenu_colors, _t3 = as3_mod(AS3_INT(self->colorNum), List_length(AS3_NN(As3List *, MainMenu_colors))), List_getN(_t2, _t3)));
	}
	if (self->justinSnaily) {
		MainMenu_updateJustinSnaily((MainMenu *)self);
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	if (self->bg != NULL) {
		self->elapsed += FlxG_elapsed;
		_t4 = self->bg, FlxSprite_set_alpha(_t4, (_t5 = Utility_integrate(FlxSprite_get_alpha(self->bg), self->targetAlpha, 1, self->elapsed, 0.1)));
	}
	if (self->fading) {
		return;
	}
	if (!MainMenu_clickedToPlay) {
		AS3_NN(MainMenuCursor *, self->cursorL)->visible = false;
		AS3_NN(MainMenuCursor *, self->cursorR)->visible = false;
		if (Utility_justPressedAnyKey() || FlxMouse_justPressed((FlxMouse *)FlxG_mouse)) {
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->clickToPlayText, false);
			MainMenu_makeMainOptions((MainMenu *)self);
			if (self->loadGameOption >= 0) {
				MainMenu_setOption((MainMenu *)self, self->loadGameOption, true);
			}
			if (self->returnToGameOption >= 0) {
				MainMenu_setOption((MainMenu *)self, self->returnToGameOption, true);
			}
			MainMenu_clickedToPlay = true;
			AS3_NN(MainMenuCursor *, self->cursorL)->visible = true;
			AS3_NN(MainMenuCursor *, self->cursorR)->visible = true;
			TitleText_setYOffset((TitleText *)self->titleText, 0, false);
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	if (self->endingShow) {
		if ((((((FlxInput_justPressed((FlxInput *)FlxG_keys, "Z") || FlxInput_justPressed((FlxInput *)FlxG_keys, "X")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "J")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "K")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SPACE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ENTER")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE")) {
			self->lastWasMouse = false;
			MainMenu_doOption((MainMenu *)self, self->curOption);
		} else if (FlxMouse_justPressed((FlxMouse *)FlxG_mouse)) {
			self->lastWasMouse = true;
			MainMenu_doOption((MainMenu *)self, self->curOption);
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	if (self->isWaitingForControls) {
		AS3_NN(EnterKeyLayer *, self->enterKeyLayer)->visible = true;
		if (FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE")) {
			self->isWaitingForControls = false;
		} else if (((((((((((((((((((((((((((((((((((((((((((((((((((((((FlxInput_justPressed((FlxInput *)FlxG_keys, "A") || FlxInput_justPressed((FlxInput *)FlxG_keys, "B")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "C")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "D")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "E")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "F")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "G")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "H")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "I")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "J")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "K")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "L")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "M")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "N")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "O")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "P")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "Q")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "R")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "S")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "T")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "U")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "V")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "W")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "X")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "Y")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "Z")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "QUOTE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ONE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "TWO")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "THREE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "FOUR")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "FIVE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SIX")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SEVEN")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "EIGHT")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "NINE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ZERO")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "MINUS")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "PLUS")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "TAB")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "LBRACKET")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "RBRACKET")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SEMICOLON")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "BACKSLASH")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SLASH")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "COMMA")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "PERIOD")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ALT")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "CONTROL")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SHIFT")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ENTER")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SPACE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "UP")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "LEFT")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "DOWN")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "RIGHT")) {
			_t6 = self->keyToSet, MainMenu_reallySetKey((MainMenu *)self, _t6, FlxInput_getLastKeys((FlxInput *)FlxG_keys, 1));
		}
		SUPER(FlxGroup_update((FlxGroup *)self));
		return;
	}
	AS3_NN(EnterKeyLayer *, self->enterKeyLayer)->visible = false;
	MainMenu_updateMenuScroll((MainMenu *)self);
	MainMenu_miniGame_checkStartStop((MainMenu *)self);
	if (self->miniGame) {
		MainMenu_miniGame_update((MainMenu *)self);
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, "LEFT") && (self->curOption == self->soundVolOption)) {
		self->lastWasMouse = false;
		MainMenu_setVol((MainMenu *)self, (-1));
		Sfx_playMenuBeep1();
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, "RIGHT") && (self->curOption == self->soundVolOption)) {
		self->lastWasMouse = false;
		MainMenu_setVol((MainMenu *)self, 1);
		Sfx_playMenuBeep1();
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, "UP")) {
		self->lastWasMouse = false;
		MainMenu_moveOption((MainMenu *)self, (-1));
		Sfx_playMenuBeep1();
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, "DOWN")) {
		self->lastWasMouse = false;
		MainMenu_moveOption((MainMenu *)self, 1);
		Sfx_playMenuBeep1();
	}
	if (AS3_NN(FlxMouse *, FlxG_mouse)->wheel > 0) {
		self->lastWasMouse = false;
		MainMenu_moveOption((MainMenu *)self, (-1));
		Sfx_playMenuBeep1();
	}
	if (AS3_NN(FlxMouse *, FlxG_mouse)->wheel < 0) {
		self->lastWasMouse = false;
		MainMenu_moveOption((MainMenu *)self, 1);
		Sfx_playMenuBeep1();
	}
	if (((FlxInput_justPressed((FlxInput *)FlxG_keys, "P") || ((FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE") && !self->escToMain) && !self->escToOptions))) && PlayState_startedGame) {
		self->lastWasMouse = false;
		(*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) = PlayState_STATE_GAME;
		FlxFlash_start((FlxFlash *)FlxG_flash, 2130706432, 0.34, any_obj(NULL), false);
		return;
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE") && self->escToMain) {
		self->lastWasMouse = false;
		MainMenu_makeMainOptions((MainMenu *)self);
		Sfx_playMenuBeep2();
	} else if (FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE") && self->escToOptions) {
		self->lastWasMouse = false;
		MainMenu_makeOptionsMenu((MainMenu *)self);
		Sfx_playMenuBeep2();
	}
	if (FlxMouse_justPressed((FlxMouse *)FlxG_mouse)) {
		self->lastWasMouse = true;
		_loc1_ = 0;
		while (_loc1_ < self->optionNum) {
			if (!any_is_null(List_get(self->actions, _loc1_))) {
				_loc2_ = AS3_INT(any_to_num(any_add(any_num((((Number)FlxG_width / 2) - ((Number)(any_to_num(List_get(self->optionTextWidth, _loc1_))) / 2))), dyn_get_site(&_dx19, &MainMenu_class, List_get(self->optionText, _loc1_), "x"))));
				if ((((AS3_NN(FlxMouse *, FlxG_mouse)->screenX > _loc2_) && (AS3_NN(FlxMouse *, FlxG_mouse)->screenX < any_to_num(any_add(any_num(_loc2_), List_get(self->optionTextWidth, _loc1_))))) && (AS3_NN(FlxMouse *, FlxG_mouse)->screenY > any_to_num(dyn_get_site(&_dx20, &MainMenu_class, List_get(self->optionText, _loc1_), "y")))) && (AS3_NN(FlxMouse *, FlxG_mouse)->screenY < (any_to_num(any_add(dyn_get_site(&_dx21, &MainMenu_class, List_get(self->optionText, _loc1_), "y"), dyn_get_site(&_dx22, &MainMenu_class, List_get(self->optionText, _loc1_), "height"))) - 2))) {
					MainMenu_doOption((MainMenu *)self, _loc1_);
					break;
				}
			}
			_loc1_++;
		}
	} else if (FlxMouse_get_justMoved(FlxG_mouse) || (self->lastWasMouse && self->justScrolled)) {
		self->lastWasMouse = true;
		_loc1_ = 0;
		while (_loc1_ < self->optionNum) {
			if (!any_is_null(List_get(self->actions, _loc1_))) {
				if (_loc1_ != self->curOption) {
					_loc2_ = AS3_INT(any_to_num(any_add(any_num((((Number)FlxG_width / 2) - ((Number)(any_to_num(List_get(self->optionTextWidth, _loc1_))) / 2))), dyn_get_site(&_dx23, &MainMenu_class, List_get(self->optionText, _loc1_), "x"))));
					if ((((AS3_NN(FlxMouse *, FlxG_mouse)->screenX > _loc2_) && (AS3_NN(FlxMouse *, FlxG_mouse)->screenX < any_to_num(any_add(any_num(_loc2_), List_get(self->optionTextWidth, _loc1_))))) && (AS3_NN(FlxMouse *, FlxG_mouse)->screenY > any_to_num(dyn_get_site(&_dx24, &MainMenu_class, List_get(self->optionText, _loc1_), "y")))) && (AS3_NN(FlxMouse *, FlxG_mouse)->screenY < (any_to_num(any_add(dyn_get_site(&_dx25, &MainMenu_class, List_get(self->optionText, _loc1_), "y"), dyn_get_site(&_dx26, &MainMenu_class, List_get(self->optionText, _loc1_), "height"))) - 2))) {
						MainMenu_setOption((MainMenu *)self, _loc1_, false);
						Sfx_playMenuBeep1();
						break;
					}
				}
			}
			_loc1_++;
		}
	}
	if ((((((FlxInput_justPressed((FlxInput *)FlxG_keys, "Z") || FlxInput_justPressed((FlxInput *)FlxG_keys, "X")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "J")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "K")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SPACE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ENTER")) || ((self->curOption == self->musicVolOption) && ((FlxInput_justPressed((FlxInput *)FlxG_keys, "LEFT") || FlxInput_justPressed((FlxInput *)FlxG_keys, "RIGHT"))))) {
		MainMenu_doOption((MainMenu *)self, self->curOption);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void MainMenu_doOption(MainMenu *self, int32_t param1)
{
	AS3_SELF(self);
	if (any_to_bool(List_get(self->doFade, param1))) {
		Sfx_playMenuBeep2();
		self->fading = true;
		FlxFade_start((FlxFade *)FlxG_fade, 4278206591u, 0.34, any_fn(self, (void *)MainMenu_onFade), false);
	} else {
		Sfx_playMenuBeep2();
		any_callv(List_get(self->actions, param1), 0, NULL);
	}
}

void MainMenu_onFade(MainMenu *self)
{
	AS3_SELF(self);
	FlxFade_stop((FlxFade *)FlxG_fade);
	any_callv(List_get(self->actions, self->curOption), 0, NULL);
	self->fading = false;
	FlxFlash_start((FlxFlash *)FlxG_flash, 2130706432, 0.34, any_obj(NULL), false);
}

bool MainMenu_inited;
void MainMenu_static_init(void)
{
	if (MainMenu_inited)
		return;
	MainMenu_inited = true;
	FlxGroup_static_init();
	MainMenu_FAST_ENDING_CUTOFF = AS3_INT(((Number)60 * 30));
	MainMenu_colors = LIST(any_num(16777215));
}
