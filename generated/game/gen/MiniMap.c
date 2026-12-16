/* MiniMap.as (translated by as2c: do not edit, fix the tool) */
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

int32_t MiniMap_IMG_TABSPRITE_WIDTH = 11;
int32_t MiniMap_IMG_TABSPRITE_HEIGHT = 5;
int32_t MiniMap_TABSPRITE_MARGIN = 2;
int32_t MiniMap_MARGIN = 4;
int32_t MiniMap_TILE_WIDTH = 8;
int32_t MiniMap_TILE_HEIGHT = 8;
int32_t MiniMap_DEFAULT_MAP_COLS = 7;
int32_t MiniMap_DEFAULT_MAP_ROWS = 5;
int32_t MiniMap_SIZE_X = 26;
int32_t MiniMap_SIZE_Y = 22;
int32_t MiniMap_ROOM_WIDTH = 26;
int32_t MiniMap_ROOM_HEIGHT = 16;
int32_t MiniMap_MAX_MAP_COLS;
int32_t MiniMap_MAX_MAP_ROWS;
const char *MiniMap_BLANK_TILE = "187";
int32_t MiniMap_FULL_OFS_Y = 24;
int32_t MiniMap_MAX_KNOWN = 324;

static const GameVT MiniMap_gvt = {
	.FlxObject_update = (void *)MiniMap_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)MiniMap_destroy,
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
static const As3GcRef MiniMap_gcRefs[] = {
	{(uint16_t)offsetof(MiniMap, velocity), 0},
	{(uint16_t)offsetof(MiniMap, acceleration), 0},
	{(uint16_t)offsetof(MiniMap, drag), 0},
	{(uint16_t)offsetof(MiniMap, maxVelocity), 0},
	{(uint16_t)offsetof(MiniMap, origin), 0},
	{(uint16_t)offsetof(MiniMap, scrollFactor), 0},
	{(uint16_t)offsetof(MiniMap, _point), 0},
	{(uint16_t)offsetof(MiniMap, _rect), 0},
	{(uint16_t)offsetof(MiniMap, _flashPoint), 0},
	{(uint16_t)offsetof(MiniMap, colHullX), 0},
	{(uint16_t)offsetof(MiniMap, colHullY), 0},
	{(uint16_t)offsetof(MiniMap, colVector), 0},
	{(uint16_t)offsetof(MiniMap, colOffsets), 0},
	{(uint16_t)offsetof(MiniMap, members), 0},
	{(uint16_t)offsetof(MiniMap, _last), 0},
	{(uint16_t)offsetof(MiniMap, _sortIndex), 0},
	{(uint16_t)offsetof(MiniMap, totalKnownText), 0},
	{(uint16_t)offsetof(MiniMap, mapRate), 0},
	{(uint16_t)offsetof(MiniMap, skillText), 0},
	{(uint16_t)offsetof(MiniMap, knownList), 0},
	{(uint16_t)offsetof(MiniMap, tabSprite), 0},
	{(uint16_t)offsetof(MiniMap, tabText), 0},
	{(uint16_t)offsetof(MiniMap, subscreen), 0},
	{(uint16_t)offsetof(MiniMap, _map), 0},
	{(uint16_t)offsetof(MiniMap, _known), 0},
	{(uint16_t)offsetof(MiniMap, _display), 0},
	{(uint16_t)offsetof(MiniMap, _special), 0},
	{(uint16_t)offsetof(MiniMap, _specialDisplay), 0},
	{(uint16_t)offsetof(MiniMap, _center), 0},
};
const As3Class MiniMap_class = {
	"MiniMap", &FlxGroup_class, (void *(*)(void))MiniMap_new,
	.gvt = &MiniMap_gvt,
	.gcRefs = MiniMap_gcRefs,
	.gcRefCount = 29,
};

MiniMap *MiniMap_new(void)
{
	if (!MiniMap_inited)
		MiniMap_static_init();
	MiniMap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MiniMap_class;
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
	self->DEFAULT_OFS_Y = 0;
	self->fullAlpha = 0;
	self->targetFullAlpha = 0;
	self->_totalKnown = 0;
	self->mapCols = 7;
	self->mapRows = 5;
	self->SPECIAL_NONE = 0;
	self->SPECIAL_SAVE = 1;
	self->SPECIAL_ITEM = 2;
	self->SPECIAL_ITEMGOTTEN = 3;
	self->SPECIAL_BOSS = 4;
	self->_lastX = 0;
	self->_lastY = 0;
	MiniMap_ctor(self);
	return self;
}

