/* HelixHud.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t HelixHud_IMG_WIDTH = 16;
int32_t HelixHud_IMG_HEIGHT = 16;
int32_t HelixHud_IMG_OFS_X = 0;
int32_t HelixHud_IMG_OFS_Y = 0;

static const GameVT HelixHud_gvt = {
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
static const As3GcRef HelixHud_gcRefs[] = {
	{(uint16_t)offsetof(HelixHud, velocity), 0},
	{(uint16_t)offsetof(HelixHud, acceleration), 0},
	{(uint16_t)offsetof(HelixHud, drag), 0},
	{(uint16_t)offsetof(HelixHud, maxVelocity), 0},
	{(uint16_t)offsetof(HelixHud, origin), 0},
	{(uint16_t)offsetof(HelixHud, scrollFactor), 0},
	{(uint16_t)offsetof(HelixHud, _point), 0},
	{(uint16_t)offsetof(HelixHud, _rect), 0},
	{(uint16_t)offsetof(HelixHud, _flashPoint), 0},
	{(uint16_t)offsetof(HelixHud, colHullX), 0},
	{(uint16_t)offsetof(HelixHud, colHullY), 0},
	{(uint16_t)offsetof(HelixHud, colVector), 0},
	{(uint16_t)offsetof(HelixHud, colOffsets), 0},
	{(uint16_t)offsetof(HelixHud, offset), 0},
	{(uint16_t)offsetof(HelixHud, scale), 0},
	{(uint16_t)offsetof(HelixHud, blend), 0},
	{(uint16_t)offsetof(HelixHud, _animations), 0},
	{(uint16_t)offsetof(HelixHud, _curAnim), 0},
	{(uint16_t)offsetof(HelixHud, _callback), 1},
	{(uint16_t)offsetof(HelixHud, _flashRect), 0},
	{(uint16_t)offsetof(HelixHud, _flashRect2), 0},
	{(uint16_t)offsetof(HelixHud, _flashPointZero), 0},
	{(uint16_t)offsetof(HelixHud, _pixels), 0},
	{(uint16_t)offsetof(HelixHud, _framePixels), 0},
	{(uint16_t)offsetof(HelixHud, _ct), 0},
	{(uint16_t)offsetof(HelixHud, _mtx), 0},
	{(uint16_t)offsetof(HelixHud, _bbb), 0},
};
const As3Class HelixHud_class = {
	"HelixHud", &FlxSprite_class, NULL,
	.gvt = &HelixHud_gvt,
	.gcRefs = HelixHud_gcRefs,
	.gcRefCount = 27,
};

HelixHud *HelixHud_new(int32_t param1, int32_t param2)
{
	if (!HelixHud_inited)
		HelixHud_static_init();
	HelixHud *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HelixHud_class;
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
	HelixHud_ctor(self, param1, param2);
	return self;
}

void HelixHud_ctor(HelixHud *self, int32_t param1, int32_t param2)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	self->x -= HelixHud_IMG_OFS_X;
	self->y -= HelixHud_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemHelixFragment_)), true, true, AS3_UINT(HelixHud_IMG_WIDTH), AS3_UINT(HelixHud_IMG_HEIGHT), false);
	self->width = HelixHud_IMG_WIDTH;
	self->height = HelixHud_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 24, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

bool HelixHud_inited;
void HelixHud_static_init(void)
{
	if (HelixHud_inited)
		return;
	HelixHud_inited = true;
	FlxSprite_static_init();
}
