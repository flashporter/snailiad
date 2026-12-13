/* EnemyBalloon.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBalloon_IMG_WIDTH = 16;
int32_t EnemyBalloon_IMG_HEIGHT = 32;
int32_t EnemyBalloon_IMG_OFS_X = 0;
int32_t EnemyBalloon_IMG_OFS_Y = 0;
int32_t EnemyBalloon_MAX_HP = 50;
int32_t EnemyBalloon_DEFENSE = 1;
int32_t EnemyBalloon_OFFENSE = 3;
Number EnemyBalloon_WEAPON_SPEED = 60;
Number EnemyBalloon_SHOT_TIMEOUT = 2.4;
Number EnemyBalloon_SHOT_SPEED = 1.6;

static const GameVT EnemyBalloon_gvt = {
	.FlxObject_update = (void *)EnemyBalloon_update,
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
	.FlxObject_hurt = (void *)EnemyBalloon_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBalloon_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyBalloon_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBalloon, velocity), 0},
	{(uint16_t)offsetof(EnemyBalloon, acceleration), 0},
	{(uint16_t)offsetof(EnemyBalloon, drag), 0},
	{(uint16_t)offsetof(EnemyBalloon, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBalloon, origin), 0},
	{(uint16_t)offsetof(EnemyBalloon, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBalloon, _point), 0},
	{(uint16_t)offsetof(EnemyBalloon, _rect), 0},
	{(uint16_t)offsetof(EnemyBalloon, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBalloon, colHullX), 0},
	{(uint16_t)offsetof(EnemyBalloon, colHullY), 0},
	{(uint16_t)offsetof(EnemyBalloon, colVector), 0},
	{(uint16_t)offsetof(EnemyBalloon, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBalloon, offset), 0},
	{(uint16_t)offsetof(EnemyBalloon, scale), 0},
	{(uint16_t)offsetof(EnemyBalloon, blend), 0},
	{(uint16_t)offsetof(EnemyBalloon, _animations), 0},
	{(uint16_t)offsetof(EnemyBalloon, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBalloon, _callback), 1},
	{(uint16_t)offsetof(EnemyBalloon, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBalloon, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBalloon, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBalloon, _pixels), 0},
	{(uint16_t)offsetof(EnemyBalloon, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBalloon, _ct), 0},
	{(uint16_t)offsetof(EnemyBalloon, _mtx), 0},
	{(uint16_t)offsetof(EnemyBalloon, _bbb), 0},
};
const As3Class EnemyBalloon_class = {
	"EnemyBalloon", &Enemy_class, NULL,
	.gvt = &EnemyBalloon_gvt,
	.gcRefs = EnemyBalloon_gcRefs,
	.gcRefCount = 27,
};

EnemyBalloon *EnemyBalloon_new(int32_t param1, int32_t param2)
{
	if (!EnemyBalloon_inited)
		EnemyBalloon_static_init();
	EnemyBalloon *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBalloon_class;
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
	self->shotTimeout = 2.4;
	EnemyBalloon_ctor(self, param1, param2);
	return self;
}

void EnemyBalloon_ctor(EnemyBalloon *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyBalloon_MAX_HP, EnemyBalloon_DEFENSE, EnemyBalloon_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBalloon_)), true, true, AS3_UINT(EnemyBalloon_IMG_WIDTH), AS3_UINT(EnemyBalloon_IMG_HEIGHT), false);
	self->width = EnemyBalloon_IMG_WIDTH;
	self->height = EnemyBalloon_IMG_HEIGHT;
	param1 -= EnemyBalloon_IMG_OFS_X;
	param2 -= EnemyBalloon_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	EnemyBalloon_updatePosition((EnemyBalloon *)self);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void EnemyBalloon_touch(EnemyBalloon *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyBalloon_updatePosition(EnemyBalloon *self)
{
	Number _t1;
	AS3_SELF(self);
	self->x = (_t1 = self->originX, (_t1 + (96 * sin((self->theta * 1.2)))));
	self->y = (self->originY - (24 * self->elapsed));
}

void EnemyBalloon_update(EnemyBalloon *self)
{
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->theta += FlxG_elapsed;
	self->elapsed += FlxG_elapsed;
	EnemyBalloon_updatePosition((EnemyBalloon *)self);
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->shotTimeout -= FlxG_elapsed;
		if (self->shotTimeout <= 0) {
			self->shotTimeout = EnemyBalloon_SHOT_TIMEOUT;
			_loc1_ = Math_atan2((self->y - AS3_NN(Player *, PlayState_player)->y), (self->x - AS3_NN(Player *, PlayState_player)->x));
			EnemyBalloon_shoot((EnemyBalloon *)self, _loc1_);
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyBalloon_shoot(EnemyBalloon *self, Number param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	EnemyBullet *_loc5_ = NULL;
	AS3_SELF(self);
	_loc2_ = EnemyBalloon_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 4);
	if (_loc5_ != NULL) {
		V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT(((self->y + self->height) - 2)), AS3_INT((_loc3_ * EnemyBalloon_SHOT_SPEED)), AS3_INT((_loc4_ * EnemyBalloon_SHOT_SPEED)), 1.6);
	}
}

void EnemyBalloon_hurt(EnemyBalloon *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyBalloon_inited;
void EnemyBalloon_static_init(void)
{
	if (EnemyBalloon_inited)
		return;
	EnemyBalloon_inited = true;
	Enemy_static_init();
}
