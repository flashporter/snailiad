/* DustRing.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

Number DustRing_SPIN_SPEED = NAN;
int32_t DustRing_DUST_NUM = 16;
Number DustRing_RADIUS = 234;

static const GameVT DustRing_gvt = {
	.FlxObject_update = (void *)DustRing_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)FlxGroup_destroy,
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
static const As3GcRef DustRing_gcRefs[] = {
	{(uint16_t)offsetof(DustRing, velocity), 0},
	{(uint16_t)offsetof(DustRing, acceleration), 0},
	{(uint16_t)offsetof(DustRing, drag), 0},
	{(uint16_t)offsetof(DustRing, maxVelocity), 0},
	{(uint16_t)offsetof(DustRing, origin), 0},
	{(uint16_t)offsetof(DustRing, scrollFactor), 0},
	{(uint16_t)offsetof(DustRing, _point), 0},
	{(uint16_t)offsetof(DustRing, _rect), 0},
	{(uint16_t)offsetof(DustRing, _flashPoint), 0},
	{(uint16_t)offsetof(DustRing, colHullX), 0},
	{(uint16_t)offsetof(DustRing, colHullY), 0},
	{(uint16_t)offsetof(DustRing, colVector), 0},
	{(uint16_t)offsetof(DustRing, colOffsets), 0},
	{(uint16_t)offsetof(DustRing, members), 0},
	{(uint16_t)offsetof(DustRing, _last), 0},
	{(uint16_t)offsetof(DustRing, _sortIndex), 0},
};
const As3Class DustRing_class = {
	"DustRing", &FlxGroup_class, NULL,
	.gvt = &DustRing_gvt,
	.gcRefs = DustRing_gcRefs,
	.gcRefCount = 16,
};

DustRing *DustRing_new(int32_t param1, int32_t param2, int32_t param3, Number param4)
{
	if (!DustRing_inited)
		DustRing_static_init();
	DustRing *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DustRing_class;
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
	self->elapsed = 0;
	self->INWARD_SPEED = 90;
	self->radius = 234;
	self->repeats = 0;
	DustRing_ctor(self, param1, param2, param3, param4);
	return self;
}

void DustRing_ctor(DustRing *self, int32_t param1, int32_t param2, int32_t param3, Number param4)
{
	int32_t _loc5_ = 0;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	self->originX = param1;
	self->originY = param2;
	self->radius = (DustRing_RADIUS + param3);
	self->INWARD_SPEED *= param4;
	_loc5_ = 0;
	while (_loc5_ < DustRing_DUST_NUM) {
		FlxGroup_add((FlxGroup *)self, (FlxObject *)Dust_new(), false);
		_loc5_++;
	}
	DustRing_updatePositions((DustRing *)self);
}

void DustRing_update(DustRing *self)
{
	AS3_SELF(self);
	self->originX = AS3_INT(AS3_NN(Player *, PlayState_player)->x);
	self->originY = AS3_INT(AS3_NN(Player *, PlayState_player)->y);
	self->elapsed += FlxG_elapsed;
	self->radius -= (FlxG_elapsed * self->INWARD_SPEED);
	if (self->radius <= 0) {
		--self->repeats;
		if (self->repeats <= 0) {
			V_FlxObject_kill(self);
			return;
		}
		self->radius = DustRing_RADIUS;
	}
	DustRing_updatePositions((DustRing *)self);
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void DustRing_updatePositions(DustRing *self)
{
	Number _loc2_ = NAN;
	int32_t _loc1_ = 0;
	Any _t1;
	int32_t _t2;
	Any _t3;
	int32_t _t4;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc1_ = 0;
	while (_loc1_ < DustRing_DUST_NUM) {
		_loc2_ = ((((Number)(Math_PI * 2) / DustRing_DUST_NUM) * _loc1_) + (self->elapsed * DustRing_SPIN_SPEED));
		_t1 = List_get(self->members, _loc1_), dyn_set_site(&_dx1, &DustRing_class, _t1, "x", any_num((_t2 = self->originX, (_t2 + (cos(_loc2_) * self->radius)))));
		_t3 = List_get(self->members, _loc1_), dyn_set_site(&_dx2, &DustRing_class, _t3, "y", any_num((_t4 = self->originY, (_t4 + (sin(_loc2_) * self->radius)))));
		_loc1_++;
	}
}

bool DustRing_inited;
void DustRing_static_init(void)
{
	if (DustRing_inited)
		return;
	DustRing_inited = true;
	FlxGroup_static_init();
	DustRing_SPIN_SPEED = (Math_PI * 2);
}