void MiniMap_ctor(MiniMap *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	FlxSprite *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	MiniMap *_t1;
	MiniMap *_t2;
	MiniMap *_t3;
	MiniMap *_t4;
	As3List *_t5;
	int32_t _t6;
	As3List *_t7;
	MiniMap *_t8;
	As3List *_t9;
	int32_t _t10;
	As3List *_t11;
	MiniMap *_t12;
	As3List *_t13;
	int32_t _t14;
	As3List *_t15;
	MiniMap *_t16;
	As3List *_t17;
	int32_t _t18;
	As3List *_t19;
	FlxSprite *_t20;
	FlxSprite *_t21;
	FlxPoint *_t22;
	const char *_t23;
	MiniMap *_t24;
	As3List *_t25;
	int32_t _t26;
	As3List *_t27;
	FlxSprite *_t28;
	FlxSprite *_t29;
	FlxPoint *_t30;
	const char *_t31;
	MiniMap *_t32;
	FlxSprite *_t33;
	int32_t _t34;
	int32_t _t35;
	FlxSprite *_t36;
	int32_t _t37;
	int32_t _t38;
	FlxPoint *_t39;
	MiniMap *_t40;
	FlxPoint *_t41;
	MiniMap *_t42;
	FlxPoint *_t43;
	self->subOfsY = self->DEFAULT_OFS_Y;
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = 0;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self, AS3_STORE_FIELD(Subscreen *, AS3_NN(MiniMap *, _t1), AS3_NN(MiniMap *, _t1)->subscreen, Subscreen_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->subscreen, false);
	Subscreen_hide((Subscreen *)self->subscreen);
	_t2 = self, AS3_STORE_FIELD(SkillText *, AS3_NN(MiniMap *, _t2), AS3_NN(MiniMap *, _t2)->skillText, SkillText_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->skillText, false);
	_t3 = self, AS3_STORE_FIELD(MapRate *, AS3_NN(MiniMap *, _t3), AS3_NN(MiniMap *, _t3)->mapRate, MapRate_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->mapRate, false);
	AS3_NN(MapRate *, self->mapRate)->visible = false;
	_t4 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MiniMap *, _t4), AS3_NN(MiniMap *, _t4)->_map, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_SIZE_Y) {
		_t5 = self->_map, _t6 = _loc1_, _t7 = List_new(), List_set(_t5, _t6, any_obj(_t7));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_SIZE_X) {
			dyn_index_set_in(&MiniMap_class, List_get(self->_map, _loc1_), any_num(_loc2_), any_num((-1)));
			_loc2_++;
		}
		_loc1_++;
	}
	_t8 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MiniMap *, _t8), AS3_NN(MiniMap *, _t8)->_known, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_SIZE_Y) {
		_t9 = self->_known, _t10 = _loc1_, _t11 = List_new(), List_set(_t9, _t10, any_obj(_t11));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_SIZE_X) {
			dyn_index_set_in(&MiniMap_class, List_get(self->_known, _loc1_), any_num(_loc2_), any_bool(false));
			_loc2_++;
		}
		_loc1_++;
	}
	_t12 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MiniMap *, _t12), AS3_NN(MiniMap *, _t12)->_special, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_SIZE_Y) {
		_t13 = self->_special, _t14 = _loc1_, _t15 = List_new(), List_set(_t13, _t14, any_obj(_t15));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_SIZE_X) {
			dyn_index_set_in(&MiniMap_class, List_get(self->_special, _loc1_), any_num(_loc2_), any_num(self->SPECIAL_NONE));
			_loc2_++;
		}
		_loc1_++;
	}
	_t16 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MiniMap *, _t16), AS3_NN(MiniMap *, _t16)->_display, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_MAX_MAP_ROWS) {
		_t17 = self->_display, _t18 = _loc1_, _t19 = List_new(), List_set(_t17, _t18, any_obj(_t19));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_MAX_MAP_COLS) {
			_loc3_ = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)_loc3_, (*((Art_inited ? (void)0 : Art_static_init()), &Art_MiniMapSheet_)), false, false, AS3_UINT(MiniMap_TILE_WIDTH), AS3_UINT(MiniMap_TILE_HEIGHT), false);
			_t20 = _loc3_, AS3_NN(FlxSprite *, _t20)->x = (MiniMap_getXPos((MiniMap *)self) + ((Number)_loc2_ * MiniMap_TILE_WIDTH));
			_t21 = _loc3_, AS3_NN(FlxSprite *, _t21)->y = (MiniMap_getYPos((MiniMap *)self) + ((Number)_loc1_ * MiniMap_TILE_HEIGHT));
			AS3_NN(FlxSprite *, _loc3_)->exists = true;
			V_FlxObject_set_solid(_loc3_, false);
			_t22 = AS3_NN(FlxSprite *, _loc3_)->scrollFactor, AS3_NN(FlxPoint *, _t22)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc3_)->scrollFactor)->y = 0);
			AS3_NN(FlxSprite *, _loc3_)->active = false;
			FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc3_, false);
			dyn_index_set_in(&MiniMap_class, List_get(self->_display, _loc1_), any_num(_loc2_), any_obj(_loc3_));
			_loc4_ = 0;
			while (_loc4_ < 240) {
				_t23 = as3_num_toString(_loc4_, 10), FlxSprite_addAnimation((FlxSprite *)_loc3_, _t23, LIST(any_num(_loc4_)), 0, true);
				FlxSprite_play((FlxSprite *)_loc3_, MiniMap_BLANK_TILE, false);
				_loc4_++;
			}
			_loc2_++;
		}
		_loc1_++;
	}
	_t24 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MiniMap *, _t24), AS3_NN(MiniMap *, _t24)->_specialDisplay, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_MAX_MAP_ROWS) {
		_t25 = self->_specialDisplay, _t26 = _loc1_, _t27 = List_new(), List_set(_t25, _t26, any_obj(_t27));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_MAX_MAP_COLS) {
			_loc3_ = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)_loc3_, (*((Art_inited ? (void)0 : Art_static_init()), &Art_MiniMapSpecialSheet_)), false, false, AS3_UINT(MiniMap_TILE_WIDTH), AS3_UINT(MiniMap_TILE_HEIGHT), false);
			_t28 = _loc3_, AS3_NN(FlxSprite *, _t28)->x = (MiniMap_getXPos((MiniMap *)self) + ((Number)_loc2_ * MiniMap_TILE_WIDTH));
			_t29 = _loc3_, AS3_NN(FlxSprite *, _t29)->y = (MiniMap_getYPos((MiniMap *)self) + ((Number)_loc1_ * MiniMap_TILE_HEIGHT));
			AS3_NN(FlxSprite *, _loc3_)->exists = true;
			V_FlxObject_set_solid(_loc3_, false);
			_t30 = AS3_NN(FlxSprite *, _loc3_)->scrollFactor, AS3_NN(FlxPoint *, _t30)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc3_)->scrollFactor)->y = 0);
			AS3_NN(FlxSprite *, _loc3_)->active = false;
			FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc3_, false);
			dyn_index_set_in(&MiniMap_class, List_get(self->_specialDisplay, _loc1_), any_num(_loc2_), any_obj(_loc3_));
			_loc4_ = 0;
			while (_loc4_ < 5) {
				_t31 = as3_num_toString(_loc4_, 10), FlxSprite_addAnimation((FlxSprite *)_loc3_, _t31, LIST(any_num(_loc4_)), 0, true);
				FlxSprite_play((FlxSprite *)_loc3_, "0", false);
				_loc4_++;
			}
			_loc2_++;
		}
		_loc1_++;
	}
	_t32 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(MiniMap *, _t32), AS3_NN(MiniMap *, _t32)->_center, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->_center, (*((Art_inited ? (void)0 : Art_static_init()), &Art_MiniMapCenter_)), true, false, AS3_UINT(MiniMap_TILE_WIDTH), AS3_UINT(MiniMap_TILE_HEIGHT), false);
	_t33 = self->_center, AS3_NN(FlxSprite *, _t33)->x = (_t34 = MiniMap_getXPos((MiniMap *)self), (_t34 + (_t35 = MiniMap_TILE_WIDTH, ((Number)_t35 * (MiniMap_getCenterCol((MiniMap *)self))))));
	_t36 = self->_center, AS3_NN(FlxSprite *, _t36)->y = ((_t37 = MiniMap_getYPos((MiniMap *)self), (_t37 + (_t38 = MiniMap_TILE_HEIGHT, ((Number)_t38 * (MiniMap_getCenterRow((MiniMap *)self)))))) + self->subOfsY);
	FlxSprite_addAnimation((FlxSprite *)self->_center, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(2), any_num(1), any_num(0)), 4, true);
	FlxSprite_addAnimation((FlxSprite *)self->_center, "special", LIST(any_num(4), any_num(4), any_num(5), any_num(5)), 4, true);
	FlxSprite_play((FlxSprite *)self->_center, "normal", false);
	AS3_NN(FlxSprite *, self->_center)->exists = true;
	V_FlxObject_set_solid(self->_center, false);
	_t39 = AS3_NN(FlxSprite *, self->_center)->scrollFactor, AS3_NN(FlxPoint *, _t39)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_center)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_center, false);
	_t40 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(MiniMap *, _t40), AS3_NN(MiniMap *, _t40)->tabText, FlxText_new(0, 0, (uint32_t)(((int64_t)FlxG_width - 4)), NULL, true));
	FlxText_set_font(self->tabText, Fonts_normal);
	FlxText_set_size(self->tabText, 10);
	V_FlxSprite_set_color(self->tabText, 16777215);
	FlxText_set_shadow(self->tabText, 1);
	AS3_NN(FlxText *, self->tabText)->x = (Number)(((int64_t)((int64_t)((int64_t)FlxG_width - MiniMap_MARGIN) - (FlxText_get_realWidth(self->tabText))) - MiniMap_TABSPRITE_MARGIN));
	AS3_NN(FlxText *, self->tabText)->y = (((MiniMap_MARGIN + ((Number)MiniMap_TILE_HEIGHT * MiniMap_DEFAULT_MAP_ROWS)) - FlxText_get_realHeight(self->tabText)) - MiniMap_TABSPRITE_MARGIN);
	_t41 = AS3_NN(FlxText *, self->tabText)->scrollFactor, AS3_NN(FlxPoint *, _t41)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->tabText)->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self->tabText, 1);
	AS3_NN(FlxText *, self->tabText)->visible = true;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->tabText, false);
	_t42 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(MiniMap *, _t42), AS3_NN(MiniMap *, _t42)->totalKnownText, FlxText_new(0, 0, (uint32_t)(((int64_t)FlxG_width - 4)), NULL, true));
	FlxText_set_font(self->totalKnownText, Fonts_normal);
	FlxText_set_size(self->totalKnownText, 10);
	V_FlxSprite_set_color(self->totalKnownText, 16777215);
	FlxText_set_shadow(self->totalKnownText, 1);
	FlxText_set_alignment(self->totalKnownText, "right");
	_t43 = AS3_NN(FlxText *, self->totalKnownText)->scrollFactor, AS3_NN(FlxPoint *, _t43)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->totalKnownText)->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self->totalKnownText, 1);
	AS3_NN(FlxText *, self->totalKnownText)->visible = false;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->totalKnownText, false);
	MiniMap_resizeMiniMap((MiniMap *)self, MiniMap_DEFAULT_MAP_COLS, MiniMap_DEFAULT_MAP_ROWS, self->DEFAULT_OFS_Y);
}

