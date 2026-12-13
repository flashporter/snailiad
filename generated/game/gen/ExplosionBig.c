/* ExplosionBig.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t ExplosionBig_IMG_WIDTH = 32;
int32_t ExplosionBig_IMG_HEIGHT = 32;
int32_t ExplosionBig_IMG_OFS_X = 0;
int32_t ExplosionBig_IMG_OFS_Y = 0;

static const GameVT ExplosionBig_gvt = {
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
	.Explosion_boom = (void *)ExplosionBig_boom,
};
static const As3GcRef ExplosionBig_gcRefs[] = {
	{(uint16_t)offsetof(ExplosionBig, velocity), 0},
	{(uint16_t)offsetof(ExplosionBig, acceleration), 0},
	{(uint16_t)offsetof(ExplosionBig, drag), 0},
	{(uint16_t)offsetof(ExplosionBig, maxVelocity), 0},
	{(uint16_t)offsetof(ExplosionBig, origin), 0},
	{(uint16_t)offsetof(ExplosionBig, scrollFactor), 0},
	{(uint16_t)offsetof(ExplosionBig, _point), 0},
	{(uint16_t)offsetof(ExplosionBig, _rect), 0},
	{(uint16_t)offsetof(ExplosionBig, _flashPoint), 0},
	{(uint16_t)offsetof(ExplosionBig, colHullX), 0},
	{(uint16_t)offsetof(ExplosionBig, colHullY), 0},
	{(uint16_t)offsetof(ExplosionBig, colVector), 0},
	{(uint16_t)offsetof(ExplosionBig, colOffsets), 0},
	{(uint16_t)offsetof(ExplosionBig, offset), 0},
	{(uint16_t)offsetof(ExplosionBig, scale), 0},
	{(uint16_t)offsetof(ExplosionBig, blend), 0},
	{(uint16_t)offsetof(ExplosionBig, _animations), 0},
	{(uint16_t)offsetof(ExplosionBig, _curAnim), 0},
	{(uint16_t)offsetof(ExplosionBig, _callback), 1},
	{(uint16_t)offsetof(ExplosionBig, _flashRect), 0},
	{(uint16_t)offsetof(ExplosionBig, _flashRect2), 0},
	{(uint16_t)offsetof(ExplosionBig, _flashPointZero), 0},
	{(uint16_t)offsetof(ExplosionBig, _pixels), 0},
	{(uint16_t)offsetof(ExplosionBig, _framePixels), 0},
	{(uint16_t)offsetof(ExplosionBig, _ct), 0},
	{(uint16_t)offsetof(ExplosionBig, _mtx), 0},
	{(uint16_t)offsetof(ExplosionBig, _bbb), 0},
};
const As3Class ExplosionBig_class = {
	"ExplosionBig", &Explosion_class, (void *(*)(void))ExplosionBig_new,
	.gvt = &ExplosionBig_gvt,
	.gcRefs = ExplosionBig_gcRefs,
	.gcRefCount = 27,
};

ExplosionBig *ExplosionBig_new(void)
{
	if (!ExplosionBig_inited)
		ExplosionBig_static_init();
	ExplosionBig *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ExplosionBig_class;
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
	ExplosionBig_ctor(self);
	return self;
}

void ExplosionBig_ctor(ExplosionBig *self)
{
	SUPER(Explosion_ctor((Explosion *)self));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ExplosionBig_)), true, true, AS3_UINT(ExplosionBig_IMG_WIDTH), AS3_UINT(ExplosionBig_IMG_HEIGHT), false);
	self->width = ExplosionBig_IMG_WIDTH;
	self->height = ExplosionBig_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "boom", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 30, false);
}

void ExplosionBig_boom(ExplosionBig *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	SUPER(Explosion_boom((Explosion *)self, param1, param2));
}

bool ExplosionBig_inited;
void ExplosionBig_static_init(void)
{
	if (ExplosionBig_inited)
		return;
	ExplosionBig_inited = true;
	Explosion_static_init();
}
