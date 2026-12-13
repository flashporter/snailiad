/* Boss4ShadowBall.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss4ShadowBall_IMG_WIDTH = 24;
int32_t Boss4ShadowBall_IMG_HEIGHT = 24;
int32_t Boss4ShadowBall_IMG_OFS_X = 0;
int32_t Boss4ShadowBall_IMG_OFS_Y = 0;
int32_t Boss4ShadowBall_MAX_HP = 100;
int32_t Boss4ShadowBall_DEFENSE = 0;
int32_t Boss4ShadowBall_OFFENSE = 0;

static const GameVT Boss4ShadowBall_gvt = {
	.FlxObject_update = (void *)Boss4ShadowBall_update,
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
	.FlxObject_hurt = (void *)Boss4ShadowBall_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss4ShadowBall_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss4ShadowBall_gcRefs[] = {
	{(uint16_t)offsetof(Boss4ShadowBall, velocity), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, acceleration), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, drag), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, origin), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _point), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _rect), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, colHullX), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, colHullY), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, colVector), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, colOffsets), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, offset), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, scale), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, blend), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _animations), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _curAnim), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _callback), 1},
	{(uint16_t)offsetof(Boss4ShadowBall, _flashRect), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _flashRect2), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _pixels), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _framePixels), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _ct), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _mtx), 0},
	{(uint16_t)offsetof(Boss4ShadowBall, _bbb), 0},
};
const As3Class Boss4ShadowBall_class = {
	"Boss4ShadowBall", &Enemy_class, (void *(*)(void))Boss4ShadowBall_new,
	.gvt = &Boss4ShadowBall_gvt,
	.gcRefs = Boss4ShadowBall_gcRefs,
	.gcRefCount = 27,
};

Boss4ShadowBall *Boss4ShadowBall_new(void)
{
	if (!Boss4ShadowBall_inited)
		Boss4ShadowBall_static_init();
	Boss4ShadowBall *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4ShadowBall_class;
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
	Boss4ShadowBall_ctor(self);
	return self;
}

void Boss4ShadowBall_ctor(Boss4ShadowBall *self)
{
	SUPER(Enemy_ctor((Enemy *)self, 0, 0, Boss4ShadowBall_MAX_HP, Boss4ShadowBall_DEFENSE, Boss4ShadowBall_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss4ShadowBall_)), true, true, AS3_UINT(Boss4ShadowBall_IMG_WIDTH), AS3_UINT(Boss4ShadowBall_IMG_HEIGHT), false);
	self->width = Boss4ShadowBall_IMG_WIDTH;
	self->height = Boss4ShadowBall_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(0), any_num(0), any_num(1), any_num(1), any_num(2), any_num(2), any_num(3), any_num(3), any_num(3), any_num(2), any_num(2), any_num(1), any_num(1)), 20, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss4ShadowBall_touch(Boss4ShadowBall *self, Player *param1)
{
	AS3_SELF(self);
}

void Boss4ShadowBall_update(Boss4ShadowBall *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss4ShadowBall_hurt(Boss4ShadowBall *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss4ShadowBall_inited;
void Boss4ShadowBall_static_init(void)
{
	if (Boss4ShadowBall_inited)
		return;
	Boss4ShadowBall_inited = true;
	Enemy_static_init();
}
