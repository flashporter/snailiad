/* EndingMoonSnail.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EndingMoonSnail_IMG_WIDTH = 80;
int32_t EndingMoonSnail_IMG_HEIGHT = 44;
Number EndingMoonSnail_ALPHA_RATE = 1;

static const GameVT EndingMoonSnail_gvt = {
	.FlxObject_update = (void *)EndingMoonSnail_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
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
};
static const As3GcRef EndingMoonSnail_gcRefs[] = {
	{(uint16_t)offsetof(EndingMoonSnail, velocity), 0},
	{(uint16_t)offsetof(EndingMoonSnail, acceleration), 0},
	{(uint16_t)offsetof(EndingMoonSnail, drag), 0},
	{(uint16_t)offsetof(EndingMoonSnail, maxVelocity), 0},
	{(uint16_t)offsetof(EndingMoonSnail, origin), 0},
	{(uint16_t)offsetof(EndingMoonSnail, scrollFactor), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _point), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _rect), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _flashPoint), 0},
	{(uint16_t)offsetof(EndingMoonSnail, colHullX), 0},
	{(uint16_t)offsetof(EndingMoonSnail, colHullY), 0},
	{(uint16_t)offsetof(EndingMoonSnail, colVector), 0},
	{(uint16_t)offsetof(EndingMoonSnail, colOffsets), 0},
	{(uint16_t)offsetof(EndingMoonSnail, offset), 0},
	{(uint16_t)offsetof(EndingMoonSnail, scale), 0},
	{(uint16_t)offsetof(EndingMoonSnail, blend), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _animations), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _curAnim), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _callback), 1},
	{(uint16_t)offsetof(EndingMoonSnail, _flashRect), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _flashRect2), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _flashPointZero), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _pixels), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _framePixels), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _ct), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _mtx), 0},
	{(uint16_t)offsetof(EndingMoonSnail, _bbb), 0},
};
const As3Class EndingMoonSnail_class = {
	"EndingMoonSnail", &FlxSprite_class, NULL,
	.gvt = &EndingMoonSnail_gvt,
	.gcRefs = EndingMoonSnail_gcRefs,
	.gcRefCount = 27,
};

EndingMoonSnail *EndingMoonSnail_new(int32_t param1, int32_t param2, int32_t param3)
{
	if (!EndingMoonSnail_inited)
		EndingMoonSnail_static_init();
	EndingMoonSnail *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingMoonSnail_class;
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
	self->_targetAlpha = 0;
	EndingMoonSnail_ctor(self, param1, param2, param3);
	return self;
}

void EndingMoonSnail_ctor(EndingMoonSnail *self, int32_t param1, int32_t param2, int32_t param3)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SleepyMoonSnail_)), true, true, AS3_UINT(EndingMoonSnail_IMG_WIDTH), AS3_UINT(EndingMoonSnail_IMG_HEIGHT), false);
	self->width = EndingMoonSnail_IMG_WIDTH;
	self->height = EndingMoonSnail_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(((Number)param3 * 2)), any_num((((Number)param3 * 2) + 1))), 2.5, true);
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
}

void EndingMoonSnail_setTargetAlpha(EndingMoonSnail *self, Number param1)
{
	AS3_SELF(self);
	self->_targetAlpha = param1;
}

void EndingMoonSnail_update(EndingMoonSnail *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self, Utility_integrate(FlxSprite_get_alpha((FlxSprite *)self), self->_targetAlpha, EndingMoonSnail_ALPHA_RATE, FlxG_elapsed, 0.025));
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool EndingMoonSnail_inited;
void EndingMoonSnail_static_init(void)
{
	if (EndingMoonSnail_inited)
		return;
	EndingMoonSnail_inited = true;
	FlxSprite_static_init();
}