int32_t MiniMap_getXPos(MiniMap *self)
{
	AS3_SELF(self);
	return AS3_INT((((int64_t)FlxG_width - MiniMap_MARGIN) - ((Number)MiniMap_TILE_WIDTH * self->mapCols)));
	return 0;
}

int32_t MiniMap_getYPos(MiniMap *self)
{
	AS3_SELF(self);
	return MiniMap_MARGIN;
	return 0;
}

void MiniMap_destroy(MiniMap *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(MapRate *, self, self->mapRate, NULL);
	AS3_STORE_FIELD(FlxText *, self, self->totalKnownText, NULL);
	AS3_STORE_FIELD(SkillText *, self, self->skillText, NULL);
	AS3_STORE_FIELD(As3List *, self, self->knownList, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->tabSprite, NULL);
	AS3_STORE_FIELD(FlxText *, self, self->tabText, NULL);
	AS3_STORE_FIELD(Subscreen *, self, self->subscreen, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

int32_t MiniMap_getCenterCol(MiniMap *self)
{
	AS3_SELF(self);
	return AS3_INT(((Number)(((int64_t)self->mapCols - 1)) / 2));
	return 0;
}

int32_t MiniMap_getCenterRow(MiniMap *self)
{
	AS3_SELF(self);
	return AS3_INT(((Number)(((int64_t)self->mapRows - 1)) / 2));
	return 0;
}

int32_t MiniMap_getMapOfsX(MiniMap *self)
{
	AS3_SELF(self);
	return AS3_INT((-(Number)(MiniMap_getCenterCol((MiniMap *)self))));
	return 0;
}

int32_t MiniMap_getMapOfsY(MiniMap *self)
{
	AS3_SELF(self);
	return AS3_INT((-(Number)(MiniMap_getCenterRow((MiniMap *)self))));
	return 0;
}

void MiniMap_setMapBig(MiniMap *self)
{
	AS3_SELF(self);
	MiniMap_resizeMiniMap((MiniMap *)self, MiniMap_SIZE_X, MiniMap_SIZE_Y, MiniMap_FULL_OFS_Y);
	AS3_NN(MapRate *, self->mapRate)->visible = true;
	AS3_NN(SkillText *, self->skillText)->visible = true;
	AS3_NN(FlxText *, self->tabText)->visible = false;
	SkillText_updateText((SkillText *)self->skillText);
	if (!PlayState_bossRush) {
		AS3_NN(GameTimeDisplay *, PlayState_gameTimeDisplay)->visible = true;
		AS3_NN(ItemRateHud *, PlayState_itemRateHud)->visible = true;
		(*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) = PlayState_STATE_SUBSCREEN;
		AS3_NN(ControlHelp *, PlayState_controlHelp)->visible = false;
		AS3_NN(SavingText *, PlayState_savingText)->visible = false;
		Subscreen_show((Subscreen *)self->subscreen);
	}
}

void MiniMap_setMapLittle(MiniMap *self)
{
	AS3_SELF(self);
	MiniMap_resizeMiniMap((MiniMap *)self, MiniMap_DEFAULT_MAP_COLS, MiniMap_DEFAULT_MAP_ROWS, self->DEFAULT_OFS_Y);
	AS3_NN(MapRate *, self->mapRate)->visible = false;
	AS3_NN(SkillText *, self->skillText)->visible = false;
	AS3_NN(FlxText *, self->tabText)->visible = true;
	AS3_NN(GameTimeDisplay *, PlayState_gameTimeDisplay)->visible = false;
	AS3_NN(ItemRateHud *, PlayState_itemRateHud)->visible = false;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) == PlayState_STATE_SUBSCREEN) {
		(*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) = PlayState_STATE_GAME;
	}
	AS3_NN(ControlHelp *, PlayState_controlHelp)->visible = true;
	AS3_NN(SavingText *, PlayState_savingText)->visible = true;
	Subscreen_hide((Subscreen *)self->subscreen);
}

