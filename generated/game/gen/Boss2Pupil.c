/* Boss2Pupil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss2Pupil_IMG_WIDTH = 100;
int32_t Boss2Pupil_IMG_HEIGHT = 52;
int32_t Boss2Pupil_MAX_HP = 50000;
int32_t Boss2Pupil_DEFENSE = 0;
int32_t Boss2Pupil_OFFENSE = 0;

static const GameVT Boss2Pupil_gvt = {
	.FlxObject_update = (void *)Boss2Pupil_update,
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
	.FlxObject_hurt = (void *)Boss2Pupil_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss2Pupil_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss2Pupil_gcRefs[] = {
	{(uint16_t)offsetof(Boss2Pupil, velocity), 0},
	{(uint16_t)offsetof(Boss2Pupil, acceleration), 0},
	{(uint16_t)offsetof(Boss2Pupil, drag), 0},
	{(uint16_t)offsetof(Boss2Pupil, maxVelocity), 0},
	{(uint16_t)offsetof(Boss2Pupil, origin), 0},
	{(uint16_t)offsetof(Boss2Pupil, scrollFactor), 0},
	{(uint16_t)offsetof(Boss2Pupil, _point), 0},
	{(uint16_t)offsetof(Boss2Pupil, _rect), 0},
	{(uint16_t)offsetof(Boss2Pupil, _flashPoint), 0},
	{(uint16_t)offsetof(Boss2Pupil, colHullX), 0},
	{(uint16_t)offsetof(Boss2Pupil, colHullY), 0},
	{(uint16_t)offsetof(Boss2Pupil, colVector), 0},
	{(uint16_t)offsetof(Boss2Pupil, colOffsets), 0},
	{(uint16_t)offsetof(Boss2Pupil, offset), 0},
	{(uint16_t)offsetof(Boss2Pupil, scale), 0},
	{(uint16_t)offsetof(Boss2Pupil, blend), 0},
	{(uint16_t)offsetof(Boss2Pupil, _animations), 0},
	{(uint16_t)offsetof(Boss2Pupil, _curAnim), 0},
	{(uint16_t)offsetof(Boss2Pupil, _callback), 1},
	{(uint16_t)offsetof(Boss2Pupil, _flashRect), 0},
	{(uint16_t)offsetof(Boss2Pupil, _flashRect2), 0},
	{(uint16_t)offsetof(Boss2Pupil, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss2Pupil, _pixels), 0},
	{(uint16_t)offsetof(Boss2Pupil, _framePixels), 0},
	{(uint16_t)offsetof(Boss2Pupil, _ct), 0},
	{(uint16_t)offsetof(Boss2Pupil, _mtx), 0},
	{(uint16_t)offsetof(Boss2Pupil, _bbb), 0},
};
const As3Class Boss2Pupil_class = {
	"Boss2Pupil", &Enemy_class, NULL,
	.gvt = &Boss2Pupil_gvt,
	.gcRefs = Boss2Pupil_gcRefs,
	.gcRefCount = 27,
};

Boss2Pupil *Boss2Pupil_new(int32_t param1, int32_t param2)
{
	if (!Boss2Pupil_inited)
		Boss2Pupil_static_init();
	Boss2Pupil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss2Pupil_class;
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
	Boss2Pupil_ctor(self, param1, param2);
	return self;
}

void Boss2Pupil_ctor(Boss2Pupil *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Boss2Pupil_MAX_HP, Boss2Pupil_DEFENSE, Boss2Pupil_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2Pupil_)), true, true, AS3_UINT(Boss2Pupil_IMG_WIDTH), AS3_UINT(Boss2Pupil_IMG_HEIGHT), false);
	self->width = Boss2Pupil_IMG_WIDTH;
	self->height = Boss2Pupil_IMG_HEIGHT;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss2Pupil_touch(Boss2Pupil *self, Player *param1)
{
	AS3_SELF(self);
}

void Boss2Pupil_update(Boss2Pupil *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss2Pupil_hurt(Boss2Pupil *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss2Pupil_inited;
void Boss2Pupil_static_init(void)
{
	if (Boss2Pupil_inited)
		return;
	Boss2Pupil_inited = true;
	Enemy_static_init();
}
