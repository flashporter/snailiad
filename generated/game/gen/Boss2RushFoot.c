/* Boss2RushFoot.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss2RushFoot_IMG_WIDTH = 190;
int32_t Boss2RushFoot_IMG_HEIGHT = 156;
int32_t Boss2RushFoot_MAX_HP = 50000;
int32_t Boss2RushFoot_DEFENSE = 0;
int32_t Boss2RushFoot_OFFENSE = 3;

static const GameVT Boss2RushFoot_gvt = {
	.FlxObject_update = (void *)Boss2RushFoot_update,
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
	.FlxObject_hurt = (void *)Boss2RushFoot_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss2RushFoot_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss2RushFoot_gcRefs[] = {
	{(uint16_t)offsetof(Boss2RushFoot, velocity), 0},
	{(uint16_t)offsetof(Boss2RushFoot, acceleration), 0},
	{(uint16_t)offsetof(Boss2RushFoot, drag), 0},
	{(uint16_t)offsetof(Boss2RushFoot, maxVelocity), 0},
	{(uint16_t)offsetof(Boss2RushFoot, origin), 0},
	{(uint16_t)offsetof(Boss2RushFoot, scrollFactor), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _point), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _rect), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _flashPoint), 0},
	{(uint16_t)offsetof(Boss2RushFoot, colHullX), 0},
	{(uint16_t)offsetof(Boss2RushFoot, colHullY), 0},
	{(uint16_t)offsetof(Boss2RushFoot, colVector), 0},
	{(uint16_t)offsetof(Boss2RushFoot, colOffsets), 0},
	{(uint16_t)offsetof(Boss2RushFoot, offset), 0},
	{(uint16_t)offsetof(Boss2RushFoot, scale), 0},
	{(uint16_t)offsetof(Boss2RushFoot, blend), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _animations), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _curAnim), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _callback), 1},
	{(uint16_t)offsetof(Boss2RushFoot, _flashRect), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _flashRect2), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _pixels), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _framePixels), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _ct), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _mtx), 0},
	{(uint16_t)offsetof(Boss2RushFoot, _bbb), 0},
};
const As3Class Boss2RushFoot_class = {
	"Boss2RushFoot", &Enemy_class, NULL,
	.gvt = &Boss2RushFoot_gvt,
	.gcRefs = Boss2RushFoot_gcRefs,
	.gcRefCount = 27,
};

Boss2RushFoot *Boss2RushFoot_new(int32_t param1, int32_t param2, bool param3)
{
	if (!Boss2RushFoot_inited)
		Boss2RushFoot_static_init();
	Boss2RushFoot *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss2RushFoot_class;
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
	Boss2RushFoot_ctor(self, param1, param2, param3);
	return self;
}

void Boss2RushFoot_ctor(Boss2RushFoot *self, int32_t param1, int32_t param2, bool param3)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Boss2RushFoot_MAX_HP, Boss2RushFoot_DEFENSE, Boss2RushFoot_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2RushFoot_)), true, true, AS3_UINT(Boss2RushFoot_IMG_WIDTH), AS3_UINT(Boss2RushFoot_IMG_HEIGHT), false);
	self->width = Boss2RushFoot_IMG_WIDTH;
	self->height = Boss2RushFoot_IMG_HEIGHT;
	self->_isLeftFoot = param3;
	if (self->_isLeftFoot) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_addAnimation((FlxSprite *)self, "hurt", LIST(any_num(1)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss2RushFoot_touch(Boss2RushFoot *self, Player *param1)
{
	AS3_SELF(self);
	if ((self->_isLeftFoot && ((AS3_NN(Player *, param1)->x + AS3_NN(Player *, param1)->width) < (self->x + 118))) && ((AS3_NN(Player *, param1)->y + AS3_NN(Player *, param1)->height) < (self->y + 112))) {
		return;
	}
	if ((!self->_isLeftFoot && (AS3_NN(Player *, param1)->x > (self->x + 72))) && ((AS3_NN(Player *, param1)->y + AS3_NN(Player *, param1)->height) < (self->y + 112))) {
		return;
	}
	if (self->_isLeftFoot && (AS3_NN(Player *, param1)->x > ((self->x + self->width) - 15))) {
		return;
	}
	if (!self->_isLeftFoot && ((AS3_NN(Player *, param1)->x + AS3_NN(Player *, param1)->width) < (self->x + 15))) {
		return;
	}
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void Boss2RushFoot_update(Boss2RushFoot *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss2RushFoot_hurt(Boss2RushFoot *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss2RushFoot_inited;
void Boss2RushFoot_static_init(void)
{
	if (Boss2RushFoot_inited)
		return;
	Boss2RushFoot_inited = true;
	Enemy_static_init();
}
