/* EnemyBird.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBird_IMG_WIDTH = 16;
int32_t EnemyBird_IMG_HEIGHT = 16;
int32_t EnemyBird_IMG_OFS_X = 0;
int32_t EnemyBird_IMG_OFS_Y = 0;
int32_t EnemyBird_MAX_HP = 1;
int32_t EnemyBird_DEFENSE = 0;
int32_t EnemyBird_OFFENSE = 2;
Number EnemyBird_WEAPON_SPEED = 60;
Number EnemyBird_sineAccel = 700;
Number EnemyBird_SHOT_TIMEOUT = 2.2;

static const GameVT EnemyBird_gvt = {
	.FlxObject_update = (void *)EnemyBird_update,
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
	.FlxObject_hurt = (void *)EnemyBird_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBird_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)EnemyBird_collideTerrain,
};
static const As3GcRef EnemyBird_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBird, velocity), 0},
	{(uint16_t)offsetof(EnemyBird, acceleration), 0},
	{(uint16_t)offsetof(EnemyBird, drag), 0},
	{(uint16_t)offsetof(EnemyBird, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBird, origin), 0},
	{(uint16_t)offsetof(EnemyBird, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBird, _point), 0},
	{(uint16_t)offsetof(EnemyBird, _rect), 0},
	{(uint16_t)offsetof(EnemyBird, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBird, colHullX), 0},
	{(uint16_t)offsetof(EnemyBird, colHullY), 0},
	{(uint16_t)offsetof(EnemyBird, colVector), 0},
	{(uint16_t)offsetof(EnemyBird, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBird, offset), 0},
	{(uint16_t)offsetof(EnemyBird, scale), 0},
	{(uint16_t)offsetof(EnemyBird, blend), 0},
	{(uint16_t)offsetof(EnemyBird, _animations), 0},
	{(uint16_t)offsetof(EnemyBird, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBird, _callback), 1},
	{(uint16_t)offsetof(EnemyBird, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBird, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBird, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBird, _pixels), 0},
	{(uint16_t)offsetof(EnemyBird, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBird, _ct), 0},
	{(uint16_t)offsetof(EnemyBird, _mtx), 0},
	{(uint16_t)offsetof(EnemyBird, _bbb), 0},
};
const As3Class EnemyBird_class = {
	"EnemyBird", &Enemy_class, NULL,
	.gvt = &EnemyBird_gvt,
	.gcRefs = EnemyBird_gcRefs,
	.gcRefCount = 27,
};

EnemyBird *EnemyBird_new(int32_t param1, int32_t param2)
{
	if (!EnemyBird_inited)
		EnemyBird_static_init();
	EnemyBird *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBird_class;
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
	self->flySpeed = 140;
	self->thetaMult = 5;
	self->flyAmplitude = 40;
	self->theta = 0;
	self->originY = 0;
	self->goingUp = true;
	self->shotTimeout = 2.2;
	EnemyBird_ctor(self, param1, param2);
	return self;
}

void EnemyBird_ctor(EnemyBird *self, int32_t param1, int32_t param2)
{
	EnemyBird *_t1;
	Number _t2;
	EnemyBird *_t3;
	Number _t4;
	EnemyBird *_t5;
	Number _t6;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyBird_MAX_HP, EnemyBird_DEFENSE, EnemyBird_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBird_)), true, true, AS3_UINT(EnemyBird_IMG_WIDTH), AS3_UINT(EnemyBird_IMG_HEIGHT), false);
	self->width = EnemyBird_IMG_WIDTH;
	self->height = EnemyBird_IMG_HEIGHT;
	param1 -= EnemyBird_IMG_OFS_X;
	param2 -= EnemyBird_IMG_OFS_Y;
	self->originY = param2;
	FlxSprite_addAnimation((FlxSprite *)self, "down", LIST_NUMS(0), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "up", LIST_NUMS(0, 1), 20, true);
	FlxSprite_play((FlxSprite *)self, "up", false);
	self->theta = (param1 + (param2 * 13.7));
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	_t1 = self, AS3_NN(EnemyBird *, _t1)->thetaMult = (_t2 = self->thetaMult, (_t2 + sin(((param1 * 1.732) - (param2 * 3.2)))));
	_t3 = self, AS3_NN(EnemyBird *, _t3)->flySpeed = (_t4 = self->flySpeed, (_t4 + (sin(((param1 * 2.332) - (param2 * 1.9))) * 10)));
	_t5 = self, AS3_NN(EnemyBird *, _t5)->flyAmplitude = (_t6 = self->flyAmplitude, (_t6 + (sin(((param1 * 7.3) + param2)) * 5)));
}

bool EnemyBird_collideTerrain(EnemyBird *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

void EnemyBird_touch(EnemyBird *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyBird_shoot(EnemyBird *self, Number param1)
{
	EnemyBullet *_loc5_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc2_ = EnemyBird_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 4);
		if (_loc5_ != NULL) {
			V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT((_loc3_ * 1.3)), AS3_INT((_loc4_ * 1.3)), 1.6);
		}
	}
}

void EnemyBird_update(EnemyBird *self)
{
	Number _loc2_ = NAN;
	Number _loc1_ = NAN;
	Number _t1;
	AS3_SELF(self);
	_loc2_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x == 0) {
		AS3_NN(FlxPoint *, self->velocity)->x = ((AS3_NN(Player *, PlayState_player)->x < self->x) ? (-self->flySpeed) : self->flySpeed);
		if (AS3_NN(FlxPoint *, self->velocity)->x <= 0) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		} else {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		}
	}
	self->theta += FlxG_elapsed;
	_loc1_ = self->y;
	self->y = (_t1 = self->originY, (_t1 + (sin((self->theta * self->thetaMult)) * self->flyAmplitude)));
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->shotTimeout -= FlxG_elapsed;
		if (self->shotTimeout <= 0) {
			self->shotTimeout = EnemyBird_SHOT_TIMEOUT;
			_loc2_ = Math_atan2((self->y - AS3_NN(Player *, PlayState_player)->y), (self->x - AS3_NN(Player *, PlayState_player)->x));
			EnemyBird_shoot((EnemyBird *)self, _loc2_);
		}
	}
	if ((self->y < _loc1_) && !self->goingUp) {
		self->goingUp = true;
		FlxSprite_play((FlxSprite *)self, "up", false);
	}
	if ((self->y > _loc1_) && self->goingUp) {
		self->goingUp = false;
		FlxSprite_play((FlxSprite *)self, "down", false);
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyBird_hurt(EnemyBird *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyBird_inited;
void EnemyBird_static_init(void)
{
	if (EnemyBird_inited)
		return;
	EnemyBird_inited = true;
	Enemy_static_init();
}
