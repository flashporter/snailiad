/* PlayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number PlayState__DisplayObject_get_x(void *self);
static Number PlayState__DisplayObject_get_y(void *self);
static Number PlayState__DisplayObject_get_z(void *self);
static Number PlayState__DisplayObject_get_rotationX(void *self);
static Number PlayState__DisplayObject_get_rotationY(void *self);
static Number PlayState__DisplayObject_get_rotationZ(void *self);
static Number PlayState__DisplayObject_get_scaleX(void *self);
static Number PlayState__DisplayObject_get_scaleY(void *self);
static Number PlayState__DisplayObject_get_scaleZ(void *self);
static bool PlayState__DisplayObject_get_visible(void *self);
static const char *PlayState__DisplayObject_get_blendMode(void *self);
static bool PlayState__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *PlayState__DisplayObject_get_scrollRect(void *self);

AiTriggerPool *PlayState_aiTriggerPool;
Boss4BulletGroups *PlayState_boss4BulletGroups;
Boss4SecondFormBulletGroups *PlayState_boss4SecondFormBulletGroups;
BossRushTimer *PlayState_bossRushTimer;
As3List *PlayState_bossesKilled;
Configurable *PlayState_config;
ControlHelp *PlayState_controlHelp;
DamageNumberPool *PlayState_damageNumberPool;
FlxGroup *PlayState_bossBgLayer;
Dialogue *PlayState_dialogue;
As3List *PlayState_doors;
FlxGroup *PlayState_emitters;
Ending *PlayState_ending;
Intro *PlayState_intro;
FlxGroup *PlayState_enemies;
FlxGroup *PlayState_enemiesNoCollide;
FlxGroup *PlayState_bubbles;
EnemyBulletPool *PlayState_enemyBulletPool;
ExplosionPool *PlayState_explosionPool;
FixBlocks *PlayState_fixBlocks;
GameTimeDisplay *PlayState_gameTimeDisplay;
Hud *PlayState_hud;
ItemRateHud *PlayState_itemRateHud;
FlxGroup *PlayState_items;
MainMenu *PlayState_mainMenu;
SplashLayer *PlayState_splashLayer;
MiniMap *PlayState_miniMap;
FlxGroup *PlayState_npcs;
Player *PlayState_player;
PlayerBulletGroups *PlayState_playerBulletGroups;
SaveData *PlayState_saveData;
SavingText *PlayState_savingText;
FlxGroup *PlayState_solidItems;
FlxGroup *PlayState_sprites;
SnowLayer *PlayState_snowLayer;
StarLayer *PlayState_starLayer;
UniqueBlocks *PlayState_uniqueBlocks;
WorldMap *PlayState_worldMap;
Zzz *PlayState_zzz;
FlxGroup *PlayState_menuHideable;
Boss *PlayState_boss2;
Boss *PlayState_boss2rush;
PlayState *PlayState_This;
int32_t PlayState_STATE_MENU = 1;
int32_t PlayState_STATE_GAME = 2;
int32_t PlayState_STATE_ENDING = 3;
int32_t PlayState_STATE_SUBSCREEN = 4;
int32_t PlayState_STATE_INTRO = 5;
int32_t PlayState_STATE_SPLASH = 6;
int32_t PlayState_realState;
bool PlayState_startedGame = false;
bool PlayState_endingFromMenu = false;
int32_t PlayState_endingNum = 0;
bool PlayState_startFromTown = false;
bool PlayState_hasGoodEnding = false;
bool PlayState_introSlugMode = false;
bool PlayState_hideMiniMap = false;
bool PlayState_hideTab = false;
bool PlayState_hideableHidden = false;
int32_t PlayState_area = (-1);
bool PlayState_hasJumped = false;
bool PlayState_bossRush = false;
bool PlayState_isBossRushComplete = false;
bool PlayState_bossRushFade = false;
Number PlayState_bossRushCompleteTimeout = 0;
Number PlayState_BOSS_RUSH_COMPLETE_TIMEOUT = 9;
bool PlayState_isGameComplete = false;
bool PlayState_gameFade = false;
Number PlayState_gameCompleteTimeout = 0;
Number PlayState_GAME_COMPLETE_TIMEOUT = 9;

static const GameVT PlayState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxState_create = (void *)PlayState_create,
	.FlxState_update = (void *)PlayState_update,
	.FlxState_destroy = (void *)PlayState_destroy,
	.DisplayObject_get_alpha = (void *)DisplayObject_get_alpha,
	.DisplayObject_set_alpha = (void *)DisplayObject_set_alpha,
	.DisplayObject_set_cacheAsBitmap = (void *)DisplayObject_set_cacheAsBitmap,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.DisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.DisplayObject_get_filters = (void *)DisplayObject_get_filters,
	.DisplayObject_set_filters = (void *)DisplayObject_set_filters,
	.DisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.DisplayObjectContainer_get_numChildren = (void *)DisplayObjectContainer_get_numChildren,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.DisplayObjectContainer_getObjectsUnderPoint = (void *)DisplayObjectContainer_getObjectsUnderPoint,
	.DisplayObjectContainer_addChild = (void *)DisplayObjectContainer_addChild,
	.DisplayObjectContainer_addChildAt = (void *)DisplayObjectContainer_addChildAt,
	.DisplayObjectContainer_removeChild = (void *)DisplayObjectContainer_removeChild,
	.DisplayObjectContainer_removeChildAt = (void *)DisplayObjectContainer_removeChildAt,
	.DisplayObjectContainer_getChildAt = (void *)DisplayObjectContainer_getChildAt,
	.DisplayObjectContainer_getChildByName = (void *)DisplayObjectContainer_getChildByName,
	.DisplayObjectContainer_getChildIndex = (void *)DisplayObjectContainer_getChildIndex,
	.DisplayObjectContainer_setChildIndex = (void *)DisplayObjectContainer_setChildIndex,
	.DisplayObjectContainer_swapChildrenAt = (void *)DisplayObjectContainer_swapChildrenAt,
	.DisplayObjectContainer_swapChildren = (void *)DisplayObjectContainer_swapChildren,
	.DisplayObjectContainer_contains = (void *)DisplayObjectContainer_contains,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.Sprite_stopDrag = (void *)Sprite_stopDrag,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)PlayState__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)PlayState__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)PlayState__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)PlayState__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)PlayState__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)PlayState__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)PlayState__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)PlayState__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)PlayState__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)PlayState__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)PlayState__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)PlayState__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)PlayState__DisplayObject_get_scrollRect,
};
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, _listeners), 1},
	{(uint16_t)offsetof(PlayState, _dispatchTarget), 1},
	{(uint16_t)offsetof(PlayState, name), 0},
	{(uint16_t)offsetof(PlayState, _mask), 0},
	{(uint16_t)offsetof(PlayState, _maskOwner), 0},
	{(uint16_t)offsetof(PlayState, _parent), 0},
	{(uint16_t)offsetof(PlayState, loadedBy), 0},
	{(uint16_t)offsetof(PlayState, blendMode), 0},
	{(uint16_t)offsetof(PlayState, ownFilters), 0},
	{(uint16_t)offsetof(PlayState, scrollRect), 0},
	{(uint16_t)offsetof(PlayState, opaqueBackground), 1},
	{(uint16_t)offsetof(PlayState, accessibilityProperties), 1},
	{(uint16_t)offsetof(PlayState, scale9Grid), 0},
	{(uint16_t)offsetof(PlayState, _clipBd), 0},
	{(uint16_t)offsetof(PlayState, _filterBd), 0},
	{(uint16_t)offsetof(PlayState, _filterSrcBd), 0},
	{(uint16_t)offsetof(PlayState, _filterLocBd), 0},
	{(uint16_t)offsetof(PlayState, _cacheBd), 0},
	{(uint16_t)offsetof(PlayState, _ct), 0},
	{(uint16_t)offsetof(PlayState, _hitBox), 0},
	{(uint16_t)offsetof(PlayState, holder), 0},
	{(uint16_t)offsetof(PlayState, focusRect), 1},
	{(uint16_t)offsetof(PlayState, contextMenu), 1},
	{(uint16_t)offsetof(PlayState, accessibilityImplementation), 0},
	{(uint16_t)offsetof(PlayState, _children), 0},
	{(uint16_t)offsetof(PlayState, _outline), 0},
	{(uint16_t)offsetof(PlayState, _still), 0},
	{(uint16_t)offsetof(PlayState, hitArea), 0},
	{(uint16_t)offsetof(PlayState, _soundTransform), 0},
	{(uint16_t)offsetof(PlayState, _graphics), 0},
	{(uint16_t)offsetof(PlayState, _dropTarget), 0},
	{(uint16_t)offsetof(PlayState, defaultGroup), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 32,
};

PlayState *PlayState_new(void)
{
	if (!PlayState_inited)
		PlayState_static_init();
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	SUPER(FlxState_ctor((FlxState *)self));
}

void PlayState_loadGame(bool param1)
{
	FlxGroup *_t1;
	if (PlayState_player != NULL) {
		pkgfn_clearInterval_call(AS3_NN(Player *, PlayState_player)->deathFadeInterval);
		pkgfn_clearInterval_call(AS3_NN(Player *, PlayState_player)->reviveInterval);
		pkgfn_clearInterval_call(AS3_NN(Player *, PlayState_player)->teleportInterval);
		AS3_NN(Player *, PlayState_player)->_invincible = true;
		AS3_NN(Player *, PlayState_player)->dead = true;
	}
	V_FlxObject_kill(AS3_NN(PlayState *, PlayState_This)->defaultGroup);
	_t1 = AS3_NN(PlayState *, PlayState_This)->defaultGroup, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t1), AS3_NN(FlxGroup *, _t1)->members, List_new());
	PlayState_area = (-1);
	PlayState_hasJumped = false;
	PlayState_bossRush = false;
	PlayState_startedGame = true;
	PlayState_isBossRushComplete = false;
	PlayState_startFromTown = param1;
	PlayState_realState = PlayState_STATE_GAME;
	PlayState_setup();
	FlxFade_stop((FlxFade *)FlxG_fade);
}

void PlayState_loadGameFromTown(void)
{
	PlayState_loadGame(true);
}

void PlayState_startBossRush(void)
{
	FlxGroup *_t1;
	if (PlayState_player != NULL) {
		AS3_NN(Player *, PlayState_player)->dead = true;
	}
	V_FlxObject_kill(AS3_NN(PlayState *, PlayState_This)->defaultGroup);
	_t1 = AS3_NN(PlayState *, PlayState_This)->defaultGroup, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t1), AS3_NN(FlxGroup *, _t1)->members, List_new());
	PlayState_bossRush = true;
	PlayState_startedGame = true;
	PlayState_isBossRushComplete = false;
	PlayState_bossRushCompleteTimeout = PlayState_BOSS_RUSH_COMPLETE_TIMEOUT;
	PlayState_realState = PlayState_STATE_GAME;
	PlayState_setup();
}

void PlayState_startHardNewGame(void)
{
	PlayState_saveData = SaveData_new();
	SaveData_eraseMostHard((SaveData *)PlayState_saveData);
	PlayState_startIntro(true);
}

void PlayState_startInsaneNewGame(void)
{
	PlayState_saveData = SaveData_new();
	SaveData_eraseMostInsane((SaveData *)PlayState_saveData);
	PlayState_startIntro(false);
}

void PlayState_startEasyNewGame(void)
{
	PlayState_saveData = SaveData_new();
	SaveData_eraseMostEasy((SaveData *)PlayState_saveData);
	PlayState_startIntro(false);
}

void PlayState_startNewGame(void)
{
	PlayState_saveData = SaveData_new();
	SaveData_eraseMost((SaveData *)PlayState_saveData);
	PlayState_startIntro(false);
}

void PlayState_startIntro(bool param1)
{
	PlayState_introSlugMode = param1;
	PlayState_realState = PlayState_STATE_INTRO;
}

void PlayState_startEnding(int32_t param1)
{
	PlayState_endingFromMenu = (PlayState_realState == PlayState_STATE_MENU);
	PlayState_endingNum = param1;
	PlayState_isGameComplete = true;
	PlayState_gameCompleteTimeout = PlayState_GAME_COMPLETE_TIMEOUT;
}

void PlayState_endEnding(void)
{
	if (PlayState_endingFromMenu) {
		PlayState_realState = PlayState_STATE_MENU;
	} else {
		PlayState_realState = PlayState_STATE_GAME;
	}
	FlxFlash_start((FlxFlash *)FlxG_flash, 4278190080u, 0.34, any_obj(NULL), false);
}

void PlayState_goToMainMenu(void)
{
	PlayState_realState = PlayState_STATE_SPLASH;
	PlayState_startedGame = false;
}

void PlayState_returnToGame(void)
{
	FlxFlash_start((FlxFlash *)FlxG_flash, 2130706432, 0.34, any_obj(NULL), false);
	PlayState_realState = PlayState_STATE_GAME;
}

void PlayState_addTitleScreen(void)
{
}

void PlayState_setup(void)
{
	int32_t _loc1_ = 0;
	PlayState *_t1;
	PlayState_config = Configurable_new();
	if (!(PlayState_saveData != NULL)) {
		PlayState_saveData = SaveData_new();
	}
	PlayState_bossesKilled = List_new();
	_loc1_ = 0;
	while (_loc1_ < 5) {
		List_set(PlayState_bossesKilled, _loc1_, any_bool(false));
		_loc1_++;
	}
	_t1 = PlayState_This, AS3_STORE_FIELD(FlxGroup *, AS3_NN(PlayState *, _t1), AS3_NN(PlayState *, _t1)->defaultGroup, FlxGroup_new());
	SaveData_loadAll((SaveData *)PlayState_saveData);
	PlayState_worldMap = WorldMap_new();
	PlayState_dialogue = Dialogue_new();
	PlayState_hud = Hud_new();
	PlayState_items = FlxGroup_new();
	PlayState_solidItems = FlxGroup_new();
	PlayState_enemies = FlxGroup_new();
	PlayState_bubbles = FlxGroup_new();
	PlayState_enemiesNoCollide = FlxGroup_new();
	PlayState_npcs = FlxGroup_new();
	PlayState_sprites = FlxGroup_new();
	PlayState_starLayer = StarLayer_new();
	PlayState_snowLayer = SnowLayer_new();
	PlayState_emitters = FlxGroup_new();
	PlayState_damageNumberPool = DamageNumberPool_new();
	PlayState_playerBulletGroups = PlayerBulletGroups_new();
	PlayState_boss4BulletGroups = Boss4BulletGroups_new();
	PlayState_boss4SecondFormBulletGroups = Boss4SecondFormBulletGroups_new();
	PlayState_enemyBulletPool = EnemyBulletPool_new();
	PlayState_player = Player_new(PlayState_playerBulletGroups);
	PlayState_itemRateHud = ItemRateHud_new();
	PlayState_controlHelp = ControlHelp_new(false);
	PlayState_explosionPool = ExplosionPool_new();
	PlayState_miniMap = MiniMap_new();
	PlayState_fixBlocks = FixBlocks_new();
	PlayState_uniqueBlocks = UniqueBlocks_new();
	PlayState_aiTriggerPool = AiTriggerPool_new();
	PlayState_bossRushTimer = BossRushTimer_new();
	PlayState_savingText = SavingText_new();
	PlayState_gameTimeDisplay = GameTimeDisplay_new();
	PlayState_zzz = Zzz_new();
	PlayState_bossBgLayer = FlxGroup_new();
	PlayState_doors = List_new();
	PlayState_menuHideable = FlxGroup_new();
	UniqueBlocks_loadAll((UniqueBlocks *)PlayState_uniqueBlocks);
	MiniMap_loadAll((MiniMap *)PlayState_miniMap);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)AS3_NN(WorldMap *, PlayState_worldMap)->skymap);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_starLayer);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)AS3_NN(WorldMap *, PlayState_worldMap)->bgmap);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_bossBgLayer);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_player);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_sprites);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_npcs);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)AS3_NN(WorldMap *, PlayState_worldMap)->fgmap);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_zzz);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_items);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_solidItems);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_enemies);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_enemiesNoCollide);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_playerBulletGroups);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_boss4BulletGroups);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_boss4SecondFormBulletGroups);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_enemyBulletPool);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_explosionPool);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_emitters);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_aiTriggerPool);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_bubbles);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_snowLayer);
	FlxState_add((FlxState *)PlayState_This, (FlxObject *)PlayState_menuHideable);
	if (!PlayState_bossRush) {
		FlxGroup_add((FlxGroup *)PlayState_menuHideable, (FlxObject *)PlayState_miniMap, false);
	} else {
		FlxGroup_add((FlxGroup *)PlayState_menuHideable, (FlxObject *)PlayState_bossRushTimer, false);
	}
	FlxGroup_add((FlxGroup *)PlayState_menuHideable, (FlxObject *)PlayState_damageNumberPool, false);
	FlxGroup_add((FlxGroup *)PlayState_menuHideable, (FlxObject *)PlayState_hud, false);
	FlxGroup_add((FlxGroup *)PlayState_menuHideable, (FlxObject *)PlayState_gameTimeDisplay, false);
	FlxGroup_add((FlxGroup *)PlayState_menuHideable, (FlxObject *)PlayState_itemRateHud, false);
	FlxGroup_add((FlxGroup *)PlayState_menuHideable, (FlxObject *)PlayState_controlHelp, false);
	FlxGroup_add((FlxGroup *)PlayState_menuHideable, (FlxObject *)PlayState_dialogue, false);
	FlxGroup_add((FlxGroup *)PlayState_menuHideable, (FlxObject *)PlayState_savingText, false);
	if (!PlayState_bossRush) {
		if (!(AS3_NN(Player *, PlayState_player)->hasSeenHelp) && !(AS3_NN(Player *, PlayState_player)->_hardMode)) {
			ControlHelp_show((ControlHelp *)PlayState_controlHelp, false);
			AS3_NN(Player *, PlayState_player)->hasSeenHelp = true;
		}
	}
	if (PlayState_bossRush) {
		PlayState_setArea(7);
	}
	FlxG_follow((FlxObject *)PlayState_player, 5, true);
	FlxG_followAdjust(0.25, 0.05);
	WorldMap_checkRoomBounds((WorldMap *)PlayState_worldMap, PlayState_player);
	MiniMap_updateMiniMap((MiniMap *)PlayState_miniMap, true);
	FlxMouse_hide((FlxMouse *)FlxG_mouse);
	PlayState_hasJumped = false;
}

bool PlayState_isBossDead(int32_t param1)
{
	return any_to_bool(List_get(PlayState_bossesKilled, param1));
	return false;
}

void PlayState_setBossDead(int32_t param1)
{
	List_set(PlayState_bossesKilled, param1, any_bool(true));
}

void PlayState_triggerEnding(void)
{
	int32_t _loc1_ = 0;
	ShadowNumber_set_value(AS3_NN(Player *, PlayState_player)->clearTime, ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime));
	_loc1_ = 1;
	if (PlayState_bossRush) {
		_loc1_ = 2;
	}
	if (Player_getPercentComplete((Player *)PlayState_player) == 100) {
		_loc1_ = 3;
	}
	if (ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime) < ((Number)30 * 60)) {
		NgMedal_unlockSpeedrunner();
		_loc1_ = 4;
	}
	if (AS3_NN(Player *, PlayState_player)->_hardMode) {
		_loc1_ = 5;
	}
	if (AS3_NN(Player *, PlayState_player)->_easyMode) {
		_loc1_ = 1;
	}
	PlayState_startEnding(_loc1_);
}

int32_t PlayState_totalItemsInArea(void)
{
	int32_t _loc1_ = 0;
	As3List *_loc2_ = NULL;
	Number _loc3_ = NAN;
	_loc1_ = PlayState_area;
	if (_loc1_ >= 6) {
		_loc1_ = 5;
	}
	_loc2_ = LIST_NUMS(9, 12, 10, 11, 8, 1);
	_loc3_ = AS3_INT(List_getNum(_loc2_, _loc1_));
	if ((_loc1_ == 1) && AS3_NN(Player *, PlayState_player)->_slugMode) {
		_loc3_--;
	}
	return AS3_INT(_loc3_);
	return 0;
}

int32_t PlayState_numOfItemsAt(int32_t param1, int32_t param2)
{
	if (((param1 == 476) && (param2 == 56)) && AS3_NN(Player *, PlayState_player)->_slugMode) {
		return 0;
	}
	return (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)})) ? 1 : 0);
	return 0;
}

int32_t PlayState_gottenItemsInArea(void)
{
	int32_t _t1;
	return (int32_t)(uint32_t)((_t1 = PlayState_totalItemsInArea(), ((int64_t)_t1 - (PlayState_remainingItemsInArea()))));
	return 0;
}

int32_t PlayState_remainingItemsInArea(void)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	_loc1_ = PlayState_area;
	if (_loc1_ >= 6) {
		_loc1_ = 5;
	}
	_loc2_ = 0;
	switch (_loc1_) {
	case 0:
		_loc2_ += PlayState_numOfItemsAt(305, 120);
		_loc2_ += PlayState_numOfItemsAt(332, 125);
		_loc2_ += PlayState_numOfItemsAt(237, 150);
		_loc2_ += PlayState_numOfItemsAt(346, 150);
		_loc2_ += PlayState_numOfItemsAt(359, 174);
		_loc2_ += PlayState_numOfItemsAt(335, 185);
		_loc2_ += PlayState_numOfItemsAt(335, 199);
		_loc2_ += PlayState_numOfItemsAt(246, 205);
		_loc2_ += PlayState_numOfItemsAt(291, 220);
		break;
	case 1:
		_loc2_ += PlayState_numOfItemsAt(663, 16);
		_loc2_ += PlayState_numOfItemsAt(315, 36);
		_loc2_ += PlayState_numOfItemsAt(349, 42);
		_loc2_ += PlayState_numOfItemsAt(473, 44);
		_loc2_ += PlayState_numOfItemsAt(476, 56);
		_loc2_ += PlayState_numOfItemsAt(529, 102);
		_loc2_ += PlayState_numOfItemsAt(516, 104);
		_loc2_ += PlayState_numOfItemsAt(422, 109);
		_loc2_ += PlayState_numOfItemsAt(413, 121);
		_loc2_ += PlayState_numOfItemsAt(400, 173);
		_loc2_ += PlayState_numOfItemsAt(487, 185);
		_loc2_ += PlayState_numOfItemsAt(462, 187);
		break;
	case 2:
		_loc2_ += PlayState_numOfItemsAt(99, 219);
		_loc2_ += PlayState_numOfItemsAt(264, 212);
		_loc2_ += PlayState_numOfItemsAt(125, 220);
		_loc2_ += PlayState_numOfItemsAt(241, 222);
		_loc2_ += PlayState_numOfItemsAt(305, 258);
		_loc2_ += PlayState_numOfItemsAt(190, 264);
		_loc2_ += PlayState_numOfItemsAt(406, 277);
		_loc2_ += PlayState_numOfItemsAt(386, 296);
		_loc2_ += PlayState_numOfItemsAt(409, 315);
		_loc2_ += PlayState_numOfItemsAt(507, 346);
		break;
	case 3:
		_loc2_ += PlayState_numOfItemsAt(128, 104);
		_loc2_ += PlayState_numOfItemsAt(108, 117);
		_loc2_ += PlayState_numOfItemsAt(4, 155);
		_loc2_ += PlayState_numOfItemsAt(146, 204);
		_loc2_ += PlayState_numOfItemsAt(56, 228);
		_loc2_ += PlayState_numOfItemsAt(48, 284);
		_loc2_ += PlayState_numOfItemsAt(100, 252);
		_loc2_ += PlayState_numOfItemsAt(120, 262);
		_loc2_ += PlayState_numOfItemsAt(74, 324);
		_loc2_ += PlayState_numOfItemsAt(143, 346);
		_loc2_ += PlayState_numOfItemsAt(235, 86);
		break;
	case 4:
		_loc2_ += PlayState_numOfItemsAt(34, 7);
		_loc2_ += PlayState_numOfItemsAt(165, 11);
		_loc2_ += PlayState_numOfItemsAt(294, 11);
		_loc2_ += PlayState_numOfItemsAt(377, 11);
		_loc2_ += PlayState_numOfItemsAt(264, 12);
		_loc2_ += PlayState_numOfItemsAt(178, 28);
		_loc2_ += PlayState_numOfItemsAt(236, 71);
		_loc2_ += PlayState_numOfItemsAt(226, 76);
		break;
	case 5:
		_loc2_ += PlayState_numOfItemsAt(159, 173);
		;
	}
	return _loc2_;
	return 0;
}

void PlayState_setArea(int32_t param1)
{
	As3List *_loc2_ = NULL;
	Any _t1;
	Any _t2;
	switch (param1) {
	case 0:
		(Music_inited ? (void)0 : Music_static_init()), Music_playTown();
		break;
	case 1:
		(Music_inited ? (void)0 : Music_static_init()), Music_playArea1();
		break;
	case 2:
		(Music_inited ? (void)0 : Music_static_init()), Music_playArea2();
		break;
	case 3:
		(Music_inited ? (void)0 : Music_static_init()), Music_playArea3();
		break;
	case 4:
		(Music_inited ? (void)0 : Music_static_init()), Music_playArea4();
		break;
	case 5:
		(Music_inited ? (void)0 : Music_static_init()), Music_playIsis();
		break;
	case 6:
		(Music_inited ? (void)0 : Music_static_init()), Music_playIsis();
		break;
	case 7:
		(Music_inited ? (void)0 : Music_static_init()), Music_playBoss1();
		;
	}
	if (param1 == 6) {
		AS3_NN(Player *, PlayState_player)->hasSeenIsis = true;
		NgMedal_unlockPilgrim();
		if ((PlayState_isBossDead(4) && !PlayState_hasGoodEnding) && (Player_getHelixFragments((Player *)PlayState_player) == 30)) {
			ShadowNumber_set_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime, ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime));
			PlayState_triggerEnding();
		}
	}
	if (PlayState_area == param1) {
		return;
	}
	if (AS3_NN(Player *, PlayState_player)->hasSeenIsis && (param1 == 5)) {
		return;
	}
	PlayState_area = param1;
	_loc2_ = (_t1 = any_str(NativeText_lang("PlayState.setArea#1", "SNAIL TOWN")), _t2 = any_str(NativeText_lang("PlayState.setArea#7", "SHRINE OF IRIS")), LIST(_t1, any_str("MARE CARELIA"), any_str("SPIRALIS SILERE"), any_str("AMASTRIDA ABYSSUS"), any_str("LUX LIRATA"), any_str("?\?\?"), _t2, any_str("BOSS RUSH")));
	AreaName_setArea((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), any_coerce_str(List_get(_loc2_, PlayState_area)));
	Radar_setNumber((Radar *)(AS3_NN(Hud *, PlayState_hud)->radar));
}

void PlayState_showBossName(int32_t param1, bool param2)
{
	As3List *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	_loc3_ = LIST(any_str("there is no boss #0"), any_str("SHELLBREAKER"), any_str("STOMPY"), any_str("SPACE BOX"), any_str("MOON SNAIL"));
	_loc4_ = AS3_CAT(as3_any_add_str(List_get(_loc3_, param1), ((param2 ? NativeText_lang("PlayState.showBossName#6", " DEFEATED!") : ""))));
	if (param2 && (param1 == 4)) {
		if (AS3_NN(Player *, PlayState_player)->_insaneMode) {
			if ((ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime) == 0) || (ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime) > ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime))) {
				ShadowNumber_set_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime, ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime));
				_loc4_ = AS3_CAT(_loc4_, AS3_CAT(NativeText_lang("PlayState.showBossName#8", "\nNEW BEST TIME - INSANE MODE "), ((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime)))));
				AS3_NN(Player *, PlayState_player)->hasWonInsaneMode = true;
			}
		} else if (AS3_NN(Player *, PlayState_player)->_hardMode) {
			if ((ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestHardTime) == 0) || (ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestHardTime) > ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime))) {
				ShadowNumber_set_value(AS3_NN(Player *, PlayState_player)->bestHardTime, ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime));
				_loc4_ = AS3_CAT(_loc4_, AS3_CAT(NativeText_lang("PlayState.showBossName#9", "\nNEW BEST TIME - SLUG MODE "), ((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestHardTime)))));
			}
			if ((((ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime) == 0) || (ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime) > ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime)))) && (Player_getPercentComplete((Player *)PlayState_player) == 100)) {
				ShadowNumber_set_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime, ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime));
				_loc4_ = AS3_CAT(_loc4_, AS3_CAT(NativeText_lang("PlayState.showBossName#10", "\nNEW BEST 100% TIME - "), ((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime)))));
			}
		} else if (AS3_NN(Player *, PlayState_player)->_easyMode) {
			AreaName_setArea((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), AS3_CAT(as3_any_add_str(List_get(_loc3_, param1), ((param2 ? NativeText_lang("PlayState.showBossName#11", " DEFEATED!") : "")))));
		} else {
			if ((ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestMainTime) == 0) || (ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestMainTime) > ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime))) {
				ShadowNumber_set_value(AS3_NN(Player *, PlayState_player)->bestMainTime, ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime));
				_loc4_ = AS3_CAT(_loc4_, AS3_CAT(NativeText_lang("PlayState.showBossName#13", "\nNEW BEST TIME - NORMAL MODE "), ((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestMainTime)))));
			}
			if ((((ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime) == 0) || (ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime) > ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime)))) && (Player_getPercentComplete((Player *)PlayState_player) == 100)) {
				ShadowNumber_set_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime, ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime));
				_loc4_ = AS3_CAT(_loc4_, AS3_CAT(NativeText_lang("PlayState.showBossName#14", "\nNEW BEST TIME - 100% "), ((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->bestInsaneTime)))));
			}
			if (!(AS3_NN(Player *, PlayState_player)->hasWonGame)) {
				_loc4_ = AS3_CAT(_loc4_, NativeText_lang("PlayState.showBossName#15", "\nBOSS RUSH UNLOCKED!"));
				AS3_NN(Player *, PlayState_player)->hasWonGame = true;
			}
		}
	}
	AreaName_setArea((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), _loc4_);
}

void PlayState_showBossRushName(int32_t param1, bool param2)
{
	As3List *_loc3_ = NULL;
	_loc3_ = LIST(any_str("there is no boss #0"), any_str("SUPER SHELLBREAKER"), any_str("VIS VIRES"), any_str("TIME CUBE"), any_str("SUN SNAIL"));
	AreaName_setArea((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), AS3_CAT(as3_any_add_str(List_get(_loc3_, param1), ((param2 ? NativeText_lang("PlayState.showBossRushName#6", " DEFEATED!") : "")))));
}

void PlayState_bossRushComplete(void)
{
	SaveData *_loc1_ = NULL;
	AS3_NN(Player *, PlayState_player)->x -= 60;
	_loc1_ = PlayState_saveData;
	SaveData_loadAll((SaveData *)_loc1_);
	if (!(SaveData_isVarTrue((SaveData *)_loc1_, "hasWonBossRush"))) {
		dyn_delete(any_obj(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars")), any_str("hasWonBossRush"));
		Xml_appendChild(Xml_childAt(AS3_NN(SaveData *, _loc1_)->xml, "vars", 0), any_obj(Xml_parse("<hasWonBossRush>true</hasWonBossRush>")));
		AreaName_setArea((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), AS3_CAT(NativeText_lang("PlayState.bossRushComplete#2", "BOSS RUSH COMPLETE - "), BossRushTimer_getTimeExact((BossRushTimer *)PlayState_bossRushTimer), NativeText_lang("PlayState.bossRushComplete#3", "\nSLUG MODE UNLOCKED!")));
		AreaName_increaseTimer((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), 5);
	} else {
		AreaName_setArea((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), AS3_CAT(NativeText_lang("PlayState.bossRushComplete#4", "BOSS RUSH COMPLETE - "), BossRushTimer_getTimeExact((BossRushTimer *)PlayState_bossRushTimer)));
	}
	if (any_eq(any_obj(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestBossRushTime")), any_num(0)) || (as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestBossRushTime"))) > ShadowNumber_get_value(AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->now))) {
		Xml_setChild(Xml_childMade(AS3_NN(SaveData *, _loc1_)->xml, "vars"), "bestBossRushTime", any_num(ShadowNumber_get_value(AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->now)));
	}
	SaveData_saveAll((SaveData *)_loc1_);
	PlayState_isBossRushComplete = true;
}

void PlayState_destroy(PlayState *self)
{
	AS3_SELF(self);
	PlayState_aiTriggerPool = NULL;
	PlayState_boss2 = NULL;
	PlayState_boss2rush = NULL;
	PlayState_boss4BulletGroups = NULL;
	PlayState_boss4SecondFormBulletGroups = NULL;
	PlayState_bossBgLayer = NULL;
	PlayState_bossRushTimer = NULL;
	PlayState_bossesKilled = NULL;
	PlayState_controlHelp = NULL;
	PlayState_dialogue = NULL;
	PlayState_doors = NULL;
	PlayState_emitters = NULL;
	PlayState_enemies = NULL;
	PlayState_enemiesNoCollide = NULL;
	PlayState_bubbles = NULL;
	PlayState_damageNumberPool = NULL;
	PlayState_enemyBulletPool = NULL;
	PlayState_explosionPool = NULL;
	PlayState_itemRateHud = NULL;
	PlayState_hud = NULL;
	PlayState_items = NULL;
	PlayState_mainMenu = NULL;
	PlayState_miniMap = NULL;
	PlayState_npcs = NULL;
	PlayState_player = NULL;
	PlayState_playerBulletGroups = NULL;
	PlayState_saveData = NULL;
	PlayState_savingText = NULL;
	PlayState_solidItems = NULL;
	PlayState_sprites = NULL;
	PlayState_starLayer = NULL;
	PlayState_snowLayer = NULL;
	PlayState_menuHideable = NULL;
	PlayState_gameTimeDisplay = NULL;
	PlayState_zzz = NULL;
	PlayState_bossRush = false;
	PlayState_isBossRushComplete = false;
	if (PlayState_config != NULL) {
		Configurable_destroy((Configurable *)PlayState_config);
	}
	if (PlayState_uniqueBlocks != NULL) {
		UniqueBlocks_destroy((UniqueBlocks *)PlayState_uniqueBlocks);
	}
	if (PlayState_worldMap != NULL) {
		WorldMap_destroy((WorldMap *)PlayState_worldMap);
	}
	if (PlayState_fixBlocks != NULL) {
		FixBlocks_destroy((FixBlocks *)PlayState_fixBlocks);
	}
	PlayState_config = NULL;
	PlayState_uniqueBlocks = NULL;
	PlayState_worldMap = NULL;
	PlayState_fixBlocks = NULL;
	SUPER(FlxState_destroy((FlxState *)self));
}

void PlayState_create(PlayState *self)
{
	AS3_SELF(self);
	PlayState_This = self;
	PlayState_goToMainMenu();
}

void PlayState_update(PlayState *self)
{
	AS3_SELF(self);
	SUPER(FlxState_update((FlxState *)self));
	if (PlayState_realState == PlayState_STATE_SPLASH) {
		if (!(PlayState_splashLayer != NULL)) {
			PlayState_splashLayer = SplashLayer_new();
			FlxState_add((FlxState *)self, (FlxObject *)PlayState_splashLayer);
		} else if (AS3_NN(SplashLayer *, PlayState_splashLayer)->dead) {
			PlayState_realState = PlayState_STATE_MENU;
			PlayState_splashLayer = NULL;
			as3_shown_bool(&AS3_NN(Bitmap *, Preloader_bg)->visible, offsetof(Bitmap, visible), false);
		}
		return;
	}
	if (PlayState_realState == PlayState_STATE_MENU) {
		if (PlayState_menuHideable != NULL) {
			AS3_NN(FlxGroup *, PlayState_menuHideable)->visible = false;
		}
		if ((PlayState_mainMenu != NULL) && AS3_NN(MainMenu *, PlayState_mainMenu)->endingShow) {
			FlxMouse_hide((FlxMouse *)FlxG_mouse);
		} else {
			FlxMouse_show((FlxMouse *)FlxG_mouse, NULL, 0, 0);
		}
		if (!PlayState_startedGame) {
			PlayState_addTitleScreen();
		}
		if (!(PlayState_mainMenu != NULL) || !(AS3_NN(MainMenu *, PlayState_mainMenu)->active)) {
			PlayState_mainMenu = MainMenu_new();
			FlxState_add((FlxState *)self, (FlxObject *)PlayState_mainMenu);
		}
	} else if (PlayState_realState == PlayState_STATE_ENDING) {
		FlxMouse_hide((FlxMouse *)FlxG_mouse);
		if (!(PlayState_ending != NULL) || !(AS3_NN(Ending *, PlayState_ending)->active)) {
			PlayState_ending = Ending_new();
			FlxState_add((FlxState *)self, (FlxObject *)PlayState_ending);
		}
	} else if (PlayState_realState == PlayState_STATE_INTRO) {
		FlxMouse_hide((FlxMouse *)FlxG_mouse);
		if (!(PlayState_intro != NULL) || !(AS3_NN(Intro *, PlayState_intro)->active)) {
			PlayState_intro = Intro_new();
			FlxState_add((FlxState *)self, (FlxObject *)PlayState_intro);
		}
	} else if (PlayState_realState == PlayState_STATE_SUBSCREEN) {
		AS3_NN(Dialogue *, PlayState_dialogue)->visible = false;
		AS3_NN(AreaName *, AS3_NN(Hud *, PlayState_hud)->areaName)->visible = false;
		AS3_NN(Radar *, AS3_NN(Hud *, PlayState_hud)->radar)->visible = false;
	} else if (PlayState_realState == PlayState_STATE_GAME) {
		AS3_NN(FlxGroup *, PlayState_menuHideable)->visible = true;
		AS3_NN(AreaName *, AS3_NN(Hud *, PlayState_hud)->areaName)->visible = true;
		AS3_NN(Radar *, AS3_NN(Hud *, PlayState_hud)->radar)->visible = true;
		AS3_NN(Dialogue *, PlayState_dialogue)->visible = true;
		FlxMouse_hide((FlxMouse *)FlxG_mouse);
		if (PlayState_mainMenu != NULL) {
			AS3_NN(MainMenu *, PlayState_mainMenu)->exists = false;
			AS3_NN(MainMenu *, PlayState_mainMenu)->active = false;
			V_FlxObject_kill(PlayState_mainMenu);
			PlayState_mainMenu = NULL;
		}
		if (PlayState_ending != NULL) {
			FlxFade_stop((FlxFade *)FlxG_fade);
			AS3_NN(Ending *, PlayState_ending)->exists = false;
			AS3_NN(Ending *, PlayState_ending)->active = false;
			V_FlxObject_kill(PlayState_ending);
			PlayState_ending = NULL;
		}
		if (PlayState_intro != NULL) {
			AS3_NN(Intro *, PlayState_intro)->exists = false;
			AS3_NN(Intro *, PlayState_intro)->active = false;
			V_FlxObject_kill(PlayState_intro);
			PlayState_intro = NULL;
		}
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)AS3_NN(WorldMap *, PlayState_worldMap)->bgmap, AS3_ITEM_TO(FlxObject *, List_get(AS3_NN(PlayerBulletGroups *, PlayState_playerBulletGroups)->groups, 0), List_getObj(AS3_NN(PlayerBulletGroups *, PlayState_playerBulletGroups)->groups, 0), &FlxObject_class));
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)AS3_NN(WorldMap *, PlayState_worldMap)->bgmap, AS3_ITEM_TO(FlxObject *, List_get(AS3_NN(EnemyBulletPool *, PlayState_enemyBulletPool)->groups, 1), List_getObj(AS3_NN(EnemyBulletPool *, PlayState_enemyBulletPool)->groups, 1), &FlxObject_class));
		if (!(AS3_NN(Player *, PlayState_player)->noCollide)) {
			(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)AS3_NN(WorldMap *, PlayState_worldMap)->bgmap, (FlxObject *)PlayState_player);
		}
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)AS3_NN(WorldMap *, PlayState_worldMap)->bgmap, (FlxObject *)PlayState_npcs);
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)AS3_NN(WorldMap *, PlayState_worldMap)->bgmap, (FlxObject *)PlayState_solidItems);
		if (!(AS3_NN(Player *, PlayState_player)->noCollide)) {
			(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_player, (FlxObject *)PlayState_items, any_fn(self, (void *)PlayState_overlapPlayerItem));
			(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_player, (FlxObject *)PlayState_npcs, any_fn(self, (void *)PlayState_overlapPlayerNpc));
			(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_player, (FlxObject *)PlayState_enemies, any_fn(self, (void *)PlayState_overlapPlayerEnemies));
			(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_player, (FlxObject *)PlayState_enemiesNoCollide, any_fn(self, (void *)PlayState_overlapPlayerEnemies));
			(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)PlayState_player, (FlxObject *)PlayState_solidItems);
		}
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)PlayState_enemies, (FlxObject *)PlayState_solidItems);
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_enemyBulletPool, (FlxObject *)PlayState_player, any_fn(self, (void *)PlayState_overlapEnemyBulletPlayer));
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_playerBulletGroups, (FlxObject *)PlayState_enemiesNoCollide, any_fn(self, (void *)PlayState_overlapBulletEnemies));
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_playerBulletGroups, (FlxObject *)PlayState_enemies, any_fn(self, (void *)PlayState_overlapBulletEnemies));
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_playerBulletGroups, (FlxObject *)PlayState_solidItems, any_fn(self, (void *)PlayState_overlapBulletItems));
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_aiTriggerPool, (FlxObject *)PlayState_enemies, any_fn(self, (void *)PlayState_overlapAiTriggersEnemies));
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_aiTriggerPool, (FlxObject *)PlayState_enemiesNoCollide, any_fn(self, (void *)PlayState_overlapAiTriggersEnemies));
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_aiTriggerPool, (FlxObject *)PlayState_bubbles, any_fn(self, (void *)PlayState_overlapAiTriggersEnemies));
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_aiTriggerPool, (FlxObject *)PlayState_solidItems, any_fn(self, (void *)PlayState_overlapAiTriggersSolidItems));
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)AS3_NN(WorldMap *, PlayState_worldMap)->bgmap, (FlxObject *)PlayState_enemies);
		if (!(AS3_NN(Player *, PlayState_player)->dead)) {
			WorldMap_checkRoomBounds((WorldMap *)PlayState_worldMap, PlayState_player);
		}
		if (Player_pressedJump((Player *)PlayState_player)) {
			PlayState_hasJumped = true;
		}
		if (PlayState_bossRush && PlayState_isBossRushComplete) {
			PlayState_bossRushCompleteTimeout -= FlxG_elapsed;
			if ((PlayState_bossRushCompleteTimeout <= 0.4) && !PlayState_bossRushFade) {
				FlxFade_start((FlxFade *)FlxG_fade, 4278190080u, 0.34, any_obj(NULL), false);
				PlayState_bossRushFade = true;
				NgMedal_unlockTheGauntlet();
			}
			if (PlayState_bossRushCompleteTimeout <= 0) {
				PlayState_startedGame = false;
				PlayState_realState = PlayState_STATE_MENU;
				PlayState_bossRushFade = false;
				PlayState_isBossRushComplete = false;
				FlxFade_stop((FlxFade *)FlxG_fade);
				FlxFlash_start((FlxFlash *)FlxG_flash, 4278190080u, 0.34, any_obj(NULL), false);
				PlayState_bossRush = false;
			}
		}
		if (!PlayState_bossRush && PlayState_isGameComplete) {
			PlayState_gameCompleteTimeout -= FlxG_elapsed;
			if ((PlayState_gameCompleteTimeout <= 2.8) && !PlayState_gameFade) {
				NgMedal_unlockVictory();
				FlxSound_fadeOut((FlxSound *)FlxG_music, PlayState_gameCompleteTimeout, false);
				FlxFade_start((FlxFade *)FlxG_fade, 4278190080u, PlayState_gameCompleteTimeout, any_obj(NULL), false);
				PlayState_gameFade = true;
			}
			if (PlayState_gameCompleteTimeout <= 0) {
				PlayState_realState = PlayState_STATE_ENDING;
				PlayState_gameFade = false;
				PlayState_isGameComplete = false;
			}
		}
	}
}

void PlayState_overlapPlayerNpc(PlayState *self, FlxObject *param1, FlxObject *param2)
{
	Player *_loc3_ = NULL;
	Npc *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &Player_class) && as3_is((void *)param2, &Npc_class)) {
		_loc3_ = AS3_AS((void *)param1, Player);
		_loc4_ = AS3_AS((void *)param2, Npc);
		V_Npc_touch(_loc4_, _loc3_);
	}
}

void PlayState_overlapPlayerItem(PlayState *self, FlxObject *param1, FlxObject *param2)
{
	Player *_loc3_ = NULL;
	Item *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &Player_class) && as3_is((void *)param2, &Item_class)) {
		_loc3_ = AS3_AS((void *)param1, Player);
		_loc4_ = AS3_AS((void *)param2, Item);
		V_Item_touch(_loc4_, _loc3_);
	}
}

void PlayState_overlapBulletEnemies(PlayState *self, FlxObject *param1, FlxObject *param2)
{
	PlayerBullet *_loc3_ = NULL;
	Enemy *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &PlayerBullet_class) && as3_is((void *)param2, &Enemy_class)) {
		_loc3_ = AS3_AS((void *)param1, PlayerBullet);
		_loc4_ = AS3_AS((void *)param2, Enemy);
		V_PlayerBullet_hitEnemy(_loc3_, _loc4_);
	}
}

void PlayState_overlapEnemyBulletPlayer(PlayState *self, FlxObject *param1, FlxObject *param2)
{
	EnemyBullet *_loc3_ = NULL;
	Player *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &EnemyBullet_class) && as3_is((void *)param2, &Player_class)) {
		_loc3_ = AS3_AS((void *)param1, EnemyBullet);
		_loc4_ = AS3_AS((void *)param2, Player);
		V_EnemyBullet_hitPlayer(_loc3_, _loc4_);
	}
}

void PlayState_overlapPlayerEnemies(PlayState *self, FlxObject *param1, FlxObject *param2)
{
	Player *_loc3_ = NULL;
	Enemy *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &Player_class) && as3_is((void *)param2, &Enemy_class)) {
		_loc3_ = AS3_AS((void *)param1, Player);
		_loc4_ = AS3_AS((void *)param2, Enemy);
		V_Enemy_touch(_loc4_, _loc3_);
	}
}

void PlayState_overlapBulletItems(PlayState *self, FlxObject *param1, FlxObject *param2)
{
	PlayerBullet *_loc3_ = NULL;
	Item *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &PlayerBullet_class) && as3_is((void *)param2, &Item_class)) {
		_loc3_ = AS3_AS((void *)param1, PlayerBullet);
		_loc4_ = AS3_AS((void *)param2, Item);
		PlayerBullet_hitItem((PlayerBullet *)_loc3_, _loc4_);
	}
}

void PlayState_overlapAiTriggersEnemies(PlayState *self, FlxObject *param1, FlxObject *param2)
{
	AiTrigger *_loc3_ = NULL;
	Enemy *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &AiTrigger_class) && as3_is((void *)param2, &Enemy_class)) {
		_loc3_ = AS3_AS((void *)param1, AiTrigger);
		_loc4_ = AS3_AS((void *)param2, Enemy);
		Enemy_triggerAi((Enemy *)_loc4_, AiTrigger_getNumber((AiTrigger *)_loc3_));
	}
}

void PlayState_overlapAiTriggersSolidItems(PlayState *self, FlxObject *param1, FlxObject *param2)
{
	AiTrigger *_loc3_ = NULL;
	Item *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &AiTrigger_class) && as3_is((void *)param2, &Item_class)) {
		_loc3_ = AS3_AS((void *)param1, AiTrigger);
		_loc4_ = AS3_AS((void *)param2, Item);
		Item_triggerAi((Item *)_loc4_, AiTrigger_getNumber((AiTrigger *)_loc3_));
	}
}

bool PlayState_inited;
void PlayState_static_init(void)
{
	if (PlayState_inited)
		return;
	PlayState_inited = true;
	FlxState_static_init();
	PlayState_realState = PlayState_STATE_SPLASH;
}

static Number PlayState__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number PlayState__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number PlayState__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number PlayState__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number PlayState__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number PlayState__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number PlayState__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number PlayState__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number PlayState__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool PlayState__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *PlayState__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool PlayState__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *PlayState__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
