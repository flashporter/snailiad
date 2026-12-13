/* Boss3Shield.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss3Shield_IMG_WIDTH = 16;
int32_t Boss3Shield_IMG_HEIGHT = 16;
int32_t Boss3Shield_MAX_HP = 100;
int32_t Boss3Shield_DEFENSE = 1000;
int32_t Boss3Shield_OFFENSE = 4;

static const GameVT Boss3Shield_gvt = {
	.FlxObject_update = (void *)Boss3Shield_update,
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
	.FlxObject_hurt = (void *)Boss3Shield_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss3Shield_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss3Shield_gcRefs[] = {
	{(uint16_t)offsetof(Boss3Shield, velocity), 0},
	{(uint16_t)offsetof(Boss3Shield, acceleration), 0},
	{(uint16_t)offsetof(Boss3Shield, drag), 0},
	{(uint16_t)offsetof(Boss3Shield, maxVelocity), 0},
	{(uint16_t)offsetof(Boss3Shield, origin), 0},
	{(uint16_t)offsetof(Boss3Shield, scrollFactor), 0},
	{(uint16_t)offsetof(Boss3Shield, _point), 0},
	{(uint16_t)offsetof(Boss3Shield, _rect), 0},
	{(uint16_t)offsetof(Boss3Shield, _flashPoint), 0},
	{(uint16_t)offsetof(Boss3Shield, colHullX), 0},
	{(uint16_t)offsetof(Boss3Shield, colHullY), 0},
	{(uint16_t)offsetof(Boss3Shield, colVector), 0},
	{(uint16_t)offsetof(Boss3Shield, colOffsets), 0},
	{(uint16_t)offsetof(Boss3Shield, offset), 0},
	{(uint16_t)offsetof(Boss3Shield, scale), 0},
	{(uint16_t)offsetof(Boss3Shield, blend), 0},
	{(uint16_t)offsetof(Boss3Shield, _animations), 0},
	{(uint16_t)offsetof(Boss3Shield, _curAnim), 0},
	{(uint16_t)offsetof(Boss3Shield, _callback), 1},
	{(uint16_t)offsetof(Boss3Shield, _flashRect), 0},
	{(uint16_t)offsetof(Boss3Shield, _flashRect2), 0},
	{(uint16_t)offsetof(Boss3Shield, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss3Shield, _pixels), 0},
	{(uint16_t)offsetof(Boss3Shield, _framePixels), 0},
	{(uint16_t)offsetof(Boss3Shield, _ct), 0},
	{(uint16_t)offsetof(Boss3Shield, _mtx), 0},
	{(uint16_t)offsetof(Boss3Shield, _bbb), 0},
};
const As3Class Boss3Shield_class = {
	"Boss3Shield", &Enemy_class, (void *(*)(void))Boss3Shield_new,
	.gvt = &Boss3Shield_gvt,
	.gcRefs = Boss3Shield_gcRefs,
	.gcRefCount = 27,
};

Boss3Shield *Boss3Shield_new(void)
{
	if (!Boss3Shield_inited)
		Boss3Shield_static_init();
	Boss3Shield *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss3Shield_class;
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
	Boss3Shield_ctor(self);
	return self;
}

void Boss3Shield_ctor(Boss3Shield *self)
{
	SUPER(Enemy_ctor((Enemy *)self, 0, 0, Boss3Shield_MAX_HP, Boss3Shield_DEFENSE, Boss3Shield_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss3Shield_)), true, true, AS3_UINT(Boss3Shield_IMG_WIDTH), AS3_UINT(Boss3Shield_IMG_HEIGHT), false);
	self->width = Boss3Shield_IMG_WIDTH;
	self->height = Boss3Shield_IMG_HEIGHT;
	self->visible = false;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->active = false;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 30, false);
}

void Boss3Shield_create(Boss3Shield *self)
{
	AS3_SELF(self);
	self->visible = true;
	V_FlxObject_set_solid((FlxSprite *)self, true);
	self->active = true;
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss3Shield_touch(Boss3Shield *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void Boss3Shield_update(Boss3Shield *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss3Shield_hurt(Boss3Shield *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss3Shield_inited;
void Boss3Shield_static_init(void)
{
	if (Boss3Shield_inited)
		return;
	Boss3Shield_inited = true;
	Enemy_static_init();
}
