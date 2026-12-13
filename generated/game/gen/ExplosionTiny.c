/* ExplosionTiny.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t ExplosionTiny_IMG_WIDTH = 8;
int32_t ExplosionTiny_IMG_HEIGHT = 8;
int32_t ExplosionTiny_IMG_OFS_X = 0;
int32_t ExplosionTiny_IMG_OFS_Y = 0;

static const GameVT ExplosionTiny_gvt = {
	.FlxObject_update = (void *)Explosion_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)Explosion_kill,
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
	.Explosion_boom = (void *)ExplosionTiny_boom,
};
static const As3GcRef ExplosionTiny_gcRefs[] = {
	{(uint16_t)offsetof(ExplosionTiny, velocity), 0},
	{(uint16_t)offsetof(ExplosionTiny, acceleration), 0},
	{(uint16_t)offsetof(ExplosionTiny, drag), 0},
	{(uint16_t)offsetof(ExplosionTiny, maxVelocity), 0},
	{(uint16_t)offsetof(ExplosionTiny, origin), 0},
	{(uint16_t)offsetof(ExplosionTiny, scrollFactor), 0},
	{(uint16_t)offsetof(ExplosionTiny, _point), 0},
	{(uint16_t)offsetof(ExplosionTiny, _rect), 0},
	{(uint16_t)offsetof(ExplosionTiny, _flashPoint), 0},
	{(uint16_t)offsetof(ExplosionTiny, colHullX), 0},
	{(uint16_t)offsetof(ExplosionTiny, colHullY), 0},
	{(uint16_t)offsetof(ExplosionTiny, colVector), 0},
	{(uint16_t)offsetof(ExplosionTiny, colOffsets), 0},
	{(uint16_t)offsetof(ExplosionTiny, offset), 0},
	{(uint16_t)offsetof(ExplosionTiny, scale), 0},
	{(uint16_t)offsetof(ExplosionTiny, blend), 0},
	{(uint16_t)offsetof(ExplosionTiny, _animations), 0},
	{(uint16_t)offsetof(ExplosionTiny, _curAnim), 0},
	{(uint16_t)offsetof(ExplosionTiny, _callback), 1},
	{(uint16_t)offsetof(ExplosionTiny, _flashRect), 0},
	{(uint16_t)offsetof(ExplosionTiny, _flashRect2), 0},
	{(uint16_t)offsetof(ExplosionTiny, _flashPointZero), 0},
	{(uint16_t)offsetof(ExplosionTiny, _pixels), 0},
	{(uint16_t)offsetof(ExplosionTiny, _framePixels), 0},
	{(uint16_t)offsetof(ExplosionTiny, _ct), 0},
	{(uint16_t)offsetof(ExplosionTiny, _mtx), 0},
	{(uint16_t)offsetof(ExplosionTiny, _bbb), 0},
};
const As3Class ExplosionTiny_class = {
	"ExplosionTiny", &Explosion_class, (void *(*)(void))ExplosionTiny_new,
	.gvt = &ExplosionTiny_gvt,
	.gcRefs = ExplosionTiny_gcRefs,
	.gcRefCount = 27,
};

ExplosionTiny *ExplosionTiny_new(void)
{
	if (!ExplosionTiny_inited)
		ExplosionTiny_static_init();
	ExplosionTiny *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ExplosionTiny_class;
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
	ExplosionTiny_ctor(self);
	return self;
}

void ExplosionTiny_ctor(ExplosionTiny *self)
{
	SUPER(Explosion_ctor((Explosion *)self));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ExplosionTiny_)), true, true, AS3_UINT(ExplosionTiny_IMG_WIDTH), AS3_UINT(ExplosionTiny_IMG_HEIGHT), false);
	self->width = ExplosionTiny_IMG_WIDTH;
	self->height = ExplosionTiny_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "boom", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 30, false);
}

void ExplosionTiny_boom(ExplosionTiny *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	SUPER(Explosion_boom((Explosion *)self, param1, param2));
}

bool ExplosionTiny_inited;
void ExplosionTiny_static_init(void)
{
	if (ExplosionTiny_inited)
		return;
	ExplosionTiny_inited = true;
	Explosion_static_init();
}
