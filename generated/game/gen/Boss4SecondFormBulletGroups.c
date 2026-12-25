/* Boss4SecondFormBulletGroups.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

As3List *Boss4SecondFormBulletGroups_MAX_BULLET;
int32_t Boss4SecondFormBulletGroups_MAX_WEAPON = 2;

static const GameVT Boss4SecondFormBulletGroups_gvt = {
	.FlxObject_update = (void *)Boss4SecondFormBulletGroups_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)Boss4SecondFormBulletGroups_destroy,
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
static const As3GcRef Boss4SecondFormBulletGroups_gcRefs[] = {
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, velocity), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, acceleration), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, drag), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, origin), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, _point), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, _rect), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, colHullX), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, colHullY), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, colVector), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, colOffsets), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, members), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, _last), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, _sortIndex), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, groups), 0},
	{(uint16_t)offsetof(Boss4SecondFormBulletGroups, bulletLists), 0},
};
const As3Class Boss4SecondFormBulletGroups_class = {
	"Boss4SecondFormBulletGroups", &FlxGroup_class, (void *(*)(void))Boss4SecondFormBulletGroups_new,
	.gvt = &Boss4SecondFormBulletGroups_gvt,
	.gcRefs = Boss4SecondFormBulletGroups_gcRefs,
	.gcRefCount = 18,
};

Boss4SecondFormBulletGroups *Boss4SecondFormBulletGroups_new(void)
{
	if (!Boss4SecondFormBulletGroups_inited)
		Boss4SecondFormBulletGroups_static_init();
	Boss4SecondFormBulletGroups *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4SecondFormBulletGroups_class;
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
	Boss4SecondFormBulletGroups_ctor(self);
	return self;
}

void Boss4SecondFormBulletGroups_ctor(Boss4SecondFormBulletGroups *self)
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
	Boss4Bullet *_t9;
	AS3_STORE_FIELD(As3List *, self, self->groups, List_new());
	AS3_STORE_FIELD(As3List *, self, self->bulletLists, List_new());
	_loc2_ = 0;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_loc1_ = 0;
	while (_loc1_ < Boss4SecondFormBulletGroups_MAX_WEAPON) {
		_t1 = self->groups, _t2 = _loc1_, _t3 = FlxGroup_new(), List_set(_t1, _t2, any_obj(_t3));
		_t4 = self->bulletLists, _t5 = _loc1_, _t6 = List_new(), List_set(_t4, _t5, any_obj(_t6));
		_loc2_ = 0;
		while (_loc2_ < List_getNum(Boss4SecondFormBulletGroups_MAX_BULLET, _loc1_)) {
			_t7 = List_get(self->bulletLists, _loc1_), _t8 = _loc2_, _t9 = Boss4SecondFormBulletGroups_makeBullet((Boss4SecondFormBulletGroups *)self, _loc1_), dyn_index_set_in(&Boss4SecondFormBulletGroups_class, _t7, any_num(_t8), any_obj(_t9));
			dyn_callv_site(&_dx1, &Boss4SecondFormBulletGroups_class, List_get(self->groups, _loc1_), "add", 1, (Any[]){dyn_index_in(&Boss4SecondFormBulletGroups_class, List_get(self->bulletLists, _loc1_), any_num(_loc2_))});
			_loc2_++;
		}
		FlxGroup_add((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->groups, _loc1_), List_getObj(self->groups, _loc1_), &FlxObject_class), false);
		_loc1_++;
	}
}

void Boss4SecondFormBulletGroups_destroy(Boss4SecondFormBulletGroups *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	AS3_SELF(self);
	_loc1_ = NULL;
	SUPER(FlxGroup_destroy((FlxGroup *)self));
	for (_o1 = any_obj(self->groups), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&Boss4SecondFormBulletGroups_class, any_obj(self->groups), any_str(_loc1_), any_obj(NULL));
	}
	for (_o2 = any_obj(self->bulletLists), _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (any_key_gone(_o2, _l2, _i2, _d2)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l2, _i2));
		dyn_index_set_in(&Boss4SecondFormBulletGroups_class, any_obj(self->bulletLists), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->groups, NULL);
	AS3_STORE_FIELD(As3List *, self, self->bulletLists, NULL);
}

void Boss4SecondFormBulletGroups_destroyAll(Boss4SecondFormBulletGroups *self)
{
	int32_t _loc2_ = 0;
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc1_ = 0;
	while (_loc1_ < Boss4SecondFormBulletGroups_MAX_WEAPON) {
		_loc2_ = 0;
		while (_loc2_ < List_getNum(Boss4SecondFormBulletGroups_MAX_BULLET, _loc1_)) {
			dyn_callv_site(&_dx2, &Boss4SecondFormBulletGroups_class, dyn_index_in(&Boss4SecondFormBulletGroups_class, List_get(self->bulletLists, _loc1_), any_num(_loc2_)), "kill", 0, NULL);
			_loc2_++;
		}
		_loc1_++;
	}
}

Boss4Bullet *Boss4SecondFormBulletGroups_makeBullet(Boss4SecondFormBulletGroups *self, int32_t param1)
{
	AS3_SELF(self);
	switch (param1) {
	case 0:
		return (Boss4Bullet *)Boss4Bullet4_new();
	case 1:
		return (Boss4Bullet *)Boss4Bullet7_new();
	default:
		as3_throw(any_obj(Error_new(AS3_CAT("Unknown bullet type: ", as3_num_toString(param1, 10)), 0)));
		;
	}
	return NULL;
}

Boss4Bullet *Boss4SecondFormBulletGroups_getBullet(Boss4SecondFormBulletGroups *self, int32_t param1)
{
	AS3_SELF(self);
	return AS3_ANY_TO(Boss4Bullet *, dyn_callv_site(&_dx3, &Boss4SecondFormBulletGroups_class, List_get(self->groups, param1), "getFirstAvail", 0, NULL), &Boss4Bullet_class);
	return NULL;
}

void Boss4SecondFormBulletGroups_update(Boss4SecondFormBulletGroups *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool Boss4SecondFormBulletGroups_inited;
void Boss4SecondFormBulletGroups_static_init(void)
{
	if (Boss4SecondFormBulletGroups_inited)
		return;
	Boss4SecondFormBulletGroups_inited = true;
	FlxGroup_static_init();
	Boss4SecondFormBulletGroups_MAX_BULLET = LIST_NUMS(120, 20);
}
