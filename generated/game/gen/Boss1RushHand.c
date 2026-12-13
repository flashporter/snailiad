/* Boss1RushHand.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss1RushHand_IMG_WIDTH = 24;
int32_t Boss1RushHand_IMG_HEIGHT = 24;
int32_t Boss1RushHand_IMG_OFS_X = 0;
int32_t Boss1RushHand_IMG_OFS_Y = 0;
int32_t Boss1RushHand_MAX_HP = 100;
int32_t Boss1RushHand_DEFENSE = 1000;
int32_t Boss1RushHand_OFFENSE = 3;

static const GameVT Boss1RushHand_gvt = {
	.FlxObject_update = (void *)Boss1RushHand_update,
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
	.FlxObject_hurt = (void *)Boss1RushHand_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss1RushHand_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss1RushHand_gcRefs[] = {
	{(uint16_t)offsetof(Boss1RushHand, velocity), 0},
	{(uint16_t)offsetof(Boss1RushHand, acceleration), 0},
	{(uint16_t)offsetof(Boss1RushHand, drag), 0},
	{(uint16_t)offsetof(Boss1RushHand, maxVelocity), 0},
	{(uint16_t)offsetof(Boss1RushHand, origin), 0},
	{(uint16_t)offsetof(Boss1RushHand, scrollFactor), 0},
	{(uint16_t)offsetof(Boss1RushHand, _point), 0},
	{(uint16_t)offsetof(Boss1RushHand, _rect), 0},
	{(uint16_t)offsetof(Boss1RushHand, _flashPoint), 0},
	{(uint16_t)offsetof(Boss1RushHand, colHullX), 0},
	{(uint16_t)offsetof(Boss1RushHand, colHullY), 0},
	{(uint16_t)offsetof(Boss1RushHand, colVector), 0},
	{(uint16_t)offsetof(Boss1RushHand, colOffsets), 0},
	{(uint16_t)offsetof(Boss1RushHand, offset), 0},
	{(uint16_t)offsetof(Boss1RushHand, scale), 0},
	{(uint16_t)offsetof(Boss1RushHand, blend), 0},
	{(uint16_t)offsetof(Boss1RushHand, _animations), 0},
	{(uint16_t)offsetof(Boss1RushHand, _curAnim), 0},
	{(uint16_t)offsetof(Boss1RushHand, _callback), 1},
	{(uint16_t)offsetof(Boss1RushHand, _flashRect), 0},
	{(uint16_t)offsetof(Boss1RushHand, _flashRect2), 0},
	{(uint16_t)offsetof(Boss1RushHand, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss1RushHand, _pixels), 0},
	{(uint16_t)offsetof(Boss1RushHand, _framePixels), 0},
	{(uint16_t)offsetof(Boss1RushHand, _ct), 0},
	{(uint16_t)offsetof(Boss1RushHand, _mtx), 0},
	{(uint16_t)offsetof(Boss1RushHand, _bbb), 0},
};
const As3Class Boss1RushHand_class = {
	"Boss1RushHand", &Enemy_class, NULL,
	.gvt = &Boss1RushHand_gvt,
	.gcRefs = Boss1RushHand_gcRefs,
	.gcRefCount = 27,
};

Boss1RushHand *Boss1RushHand_new(int32_t param1, int32_t param2)
{
	if (!Boss1RushHand_inited)
		Boss1RushHand_static_init();
	Boss1RushHand *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss1RushHand_class;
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
	Boss1RushHand_ctor(self, param1, param2);
	return self;
}

void Boss1RushHand_ctor(Boss1RushHand *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Boss1RushHand_MAX_HP, Boss1RushHand_DEFENSE, Boss1RushHand_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1RushHand_)), true, true, AS3_UINT(Boss1RushHand_IMG_WIDTH), AS3_UINT(Boss1RushHand_IMG_HEIGHT), false);
	self->width = Boss1RushHand_IMG_WIDTH;
	self->height = Boss1RushHand_IMG_HEIGHT;
	param1 -= Boss1RushHand_IMG_OFS_X;
	param2 -= Boss1RushHand_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(5)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss1RushHand_touch(Boss1RushHand *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void Boss1RushHand_update(Boss1RushHand *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss1RushHand_hurt(Boss1RushHand *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss1RushHand_inited;
void Boss1RushHand_static_init(void)
{
	if (Boss1RushHand_inited)
		return;
	Boss1RushHand_inited = true;
	Enemy_static_init();
}
