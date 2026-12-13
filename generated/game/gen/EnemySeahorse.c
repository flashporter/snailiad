/* EnemySeahorse.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemySeahorse_IMG_WIDTH = 16;
int32_t EnemySeahorse_IMG_HEIGHT = 32;
int32_t EnemySeahorse_IMG_OFS_X = 0;
int32_t EnemySeahorse_IMG_OFS_Y = 0;
int32_t EnemySeahorse_MAX_HP = 250;
int32_t EnemySeahorse_DEFENSE = 10;
int32_t EnemySeahorse_OFFENSE = 2;
int32_t EnemySeahorse_MODE_WAIT = 0;
int32_t EnemySeahorse_MODE_COS_UP_LEFT = 1;
int32_t EnemySeahorse_MODE_COS_DOWN_LEFT = 2;
int32_t EnemySeahorse_MODE_COS_UP_RIGHT = 3;
int32_t EnemySeahorse_MODE_COS_DOWN_RIGHT = 4;
int32_t EnemySeahorse_MODE_SEMICIRCLE_LEFT_UP = 5;
int32_t EnemySeahorse_MODE_SEMICIRCLE_LEFT_DOWN = 6;
int32_t EnemySeahorse_MODE_SEMICIRCLE_RIGHT_UP = 7;
int32_t EnemySeahorse_MODE_SEMICIRCLE_RIGHT_DOWN = 8;

static const GameVT EnemySeahorse_gvt = {
	.FlxObject_update = (void *)EnemySeahorse_update,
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
	.Enemy_touch = (void *)EnemySeahorse_touch,
	.Enemy_triggerAi3 = (void *)EnemySeahorse_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemySeahorse_gcRefs[] = {
	{(uint16_t)offsetof(EnemySeahorse, velocity), 0},
	{(uint16_t)offsetof(EnemySeahorse, acceleration), 0},
	{(uint16_t)offsetof(EnemySeahorse, drag), 0},
	{(uint16_t)offsetof(EnemySeahorse, maxVelocity), 0},
	{(uint16_t)offsetof(EnemySeahorse, origin), 0},
	{(uint16_t)offsetof(EnemySeahorse, scrollFactor), 0},
	{(uint16_t)offsetof(EnemySeahorse, _point), 0},
	{(uint16_t)offsetof(EnemySeahorse, _rect), 0},
	{(uint16_t)offsetof(EnemySeahorse, _flashPoint), 0},
	{(uint16_t)offsetof(EnemySeahorse, colHullX), 0},
	{(uint16_t)offsetof(EnemySeahorse, colHullY), 0},
	{(uint16_t)offsetof(EnemySeahorse, colVector), 0},
	{(uint16_t)offsetof(EnemySeahorse, colOffsets), 0},
	{(uint16_t)offsetof(EnemySeahorse, offset), 0},
	{(uint16_t)offsetof(EnemySeahorse, scale), 0},
	{(uint16_t)offsetof(EnemySeahorse, blend), 0},
	{(uint16_t)offsetof(EnemySeahorse, _animations), 0},
	{(uint16_t)offsetof(EnemySeahorse, _curAnim), 0},
	{(uint16_t)offsetof(EnemySeahorse, _callback), 1},
	{(uint16_t)offsetof(EnemySeahorse, _flashRect), 0},
	{(uint16_t)offsetof(EnemySeahorse, _flashRect2), 0},
	{(uint16_t)offsetof(EnemySeahorse, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemySeahorse, _pixels), 0},
	{(uint16_t)offsetof(EnemySeahorse, _framePixels), 0},
	{(uint16_t)offsetof(EnemySeahorse, _ct), 0},
	{(uint16_t)offsetof(EnemySeahorse, _mtx), 0},
	{(uint16_t)offsetof(EnemySeahorse, _bbb), 0},
};
const As3Class EnemySeahorse_class = {
	"EnemySeahorse", &Enemy_class, NULL,
	.gvt = &EnemySeahorse_gvt,
	.gcRefs = EnemySeahorse_gcRefs,
	.gcRefCount = 27,
};

EnemySeahorse *EnemySeahorse_new(int32_t param1, int32_t param2)
{
	if (!EnemySeahorse_inited)
		EnemySeahorse_static_init();
	EnemySeahorse *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemySeahorse_class;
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
	self->X_RADIUS = 70;
	self->Y_RADIUS = 20;
	self->MOVE_TIME = 1.8;
	self->AI_TRIGGER_TIMEOUT = 1.5;
	self->_aiTriggerTimeout = 0;
	EnemySeahorse_ctor(self, param1, param2);
	return self;
}

void EnemySeahorse_ctor(EnemySeahorse *self, int32_t param1, int32_t param2)
{
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		self->MOVE_TIME = 1.3;
		self->X_RADIUS = 130;
		self->Y_RADIUS = 40;
	} else if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
		self->MOVE_TIME = 1.9;
		self->X_RADIUS = 140;
		self->Y_RADIUS = 50;
	}
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemySeahorse_MAX_HP, EnemySeahorse_DEFENSE, EnemySeahorse_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySeahorse_)), true, true, AS3_UINT(EnemySeahorse_IMG_WIDTH), AS3_UINT(EnemySeahorse_IMG_HEIGHT), false);
	self->width = EnemySeahorse_IMG_WIDTH;
	self->height = EnemySeahorse_IMG_HEIGHT;
	param1 -= EnemySeahorse_IMG_OFS_X;
	param2 -= EnemySeahorse_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	self->elapsed = self->MOVE_TIME;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
	self->visible = true;
}

Number EnemySeahorse_normalizedSigmoid(EnemySeahorse *self, Number param1)
{
	AS3_SELF(self);
	return ((Number)1 / ((1 + exp((-(((param1 * 12) - 6)))))));
	return NAN;
}

void EnemySeahorse_touch(EnemySeahorse *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemySeahorse_triggerAi3(EnemySeahorse *self)
{
	AS3_SELF(self);
	self->_aiTriggerTimeout -= FlxG_elapsed;
	if (self->_aiTriggerTimeout > 0) {
		return;
	}
	self->_aiTriggerTimeout = self->AI_TRIGGER_TIMEOUT;
	self->elapsed = 0;
	self->originX = self->x;
	self->originY = self->y;
	if (AS3_NN(Player *, PlayState_player)->x < self->x) {
		if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
			self->mode = EnemySeahorse_MODE_COS_DOWN_LEFT;
		} else {
			self->mode = EnemySeahorse_MODE_SEMICIRCLE_RIGHT_DOWN;
		}
	} else if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
		self->mode = EnemySeahorse_MODE_COS_DOWN_RIGHT;
	} else {
		self->mode = EnemySeahorse_MODE_SEMICIRCLE_LEFT_DOWN;
	}
}

void EnemySeahorse_updatePosition(EnemySeahorse *self)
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
	_loc1_ = NAN;
	if (self->mode == EnemySeahorse_MODE_WAIT) {
		return;
	}
	_loc1_ = EnemySeahorse_normalizedSigmoid((EnemySeahorse *)self, ((Number)self->elapsed / self->MOVE_TIME));
	_t2 = self->mode;
	_s1 = (_t2 == EnemySeahorse_MODE_COS_UP_LEFT) ? 0 : (_t2 == EnemySeahorse_MODE_COS_DOWN_LEFT) ? 1 : (_t2 == EnemySeahorse_MODE_COS_UP_RIGHT) ? 2 : (_t2 == EnemySeahorse_MODE_COS_DOWN_RIGHT) ? 3 : (_t2 == EnemySeahorse_MODE_SEMICIRCLE_LEFT_UP) ? 4 : (_t2 == EnemySeahorse_MODE_SEMICIRCLE_LEFT_DOWN) ? 5 : (_t2 == EnemySeahorse_MODE_SEMICIRCLE_RIGHT_UP) ? 6 : (_t2 == EnemySeahorse_MODE_SEMICIRCLE_RIGHT_DOWN) ? 7 : -1;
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
		if (_loc1_ > 0.5) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		}
		break;
	case 5:
		self->x = (_t15 = self->originX, (_t15 - (_t16 = self->Y_RADIUS, (_t16 * sin((_loc1_ * Math_PI))))));
		self->y = (_t17 = self->originY, (_t17 + (_t18 = self->Y_RADIUS, (_t18 * ((1 - cos((_loc1_ * Math_PI))))))));
		if (_loc1_ > 0.5) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		}
		break;
	case 6:
		self->x = (_t19 = self->originX, (_t19 + (_t20 = self->Y_RADIUS, (_t20 * sin((_loc1_ * Math_PI))))));
		self->y = (_t21 = self->originY, (_t21 - (_t22 = self->Y_RADIUS, (_t22 * ((1 - cos((_loc1_ * Math_PI))))))));
		if (_loc1_ > 0.5) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		}
		break;
	case 7:
		self->x = (_t23 = self->originX, (_t23 + (_t24 = self->Y_RADIUS, (_t24 * sin((_loc1_ * Math_PI))))));
		self->y = (_t25 = self->originY, (_t25 + (_t26 = self->Y_RADIUS, (_t26 * ((1 - cos((_loc1_ * Math_PI))))))));
		if (_loc1_ > 0.5) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		}
		;
	}
}

void EnemySeahorse_update(EnemySeahorse *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->elapsed += FlxG_elapsed;
		EnemySeahorse_updatePosition((EnemySeahorse *)self);
		if (self->elapsed >= self->MOVE_TIME) {
			self->elapsed = 0;
			self->originX = self->x;
			self->originY = self->y;
			if (AS3_NN(Player *, PlayState_player)->x < self->x) {
				if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
					if (AS3_NN(Player *, PlayState_player)->y < self->y) {
						self->mode = EnemySeahorse_MODE_COS_UP_LEFT;
					} else {
						self->mode = EnemySeahorse_MODE_COS_DOWN_LEFT;
					}
				} else if (AS3_NN(Player *, PlayState_player)->y < self->y) {
					self->mode = EnemySeahorse_MODE_SEMICIRCLE_RIGHT_UP;
				} else {
					self->mode = EnemySeahorse_MODE_SEMICIRCLE_RIGHT_DOWN;
				}
			} else if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
				if (AS3_NN(Player *, PlayState_player)->y < self->y) {
					self->mode = EnemySeahorse_MODE_COS_UP_RIGHT;
				} else {
					self->mode = EnemySeahorse_MODE_COS_DOWN_RIGHT;
				}
			} else if (AS3_NN(Player *, PlayState_player)->y < self->y) {
				self->mode = EnemySeahorse_MODE_SEMICIRCLE_LEFT_UP;
			} else {
				self->mode = EnemySeahorse_MODE_SEMICIRCLE_LEFT_DOWN;
			}
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

bool EnemySeahorse_inited;
void EnemySeahorse_static_init(void)
{
	if (EnemySeahorse_inited)
		return;
	EnemySeahorse_inited = true;
	Enemy_static_init();
}