void MiniMap_toggleMapSize(MiniMap *self)
{
	AS3_SELF(self);
	if (self->mapRows < 10) {
		MiniMap_setMapBig((MiniMap *)self);
	} else {
		MiniMap_setMapLittle((MiniMap *)self);
	}
}

void MiniMap_updateMiniMapPos(MiniMap *self)
{
	int32_t _loc2_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc1_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc8_ = 0;
	_loc1_ = MiniMap_getXPos((MiniMap *)self);
	_loc2_ = AS3_INT((((int64_t)(MiniMap_getYPos((MiniMap *)self)) + self->subOfsY) + AS3_NN(FlxSprite *, AS3_NN(Subscreen *, self->subscreen)->panel)->y));
	_loc3_ = 0;
	while (_loc3_ < MiniMap_MAX_MAP_ROWS) {
		_loc8_ = 0;
		while (_loc8_ < MiniMap_MAX_MAP_COLS) {
			dyn_set_site(&_dx1, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_display, _loc3_), any_num(_loc8_)), "x", any_num((_loc1_ + ((Number)_loc8_ * MiniMap_TILE_WIDTH))));
			dyn_set_site(&_dx2, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_display, _loc3_), any_num(_loc8_)), "y", any_num((_loc2_ + ((Number)_loc3_ * MiniMap_TILE_HEIGHT))));
			dyn_set_site(&_dx3, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_specialDisplay, _loc3_), any_num(_loc8_)), "x", any_num((_loc1_ + ((Number)_loc8_ * MiniMap_TILE_WIDTH))));
			dyn_set_site(&_dx4, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_specialDisplay, _loc3_), any_num(_loc8_)), "y", any_num((_loc2_ + ((Number)_loc3_ * MiniMap_TILE_HEIGHT))));
			_loc8_++;
		}
		_loc3_++;
	}
	_loc4_ = AS3_INT(((Number)((Number)(AS3_NN(Player *, PlayState_player)->x) / 16) / MiniMap_ROOM_WIDTH));
	_loc5_ = AS3_INT(((Number)((Number)(AS3_NN(Player *, PlayState_player)->y) / 16) / MiniMap_ROOM_HEIGHT));
	_loc6_ = ((self->mapRows > 10) ? _loc4_ : MiniMap_getCenterCol((MiniMap *)self));
	_loc7_ = ((self->mapRows > 10) ? _loc5_ : MiniMap_getCenterRow((MiniMap *)self));
	AS3_NN(FlxSprite *, self->_center)->x = (_loc1_ + ((Number)MiniMap_TILE_WIDTH * _loc6_));
	AS3_NN(FlxSprite *, self->_center)->y = (_loc2_ + ((Number)MiniMap_TILE_HEIGHT * _loc7_));
}

