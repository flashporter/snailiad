/* Boss3RushShield.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss3RushShield_IMG_WIDTH = 16;
int32_t Boss3RushShield_IMG_HEIGHT = 16;
int32_t Boss3RushShield_MAX_HP = 100;
int32_t Boss3RushShield_DEFENSE = 1000;
int32_t Boss3RushShield_OFFENSE = 3;

static const GameVT Boss3RushShield_gvt = {
	.FlxObject_update = (void *)Boss3RushShield_update,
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
	.FlxObject_hurt = (void *)Boss3RushShield_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss3RushShield_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss3RushShield_gcRefs[] = {
	{(uint16_t)offsetof(Boss3RushShield, velocity), 0},
	{(uint16_t)offsetof(Boss3RushShield, acceleration), 0},
	{(uint16_t)offsetof(Boss3RushShield, drag), 0},
	{(uint16_t)offsetof(Boss3RushShield, maxVelocity), 0},
	{(uint16_t)offsetof(Boss3RushShield, origin), 0},
	{(uint16_t)offsetof(Boss3RushShield, scrollFactor), 0},
	{(uint16_t)offsetof(Boss3RushShield, _point), 0},
	{(uint16_t)offsetof(Boss3RushShield, _rect), 0},
	{(uint16_t)offsetof(Boss3RushShield, _flashPoint), 0},
	{(uint16_t)offsetof(Boss3RushShield, colHullX), 0},
	{(uint16_t)offsetof(Boss3RushShield, colHullY), 0},
	{(uint16_t)offsetof(Boss3RushShield, colVector), 0},
	{(uint16_t)offsetof(Boss3RushShield, colOffsets), 0},
	{(uint16_t)offsetof(Boss3RushShield, offset), 0},
	{(uint16_t)offsetof(Boss3RushShield, scale), 0},
	{(uint16_t)offsetof(Boss3RushShield, blend), 0},
	{(uint16_t)offsetof(Boss3RushShield, _animations), 0},
	{(uint16_t)offsetof(Boss3RushShield, _curAnim), 0},
	{(uint16_t)offsetof(Boss3RushShield, _callback), 1},
	{(uint16_t)offsetof(Boss3RushShield, _flashRect), 0},
	{(uint16_t)offsetof(Boss3RushShield, _flashRect2), 0},
	{(uint16_t)offsetof(Boss3RushShield, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss3RushShield, _pixels), 0},
	{(uint16_t)offsetof(Boss3RushShield, _framePixels), 0},
	{(uint16_t)offsetof(Boss3RushShield, _ct), 0},
	{(uint16_t)offsetof(Boss3RushShield, _mtx), 0},
	{(uint16_t)offsetof(Boss3RushShield, _bbb), 0},
};
const As3Class Boss3RushShield_class = {
	"Boss3RushShield", &Enemy_class, (void *(*)(void))Boss3RushShield_new,
	.gvt = &Boss3RushShield_gvt,
	.gcRefs = Boss3RushShield_gcRefs,
	.gcRefCount = 27,
};

Boss3RushShield *Boss3RushShield_new(void)
{
	if (!Boss3RushShield_inited)
		Boss3RushShield_static_init();
	Boss3RushShield *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss3RushShield_class;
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
	Boss3RushShield_ctor(self);
	return self;
}

void Boss3RushShield_ctor(Boss3RushShield *self)
{
	SUPER(Enemy_ctor((Enemy *)self, 0, 0, Boss3RushShield_MAX_HP, Boss3RushShield_DEFENSE, Boss3RushShield_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss3RushShield_)), true, true, AS3_UINT(Boss3RushShield_IMG_WIDTH), AS3_UINT(Boss3RushShield_IMG_HEIGHT), false);
	self->width = Boss3RushShield_IMG_WIDTH;
	self->height = Boss3RushShield_IMG_HEIGHT;
	self->visible = false;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->active = false;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 30, false);
}

void Boss3RushShield_create(Boss3RushShield *self)
{
	AS3_SELF(self);
	self->visible = true;
	V_FlxObject_set_solid((FlxSprite *)self, true);
	self->active = true;
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss3RushShield_touch(Boss3RushShield *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void Boss3RushShield_update(Boss3RushShield *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss3RushShield_hurt(Boss3RushShield *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss3RushShield_inited;
void Boss3RushShield_static_init(void)
{
	if (Boss3RushShield_inited)
		return;
	Boss3RushShield_inited = true;
	Enemy_static_init();
}
