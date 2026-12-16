/* EndingPicture.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EndingPicture_IMG_WIDTH = 400;
int32_t EndingPicture_IMG_HEIGHT = 240;

static const GameVT EndingPicture_gvt = {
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
static const As3GcRef EndingPicture_gcRefs[] = {
	{(uint16_t)offsetof(EndingPicture, velocity), 0},
	{(uint16_t)offsetof(EndingPicture, acceleration), 0},
	{(uint16_t)offsetof(EndingPicture, drag), 0},
	{(uint16_t)offsetof(EndingPicture, maxVelocity), 0},
	{(uint16_t)offsetof(EndingPicture, origin), 0},
	{(uint16_t)offsetof(EndingPicture, scrollFactor), 0},
	{(uint16_t)offsetof(EndingPicture, _point), 0},
	{(uint16_t)offsetof(EndingPicture, _rect), 0},
	{(uint16_t)offsetof(EndingPicture, _flashPoint), 0},
	{(uint16_t)offsetof(EndingPicture, colHullX), 0},
	{(uint16_t)offsetof(EndingPicture, colHullY), 0},
	{(uint16_t)offsetof(EndingPicture, colVector), 0},
	{(uint16_t)offsetof(EndingPicture, colOffsets), 0},
	{(uint16_t)offsetof(EndingPicture, offset), 0},
	{(uint16_t)offsetof(EndingPicture, scale), 0},
	{(uint16_t)offsetof(EndingPicture, blend), 0},
	{(uint16_t)offsetof(EndingPicture, _animations), 0},
	{(uint16_t)offsetof(EndingPicture, _curAnim), 0},
	{(uint16_t)offsetof(EndingPicture, _callback), 1},
	{(uint16_t)offsetof(EndingPicture, _flashRect), 0},
	{(uint16_t)offsetof(EndingPicture, _flashRect2), 0},
	{(uint16_t)offsetof(EndingPicture, _flashPointZero), 0},
	{(uint16_t)offsetof(EndingPicture, _pixels), 0},
	{(uint16_t)offsetof(EndingPicture, _framePixels), 0},
	{(uint16_t)offsetof(EndingPicture, _ct), 0},
	{(uint16_t)offsetof(EndingPicture, _mtx), 0},
	{(uint16_t)offsetof(EndingPicture, _bbb), 0},
};
const As3Class EndingPicture_class = {
	"EndingPicture", &FlxSprite_class, NULL,
	.gvt = &EndingPicture_gvt,
	.gcRefs = EndingPicture_gcRefs,
	.gcRefCount = 27,
};

EndingPicture *EndingPicture_new(int32_t param1)
{
	if (!EndingPicture_inited)
		EndingPicture_static_init();
	EndingPicture *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingPicture_class;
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
	EndingPicture_ctor(self, param1);
	return self;
}

void EndingPicture_ctor(EndingPicture *self, int32_t param1)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = 0;
	self->y = 0;
	switch (param1) {
	case 1:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EndingPicture1_)), false, false, AS3_UINT(EndingPicture_IMG_WIDTH), AS3_UINT(EndingPicture_IMG_HEIGHT), false);
		break;
	case 2:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EndingPicture2_)), false, false, AS3_UINT(EndingPicture_IMG_WIDTH), AS3_UINT(EndingPicture_IMG_HEIGHT), false);
		break;
	case 3:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EndingPicture3_)), false, false, AS3_UINT(EndingPicture_IMG_WIDTH), AS3_UINT(EndingPicture_IMG_HEIGHT), false);
		break;
	case 4:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EndingPicture4_)), false, false, AS3_UINT(EndingPicture_IMG_WIDTH), AS3_UINT(EndingPicture_IMG_HEIGHT), false);
		break;
	case 5:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EndingPicture5_)), false, false, AS3_UINT(EndingPicture_IMG_WIDTH), AS3_UINT(EndingPicture_IMG_HEIGHT), false);
		;
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

bool EndingPicture_inited;
void EndingPicture_static_init(void)
{
	if (EndingPicture_inited)
		return;
	EndingPicture_inited = true;
	FlxSprite_static_init();
}