void MiniMap_resizeMiniMap(MiniMap *self, int32_t param1, int32_t param2, int32_t param3)
{
	int32_t _loc5_ = 0;
	int32_t _loc11_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	int32_t _loc10_ = 0;
	AS3_SELF(self);
	_loc5_ = 0;
	_loc11_ = 0;
	if ((param3 == 0) && ((PlayState_hideMiniMap || BossBarHud_isShown((BossBarHud *)(AS3_NN(Hud *, PlayState_hud)->bossBarHud))))) {
		param3 = AS3_INT((-(Number)FlxG_height));
	}
	self->mapRows = param2;
	self->mapCols = param1;
	self->subOfsY = param3;
	_loc4_ = MiniMap_getXPos((MiniMap *)self);
	_loc5_ = (int32_t)(uint32_t)(((int64_t)(MiniMap_getYPos((MiniMap *)self)) + param3));
	_loc6_ = 0;
	while (_loc6_ < MiniMap_MAX_MAP_ROWS) {
		_loc11_ = 0;
		while (_loc11_ < MiniMap_MAX_MAP_COLS) {
			dyn_set_site(&_dx5, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_display, _loc6_), any_num(_loc11_)), "visible", any_bool(((_loc6_ < param2) && (_loc11_ < param1))));
			dyn_set_site(&_dx6, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_display, _loc6_), any_num(_loc11_)), "x", any_num((_loc4_ + ((Number)_loc11_ * MiniMap_TILE_WIDTH))));
			dyn_set_site(&_dx7, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_display, _loc6_), any_num(_loc11_)), "y", any_num((_loc5_ + ((Number)_loc6_ * MiniMap_TILE_HEIGHT))));
			dyn_set_site(&_dx8, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_specialDisplay, _loc6_), any_num(_loc11_)), "visible", any_bool(((_loc6_ < param2) && (_loc11_ < param1))));
			dyn_set_site(&_dx9, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_specialDisplay, _loc6_), any_num(_loc11_)), "x", any_num((_loc4_ + ((Number)_loc11_ * MiniMap_TILE_WIDTH))));
			dyn_set_site(&_dx10, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_specialDisplay, _loc6_), any_num(_loc11_)), "y", any_num((_loc5_ + ((Number)_loc6_ * MiniMap_TILE_HEIGHT))));
			_loc11_++;
		}
		_loc6_++;
	}
	_loc7_ = AS3_INT(((Number)((Number)(AS3_NN(Player *, PlayState_player)->x) / 16) / MiniMap_ROOM_WIDTH));
	_loc8_ = AS3_INT(((Number)((Number)(AS3_NN(Player *, PlayState_player)->y) / 16) / MiniMap_ROOM_HEIGHT));
	_loc9_ = ((self->mapRows > 10) ? _loc7_ : MiniMap_getCenterCol((MiniMap *)self));
	_loc10_ = ((self->mapRows > 10) ? _loc8_ : MiniMap_getCenterRow((MiniMap *)self));
	AS3_NN(FlxSprite *, self->_center)->x = (_loc4_ + ((Number)MiniMap_TILE_WIDTH * _loc9_));
	AS3_NN(FlxSprite *, self->_center)->y = (_loc5_ + ((Number)MiniMap_TILE_HEIGHT * _loc10_));
	self->_lastX = (-1);
	self->_lastY = (-1);
}

