/* HeartHud.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

int32_t HeartHud_POS_X = 4;
int32_t HeartHud_POS_Y = 4;
int32_t HeartHud_HEARTS_MAX = 14;
int32_t HeartHud_HEARTS_PER_ROW = 7;
int32_t HeartHud_HEART_WIDTH = 8;
int32_t HeartHud_HEART_HEIGHT = 8;

static const GameVT HeartHud_gvt = {
	.FlxObject_update = (void *)HeartHud_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)HeartHud_destroy,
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
static const As3GcRef HeartHud_gcRefs[] = {
	{(uint16_t)offsetof(HeartHud, velocity), 0},
	{(uint16_t)offsetof(HeartHud, acceleration), 0},
	{(uint16_t)offsetof(HeartHud, drag), 0},
	{(uint16_t)offsetof(HeartHud, maxVelocity), 0},
	{(uint16_t)offsetof(HeartHud, origin), 0},
	{(uint16_t)offsetof(HeartHud, scrollFactor), 0},
	{(uint16_t)offsetof(HeartHud, _point), 0},
	{(uint16_t)offsetof(HeartHud, _rect), 0},
	{(uint16_t)offsetof(HeartHud, _flashPoint), 0},
	{(uint16_t)offsetof(HeartHud, colHullX), 0},
	{(uint16_t)offsetof(HeartHud, colHullY), 0},
	{(uint16_t)offsetof(HeartHud, colVector), 0},
	{(uint16_t)offsetof(HeartHud, colOffsets), 0},
	{(uint16_t)offsetof(HeartHud, members), 0},
	{(uint16_t)offsetof(HeartHud, _last), 0},
	{(uint16_t)offsetof(HeartHud, _sortIndex), 0},
	{(uint16_t)offsetof(HeartHud, _hearts), 0},
};
const As3Class HeartHud_class = {
	"HeartHud", &FlxGroup_class, (void *(*)(void))HeartHud_new,
	.gvt = &HeartHud_gvt,
	.gcRefs = HeartHud_gcRefs,
	.gcRefCount = 17,
};

HeartHud *HeartHud_new(void)
{
	if (!HeartHud_inited)
		HeartHud_static_init();
	HeartHud *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HeartHud_class;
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
	self->_hideOfs = NAN;
	self->_hideOfsTarget = NAN;
	HeartHud_ctor(self);
	return self;
}

void HeartHud_ctor(HeartHud *self)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc1_ = 0;
	int32_t _t1;
	As3List *_t2;
	int32_t _t3;
	HeartHudSingle *_t4;
	_loc2_ = 0;
	_loc3_ = 0;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	AS3_STORE_FIELD(As3List *, self, self->_hearts, List_new());
	_loc1_ = 0;
	while (_loc1_ < HeartHud_HEARTS_MAX) {
		_loc2_ = AS3_INT((HeartHud_POS_X + (as3_mod(_loc1_, HeartHud_HEARTS_PER_ROW) * HeartHud_HEART_WIDTH)));
		_loc3_ = AS3_INT((_t1 = HeartHud_POS_Y, (_t1 + ((Number)(AS3_INT(((Number)_loc1_ / HeartHud_HEARTS_PER_ROW))) * HeartHud_HEART_HEIGHT))));
		_t2 = self->_hearts, _t3 = _loc1_, _t4 = HeartHudSingle_new(_loc2_, _loc3_), List_set(_t2, _t3, any_obj(_t4));
		FlxGroup_add((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->_hearts, _loc1_), List_getObj(self->_hearts, _loc1_), &FlxObject_class), false);
		_loc1_++;
	}
	HeartHud_setMaxHp((HeartHud *)self, 6, NULL);
	HeartHud_setCurHp((HeartHud *)self, 6, NULL);
}

void HeartHud_destroy(HeartHud *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_l1 = any_keys(any_obj(self->_hearts)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&HeartHud_class, any_obj(self->_hearts), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->_hearts, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void HeartHud_setMaxHp(HeartHud *self, int32_t param1, Player *param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	Number _t1;
	int32_t _t2;
	Number _t3;
	Number _t4;
	int32_t _t5;
	Number _t6;
	AS3_SELF(self);
	_loc3_ = param1;
	if (PlayState_player != NULL) {
		_t1 = ((Number)_loc3_ * 4), _loc3_ = AS3_INT(_t1), _t1;
		_t3 = (_t2 = _loc3_, ((Number)_t2 / (Player_hpPerHeart((Player *)PlayState_player)))), _loc3_ = AS3_INT(_t3), _t3;
	} else if (param2 != NULL) {
		_t4 = ((Number)_loc3_ * 4), _loc3_ = AS3_INT(_t4), _t4;
		_t6 = (_t5 = _loc3_, ((Number)_t5 / (Player_hpPerHeart((Player *)param2)))), _loc3_ = AS3_INT(_t6), _t6;
	}
	_loc4_ = 0;
	while (_loc4_ < HeartHud_HEARTS_MAX) {
		dyn_set_site(&_dx1, &HeartHud_class, List_get(self->_hearts, _loc4_), "visible", any_bool((_loc4_ < ((Number)_loc3_ / 4))));
		_loc4_++;
	}
}

void HeartHud_setCurHp(HeartHud *self, int32_t param1, Player *param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	Number _t1;
	int32_t _t2;
	Number _t3;
	Number _t4;
	int32_t _t5;
	Number _t6;
	AS3_SELF(self);
	_loc3_ = param1;
	if (PlayState_player != NULL) {
		_t1 = ((Number)_loc3_ * 4), _loc3_ = AS3_INT(_t1), _t1;
		_t3 = (_t2 = _loc3_, ((Number)_t2 / (Player_hpPerHeart((Player *)PlayState_player)))), _loc3_ = AS3_INT(_t3), _t3;
	} else if (param2 != NULL) {
		_t4 = ((Number)_loc3_ * 4), _loc3_ = AS3_INT(_t4), _t4;
		_t6 = (_t5 = _loc3_, ((Number)_t5 / (Player_hpPerHeart((Player *)param2)))), _loc3_ = AS3_INT(_t6), _t6;
	}
	_loc4_ = 0;
	while (_loc4_ < HeartHud_HEARTS_MAX) {
		if (AS3_INT(((Number)_loc3_ / 4)) == _loc4_) {
			dyn_callv_site(&_dx2, &HeartHud_class, List_get(self->_hearts, _loc4_), "play", 1, (Any[]){any_str(as3_num_toString((as3_mod(_loc3_, 4)), 10))});
		} else {
			dyn_callv_site(&_dx3, &HeartHud_class, List_get(self->_hearts, _loc4_), "play", 1, (Any[]){any_str(((_loc4_ < ((Number)_loc3_ / 4)) ? "full" : "empty"))});
		}
		_loc4_++;
	}
	if (_loc3_ <= 0) {
		dyn_callv_site(&_dx4, &HeartHud_class, List_get(self->_hearts, 0), "play", 1, (Any[]){any_str("empty")});
	}
}

void HeartHud_update(HeartHud *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool HeartHud_inited;
void HeartHud_static_init(void)
{
	if (HeartHud_inited)
		return;
	HeartHud_inited = true;
	FlxGroup_static_init();
}
