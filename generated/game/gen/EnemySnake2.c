/* EnemySnake2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemySnake2_IMG_WIDTH = 16;
int32_t EnemySnake2_IMG_HEIGHT = 16;
int32_t EnemySnake2_IMG_OFS_X = 0;
int32_t EnemySnake2_IMG_OFS_Y = 0;
int32_t EnemySnake2_MAX_HP = 450;
int32_t EnemySnake2_DEFENSE = 10;
int32_t EnemySnake2_OFFENSE = 4;
Number EnemySnake2_WEAPON_SPEED = 80;
Number EnemySnake2_MOVE_TIMEOUT = 1.2;
Number EnemySnake2_SPEED = 240;
Number EnemySnake2_SHOT_TIMEOUT = 1.2;

static const GameVT EnemySnake2_gvt = {
	.FlxObject_update = (void *)EnemySnake2_update,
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
	.FlxObject_hitSide = (void *)EnemySnake2_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemySnake2_hitBottom,
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemySnake2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemySnake2_gcRefs[] = {
	{(uint16_t)offsetof(EnemySnake2, velocity), 0},
	{(uint16_t)offsetof(EnemySnake2, acceleration), 0},
	{(uint16_t)offsetof(EnemySnake2, drag), 0},
	{(uint16_t)offsetof(EnemySnake2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemySnake2, origin), 0},
	{(uint16_t)offsetof(EnemySnake2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemySnake2, _point), 0},
	{(uint16_t)offsetof(EnemySnake2, _rect), 0},
	{(uint16_t)offsetof(EnemySnake2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemySnake2, colHullX), 0},
	{(uint16_t)offsetof(EnemySnake2, colHullY), 0},
	{(uint16_t)offsetof(EnemySnake2, colVector), 0},
	{(uint16_t)offsetof(EnemySnake2, colOffsets), 0},
	{(uint16_t)offsetof(EnemySnake2, offset), 0},
	{(uint16_t)offsetof(EnemySnake2, scale), 0},
	{(uint16_t)offsetof(EnemySnake2, blend), 0},
	{(uint16_t)offsetof(EnemySnake2, _animations), 0},
	{(uint16_t)offsetof(EnemySnake2, _curAnim), 0},
	{(uint16_t)offsetof(EnemySnake2, _callback), 1},
	{(uint16_t)offsetof(EnemySnake2, _flashRect), 0},
	{(uint16_t)offsetof(EnemySnake2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemySnake2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemySnake2, _pixels), 0},
	{(uint16_t)offsetof(EnemySnake2, _framePixels), 0},
	{(uint16_t)offsetof(EnemySnake2, _ct), 0},
	{(uint16_t)offsetof(EnemySnake2, _mtx), 0},
	{(uint16_t)offsetof(EnemySnake2, _bbb), 0},
};
const As3Class EnemySnake2_class = {
	"EnemySnake2", &Enemy_class, NULL,
	.gvt = &EnemySnake2_gvt,
	.gcRefs = EnemySnake2_gcRefs,
	.gcRefCount = 27,
};

EnemySnake2 *EnemySnake2_new(int32_t param1, int32_t param2)
{
	if (!EnemySnake2_inited)
		EnemySnake2_static_init();
	EnemySnake2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemySnake2_class;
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
	self->REACT_DISTANCE = 240;
	self->moveTimeout = 0;
	self->shotTimeout = 1.2;
	EnemySnake2_ctor(self, param1, param2);
	return self;
}

void EnemySnake2_ctor(EnemySnake2 *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemySnake2_MAX_HP, EnemySnake2_DEFENSE, EnemySnake2_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySnake2_)), true, true, AS3_UINT(EnemySnake2_IMG_WIDTH), AS3_UINT(EnemySnake2_IMG_HEIGHT), false);
	self->width = EnemySnake2_IMG_WIDTH;
	self->height = EnemySnake2_IMG_HEIGHT;
	param1 -= EnemySnake2_IMG_OFS_X;
	param2 -= EnemySnake2_IMG_OFS_Y;
	self->moveTimeout = EnemySnake2_MOVE_TIMEOUT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 10, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
	AS3_NN(FlxPoint *, self->drag)->x = (EnemySnake2_SPEED * 2);
}

void EnemySnake2_touch(EnemySnake2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemySnake2_shoot(EnemySnake2 *self, Number param1)
{
	EnemyBullet *_loc5_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc2_ = EnemySnake2_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 4);
		if (_loc5_ != NULL) {
			V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT((_loc3_ * 1.3)), AS3_INT((_loc4_ * 1.3)), 1.6);
		}
	}
}

void EnemySnake2_update(EnemySnake2 *self)
{
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->moveTimeout -= FlxG_elapsed;
		if ((self->moveTimeout < 0) && (Math_abs((AS3_NN(Player *, PlayState_player)->x - self->x)) < self->REACT_DISTANCE)) {
			if (AS3_NN(Player *, PlayState_player)->x < self->x) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-EnemySnake2_SPEED);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = EnemySnake2_SPEED;
			}
			self->moveTimeout = EnemySnake2_MOVE_TIMEOUT;
		}
		self->shotTimeout -= FlxG_elapsed;
		if (self->shotTimeout <= 0) {
			self->shotTimeout = EnemySnake2_SHOT_TIMEOUT;
			_loc1_ = Math_atan2((self->y - AS3_NN(Player *, PlayState_player)->y), (self->x - AS3_NN(Player *, PlayState_player)->x));
			EnemySnake2_shoot((EnemySnake2 *)self, _loc1_);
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

void EnemySnake2_hitBottom(EnemySnake2 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
}

void EnemySnake2_hitSide(EnemySnake2 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
}

bool EnemySnake2_inited;
void EnemySnake2_static_init(void)
{
	if (EnemySnake2_inited)
		return;
	EnemySnake2_inited = true;
	Enemy_static_init();
}