void MiniMap_updateMiniMap(MiniMap *self, bool param1)
{
	int32_t _loc10_ = 0;
	int32_t _loc12_ = 0;
	int32_t _loc13_ = 0;
	int32_t _loc14_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	bool _loc4_ = false;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	int32_t _loc11_ = 0;
	AS3_SELF(self);
	_loc10_ = 0;
	_loc12_ = 0;
	_loc13_ = 0;
	_loc14_ = 0;
	_loc2_ = AS3_INT(((Number)((Number)(AS3_NN(Player *, PlayState_player)->x) / 16) / MiniMap_ROOM_WIDTH));
	_loc3_ = AS3_INT(((Number)((Number)(AS3_NN(Player *, PlayState_player)->y) / 16) / MiniMap_ROOM_HEIGHT));
	if (((_loc2_ == self->_lastX) && (_loc3_ == self->_lastY)) && !param1) {
		return;
	}
	self->_lastX = _loc2_;
	self->_lastY = _loc3_;
	_loc4_ = (self->mapRows > 10);
	_loc5_ = (_loc4_ ? _loc2_ : MiniMap_getCenterCol((MiniMap *)self));
	_loc6_ = (_loc4_ ? _loc3_ : MiniMap_getCenterRow((MiniMap *)self));
	if (!(AS3_NN(Player *, PlayState_player)->dead)) {
		MiniMap_setKnown((MiniMap *)self, AS3_INT(AS3_NN(Player *, PlayState_player)->x), AS3_INT(AS3_NN(Player *, PlayState_player)->y), true);
	}
	_loc7_ = MiniMap_getMapOfsX((MiniMap *)self);
	_loc8_ = MiniMap_getMapOfsY((MiniMap *)self);
	_loc9_ = MiniMap_getXPos((MiniMap *)self);
	_loc10_ = MiniMap_getYPos((MiniMap *)self);
	AS3_NN(FlxSprite *, self->_center)->x = (_loc9_ + ((Number)MiniMap_TILE_WIDTH * _loc5_));
	AS3_NN(FlxSprite *, self->_center)->y = ((_loc10_ + ((Number)MiniMap_TILE_HEIGHT * _loc6_)) + self->subOfsY);
	_loc11_ = 0;
	while (_loc11_ < self->mapRows) {
		_loc12_ = 0;
		while (_loc12_ < self->mapCols) {
			_loc13_ = (_loc4_ ? _loc12_ : (int32_t)(uint32_t)(((int64_t)((int64_t)_loc2_ + _loc12_) + _loc7_)));
			_loc14_ = (_loc4_ ? _loc11_ : (int32_t)(uint32_t)(((int64_t)((int64_t)_loc3_ + _loc11_) + _loc8_)));
			if ((((((_loc14_ < 0) || (_loc13_ < 0)) || (_loc14_ >= MiniMap_SIZE_Y)) || (_loc13_ >= MiniMap_SIZE_X)) || (any_to_num(dyn_index_in(&MiniMap_class, List_get(self->_map, _loc14_), any_num(_loc13_))) < 0)) || !(any_to_bool(dyn_index_in(&MiniMap_class, List_get(self->_known, _loc14_), any_num(_loc13_))))) {
				dyn_callv_site(&_dx11, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_display, _loc11_), any_num(_loc12_)), "play", 1, (Any[]){any_str(MiniMap_BLANK_TILE)});
				dyn_callv_site(&_dx12, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_specialDisplay, _loc11_), any_num(_loc12_)), "play", 1, (Any[]){any_str("0")});
			} else {
				dyn_callv_site(&_dx13, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_display, _loc11_), any_num(_loc12_)), "play", 1, (Any[]){any_str(any_to_str(dyn_index_in(&MiniMap_class, List_get(self->_map, _loc14_), any_num(_loc13_))))});
				dyn_callv_site(&_dx14, &MiniMap_class, dyn_index_in(&MiniMap_class, List_get(self->_specialDisplay, _loc11_), any_num(_loc12_)), "play", 1, (Any[]){any_str(any_to_str(dyn_index_in(&MiniMap_class, List_get(self->_special, _loc14_), any_num(_loc13_))))});
				if ((_loc11_ == _loc6_) && (_loc12_ == _loc5_)) {
					if (any_eq(dyn_index_in(&MiniMap_class, List_get(self->_special, _loc14_), any_num(_loc13_)), any_num(self->SPECIAL_NONE))) {
						FlxSprite_play((FlxSprite *)self->_center, "normal", false);
					} else {
						FlxSprite_play((FlxSprite *)self->_center, "special", false);
					}
				}
			}
			_loc12_++;
		}
		_loc11_++;
	}
}

