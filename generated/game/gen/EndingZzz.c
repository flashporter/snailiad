/* EndingZzz.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EndingZzz_IMG_WIDTH = 16;
int32_t EndingZzz_IMG_HEIGHT = 16;
Number EndingZzz_ALPHA_RATE = 1;

static const GameVT EndingZzz_gvt = {
	.FlxObject_update = (void *)EndingZzz_update,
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
static const As3GcRef EndingZzz_gcRefs[] = {
	{(uint16_t)offsetof(EndingZzz, velocity), 0},
	{(uint16_t)offsetof(EndingZzz, acceleration), 0},
	{(uint16_t)offsetof(EndingZzz, drag), 0},
	{(uint16_t)offsetof(EndingZzz, maxVelocity), 0},
	{(uint16_t)offsetof(EndingZzz, origin), 0},
	{(uint16_t)offsetof(EndingZzz, scrollFactor), 0},
	{(uint16_t)offsetof(EndingZzz, _point), 0},
	{(uint16_t)offsetof(EndingZzz, _rect), 0},
	{(uint16_t)offsetof(EndingZzz, _flashPoint), 0},
	{(uint16_t)offsetof(EndingZzz, colHullX), 0},
	{(uint16_t)offsetof(EndingZzz, colHullY), 0},
	{(uint16_t)offsetof(EndingZzz, colVector), 0},
	{(uint16_t)offsetof(EndingZzz, colOffsets), 0},
	{(uint16_t)offsetof(EndingZzz, offset), 0},
	{(uint16_t)offsetof(EndingZzz, scale), 0},
	{(uint16_t)offsetof(EndingZzz, blend), 0},
	{(uint16_t)offsetof(EndingZzz, _animations), 0},
	{(uint16_t)offsetof(EndingZzz, _curAnim), 0},
	{(uint16_t)offsetof(EndingZzz, _callback), 1},
	{(uint16_t)offsetof(EndingZzz, _flashRect), 0},
	{(uint16_t)offsetof(EndingZzz, _flashRect2), 0},
	{(uint16_t)offsetof(EndingZzz, _flashPointZero), 0},
	{(uint16_t)offsetof(EndingZzz, _pixels), 0},
	{(uint16_t)offsetof(EndingZzz, _framePixels), 0},
	{(uint16_t)offsetof(EndingZzz, _ct), 0},
	{(uint16_t)offsetof(EndingZzz, _mtx), 0},
	{(uint16_t)offsetof(EndingZzz, _bbb), 0},
};
const As3Class EndingZzz_class = {
	"EndingZzz", &FlxSprite_class, NULL,
	.gvt = &EndingZzz_gvt,
	.gcRefs = EndingZzz_gcRefs,
	.gcRefCount = 27,
};

EndingZzz *EndingZzz_new(Number param1, Number param2)
{
	if (!EndingZzz_inited)
		EndingZzz_static_init();
	EndingZzz *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingZzz_class;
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
	self->_targetAlpha = 1;
	EndingZzz_ctor(self, param1, param2);
	return self;
}

void EndingZzz_ctor(EndingZzz *self, Number param1, Number param2)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Zzz_)), true, true, AS3_UINT(EndingZzz_IMG_WIDTH), AS3_UINT(EndingZzz_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 2, true);
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EndingZzz_update(EndingZzz *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self, Utility_integrate(FlxSprite_get_alpha((FlxSprite *)self), self->_targetAlpha, EndingZzz_ALPHA_RATE, FlxG_elapsed, 0.1));
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool EndingZzz_inited;
void EndingZzz_static_init(void)
{
	if (EndingZzz_inited)
		return;
	EndingZzz_inited = true;
	FlxSprite_static_init();
}
