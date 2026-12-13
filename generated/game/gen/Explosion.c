/* Explosion.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Explosion_gvt = {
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
	.Explosion_boom = (void *)Explosion_boom,
};
static const As3GcRef Explosion_gcRefs[] = {
	{(uint16_t)offsetof(Explosion, velocity), 0},
	{(uint16_t)offsetof(Explosion, acceleration), 0},
	{(uint16_t)offsetof(Explosion, drag), 0},
	{(uint16_t)offsetof(Explosion, maxVelocity), 0},
	{(uint16_t)offsetof(Explosion, origin), 0},
	{(uint16_t)offsetof(Explosion, scrollFactor), 0},
	{(uint16_t)offsetof(Explosion, _point), 0},
	{(uint16_t)offsetof(Explosion, _rect), 0},
	{(uint16_t)offsetof(Explosion, _flashPoint), 0},
	{(uint16_t)offsetof(Explosion, colHullX), 0},
	{(uint16_t)offsetof(Explosion, colHullY), 0},
	{(uint16_t)offsetof(Explosion, colVector), 0},
	{(uint16_t)offsetof(Explosion, colOffsets), 0},
	{(uint16_t)offsetof(Explosion, offset), 0},
	{(uint16_t)offsetof(Explosion, scale), 0},
	{(uint16_t)offsetof(Explosion, blend), 0},
	{(uint16_t)offsetof(Explosion, _animations), 0},
	{(uint16_t)offsetof(Explosion, _curAnim), 0},
	{(uint16_t)offsetof(Explosion, _callback), 1},
	{(uint16_t)offsetof(Explosion, _flashRect), 0},
	{(uint16_t)offsetof(Explosion, _flashRect2), 0},
	{(uint16_t)offsetof(Explosion, _flashPointZero), 0},
	{(uint16_t)offsetof(Explosion, _pixels), 0},
	{(uint16_t)offsetof(Explosion, _framePixels), 0},
	{(uint16_t)offsetof(Explosion, _ct), 0},
	{(uint16_t)offsetof(Explosion, _mtx), 0},
	{(uint16_t)offsetof(Explosion, _bbb), 0},
};
const As3Class Explosion_class = {
	"Explosion", &FlxSprite_class, (void *(*)(void))Explosion_new,
	.gvt = &Explosion_gvt,
	.gcRefs = Explosion_gcRefs,
	.gcRefCount = 27,
};

Explosion *Explosion_new(void)
{
	if (!Explosion_inited)
		Explosion_static_init();
	Explosion *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Explosion_class;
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
	Explosion_ctor(self);
	return self;
}

void Explosion_ctor(Explosion *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->exists = false;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->visible = false;
	self->dead = true;
}

void Explosion_boom(Explosion *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	self->dead = false;
	self->visible = true;
	self->exists = true;
	FlxSprite_play((FlxSprite *)self, "boom", false);
}

void Explosion_update(Explosion *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
	if (self->finished) {
		self->dead = true;
		self->visible = false;
		self->exists = false;
	}
}

void Explosion_kill(Explosion *self)
{
	AS3_SELF(self);
	self->dead = true;
	self->visible = false;
	self->exists = false;
	SUPER(FlxObject_kill((FlxObject *)self));
}

bool Explosion_inited;
void Explosion_static_init(void)
{
	if (Explosion_inited)
		return;
	Explosion_inited = true;
	FlxSprite_static_init();
}
