/* EnemyCannon2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyCannon2_IMG_WIDTH = 48;
int32_t EnemyCannon2_IMG_HEIGHT = 48;
int32_t EnemyCannon2_IMG_OFS_X = (-24);
int32_t EnemyCannon2_IMG_OFS_Y = (-24);
int32_t EnemyCannon2_MAX_HP = 650;
int32_t EnemyCannon2_DEFENSE = 0;
int32_t EnemyCannon2_OFFENSE = 0;
Number EnemyCannon2_AIM_TIMEOUT = 0.25;
Number EnemyCannon2_SHOT_TIMEOUT = 2.5;
Number EnemyCannon2_SHOT_SPEED = 150;

static const GameVT EnemyCannon2_gvt = {
	.FlxObject_update = (void *)EnemyCannon2_update,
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
	.FlxObject_hurt = (void *)EnemyCannon2_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyCannon2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyCannon2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyCannon2, velocity), 0},
	{(uint16_t)offsetof(EnemyCannon2, acceleration), 0},
	{(uint16_t)offsetof(EnemyCannon2, drag), 0},
	{(uint16_t)offsetof(EnemyCannon2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyCannon2, origin), 0},
	{(uint16_t)offsetof(EnemyCannon2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyCannon2, _point), 0},
	{(uint16_t)offsetof(EnemyCannon2, _rect), 0},
	{(uint16_t)offsetof(EnemyCannon2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyCannon2, colHullX), 0},
	{(uint16_t)offsetof(EnemyCannon2, colHullY), 0},
	{(uint16_t)offsetof(EnemyCannon2, colVector), 0},
	{(uint16_t)offsetof(EnemyCannon2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyCannon2, offset), 0},
	{(uint16_t)offsetof(EnemyCannon2, scale), 0},
	{(uint16_t)offsetof(EnemyCannon2, blend), 0},
	{(uint16_t)offsetof(EnemyCannon2, _animations), 0},
	{(uint16_t)offsetof(EnemyCannon2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyCannon2, _callback), 1},
	{(uint16_t)offsetof(EnemyCannon2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyCannon2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyCannon2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyCannon2, _pixels), 0},
	{(uint16_t)offsetof(EnemyCannon2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyCannon2, _ct), 0},
	{(uint16_t)offsetof(EnemyCannon2, _mtx), 0},
	{(uint16_t)offsetof(EnemyCannon2, _bbb), 0},
};
const As3Class EnemyCannon2_class = {
	"EnemyCannon2", &Enemy_class, NULL,
	.gvt = &EnemyCannon2_gvt,
	.gcRefs = EnemyCannon2_gcRefs,
	.gcRefCount = 27,
};

EnemyCannon2 *EnemyCannon2_new(int32_t param1, int32_t param2)
{
	if (!EnemyCannon2_inited)
		EnemyCannon2_static_init();
	EnemyCannon2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyCannon2_class;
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
	self->aimTimeout = NAN;
	self->shotTimeout = NAN;
	self->velx = NAN;
	self->vely = NAN;
	EnemyCannon2_ctor(self, param1, param2);
	return self;
}

void EnemyCannon2_ctor(EnemyCannon2 *self, int32_t param1, int32_t param2)
{
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyCannon2_MAX_HP, EnemyCannon2_DEFENSE, EnemyCannon2_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannon2_)), true, true, AS3_UINT(EnemyCannon2_IMG_WIDTH), AS3_UINT(EnemyCannon2_IMG_HEIGHT), false);
	self->width = EnemyCannon2_IMG_WIDTH;
	self->height = EnemyCannon2_IMG_HEIGHT;
	param1 -= EnemyCannon2_IMG_OFS_X;
	param2 -= EnemyCannon2_IMG_OFS_Y;
	_loc3_ = LIST(any_str("left"), any_str("left_up"), any_str("up"), any_str("right_up"), any_str("right"), any_str("right_down"), any_str("down"), any_str("left_down"));
	_loc4_ = 0;
	while (_loc4_ < 8) {
		FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(_loc3_, _loc4_)), LIST(any_num(_loc4_)), 0, true);
		_loc4_++;
	}
	FlxSprite_play((FlxSprite *)self, any_coerce_str(List_get(_loc3_, 0)), false);
	self->aimTimeout = as3_mod(((Number)self->x / 38.2), 0.25);
	self->shotTimeout = as3_mod(((EnemyCannon2_SHOT_TIMEOUT + ((Number)self->x / 96))), 2);
}

void EnemyCannon2_aimCannon(EnemyCannon2 *self)
{
	Number _loc1_ = NAN;
	EnemyCannon2 *_t1;
	EnemyCannon2 *_t2;
	AS3_SELF(self);
	_loc1_ = Math_atan2((AS3_NN(Player *, PlayState_player)->y - self->y), (AS3_NN(Player *, PlayState_player)->x - self->x));
	_loc1_ = (((Number)(AS3_INT(((Number)(((_loc1_ + ((Number)Math_PI / 8))) * 4) / Math_PI))) / 4) * Math_PI);
	_t1 = self, AS3_NN(EnemyCannon2 *, _t1)->velx = (cos(_loc1_) * EnemyCannon2_SHOT_SPEED);
	_t2 = self, AS3_NN(EnemyCannon2 *, _t2)->vely = (sin(_loc1_) * EnemyCannon2_SHOT_SPEED);
	if (self->velx < (-0.1)) {
		if (self->vely < (-0.1)) {
			FlxSprite_play((FlxSprite *)self, "left_up", false);
		} else if (self->vely > 0.1) {
			FlxSprite_play((FlxSprite *)self, "left_down", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "left", false);
		}
	} else if (self->velx > 0.1) {
		if (self->vely < (-0.1)) {
			FlxSprite_play((FlxSprite *)self, "right_up", false);
		} else if (self->vely > 0.1) {
			FlxSprite_play((FlxSprite *)self, "right_down", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "right", false);
		}
	} else if (self->vely < (-0.1)) {
		FlxSprite_play((FlxSprite *)self, "up", false);
	} else if (self->vely > 0.1) {
		FlxSprite_play((FlxSprite *)self, "down", false);
	}
}

void EnemyCannon2_touch(EnemyCannon2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyCannon2_shoot(EnemyCannon2 *self, int32_t param1, int32_t param2)
{
	EnemyBullet *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 6);
	if (_loc3_ != NULL) {
		V_EnemyBullet_shoot(_loc3_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), param1, param2, 1.6);
	}
}

void EnemyCannon2_update(EnemyCannon2 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->aimTimeout -= FlxG_elapsed;
	if (self->aimTimeout < 0) {
		self->aimTimeout = EnemyCannon2_AIM_TIMEOUT;
		EnemyCannon2_aimCannon((EnemyCannon2 *)self);
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->shotTimeout -= (FlxG_elapsed * 0.6);
		if (self->shotTimeout < 0) {
			self->shotTimeout = EnemyCannon2_SHOT_TIMEOUT;
			EnemyCannon2_shoot((EnemyCannon2 *)self, AS3_INT(self->velx), AS3_INT(self->vely));
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyCannon2_hurt(EnemyCannon2 *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyCannon2_inited;
void EnemyCannon2_static_init(void)
{
	if (EnemyCannon2_inited)
		return;
	EnemyCannon2_inited = true;
	Enemy_static_init();
}
