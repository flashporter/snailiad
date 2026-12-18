/* EnemySnake3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table18[36] = {
	1.2, 1.3, 1.4, 1.1, 1.6, 1, 1.8, 0.9, 1.9, 2.1, 0.9, 1.3, 1.7, 1.4, 2.1, 1.2,
	0.9, 0.8, 1.2, 1.3, 1.4, 0.2, 1.6, 1, 1.8, 0.4, 1.9, 2.1, 0.9, 0.7, 1.7, 1.2,
	2.3, 1.1, 0.9, 0.8,
};

int32_t EnemySnake3_IMG_WIDTH = 25;
int32_t EnemySnake3_IMG_HEIGHT = 16;
int32_t EnemySnake3_IMG_OFS_X = 0;
int32_t EnemySnake3_IMG_OFS_Y = 0;
int32_t EnemySnake3_DEFENSE = 10;
int32_t EnemySnake3_OFFENSE = 4;
Number EnemySnake3_WEAPON_SPEED = 80;
As3List *EnemySnake3_THETA_OFFSET;
Number EnemySnake3_SHOT_TIMEOUT = 1.2;
As3List *EnemySnake3_MOVE_TIMEOUT;

static const GameVT EnemySnake3_gvt = {
	.FlxObject_update = (void *)EnemySnake3_update,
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
	.FlxObject_hitSide = (void *)EnemySnake3_hitSide,
	.FlxObject_hitTop = (void *)EnemySnake3_hitTop,
	.FlxObject_hitBottom = (void *)EnemySnake3_hitBottom,
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemySnake3_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemySnake3_gcRefs[] = {
	{(uint16_t)offsetof(EnemySnake3, velocity), 0},
	{(uint16_t)offsetof(EnemySnake3, acceleration), 0},
	{(uint16_t)offsetof(EnemySnake3, drag), 0},
	{(uint16_t)offsetof(EnemySnake3, maxVelocity), 0},
	{(uint16_t)offsetof(EnemySnake3, origin), 0},
	{(uint16_t)offsetof(EnemySnake3, scrollFactor), 0},
	{(uint16_t)offsetof(EnemySnake3, _point), 0},
	{(uint16_t)offsetof(EnemySnake3, _rect), 0},
	{(uint16_t)offsetof(EnemySnake3, _flashPoint), 0},
	{(uint16_t)offsetof(EnemySnake3, colHullX), 0},
	{(uint16_t)offsetof(EnemySnake3, colHullY), 0},
	{(uint16_t)offsetof(EnemySnake3, colVector), 0},
	{(uint16_t)offsetof(EnemySnake3, colOffsets), 0},
	{(uint16_t)offsetof(EnemySnake3, offset), 0},
	{(uint16_t)offsetof(EnemySnake3, scale), 0},
	{(uint16_t)offsetof(EnemySnake3, blend), 0},
	{(uint16_t)offsetof(EnemySnake3, _animations), 0},
	{(uint16_t)offsetof(EnemySnake3, _curAnim), 0},
	{(uint16_t)offsetof(EnemySnake3, _callback), 1},
	{(uint16_t)offsetof(EnemySnake3, _flashRect), 0},
	{(uint16_t)offsetof(EnemySnake3, _flashRect2), 0},
	{(uint16_t)offsetof(EnemySnake3, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemySnake3, _pixels), 0},
	{(uint16_t)offsetof(EnemySnake3, _framePixels), 0},
	{(uint16_t)offsetof(EnemySnake3, _ct), 0},
	{(uint16_t)offsetof(EnemySnake3, _mtx), 0},
	{(uint16_t)offsetof(EnemySnake3, _bbb), 0},
};
const As3Class EnemySnake3_class = {
	"EnemySnake3", &Enemy_class, NULL,
	.gvt = &EnemySnake3_gvt,
	.gcRefs = EnemySnake3_gcRefs,
	.gcRefCount = 27,
};

EnemySnake3 *EnemySnake3_new(int32_t param1, int32_t param2)
{
	if (!EnemySnake3_inited)
		EnemySnake3_static_init();
	EnemySnake3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemySnake3_class;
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
	self->MAX_HP = 450;
	self->REACT_DISTANCE = 390;
	self->X_SPEED = 240;
	self->Y_SPEED = 190;
	self->moveTimeout = 0;
	self->thetaOffsetIndex = 0;
	self->shotTimeout = 1.2;
	self->moveTimeoutIndex = 0;
	EnemySnake3_ctor(self, param1, param2);
	return self;
}

void EnemySnake3_ctor(EnemySnake3 *self, int32_t param1, int32_t param2)
{
	EnemySnake3 *_t1;
	EnemySnake3 *_t2;
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_easyMode) {
		self->MAX_HP = AS3_INT((self->MAX_HP * 0.7));
		self->Y_SPEED = 120;
	}
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, self->MAX_HP, EnemySnake3_DEFENSE, EnemySnake3_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySnake3_)), true, true, AS3_UINT(EnemySnake3_IMG_WIDTH), AS3_UINT(EnemySnake3_IMG_HEIGHT), false);
	self->width = EnemySnake3_IMG_WIDTH;
	self->height = EnemySnake3_IMG_HEIGHT;
	param1 -= EnemySnake3_IMG_OFS_X;
	param2 -= EnemySnake3_IMG_OFS_Y;
	_t1 = self, AS3_NN(EnemySnake3 *, _t1)->thetaOffsetIndex = AS3_INT((((Number)self->x / 16) + ((Number)self->y / 4)));
	self->thetaOffsetIndex = AS3_INT(as3_mod(self->thetaOffsetIndex, List_length(AS3_NN(As3List *, EnemySnake3_THETA_OFFSET))));
	_t2 = self, AS3_NN(EnemySnake3 *, _t2)->moveTimeoutIndex = AS3_INT((((Number)self->x / 16) + ((Number)self->y / 4)));
	self->moveTimeoutIndex = AS3_INT(as3_mod(self->moveTimeoutIndex, List_length(AS3_NN(As3List *, EnemySnake3_MOVE_TIMEOUT))));
	self->moveTimeout = ((Number)(any_to_num(List_get(EnemySnake3_MOVE_TIMEOUT, self->moveTimeoutIndex))) / 4);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 10, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	AS3_NN(FlxPoint *, self->drag)->x = (self->X_SPEED * 0.7);
	AS3_NN(FlxPoint *, self->drag)->y = (self->Y_SPEED * 0.6);
}

void EnemySnake3_touch(EnemySnake3 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemySnake3_shoot(EnemySnake3 *self, Number param1)
{
	EnemyBullet *_loc5_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc2_ = EnemySnake3_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 4);
		if (_loc5_ != NULL) {
			V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT((_loc3_ * 1.3)), AS3_INT((_loc4_ * 1.3)), 1.6);
		}
	}
}

void EnemySnake3_update(EnemySnake3 *self)
{
	Number _loc1_ = NAN;
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	_loc1_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->moveTimeout -= FlxG_elapsed;
		if (((self->moveTimeout < 0) && (Math_abs((AS3_NN(Player *, PlayState_player)->x - self->x)) < self->REACT_DISTANCE)) && (Math_abs((AS3_NN(Player *, PlayState_player)->y - self->y)) < self->REACT_DISTANCE)) {
			_loc1_ = Math_atan2((AS3_NN(Player *, PlayState_player)->y - self->y), (AS3_NN(Player *, PlayState_player)->x - self->x));
			_loc1_ = any_to_num(any_add(any_num(_loc1_), List_get(EnemySnake3_THETA_OFFSET, self->thetaOffsetIndex)));
			++self->thetaOffsetIndex;
			self->thetaOffsetIndex = AS3_INT(as3_mod(self->thetaOffsetIndex, List_length(AS3_NN(As3List *, EnemySnake3_THETA_OFFSET))));
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (cos(_loc1_) * self->X_SPEED);
			_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->y = (sin(_loc1_) * self->Y_SPEED);
			++self->moveTimeout;
			self->moveTimeout = as3_mod(self->moveTimeout, List_length(AS3_NN(As3List *, EnemySnake3_MOVE_TIMEOUT)));
			self->moveTimeout = any_to_num(List_get(EnemySnake3_MOVE_TIMEOUT, self->moveTimeoutIndex));
			self->shotTimeout -= FlxG_elapsed;
			if (self->shotTimeout <= 0) {
				self->shotTimeout = EnemySnake3_SHOT_TIMEOUT;
				_loc1_ = Math_atan2((self->y - AS3_NN(Player *, PlayState_player)->y), (self->x - AS3_NN(Player *, PlayState_player)->x));
				EnemySnake3_shoot((EnemySnake3 *)self, _loc1_);
			}
		}
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemySnake3_hitTop(EnemySnake3 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->y *= (-1);
}

void EnemySnake3_hitBottom(EnemySnake3 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->y *= (-1);
}

void EnemySnake3_hitSide(EnemySnake3 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
}

bool EnemySnake3_inited;
void EnemySnake3_static_init(void)
{
	if (EnemySnake3_inited)
		return;
	EnemySnake3_inited = true;
	Enemy_static_init();
	EnemySnake3_THETA_OFFSET = LIST(any_num(0), any_num(Math_PI), any_num(0), any_num(((Number)Math_PI / 2)), any_num(0), any_num(0), any_num(((Number)(-Math_PI) / 2)), any_num(0), any_num(0), any_num(((Number)(-Math_PI) / 4)), any_num(((Number)Math_PI / 4)), any_num(0));
	EnemySnake3_MOVE_TIMEOUT = List_ofNums(_table18, 36);
}

