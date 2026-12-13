/* AiTrigger.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT AiTrigger_gvt = {
	.FlxObject_update = (void *)AiTrigger_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)AiTrigger_destroy,
	.FlxObject_kill = (void *)AiTrigger_kill,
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
static const As3GcRef AiTrigger_gcRefs[] = {
	{(uint16_t)offsetof(AiTrigger, velocity), 0},
	{(uint16_t)offsetof(AiTrigger, acceleration), 0},
	{(uint16_t)offsetof(AiTrigger, drag), 0},
	{(uint16_t)offsetof(AiTrigger, maxVelocity), 0},
	{(uint16_t)offsetof(AiTrigger, origin), 0},
	{(uint16_t)offsetof(AiTrigger, scrollFactor), 0},
	{(uint16_t)offsetof(AiTrigger, _point), 0},
	{(uint16_t)offsetof(AiTrigger, _rect), 0},
	{(uint16_t)offsetof(AiTrigger, _flashPoint), 0},
	{(uint16_t)offsetof(AiTrigger, colHullX), 0},
	{(uint16_t)offsetof(AiTrigger, colHullY), 0},
	{(uint16_t)offsetof(AiTrigger, colVector), 0},
	{(uint16_t)offsetof(AiTrigger, colOffsets), 0},
	{(uint16_t)offsetof(AiTrigger, offset), 0},
	{(uint16_t)offsetof(AiTrigger, scale), 0},
	{(uint16_t)offsetof(AiTrigger, blend), 0},
	{(uint16_t)offsetof(AiTrigger, _animations), 0},
	{(uint16_t)offsetof(AiTrigger, _curAnim), 0},
	{(uint16_t)offsetof(AiTrigger, _callback), 1},
	{(uint16_t)offsetof(AiTrigger, _flashRect), 0},
	{(uint16_t)offsetof(AiTrigger, _flashRect2), 0},
	{(uint16_t)offsetof(AiTrigger, _flashPointZero), 0},
	{(uint16_t)offsetof(AiTrigger, _pixels), 0},
	{(uint16_t)offsetof(AiTrigger, _framePixels), 0},
	{(uint16_t)offsetof(AiTrigger, _ct), 0},
	{(uint16_t)offsetof(AiTrigger, _mtx), 0},
	{(uint16_t)offsetof(AiTrigger, _bbb), 0},
};
const As3Class AiTrigger_class = {
	"AiTrigger", &FlxSprite_class, (void *(*)(void))AiTrigger_new,
	.gvt = &AiTrigger_gvt,
	.gcRefs = AiTrigger_gcRefs,
	.gcRefCount = 27,
};

AiTrigger *AiTrigger_new(void)
{
	if (!AiTrigger_inited)
		AiTrigger_static_init();
	AiTrigger *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AiTrigger_class;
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
	self->_number = 0;
	AiTrigger_ctor(self);
	return self;
}

void AiTrigger_ctor(AiTrigger *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->exists = false;
	AS3_NN(FlxPoint *, self->offset)->x = 0;
	AS3_NN(FlxPoint *, self->offset)->y = 0;
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	self->width = 16;
	self->height = 16;
	self->visible = false;
}

void AiTrigger_destroy(AiTrigger *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void AiTrigger_create(AiTrigger *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	SUPER(FlxObject_reset((FlxObject *)self, param1, param2));
	self->_number = param3;
	self->exists = true;
	self->dead = false;
}

int32_t AiTrigger_getNumber(AiTrigger *self)
{
	AS3_SELF(self);
	return self->_number;
	return 0;
}

void AiTrigger_update(AiTrigger *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (self->dead) {
		self->exists = false;
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void AiTrigger_kill(AiTrigger *self)
{
	AS3_SELF(self);
	if (self->dead) {
		return;
	}
	self->dead = true;
	self->exists = false;
}

bool AiTrigger_inited;
void AiTrigger_static_init(void)
{
	if (AiTrigger_inited)
		return;
	AiTrigger_inited = true;
	FlxSprite_static_init();
}
