/* EndingBg.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EndingBg_IMG_WIDTH = 600;
int32_t EndingBg_IMG_HEIGHT = 240;

static const GameVT EndingBg_gvt = {
	.FlxObject_update = (void *)FlxSprite_update,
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
static const As3GcRef EndingBg_gcRefs[] = {
	{(uint16_t)offsetof(EndingBg, velocity), 0},
	{(uint16_t)offsetof(EndingBg, acceleration), 0},
	{(uint16_t)offsetof(EndingBg, drag), 0},
	{(uint16_t)offsetof(EndingBg, maxVelocity), 0},
	{(uint16_t)offsetof(EndingBg, origin), 0},
	{(uint16_t)offsetof(EndingBg, scrollFactor), 0},
	{(uint16_t)offsetof(EndingBg, _point), 0},
	{(uint16_t)offsetof(EndingBg, _rect), 0},
	{(uint16_t)offsetof(EndingBg, _flashPoint), 0},
	{(uint16_t)offsetof(EndingBg, colHullX), 0},
	{(uint16_t)offsetof(EndingBg, colHullY), 0},
	{(uint16_t)offsetof(EndingBg, colVector), 0},
	{(uint16_t)offsetof(EndingBg, colOffsets), 0},
	{(uint16_t)offsetof(EndingBg, offset), 0},
	{(uint16_t)offsetof(EndingBg, scale), 0},
	{(uint16_t)offsetof(EndingBg, blend), 0},
	{(uint16_t)offsetof(EndingBg, _animations), 0},
	{(uint16_t)offsetof(EndingBg, _curAnim), 0},
	{(uint16_t)offsetof(EndingBg, _callback), 1},
	{(uint16_t)offsetof(EndingBg, _flashRect), 0},
	{(uint16_t)offsetof(EndingBg, _flashRect2), 0},
	{(uint16_t)offsetof(EndingBg, _flashPointZero), 0},
	{(uint16_t)offsetof(EndingBg, _pixels), 0},
	{(uint16_t)offsetof(EndingBg, _framePixels), 0},
	{(uint16_t)offsetof(EndingBg, _ct), 0},
	{(uint16_t)offsetof(EndingBg, _mtx), 0},
	{(uint16_t)offsetof(EndingBg, _bbb), 0},
};
const As3Class EndingBg_class = {
	"EndingBg", &FlxSprite_class, (void *(*)(void))EndingBg_new,
	.gvt = &EndingBg_gvt,
	.gcRefs = EndingBg_gcRefs,
	.gcRefCount = 27,
};

EndingBg *EndingBg_new(void)
{
	if (!EndingBg_inited)
		EndingBg_static_init();
	EndingBg *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingBg_class;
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
	EndingBg_ctor(self);
	return self;
}

void EndingBg_ctor(EndingBg *self)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = 0;
	self->y = 0;
	AS3_NN(FlxPoint *, self->offset)->x = 100;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EndingBg_)), false, false, AS3_UINT(EndingBg_IMG_WIDTH), AS3_UINT(EndingBg_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

bool EndingBg_inited;
void EndingBg_static_init(void)
{
	if (EndingBg_inited)
		return;
	EndingBg_inited = true;
	FlxSprite_static_init();
}