void MiniMap_update(MiniMap *self)
{
	AS3_SELF(self);
	if (((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) && ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_SUBSCREEN)) {
		return;
	}
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) == PlayState_STATE_SUBSCREEN) {
		MiniMap_updateMiniMapPos((MiniMap *)self);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
	MiniMap_updateMiniMap((MiniMap *)self, false);
}

void MiniMap_setKnown(MiniMap *self, int32_t param1, int32_t param2, bool param3)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	FlxText *_t1;
	const char *_t2;
	AS3_SELF(self);
	_loc4_ = AS3_INT(((Number)((Number)param1 / 16) / MiniMap_ROOM_WIDTH));
	_loc5_ = AS3_INT(((Number)((Number)param2 / 16) / MiniMap_ROOM_HEIGHT));
	if (((((_loc4_ != 0) || (_loc5_ != 0))) && !(any_to_bool(dyn_index_in(&MiniMap_class, List_get(self->_known, _loc5_), any_num(_loc4_))))) && (any_to_num(dyn_index_in(&MiniMap_class, List_get(self->_map, _loc5_), any_num(_loc4_))) >= 0)) {
		++self->_totalKnown;
		_t1 = self->totalKnownText, FlxText_set_text(_t1, (_t2 = AS3_CAT(as3_num_toString(self->_totalKnown, 10), NativeText_lang("MiniMap.setKnown#1", " ROOMS"))));
		MapRate_setRate((MapRate *)self->mapRate, ((Number)self->_totalKnown / MiniMap_MAX_KNOWN));
		if ((((int64_t)(AS3_NN(As3List *, self->knownList)->length) == (int64_t)0) || !any_eq(dyn_get_site(&_dx15, &MiniMap_class, List_get(self->knownList, (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->knownList)->length) - 1))), "x"), any_num(param1))) || !any_eq(dyn_get_site(&_dx16, &MiniMap_class, List_get(self->knownList, (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->knownList)->length) - 1))), "y"), any_num(param2))) {
			List_push(AS3_NN(As3List *, self->knownList), any_obj(FlxPoint_new(param1, param2)));
		}
		dyn_index_set_in(&MiniMap_class, List_get(self->_known, _loc5_), any_num(_loc4_), any_bool(true));
	}
}

void MiniMap_saveAll(MiniMap *self)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	As3Xml *_loc7_ = NULL;
	As3Xml *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = NULL;
	_loc1_ = Xml_parse("<mapData/>");
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(AS3_NN(As3List *, self->knownList)->length)) {
		_loc3_ = AS3_INT(any_to_num(dyn_get_site(&_dx17, &MiniMap_class, List_get(self->knownList, _loc2_), "x")));
		_loc4_ = AS3_INT(any_to_num(dyn_get_site(&_dx18, &MiniMap_class, List_get(self->knownList, _loc2_), "y")));
		_loc5_ = AS3_INT(((Number)((Number)_loc3_ / 16) / MiniMap_ROOM_WIDTH));
		_loc6_ = AS3_INT(((Number)((Number)_loc4_ / 16) / MiniMap_ROOM_HEIGHT));
		_loc7_ = Xml_parse("<k/>");
		Xml_setAttr(_loc7_, "x", as3_num_str(_loc3_));
		Xml_setAttr(_loc7_, "y", as3_num_str(_loc4_));
		Xml_setAttr(_loc7_, "i", as3_num_str(_loc5_));
		Xml_setAttr(_loc7_, "j", as3_num_str(_loc6_));
		Xml_setAttr(_loc7_, "k", any_to_str(dyn_index_in(&MiniMap_class, List_get(self->_map, _loc6_), any_num(_loc5_))));
		Xml_setAttr(_loc7_, "l", any_to_str(dyn_index_in(&MiniMap_class, List_get(self->_special, _loc6_), any_num(_loc5_))));
		Xml_appendChild(_loc1_, any_obj(_loc7_));
		_loc2_++;
	}
	if (Xml_child(AS3_NN(SaveData *, PlayState_saveData)->xml, "mapData") != NULL) {
		dyn_delete(any_obj(AS3_NN(SaveData *, PlayState_saveData)->xml), any_str("mapData"));
	}
	Xml_appendChild(AS3_NN(SaveData *, PlayState_saveData)->xml, any_obj(_loc1_));
}

