/* Bubble.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Bubble_IMG_WIDTH = 8;
int32_t Bubble_IMG_HEIGHT = 8;
int32_t Bubble_IMG_OFS_X = 0;
int32_t Bubble_IMG_OFS_Y = 0;
int32_t Bubble_MAX_HP = 50;
int32_t Bubble_DEFENSE = 1;
int32_t Bubble_OFFENSE = 3;

static const GameVT Bubble_gvt = {
	.FlxObject_update = (void *)Bubble_update,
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
	.FlxObject_hurt = (void *)Bubble_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Bubble_touch,
	.Enemy_triggerAi3 = (void *)Bubble_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Bubble_gcRefs[] = {
	{(uint16_t)offsetof(Bubble, velocity), 0},
	{(uint16_t)offsetof(Bubble, acceleration), 0},
	{(uint16_t)offsetof(Bubble, drag), 0},
	{(uint16_t)offsetof(Bubble, maxVelocity), 0},
	{(uint16_t)offsetof(Bubble, origin), 0},
	{(uint16_t)offsetof(Bubble, scrollFactor), 0},
	{(uint16_t)offsetof(Bubble, _point), 0},
	{(uint16_t)offsetof(Bubble, _rect), 0},
	{(uint16_t)offsetof(Bubble, _flashPoint), 0},
	{(uint16_t)offsetof(Bubble, colHullX), 0},
	{(uint16_t)offsetof(Bubble, colHullY), 0},
	{(uint16_t)offsetof(Bubble, colVector), 0},
	{(uint16_t)offsetof(Bubble, colOffsets), 0},
	{(uint16_t)offsetof(Bubble, offset), 0},
	{(uint16_t)offsetof(Bubble, scale), 0},
	{(uint16_t)offsetof(Bubble, blend), 0},
	{(uint16_t)offsetof(Bubble, _animations), 0},
	{(uint16_t)offsetof(Bubble, _curAnim), 0},
	{(uint16_t)offsetof(Bubble, _callback), 1},
	{(uint16_t)offsetof(Bubble, _flashRect), 0},
	{(uint16_t)offsetof(Bubble, _flashRect2), 0},
	{(uint16_t)offsetof(Bubble, _flashPointZero), 0},
	{(uint16_t)offsetof(Bubble, _pixels), 0},
	{(uint16_t)offsetof(Bubble, _framePixels), 0},
	{(uint16_t)offsetof(Bubble, _ct), 0},
	{(uint16_t)offsetof(Bubble, _mtx), 0},
	{(uint16_t)offsetof(Bubble, _bbb), 0},
};
const As3Class Bubble_class = {
	"Bubble", &Enemy_class, NULL,
	.gvt = &Bubble_gvt,
	.gcRefs = Bubble_gcRefs,
	.gcRefCount = 27,
};

Bubble *Bubble_new(int32_t param1, int32_t param2)
{
	if (!Bubble_inited)
		Bubble_static_init();
	Bubble *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bubble_class;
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
	self->_hurtTimeout = NAN;
	self->originX = NAN;
	self->originY = NAN;
	self->theta = 0;
	self->elapsed = 0;
	self->speed = 0;
	Bubble_ctor(self, param1, param2);
	return self;
}

void Bubble_ctor(Bubble *self, int32_t param1, int32_t param2)
{
	Bubble *_t1;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Bubble_MAX_HP, Bubble_DEFENSE, Bubble_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Bubble_)), true, true, AS3_UINT(Bubble_IMG_WIDTH), AS3_UINT(Bubble_IMG_HEIGHT), false);
	self->width = Bubble_IMG_WIDTH;
	self->height = Bubble_IMG_HEIGHT;
	param1 -= Bubble_IMG_OFS_X;
	param2 -= Bubble_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	_t1 = self, AS3_NN(Bubble *, _t1)->speed = (4 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 16));
	Bubble_updatePosition((Bubble *)self);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 8)))), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void Bubble_triggerAi3(Bubble *self)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void Bubble_touch(Bubble *self, Player *param1)
{
	AS3_SELF(self);
}

void Bubble_updatePosition(Bubble *self)
{
	Number _t1;
	AS3_SELF(self);
	self->x = (_t1 = self->originX, (_t1 + (2 * sin(((Number)self->theta / 1.2)))));
	self->y = (self->originY - (self->speed * self->elapsed));
}

void Bubble_update(Bubble *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->theta += FlxG_elapsed;
	self->elapsed += FlxG_elapsed;
	Bubble_updatePosition((Bubble *)self);
	SUPER(Enemy_update((Enemy *)self));
}

void Bubble_hurt(Bubble *self, Number param1)
{
	AS3_SELF(self);
}

bool Bubble_inited;
void Bubble_static_init(void)
{
	if (Bubble_inited)
		return;
	Bubble_inited = true;
	Enemy_static_init();
}
