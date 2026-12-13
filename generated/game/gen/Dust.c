/* Dust.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Dust_IMG_WIDTH = 16;
int32_t Dust_IMG_HEIGHT = 16;

static const GameVT Dust_gvt = {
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
static const As3GcRef Dust_gcRefs[] = {
	{(uint16_t)offsetof(Dust, velocity), 0},
	{(uint16_t)offsetof(Dust, acceleration), 0},
	{(uint16_t)offsetof(Dust, drag), 0},
	{(uint16_t)offsetof(Dust, maxVelocity), 0},
	{(uint16_t)offsetof(Dust, origin), 0},
	{(uint16_t)offsetof(Dust, scrollFactor), 0},
	{(uint16_t)offsetof(Dust, _point), 0},
	{(uint16_t)offsetof(Dust, _rect), 0},
	{(uint16_t)offsetof(Dust, _flashPoint), 0},
	{(uint16_t)offsetof(Dust, colHullX), 0},
	{(uint16_t)offsetof(Dust, colHullY), 0},
	{(uint16_t)offsetof(Dust, colVector), 0},
	{(uint16_t)offsetof(Dust, colOffsets), 0},
	{(uint16_t)offsetof(Dust, offset), 0},
	{(uint16_t)offsetof(Dust, scale), 0},
	{(uint16_t)offsetof(Dust, blend), 0},
	{(uint16_t)offsetof(Dust, _animations), 0},
	{(uint16_t)offsetof(Dust, _curAnim), 0},
	{(uint16_t)offsetof(Dust, _callback), 1},
	{(uint16_t)offsetof(Dust, _flashRect), 0},
	{(uint16_t)offsetof(Dust, _flashRect2), 0},
	{(uint16_t)offsetof(Dust, _flashPointZero), 0},
	{(uint16_t)offsetof(Dust, _pixels), 0},
	{(uint16_t)offsetof(Dust, _framePixels), 0},
	{(uint16_t)offsetof(Dust, _ct), 0},
	{(uint16_t)offsetof(Dust, _mtx), 0},
	{(uint16_t)offsetof(Dust, _bbb), 0},
};
const As3Class Dust_class = {
	"Dust", &FlxSprite_class, (void *(*)(void))Dust_new,
	.gvt = &Dust_gvt,
	.gcRefs = Dust_gcRefs,
	.gcRefCount = 27,
};

Dust *Dust_new(void)
{
	if (!Dust_inited)
		Dust_static_init();
	Dust *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dust_class;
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
	Dust_ctor(self);
	return self;
}

void Dust_ctor(Dust *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Dust_)), true, true, AS3_UINT(Dust_IMG_WIDTH), AS3_UINT(Dust_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 30, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

bool Dust_inited;
void Dust_static_init(void)
{
	if (Dust_inited)
		return;
	Dust_inited = true;
	FlxSprite_static_init();
}
