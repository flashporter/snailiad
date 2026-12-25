/* ExplosionPool.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

static const GameVT ExplosionPool_gvt = {
	.FlxObject_update = (void *)ExplosionPool_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)ExplosionPool_destroy,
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
static const As3GcRef ExplosionPool_gcRefs[] = {
	{(uint16_t)offsetof(ExplosionPool, velocity), 0},
	{(uint16_t)offsetof(ExplosionPool, acceleration), 0},
	{(uint16_t)offsetof(ExplosionPool, drag), 0},
	{(uint16_t)offsetof(ExplosionPool, maxVelocity), 0},
	{(uint16_t)offsetof(ExplosionPool, origin), 0},
	{(uint16_t)offsetof(ExplosionPool, scrollFactor), 0},
	{(uint16_t)offsetof(ExplosionPool, _point), 0},
	{(uint16_t)offsetof(ExplosionPool, _rect), 0},
	{(uint16_t)offsetof(ExplosionPool, _flashPoint), 0},
	{(uint16_t)offsetof(ExplosionPool, colHullX), 0},
	{(uint16_t)offsetof(ExplosionPool, colHullY), 0},
	{(uint16_t)offsetof(ExplosionPool, colVector), 0},
	{(uint16_t)offsetof(ExplosionPool, colOffsets), 0},
	{(uint16_t)offsetof(ExplosionPool, members), 0},
	{(uint16_t)offsetof(ExplosionPool, _last), 0},
	{(uint16_t)offsetof(ExplosionPool, _sortIndex), 0},
	{(uint16_t)offsetof(ExplosionPool, groups), 0},
	{(uint16_t)offsetof(ExplosionPool, explosionLists), 0},
	{(uint16_t)offsetof(ExplosionPool, MAX_EXPLOSIONS), 0},
};
const As3Class ExplosionPool_class = {
	"ExplosionPool", &FlxGroup_class, (void *(*)(void))ExplosionPool_new,
	.gvt = &ExplosionPool_gvt,
	.gcRefs = ExplosionPool_gcRefs,
	.gcRefCount = 19,
};

ExplosionPool *ExplosionPool_new(void)
{
	if (!ExplosionPool_inited)
		ExplosionPool_static_init();
	ExplosionPool *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ExplosionPool_class;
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
	ExplosionPool_ctor(self);
	return self;
}

void ExplosionPool_ctor(ExplosionPool *self)
{
	int32_t _loc2_ = 0;
	int32_t _loc1_ = 0;
	As3List *_t1;
	int32_t _t2;
	FlxGroup *_t3;
	As3List *_t4;
	int32_t _t5;
	As3List *_t6;
	Any _t7;
	int32_t _t8;
	Explosion *_t9;
	AS3_STORE_FIELD(As3List *, self, self->groups, List_new());
	AS3_STORE_FIELD(As3List *, self, self->explosionLists, List_new());
	AS3_STORE_FIELD(As3List *, self, self->MAX_EXPLOSIONS, LIST_NUMS(120, 120, 20, 20));
	self->TYPE_NUM = (int32_t)(List_length(AS3_NN(As3List *, self->MAX_EXPLOSIONS)));
	_loc2_ = 0;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_loc1_ = 0;
	while (_loc1_ < self->TYPE_NUM) {
		_t1 = self->groups, _t2 = _loc1_, _t3 = FlxGroup_new(), List_set(_t1, _t2, any_obj(_t3));
		_t4 = self->explosionLists, _t5 = _loc1_, _t6 = List_new(), List_set(_t4, _t5, any_obj(_t6));
		_loc2_ = 0;
		while (_loc2_ < List_getNum(self->MAX_EXPLOSIONS, _loc1_)) {
			_t7 = List_get(self->explosionLists, _loc1_), _t8 = _loc2_, _t9 = ExplosionPool_makeExplosion((ExplosionPool *)self, _loc1_), dyn_index_set_in(&ExplosionPool_class, _t7, any_num(_t8), any_obj(_t9));
			dyn_callv_site(&_dx1, &ExplosionPool_class, List_get(self->groups, _loc1_), "add", 1, (Any[]){dyn_index_in(&ExplosionPool_class, List_get(self->explosionLists, _loc1_), any_num(_loc2_))});
			_loc2_++;
		}
		FlxGroup_add((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->groups, _loc1_), List_getObj(self->groups, _loc1_), &FlxObject_class), false);
		_loc1_++;
	}
}

void ExplosionPool_destroy(ExplosionPool *self)
{
	const char *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	uint32_t _i3;
	As3List *_l3;
	Any _o3;
	uint32_t _d3;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	for (_o1 = any_obj(self->groups), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&ExplosionPool_class, any_obj(self->groups), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->groups, NULL);
	for (_o2 = any_obj(self->explosionLists), _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (any_key_gone(_o2, _l2, _i2, _d2)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l2, _i2));
		for (_o3 = dyn_index_in(&ExplosionPool_class, any_obj(self->explosionLists), any_str(_loc1_)), _d3 = as3_dictDeletes, _l3 = any_keys(_o3), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
			if (any_key_gone(_o3, _l3, _i3, _d3)) {
				continue;
			}
			_loc2_ = any_coerce_str(List_get(_l3, _i3));
			dyn_index_set_in(&ExplosionPool_class, dyn_index_in(&ExplosionPool_class, any_obj(self->explosionLists), any_str(_loc1_)), any_str(_loc2_), any_obj(NULL));
		}
		dyn_index_set_in(&ExplosionPool_class, any_obj(self->explosionLists), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->explosionLists, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

Explosion *ExplosionPool_makeExplosion(ExplosionPool *self, int32_t param1)
{
	AS3_SELF(self);
	switch (param1) {
	case 0:
		return (Explosion *)ExplosionSmall_new();
	case 1:
		return (Explosion *)ExplosionBig_new();
	case 2:
		return (Explosion *)ExplosionHuge_new();
	case 3:
		return (Explosion *)ExplosionTiny_new();
	default:
		as3_throw(any_obj(Error_new(AS3_CAT("Unknown explosion type: ", as3_num_toString(param1, 10)), 0)));
		;
	}
	return NULL;
}

void ExplosionPool_boom(ExplosionPool *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	Explosion *_loc7_ = NULL;
	int32_t _loc6_ = 0;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	_loc7_ = NULL;
	_loc6_ = 0;
	while (_loc6_ < param5) {
		_loc7_ = AS3_ANY_TO(Explosion *, dyn_callv_site(&_dx2, &ExplosionPool_class, List_get(self->groups, param3), "getFirstAvail", 0, NULL), &Explosion_class);
		if (_loc7_ != NULL) {
			_t2 = AS3_INT(((_t1 = param1, (_t1 + ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * param4) * 2))) - param4)), V_Explosion_boom(_loc7_, _t2, AS3_INT(((_t3 = param2, (_t3 + ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * param4) * 2))) - param4)));
		}
		_loc6_++;
	}
}

void ExplosionPool_boomRadial(ExplosionPool *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	Explosion *_loc7_ = NULL;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	int32_t _loc10_ = 0;
	int32_t _loc11_ = 0;
	int32_t _loc6_ = 0;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	int32_t _t5;
	AS3_SELF(self);
	_loc7_ = NULL;
	_loc8_ = 0;
	_loc9_ = 0;
	_loc10_ = 0;
	_loc11_ = 0;
	_loc6_ = 0;
	while (_loc6_ < param5) {
		_loc7_ = AS3_ANY_TO(Explosion *, dyn_callv_site(&_dx3, &ExplosionPool_class, List_get(self->groups, param3), "getFirstAvail", 0, NULL), &Explosion_class);
		if (_loc7_ != NULL) {
			_loc8_ = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * param4));
			_loc9_ = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 360));
			_loc10_ = AS3_INT((_t1 = param1, (_t1 + (cos(((Number)(_loc9_ * Math_PI) / 180)) * _loc8_))));
			_loc11_ = AS3_INT((_t2 = param2, (_t2 + (sin(((Number)(_loc9_ * Math_PI) / 180)) * _loc8_))));
			_t4 = AS3_INT((_t3 = param1, (_t3 + (cos(_loc9_) * _loc8_)))), V_Explosion_boom(_loc7_, _t4, AS3_INT((_t5 = param2, (_t5 + (sin(_loc9_) * _loc8_)))));
		}
		_loc6_++;
	}
}

void ExplosionPool_update(ExplosionPool *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool ExplosionPool_inited;
void ExplosionPool_static_init(void)
{
	if (ExplosionPool_inited)
		return;
	ExplosionPool_inited = true;
	FlxGroup_static_init();
}
