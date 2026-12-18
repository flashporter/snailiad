/* EnemyPincer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyPincer_IMG_WIDTH = 16;
int32_t EnemyPincer_IMG_HEIGHT = 16;
int32_t EnemyPincer_IMG_OFS_X = 0;
int32_t EnemyPincer_IMG_OFS_Y = 0;
int32_t EnemyPincer_MAX_HP = 850;
int32_t EnemyPincer_DEFENSE = 10;
int32_t EnemyPincer_OFFENSE = 6;
Number EnemyPincer_WEAPON_SPEED = 80;
As3List *EnemyPincer_MOVE_TIMEOUT;
As3List *EnemyPincer_JUMP_HEIGHT;
Number EnemyPincer_SPEED = 200;
Number EnemyPincer_SHOT_TIMEOUT = 0.4;

static const GameVT EnemyPincer_gvt = {
	.FlxObject_update = (void *)EnemyPincer_update,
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
	.FlxObject_hitSide = (void *)EnemyPincer_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemyPincer_hitBottom,
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyPincer_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyPincer_gcRefs[] = {
	{(uint16_t)offsetof(EnemyPincer, velocity), 0},
	{(uint16_t)offsetof(EnemyPincer, acceleration), 0},
	{(uint16_t)offsetof(EnemyPincer, drag), 0},
	{(uint16_t)offsetof(EnemyPincer, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyPincer, origin), 0},
	{(uint16_t)offsetof(EnemyPincer, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyPincer, _point), 0},
	{(uint16_t)offsetof(EnemyPincer, _rect), 0},
	{(uint16_t)offsetof(EnemyPincer, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyPincer, colHullX), 0},
	{(uint16_t)offsetof(EnemyPincer, colHullY), 0},
	{(uint16_t)offsetof(EnemyPincer, colVector), 0},
	{(uint16_t)offsetof(EnemyPincer, colOffsets), 0},
	{(uint16_t)offsetof(EnemyPincer, offset), 0},
	{(uint16_t)offsetof(EnemyPincer, scale), 0},
	{(uint16_t)offsetof(EnemyPincer, blend), 0},
	{(uint16_t)offsetof(EnemyPincer, _animations), 0},
	{(uint16_t)offsetof(EnemyPincer, _curAnim), 0},
	{(uint16_t)offsetof(EnemyPincer, _callback), 1},
	{(uint16_t)offsetof(EnemyPincer, _flashRect), 0},
	{(uint16_t)offsetof(EnemyPincer, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyPincer, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyPincer, _pixels), 0},
	{(uint16_t)offsetof(EnemyPincer, _framePixels), 0},
	{(uint16_t)offsetof(EnemyPincer, _ct), 0},
	{(uint16_t)offsetof(EnemyPincer, _mtx), 0},
	{(uint16_t)offsetof(EnemyPincer, _bbb), 0},
};
const As3Class EnemyPincer_class = {
	"EnemyPincer", &Enemy_class, NULL,
	.gvt = &EnemyPincer_gvt,
	.gcRefs = EnemyPincer_gcRefs,
	.gcRefCount = 27,
};

EnemyPincer *EnemyPincer_new(int32_t param1, int32_t param2)
{
	if (!EnemyPincer_inited)
		EnemyPincer_static_init();
	EnemyPincer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyPincer_class;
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
	self->moveTimeoutIndex = 0;
	self->REACT_DISTANCE = 540;
	self->moveTimeout = 0;
	self->shotTimeout = 0.4;
	self->landed = true;
	EnemyPincer_ctor(self, param1, param2);
	return self;
}

void EnemyPincer_ctor(EnemyPincer *self, int32_t param1, int32_t param2)
{
	EnemyPincer *_t1;
	Number _t2;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyPincer_MAX_HP, EnemyPincer_DEFENSE, EnemyPincer_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyPincer_)), true, true, AS3_UINT(EnemyPincer_IMG_WIDTH), AS3_UINT(EnemyPincer_IMG_HEIGHT), false);
	self->width = EnemyPincer_IMG_WIDTH;
	self->height = EnemyPincer_IMG_HEIGHT;
	param1 -= EnemyPincer_IMG_OFS_X;
	param2 -= EnemyPincer_IMG_OFS_Y;
	_t1 = self, (_t2 = as3_mod(AS3_INT((((Number)param1 / 16) + ((Number)param2 / 8))), List_length(AS3_NN(As3List *, EnemyPincer_MOVE_TIMEOUT))), AS3_NN(EnemyPincer *, _t1)->moveTimeoutIndex = AS3_INT(_t2), _t2);
	self->moveTimeout = any_to_num(List_get(EnemyPincer_MOVE_TIMEOUT, self->moveTimeoutIndex));
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 10, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
	AS3_NN(FlxPoint *, self->drag)->x = (EnemyPincer_SPEED * 2);
}

void EnemyPincer_touch(EnemyPincer *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyPincer_shoot(EnemyPincer *self, Number param1)
{
	EnemyBullet *_loc5_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc2_ = EnemyPincer_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 1);
		if (_loc5_ != NULL) {
			V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT((_loc3_ * 1.3)), AS3_INT((_loc4_ * 1.3)), 1.6);
		}
	}
}

void EnemyPincer_update(EnemyPincer *self)
{
	Number _loc1_ = NAN;
	FlxPoint *_t1;
	AS3_SELF(self);
	_loc1_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->moveTimeout -= FlxG_elapsed;
		if ((self->moveTimeout < 0) && (Math_abs((AS3_NN(Player *, PlayState_player)->x - self->x)) < self->REACT_DISTANCE)) {
			++self->moveTimeoutIndex;
			self->moveTimeoutIndex = AS3_INT(as3_mod(self->moveTimeoutIndex, List_length(AS3_NN(As3List *, EnemyPincer_MOVE_TIMEOUT))));
			self->moveTimeout = any_to_num(List_get(EnemyPincer_MOVE_TIMEOUT, self->moveTimeoutIndex));
			if ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) > 0.9) && self->landed) {
				AS3_NN(FlxPoint *, self->velocity)->y = ((-130) * any_to_num(List_get(EnemyPincer_JUMP_HEIGHT, self->moveTimeoutIndex)));
				self->landed = false;
			}
			if (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) > 0.77) {
				_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) < 0.5) ? (-EnemyPincer_SPEED) : EnemyPincer_SPEED);
			} else if (AS3_NN(Player *, PlayState_player)->x < self->x) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-EnemyPincer_SPEED);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = EnemyPincer_SPEED;
			}
		}
		self->shotTimeout -= FlxG_elapsed;
		if (self->shotTimeout <= 0) {
			self->shotTimeout = EnemyPincer_SHOT_TIMEOUT;
			_loc1_ = Math_atan2((self->y - AS3_NN(Player *, PlayState_player)->y), (self->x - AS3_NN(Player *, PlayState_player)->x));
			EnemyPincer_shoot((EnemyPincer *)self, _loc1_);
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

void EnemyPincer_hitBottom(EnemyPincer *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
	self->landed = true;
}

void EnemyPincer_hitSide(EnemyPincer *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
}

bool EnemyPincer_inited;
void EnemyPincer_static_init(void)
{
	if (EnemyPincer_inited)
		return;
	EnemyPincer_inited = true;
	Enemy_static_init();
	EnemyPincer_MOVE_TIMEOUT = LIST(any_num(0.4), any_num(0.3), any_num(0.4), any_num(0.2), any_num(0.4), any_num(0.3), any_num(0.4), any_num(0.2), any_num(0.4), any_num(0.3), any_num(0.4), any_num(0.2), any_num(0.2), any_num(0.2), any_num(0.2), any_num(0.1), any_num(0.4));
	EnemyPincer_JUMP_HEIGHT = LIST(any_num(1), any_num(1), any_num(1), any_num(1), any_num(2), any_num(1), any_num(1), any_num(1), any_num(2), any_num(1), any_num(1), any_num(1), any_num(0.5), any_num(0.5), any_num(0.5), any_num(0), any_num(2.5));
}
