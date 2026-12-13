/* ExplosionHuge.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t ExplosionHuge_IMG_WIDTH = 64;
int32_t ExplosionHuge_IMG_HEIGHT = 64;
int32_t ExplosionHuge_IMG_OFS_X = 0;
int32_t ExplosionHuge_IMG_OFS_Y = 0;

static const GameVT ExplosionHuge_gvt = {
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
	.Explosion_boom = (void *)ExplosionHuge_boom,
};
static const As3GcRef ExplosionHuge_gcRefs[] = {
	{(uint16_t)offsetof(ExplosionHuge, velocity), 0},
	{(uint16_t)offsetof(ExplosionHuge, acceleration), 0},
	{(uint16_t)offsetof(ExplosionHuge, drag), 0},
	{(uint16_t)offsetof(ExplosionHuge, maxVelocity), 0},
	{(uint16_t)offsetof(ExplosionHuge, origin), 0},
	{(uint16_t)offsetof(ExplosionHuge, scrollFactor), 0},
	{(uint16_t)offsetof(ExplosionHuge, _point), 0},
	{(uint16_t)offsetof(ExplosionHuge, _rect), 0},
	{(uint16_t)offsetof(ExplosionHuge, _flashPoint), 0},
	{(uint16_t)offsetof(ExplosionHuge, colHullX), 0},
	{(uint16_t)offsetof(ExplosionHuge, colHullY), 0},
	{(uint16_t)offsetof(ExplosionHuge, colVector), 0},
	{(uint16_t)offsetof(ExplosionHuge, colOffsets), 0},
	{(uint16_t)offsetof(ExplosionHuge, offset), 0},
	{(uint16_t)offsetof(ExplosionHuge, scale), 0},
	{(uint16_t)offsetof(ExplosionHuge, blend), 0},
	{(uint16_t)offsetof(ExplosionHuge, _animations), 0},
	{(uint16_t)offsetof(ExplosionHuge, _curAnim), 0},
	{(uint16_t)offsetof(ExplosionHuge, _callback), 1},
	{(uint16_t)offsetof(ExplosionHuge, _flashRect), 0},
	{(uint16_t)offsetof(ExplosionHuge, _flashRect2), 0},
	{(uint16_t)offsetof(ExplosionHuge, _flashPointZero), 0},
	{(uint16_t)offsetof(ExplosionHuge, _pixels), 0},
	{(uint16_t)offsetof(ExplosionHuge, _framePixels), 0},
	{(uint16_t)offsetof(ExplosionHuge, _ct), 0},
	{(uint16_t)offsetof(ExplosionHuge, _mtx), 0},
	{(uint16_t)offsetof(ExplosionHuge, _bbb), 0},
};
const As3Class ExplosionHuge_class = {
	"ExplosionHuge", &Explosion_class, (void *(*)(void))ExplosionHuge_new,
	.gvt = &ExplosionHuge_gvt,
	.gcRefs = ExplosionHuge_gcRefs,
	.gcRefCount = 27,
};

ExplosionHuge *ExplosionHuge_new(void)
{
	if (!ExplosionHuge_inited)
		ExplosionHuge_static_init();
	ExplosionHuge *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ExplosionHuge_class;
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
	ExplosionHuge_ctor(self);
	return self;
}

void ExplosionHuge_ctor(ExplosionHuge *self)
{
	SUPER(Explosion_ctor((Explosion *)self));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ExplosionHuge_)), true, true, AS3_UINT(ExplosionHuge_IMG_WIDTH), AS3_UINT(ExplosionHuge_IMG_HEIGHT), false);
	self->width = ExplosionHuge_IMG_WIDTH;
	self->height = ExplosionHuge_IMG_HEIGHT;
	self->x -= ((Number)ExplosionHuge_IMG_WIDTH / 2);
	self->y -= ((Number)ExplosionHuge_IMG_HEIGHT / 2);
	FlxSprite_addAnimation((FlxSprite *)self, "boom", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 30, false);
}

void ExplosionHuge_boom(ExplosionHuge *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	SUPER(Explosion_boom((Explosion *)self, param1, param2));
}

bool ExplosionHuge_inited;
void ExplosionHuge_static_init(void)
{
	if (ExplosionHuge_inited)
		return;
	ExplosionHuge_inited = true;
	Explosion_static_init();
}