void MiniMap_loadAll(MiniMap *self)
{
	As3Xml *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	MiniMap *_t1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MiniMap *, _t1), AS3_NN(MiniMap *, _t1)->knownList, List_new());
	if (!(any_to_bool(AS3_NN(SaveData *, PlayState_saveData)->data))) {
		return;
	}
	for (_l2 = XmlList_child(Xml_child(AS3_NN(SaveData *, PlayState_saveData)->xml, "mapData"), "k"), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc1_ = any_to_xml(List_get(_l2, _i2));
		_loc2_ = AS3_INT(as3_str_num(Xml_attr(_loc1_, "x")));
		_loc3_ = AS3_INT(as3_str_num(Xml_attr(_loc1_, "y")));
		_loc4_ = AS3_INT(as3_str_num(Xml_attr(_loc1_, "i")));
		_loc5_ = AS3_INT(as3_str_num(Xml_attr(_loc1_, "j")));
		dyn_index_set_in(&MiniMap_class, List_get(self->_map, _loc5_), any_num(_loc4_), any_str(Xml_attr(_loc1_, "k")));
		dyn_index_set_in(&MiniMap_class, List_get(self->_special, _loc5_), any_num(_loc4_), any_str(Xml_attr(_loc1_, "l")));
		List_push(AS3_NN(As3List *, self->knownList), any_obj(FlxPoint_new(_loc2_, _loc3_)));
		MiniMap_setKnown((MiniMap *)self, _loc2_, _loc3_, true);
	}
	MiniMap_updateMiniMap((MiniMap *)self, true);
}

void MiniMap_setSpecialSave(MiniMap *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = AS3_INT(((Number)((Number)param1 / 16) / MiniMap_ROOM_WIDTH));
	_loc4_ = AS3_INT(((Number)((Number)param2 / 16) / MiniMap_ROOM_HEIGHT));
	dyn_index_set_in(&MiniMap_class, List_get(self->_special, _loc4_), any_num(_loc3_), any_num(self->SPECIAL_SAVE));
}

void MiniMap_setSpecialItem(MiniMap *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = AS3_INT(((Number)((Number)param1 / 16) / MiniMap_ROOM_WIDTH));
	_loc4_ = AS3_INT(((Number)((Number)param2 / 16) / MiniMap_ROOM_HEIGHT));
	dyn_index_set_in(&MiniMap_class, List_get(self->_special, _loc4_), any_num(_loc3_), any_num(self->SPECIAL_ITEM));
}

void MiniMap_setSpecialBoss(MiniMap *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = AS3_INT(((Number)((Number)param1 / 16) / MiniMap_ROOM_WIDTH));
	_loc4_ = AS3_INT(((Number)((Number)param2 / 16) / MiniMap_ROOM_HEIGHT));
	dyn_index_set_in(&MiniMap_class, List_get(self->_special, _loc4_), any_num(_loc3_), any_num(self->SPECIAL_BOSS));
}

void MiniMap_setSpecialItemGotten(MiniMap *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc3_ = AS3_INT(((Number)((Number)param1 / 16) / MiniMap_ROOM_WIDTH));
	_loc4_ = AS3_INT(((Number)((Number)param2 / 16) / MiniMap_ROOM_HEIGHT));
	dyn_index_set_in(&MiniMap_class, List_get(self->_special, _loc4_), any_num(_loc3_), any_num(self->SPECIAL_NONE));
	MiniMap_updateMiniMap((MiniMap *)self, true);
}

void MiniMap_setTile(MiniMap *self, int32_t param1, int32_t param2, int32_t param3)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc4_ = AS3_INT(((Number)((Number)param1 / 16) / MiniMap_ROOM_WIDTH));
	_loc5_ = AS3_INT(((Number)((Number)param2 / 16) / MiniMap_ROOM_HEIGHT));
	dyn_index_set_in(&MiniMap_class, List_get(self->_map, _loc5_), any_num(_loc4_), any_num(param3));
}

bool MiniMap_inited;
void MiniMap_static_init(void)
{
	if (MiniMap_inited)
		return;
	MiniMap_inited = true;
	FlxGroup_static_init();
	MiniMap_MAX_MAP_COLS = MiniMap_SIZE_X;
	MiniMap_MAX_MAP_ROWS = MiniMap_SIZE_Y;
}
