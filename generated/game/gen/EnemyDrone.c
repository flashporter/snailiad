/* EnemyDrone.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyDrone_IMG_WIDTH = 24;
int32_t EnemyDrone_IMG_HEIGHT = 29;
int32_t EnemyDrone_IMG_OFS_X = 0;
int32_t EnemyDrone_IMG_OFS_Y = 0;
int32_t EnemyDrone_MAX_HP = 1850;
int32_t EnemyDrone_DEFENSE = 10;
int32_t EnemyDrone_OFFENSE = 4;
int32_t EnemyDrone_MODE_WAIT = 0;
int32_t EnemyDrone_MODE_COS_UP_LEFT = 1;
int32_t EnemyDrone_MODE_COS_DOWN_LEFT = 2;
int32_t EnemyDrone_MODE_COS_UP_RIGHT = 3;
int32_t EnemyDrone_MODE_COS_DOWN_RIGHT = 4;
int32_t EnemyDrone_MODE_SEMICIRCLE_LEFT_UP = 5;
int32_t EnemyDrone_MODE_SEMICIRCLE_LEFT_DOWN = 6;
int32_t EnemyDrone_MODE_SEMICIRCLE_RIGHT_UP = 7;
int32_t EnemyDrone_MODE_SEMICIRCLE_RIGHT_DOWN = 8;
int32_t EnemyDrone_MODE_ATTACK = 9;
Number EnemyDrone_SHOT_TIMEOUT = 0.08;
Number EnemyDrone_SHOT_SPEED = 700;
int32_t EnemyDrone_SHOT_NUM = 4;

static const GameVT EnemyDrone_gvt = {
	.FlxObject_update = (void *)EnemyDrone_update,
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
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyDrone_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyDrone_gcRefs[] = {
	{(uint16_t)offsetof(EnemyDrone, velocity), 0},
	{(uint16_t)offsetof(EnemyDrone, acceleration), 0},
	{(uint16_t)offsetof(EnemyDrone, drag), 0},
	{(uint16_t)offsetof(EnemyDrone, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyDrone, origin), 0},
	{(uint16_t)offsetof(EnemyDrone, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyDrone, _point), 0},
	{(uint16_t)offsetof(EnemyDrone, _rect), 0},
	{(uint16_t)offsetof(EnemyDrone, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyDrone, colHullX), 0},
	{(uint16_t)offsetof(EnemyDrone, colHullY), 0},
	{(uint16_t)offsetof(EnemyDrone, colVector), 0},
	{(uint16_t)offsetof(EnemyDrone, colOffsets), 0},
	{(uint16_t)offsetof(EnemyDrone, offset), 0},
	{(uint16_t)offsetof(EnemyDrone, scale), 0},
	{(uint16_t)offsetof(EnemyDrone, blend), 0},
	{(uint16_t)offsetof(EnemyDrone, _animations), 0},
	{(uint16_t)offsetof(EnemyDrone, _curAnim), 0},
	{(uint16_t)offsetof(EnemyDrone, _callback), 1},
	{(uint16_t)offsetof(EnemyDrone, _flashRect), 0},
	{(uint16_t)offsetof(EnemyDrone, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyDrone, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyDrone, _pixels), 0},
	{(uint16_t)offsetof(EnemyDrone, _framePixels), 0},
	{(uint16_t)offsetof(EnemyDrone, _ct), 0},
	{(uint16_t)offsetof(EnemyDrone, _mtx), 0},
	{(uint16_t)offsetof(EnemyDrone, _bbb), 0},
};
const As3Class EnemyDrone_class = {
	"EnemyDrone", &Enemy_class, NULL,
	.gvt = &EnemyDrone_gvt,
	.gcRefs = EnemyDrone_gcRefs,
	.gcRefCount = 27,
};

EnemyDrone *EnemyDrone_new(int32_t param1, int32_t param2)
{
	if (!EnemyDrone_inited)
		EnemyDrone_static_init();
	EnemyDrone *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyDrone_class;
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
	self->mode = 0;
	self->originX = NAN;
	self->originY = NAN;
	self->theta = 0;
	self->elapsed = 0;
	self->X_RADIUS = 130;
	self->Y_RADIUS = 40;
	self->MOVE_TIME = 2.2;
	self->shotTimeout = 0;
	self->shotNum = 0;
	EnemyDrone_ctor(self, param1, param2);
	return self;
}

void EnemyDrone_ctor(EnemyDrone *self, int32_t param1, int32_t param2)
{
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		self->MOVE_TIME = 1.3;
		self->X_RADIUS = 110;
		self->Y_RADIUS = 60;
	} else if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
		self->MOVE_TIME = 1.6;
		self->X_RADIUS = 100;
		self->Y_RADIUS = 50;
	}
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyDrone_MAX_HP, EnemyDrone_DEFENSE, EnemyDrone_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyDrone_)), true, true, AS3_UINT(EnemyDrone_IMG_WIDTH), AS3_UINT(EnemyDrone_IMG_HEIGHT), false);
	self->width = EnemyDrone_IMG_WIDTH;
	self->height = EnemyDrone_IMG_HEIGHT;
	param1 -= EnemyDrone_IMG_OFS_X;
	param2 -= EnemyDrone_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	self->elapsed = self->MOVE_TIME;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 18, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
	self->visible = true;
}

Number EnemyDrone_normalizedSigmoid(EnemyDrone *self, Number param1)
{
	AS3_SELF(self);
	return ((Number)1 / ((1 + exp((-(((param1 * 12) - 6)))))));
	return NAN;
}

void EnemyDrone_touch(EnemyDrone *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyDrone_updatePosition(EnemyDrone *self)
{
	Number _loc1_ = NAN;
	int _s1;
	int32_t _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	Number _t10;
	Number _t11;
	Number _t12;
	Number _t13;
	Number _t14;
	Number _t15;
	Number _t16;
	Number _t17;
	Number _t18;
	Number _t19;
	Number _t20;
	Number _t21;
	Number _t22;
	Number _t23;
	Number _t24;
	Number _t25;
	Number _t26;
	AS3_SELF(self);
	if ((self->mode == EnemyDrone_MODE_WAIT) || (self->mode == EnemyDrone_MODE_ATTACK)) {
		return;
	}
	_loc1_ = EnemyDrone_normalizedSigmoid((EnemyDrone *)self, ((Number)self->elapsed / self->MOVE_TIME));
	_t2 = self->mode;
	_s1 = (_t2 == EnemyDrone_MODE_COS_UP_LEFT) ? 0 : (_t2 == EnemyDrone_MODE_COS_DOWN_LEFT) ? 1 : (_t2 == EnemyDrone_MODE_COS_UP_RIGHT) ? 2 : (_t2 == EnemyDrone_MODE_COS_DOWN_RIGHT) ? 3 : (_t2 == EnemyDrone_MODE_SEMICIRCLE_LEFT_UP) ? 4 : (_t2 == EnemyDrone_MODE_SEMICIRCLE_LEFT_DOWN) ? 5 : (_t2 == EnemyDrone_MODE_SEMICIRCLE_RIGHT_UP) ? 6 : (_t2 == EnemyDrone_MODE_SEMICIRCLE_RIGHT_DOWN) ? 7 : -1;
	switch (_s1) {
	case 0:
		self->x = (self->originX - (self->X_RADIUS * _loc1_));
		self->y = (_t3 = self->originY, (_t3 - (_t4 = self->Y_RADIUS, (_t4 * ((1 - cos((_loc1_ * Math_PI))))))));
		break;
	case 1:
		self->x = (self->originX - (self->X_RADIUS * _loc1_));
		self->y = (_t5 = self->originY, (_t5 + (_t6 = self->Y_RADIUS, (_t6 * ((1 - cos((_loc1_ * Math_PI))))))));
		break;
	case 2:
		self->x = (self->originX + (self->X_RADIUS * _loc1_));
		self->y = (_t7 = self->originY, (_t7 - (_t8 = self->Y_RADIUS, (_t8 * ((1 - cos((_loc1_ * Math_PI))))))));
		break;
	case 3:
		self->x = (self->originX + (self->X_RADIUS * _loc1_));
		self->y = (_t9 = self->originY, (_t9 + (_t10 = self->Y_RADIUS, (_t10 * ((1 - cos((_loc1_ * Math_PI))))))));
		break;
	case 4:
		self->x = (_t11 = self->originX, (_t11 - (_t12 = self->Y_RADIUS, (_t12 * sin((_loc1_ * Math_PI))))));
		self->y = (_t13 = self->originY, (_t13 - (_t14 = self->Y_RADIUS, (_t14 * ((1 - cos((_loc1_ * Math_PI))))))));
		break;
	case 5:
		self->x = (_t15 = self->originX, (_t15 - (_t16 = self->Y_RADIUS, (_t16 * sin((_loc1_ * Math_PI))))));
		self->y = (_t17 = self->originY, (_t17 + (_t18 = self->Y_RADIUS, (_t18 * ((1 - cos((_loc1_ * Math_PI))))))));
		break;
	case 6:
		self->x = (_t19 = self->originX, (_t19 + (_t20 = self->Y_RADIUS, (_t20 * sin((_loc1_ * Math_PI))))));
		self->y = (_t21 = self->originY, (_t21 - (_t22 = self->Y_RADIUS, (_t22 * ((1 - cos((_loc1_ * Math_PI))))))));
		break;
	case 7:
		self->x = (_t23 = self->originX, (_t23 + (_t24 = self->Y_RADIUS, (_t24 * sin((_loc1_ * Math_PI))))));
		self->y = (_t25 = self->originY, (_t25 + (_t26 = self->Y_RADIUS, (_t26 * ((1 - cos((_loc1_ * Math_PI))))))));
		;
	}
}

void EnemyDrone_shoot(EnemyDrone *self)
{
	EnemyBullet *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
		_loc1_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 5);
		if (_loc1_ != NULL) {
			V_EnemyBullet_shoot(_loc1_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT(EnemyDrone_SHOT_SPEED), 0, 1.6);
		}
	} else {
		_loc1_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 5);
		if (_loc1_ != NULL) {
			V_EnemyBullet_shoot(_loc1_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT((-EnemyDrone_SHOT_SPEED)), 0, 1.6);
		}
	}
}

void EnemyDrone_shootDonuts(EnemyDrone *self)
{
	EnemyBulletRotaryPea *_loc3_ = NULL;
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc1_ = 3;
	Sfx_playShot7();
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		_loc3_ = AS3_AS((void *)EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 7), EnemyBulletRotaryPea);
		if (_loc3_ != NULL) {
			EnemyBulletRotaryPea_shootRotary((EnemyBulletRotaryPea *)_loc3_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), 60, 4, (((Number)(Math_PI * 2) / _loc1_) * _loc2_));
		}
		_loc2_++;
	}
}

void EnemyDrone_update(EnemyDrone *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		if (AS3_NN(Player *, PlayState_player)->x < self->x) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		} else {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		}
		if (self->mode == EnemyDrone_MODE_ATTACK) {
			self->shotTimeout -= FlxG_elapsed;
			if (self->shotTimeout <= 0) {
				self->shotTimeout = EnemyDrone_SHOT_TIMEOUT;
				--self->shotNum;
				if (self->shotNum <= 0) {
					self->mode = EnemyDrone_MODE_WAIT;
					EnemyDrone_shootDonuts((EnemyDrone *)self);
				}
				EnemyDrone_shoot((EnemyDrone *)self);
			}
			self->elapsed += FlxG_elapsed;
		} else {
			self->elapsed += FlxG_elapsed;
			EnemyDrone_updatePosition((EnemyDrone *)self);
			if ((self->elapsed >= self->MOVE_TIME) && (self->mode != EnemyDrone_MODE_WAIT)) {
				self->mode = EnemyDrone_MODE_ATTACK;
				self->shotNum = EnemyDrone_SHOT_NUM;
			} else if (self->mode == EnemyDrone_MODE_WAIT) {
				self->elapsed = 0;
				self->originX = self->x;
				self->originY = self->y;
				if (AS3_NN(Player *, PlayState_player)->x < self->x) {
					if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
						if (AS3_NN(Player *, PlayState_player)->y < self->y) {
							self->mode = EnemyDrone_MODE_COS_UP_LEFT;
						} else {
							self->mode = EnemyDrone_MODE_COS_DOWN_LEFT;
						}
					} else if (AS3_NN(Player *, PlayState_player)->y < self->y) {
						self->mode = EnemyDrone_MODE_SEMICIRCLE_RIGHT_UP;
					} else {
						self->mode = EnemyDrone_MODE_SEMICIRCLE_RIGHT_DOWN;
					}
				} else if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
					if (AS3_NN(Player *, PlayState_player)->y < self->y) {
						self->mode = EnemyDrone_MODE_COS_UP_RIGHT;
					} else {
						self->mode = EnemyDrone_MODE_COS_DOWN_RIGHT;
					}
				} else if (AS3_NN(Player *, PlayState_player)->y < self->y) {
					self->mode = EnemyDrone_MODE_SEMICIRCLE_LEFT_UP;
				} else {
					self->mode = EnemyDrone_MODE_SEMICIRCLE_LEFT_DOWN;
				}
			}
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

bool EnemyDrone_inited;
void EnemyDrone_static_init(void)
{
	if (EnemyDrone_inited)
		return;
	EnemyDrone_inited = true;
	Enemy_static_init();
}
