/* DamageNumberPool.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT DamageNumberPool_gvt = {
	.FlxObject_update = (void *)DamageNumberPool_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)DamageNumberPool_destroy,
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
static const As3GcRef DamageNumberPool_gcRefs[] = {
	{(uint16_t)offsetof(DamageNumberPool, velocity), 0},
	{(uint16_t)offsetof(DamageNumberPool, acceleration), 0},
	{(uint16_t)offsetof(DamageNumberPool, drag), 0},
	{(uint16_t)offsetof(DamageNumberPool, maxVelocity), 0},
	{(uint16_t)offsetof(DamageNumberPool, origin), 0},
	{(uint16_t)offsetof(DamageNumberPool, scrollFactor), 0},
	{(uint16_t)offsetof(DamageNumberPool, _point), 0},
	{(uint16_t)offsetof(DamageNumberPool, _rect), 0},
	{(uint16_t)offsetof(DamageNumberPool, _flashPoint), 0},
	{(uint16_t)offsetof(DamageNumberPool, colHullX), 0},
	{(uint16_t)offsetof(DamageNumberPool, colHullY), 0},
	{(uint16_t)offsetof(DamageNumberPool, colVector), 0},
	{(uint16_t)offsetof(DamageNumberPool, colOffsets), 0},
	{(uint16_t)offsetof(DamageNumberPool, members), 0},
	{(uint16_t)offsetof(DamageNumberPool, _last), 0},
	{(uint16_t)offsetof(DamageNumberPool, _sortIndex), 0},
};
const As3Class DamageNumberPool_class = {
	"DamageNumberPool", &FlxGroup_class, (void *(*)(void))DamageNumberPool_new,
	.gvt = &DamageNumberPool_gvt,
	.gcRefs = DamageNumberPool_gcRefs,
	.gcRefCount = 16,
};

DamageNumberPool *DamageNumberPool_new(void)
{
	if (!DamageNumberPool_inited)
		DamageNumberPool_static_init();
	DamageNumberPool *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DamageNumberPool_class;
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
	self->MAX_NUMBER = 80;
	DamageNumberPool_ctor(self);
	return self;
}

void DamageNumberPool_ctor(DamageNumberPool *self)
{
	int32_t _loc1_ = 0;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_loc1_ = 0;
	while (_loc1_ < self->MAX_NUMBER) {
		FlxGroup_add((FlxGroup *)self, (FlxObject *)DamageNumber_new(), false);
		_loc1_++;
	}
}

void DamageNumberPool_destroy(DamageNumberPool *self)
{
	AS3_SELF(self);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

DamageNumber *DamageNumberPool_makeText(DamageNumberPool *self, int32_t param1, int32_t param2, const char *param3, int32_t param4, int32_t param5, int32_t param6)
{
	DamageNumber *_loc7_ = NULL;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	AS3_SELF(self);
	_loc7_ = AS3_AS((void *)FlxGroup_getFirstAvail((FlxGroup *)self), DamageNumber);
	if (_loc7_ != NULL) {
		_t2 = AS3_INT(((_t1 = param1, (_t1 + ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * param5) * 2))) - param5)), _t4 = AS3_INT(((_t3 = param2, (_t3 + ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * param6) * 2))) - param6)), DamageNumber_makeText((DamageNumber *)_loc7_, _t2, _t4, param3, param4);
	}
	return _loc7_;
	return NULL;
}

void DamageNumberPool_update(DamageNumberPool *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool DamageNumberPool_inited;
void DamageNumberPool_static_init(void)
{
	if (DamageNumberPool_inited)
		return;
	DamageNumberPool_inited = true;
	FlxGroup_static_init();
}
