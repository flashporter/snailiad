/* ExplosionSmall.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t ExplosionSmall_IMG_WIDTH = 16;
int32_t ExplosionSmall_IMG_HEIGHT = 16;
int32_t ExplosionSmall_IMG_OFS_X = 0;
int32_t ExplosionSmall_IMG_OFS_Y = 0;

static const GameVT ExplosionSmall_gvt = {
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
	.Explosion_boom = (void *)ExplosionSmall_boom,
};
static const As3GcRef ExplosionSmall_gcRefs[] = {
	{(uint16_t)offsetof(ExplosionSmall, velocity), 0},
	{(uint16_t)offsetof(ExplosionSmall, acceleration), 0},
	{(uint16_t)offsetof(ExplosionSmall, drag), 0},
	{(uint16_t)offsetof(ExplosionSmall, maxVelocity), 0},
	{(uint16_t)offsetof(ExplosionSmall, origin), 0},
	{(uint16_t)offsetof(ExplosionSmall, scrollFactor), 0},
	{(uint16_t)offsetof(ExplosionSmall, _point), 0},
	{(uint16_t)offsetof(ExplosionSmall, _rect), 0},
	{(uint16_t)offsetof(ExplosionSmall, _flashPoint), 0},
	{(uint16_t)offsetof(ExplosionSmall, colHullX), 0},
	{(uint16_t)offsetof(ExplosionSmall, colHullY), 0},
	{(uint16_t)offsetof(ExplosionSmall, colVector), 0},
	{(uint16_t)offsetof(ExplosionSmall, colOffsets), 0},
	{(uint16_t)offsetof(ExplosionSmall, offset), 0},
	{(uint16_t)offsetof(ExplosionSmall, scale), 0},
	{(uint16_t)offsetof(ExplosionSmall, blend), 0},
	{(uint16_t)offsetof(ExplosionSmall, _animations), 0},
	{(uint16_t)offsetof(ExplosionSmall, _curAnim), 0},
	{(uint16_t)offsetof(ExplosionSmall, _callback), 1},
	{(uint16_t)offsetof(ExplosionSmall, _flashRect), 0},
	{(uint16_t)offsetof(ExplosionSmall, _flashRect2), 0},
	{(uint16_t)offsetof(ExplosionSmall, _flashPointZero), 0},
	{(uint16_t)offsetof(ExplosionSmall, _pixels), 0},
	{(uint16_t)offsetof(ExplosionSmall, _framePixels), 0},
	{(uint16_t)offsetof(ExplosionSmall, _ct), 0},
	{(uint16_t)offsetof(ExplosionSmall, _mtx), 0},
	{(uint16_t)offsetof(ExplosionSmall, _bbb), 0},
};
const As3Class ExplosionSmall_class = {
	"ExplosionSmall", &Explosion_class, (void *(*)(void))ExplosionSmall_new,
	.gvt = &ExplosionSmall_gvt,
	.gcRefs = ExplosionSmall_gcRefs,
	.gcRefCount = 27,
};

ExplosionSmall *ExplosionSmall_new(void)
{
	if (!ExplosionSmall_inited)
		ExplosionSmall_static_init();
	ExplosionSmall *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ExplosionSmall_class;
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
	ExplosionSmall_ctor(self);
	return self;
}

void ExplosionSmall_ctor(ExplosionSmall *self)
{
	SUPER(Explosion_ctor((Explosion *)self));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ExplosionSmall_)), true, true, AS3_UINT(ExplosionSmall_IMG_WIDTH), AS3_UINT(ExplosionSmall_IMG_HEIGHT), false);
	self->width = ExplosionSmall_IMG_WIDTH;
	self->height = ExplosionSmall_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "boom", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 30, false);
}

void ExplosionSmall_boom(ExplosionSmall *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	SUPER(Explosion_boom((Explosion *)self, param1, param2));
}

bool ExplosionSmall_inited;
void ExplosionSmall_static_init(void)
{
	if (ExplosionSmall_inited)
		return;
	ExplosionSmall_inited = true;
	Explosion_static_init();
}
