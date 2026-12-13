/* Boss2Eyelid.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss2Eyelid_IMG_WIDTH = 100;
int32_t Boss2Eyelid_IMG_HEIGHT = 52;
int32_t Boss2Eyelid_MAX_HP = 50000;
int32_t Boss2Eyelid_DEFENSE = 0;
int32_t Boss2Eyelid_OFFENSE = 0;

static const GameVT Boss2Eyelid_gvt = {
	.FlxObject_update = (void *)Boss2Eyelid_update,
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
	.FlxObject_hurt = (void *)Boss2Eyelid_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss2Eyelid_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss2Eyelid_gcRefs[] = {
	{(uint16_t)offsetof(Boss2Eyelid, velocity), 0},
	{(uint16_t)offsetof(Boss2Eyelid, acceleration), 0},
	{(uint16_t)offsetof(Boss2Eyelid, drag), 0},
	{(uint16_t)offsetof(Boss2Eyelid, maxVelocity), 0},
	{(uint16_t)offsetof(Boss2Eyelid, origin), 0},
	{(uint16_t)offsetof(Boss2Eyelid, scrollFactor), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _point), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _rect), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _flashPoint), 0},
	{(uint16_t)offsetof(Boss2Eyelid, colHullX), 0},
	{(uint16_t)offsetof(Boss2Eyelid, colHullY), 0},
	{(uint16_t)offsetof(Boss2Eyelid, colVector), 0},
	{(uint16_t)offsetof(Boss2Eyelid, colOffsets), 0},
	{(uint16_t)offsetof(Boss2Eyelid, offset), 0},
	{(uint16_t)offsetof(Boss2Eyelid, scale), 0},
	{(uint16_t)offsetof(Boss2Eyelid, blend), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _animations), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _curAnim), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _callback), 1},
	{(uint16_t)offsetof(Boss2Eyelid, _flashRect), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _flashRect2), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _pixels), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _framePixels), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _ct), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _mtx), 0},
	{(uint16_t)offsetof(Boss2Eyelid, _bbb), 0},
};
const As3Class Boss2Eyelid_class = {
	"Boss2Eyelid", &Enemy_class, NULL,
	.gvt = &Boss2Eyelid_gvt,
	.gcRefs = Boss2Eyelid_gcRefs,
	.gcRefCount = 27,
};

Boss2Eyelid *Boss2Eyelid_new(int32_t param1, int32_t param2)
{
	if (!Boss2Eyelid_inited)
		Boss2Eyelid_static_init();
	Boss2Eyelid *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss2Eyelid_class;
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
	Boss2Eyelid_ctor(self, param1, param2);
	return self;
}

void Boss2Eyelid_ctor(Boss2Eyelid *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Boss2Eyelid_MAX_HP, Boss2Eyelid_DEFENSE, Boss2Eyelid_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2Eyelid_)), true, true, AS3_UINT(Boss2Eyelid_IMG_WIDTH), AS3_UINT(Boss2Eyelid_IMG_HEIGHT), false);
	self->width = Boss2Eyelid_IMG_WIDTH;
	self->height = Boss2Eyelid_IMG_HEIGHT;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	FlxSprite_addAnimation((FlxSprite *)self, "open0", LIST(any_num(6), any_num(3), any_num(0)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "blink0", LIST(any_num(0), any_num(3), any_num(6), any_num(3), any_num(0)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "close0", LIST(any_num(0), any_num(3), any_num(6)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "open1", LIST(any_num(7), any_num(4), any_num(1)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "blink1", LIST(any_num(1), any_num(4), any_num(7), any_num(4), any_num(1)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "close1", LIST(any_num(1), any_num(4), any_num(7)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "open2", LIST(any_num(8), any_num(5), any_num(2)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "blink2", LIST(any_num(2), any_num(5), any_num(8), any_num(5), any_num(2)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "close2", LIST(any_num(2), any_num(5), any_num(8)), 20, false);
	FlxSprite_play((FlxSprite *)self, "open0", false);
}

void Boss2Eyelid_playOpen(Boss2Eyelid *self, int32_t param1)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, AS3_CAT("open", as3_num_toString(param1, 10)), false);
}

void Boss2Eyelid_playClose(Boss2Eyelid *self, int32_t param1)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, AS3_CAT("close", as3_num_toString(param1, 10)), false);
}

void Boss2Eyelid_playBlink(Boss2Eyelid *self, int32_t param1)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, AS3_CAT("blink", as3_num_toString(param1, 10)), false);
}

void Boss2Eyelid_touch(Boss2Eyelid *self, Player *param1)
{
	AS3_SELF(self);
}

void Boss2Eyelid_update(Boss2Eyelid *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss2Eyelid_hurt(Boss2Eyelid *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss2Eyelid_inited;
void Boss2Eyelid_static_init(void)
{
	if (Boss2Eyelid_inited)
		return;
	Boss2Eyelid_inited = true;
	Enemy_static_init();
}
