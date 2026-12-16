/* EndingGroup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT EndingGroup_gvt = {
	.FlxObject_update = (void *)EndingGroup_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)EndingGroup_destroy,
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
static const As3GcRef EndingGroup_gcRefs[] = {
	{(uint16_t)offsetof(EndingGroup, velocity), 0},
	{(uint16_t)offsetof(EndingGroup, acceleration), 0},
	{(uint16_t)offsetof(EndingGroup, drag), 0},
	{(uint16_t)offsetof(EndingGroup, maxVelocity), 0},
	{(uint16_t)offsetof(EndingGroup, origin), 0},
	{(uint16_t)offsetof(EndingGroup, scrollFactor), 0},
	{(uint16_t)offsetof(EndingGroup, _point), 0},
	{(uint16_t)offsetof(EndingGroup, _rect), 0},
	{(uint16_t)offsetof(EndingGroup, _flashPoint), 0},
	{(uint16_t)offsetof(EndingGroup, colHullX), 0},
	{(uint16_t)offsetof(EndingGroup, colHullY), 0},
	{(uint16_t)offsetof(EndingGroup, colVector), 0},
	{(uint16_t)offsetof(EndingGroup, colOffsets), 0},
	{(uint16_t)offsetof(EndingGroup, members), 0},
	{(uint16_t)offsetof(EndingGroup, _last), 0},
	{(uint16_t)offsetof(EndingGroup, _sortIndex), 0},
	{(uint16_t)offsetof(EndingGroup, picture), 0},
	{(uint16_t)offsetof(EndingGroup, bg), 0},
};
const As3Class EndingGroup_class = {
	"EndingGroup", &FlxGroup_class, NULL,
	.gvt = &EndingGroup_gvt,
	.gcRefs = EndingGroup_gcRefs,
	.gcRefCount = 18,
};

EndingGroup *EndingGroup_new(int32_t param1)
{
	if (!EndingGroup_inited)
		EndingGroup_static_init();
	EndingGroup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingGroup_class;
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
	EndingGroup_ctor(self, param1);
	return self;
}

void EndingGroup_ctor(EndingGroup *self, int32_t param1)
{
	EndingGroup *_t1;
	EndingGroup *_t2;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self, AS3_STORE_FIELD(EndingPicture *, AS3_NN(EndingGroup *, _t1), AS3_NN(EndingGroup *, _t1)->picture, EndingPicture_new(param1));
	_t2 = self, AS3_STORE_FIELD(EndingBg *, AS3_NN(EndingGroup *, _t2), AS3_NN(EndingGroup *, _t2)->bg, EndingBg_new());
	EndingGroup_updatePositions((EndingGroup *)self);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg, false);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->picture, false);
	self->active = true;
}

void EndingGroup_destroy(EndingGroup *self)
{
	AS3_SELF(self);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
	AS3_STORE_FIELD(EndingPicture *, self, self->picture, NULL);
	AS3_STORE_FIELD(EndingBg *, self, self->bg, NULL);
}

void EndingGroup_updatePositions(EndingGroup *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc1_ = AS3_INT(((-30) + (self->elapsed * 10)));
	if (_loc1_ > 0) {
		_loc1_ = 0;
	}
	_loc2_ = AS3_INT((30 - (self->elapsed * 10)));
	if (_loc2_ < 0) {
		_loc2_ = 0;
	}
	AS3_NN(EndingBg *, self->bg)->x = _loc2_;
	AS3_NN(EndingPicture *, self->picture)->x = _loc1_;
}

void EndingGroup_update(EndingGroup *self)
{
	AS3_SELF(self);
	self->elapsed += FlxG_elapsed;
	EndingGroup_updatePositions((EndingGroup *)self);
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool EndingGroup_inited;
void EndingGroup_static_init(void)
{
	if (EndingGroup_inited)
		return;
	EndingGroup_inited = true;
	FlxGroup_static_init();
}
