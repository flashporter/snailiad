/* EnemySnake.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemySnake_IMG_WIDTH = 16;
int32_t EnemySnake_IMG_HEIGHT = 16;
int32_t EnemySnake_IMG_OFS_X = 0;
int32_t EnemySnake_IMG_OFS_Y = 0;
int32_t EnemySnake_MAX_HP = 250;
int32_t EnemySnake_DEFENSE = 10;
int32_t EnemySnake_OFFENSE = 4;
Number EnemySnake_MOVE_TIMEOUT = 1.2;
Number EnemySnake_SPEED = 180;
int32_t EnemySnake_REACT_DISTANCE_static = 100;

static const GameVT EnemySnake_gvt = {
	.FlxObject_update = (void *)EnemySnake_update,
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
	.FlxObject_hitSide = (void *)EnemySnake_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemySnake_hitBottom,
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemySnake_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemySnake_gcRefs[] = {
	{(uint16_t)offsetof(EnemySnake, velocity), 0},
	{(uint16_t)offsetof(EnemySnake, acceleration), 0},
	{(uint16_t)offsetof(EnemySnake, drag), 0},
	{(uint16_t)offsetof(EnemySnake, maxVelocity), 0},
	{(uint16_t)offsetof(EnemySnake, origin), 0},
	{(uint16_t)offsetof(EnemySnake, scrollFactor), 0},
	{(uint16_t)offsetof(EnemySnake, _point), 0},
	{(uint16_t)offsetof(EnemySnake, _rect), 0},
	{(uint16_t)offsetof(EnemySnake, _flashPoint), 0},
	{(uint16_t)offsetof(EnemySnake, colHullX), 0},
	{(uint16_t)offsetof(EnemySnake, colHullY), 0},
	{(uint16_t)offsetof(EnemySnake, colVector), 0},
	{(uint16_t)offsetof(EnemySnake, colOffsets), 0},
	{(uint16_t)offsetof(EnemySnake, offset), 0},
	{(uint16_t)offsetof(EnemySnake, scale), 0},
	{(uint16_t)offsetof(EnemySnake, blend), 0},
	{(uint16_t)offsetof(EnemySnake, _animations), 0},
	{(uint16_t)offsetof(EnemySnake, _curAnim), 0},
	{(uint16_t)offsetof(EnemySnake, _callback), 1},
	{(uint16_t)offsetof(EnemySnake, _flashRect), 0},
	{(uint16_t)offsetof(EnemySnake, _flashRect2), 0},
	{(uint16_t)offsetof(EnemySnake, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemySnake, _pixels), 0},
	{(uint16_t)offsetof(EnemySnake, _framePixels), 0},
	{(uint16_t)offsetof(EnemySnake, _ct), 0},
	{(uint16_t)offsetof(EnemySnake, _mtx), 0},
	{(uint16_t)offsetof(EnemySnake, _bbb), 0},
};
const As3Class EnemySnake_class = {
	"EnemySnake", &Enemy_class, NULL,
	.gvt = &EnemySnake_gvt,
	.gcRefs = EnemySnake_gcRefs,
	.gcRefCount = 27,
};

EnemySnake *EnemySnake_new(int32_t param1, int32_t param2)
{
	if (!EnemySnake_inited)
		EnemySnake_static_init();
	EnemySnake *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemySnake_class;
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
	self->moveTimeout = 0;
	self->REACT_DISTANCE = 100;
	EnemySnake_ctor(self, param1, param2);
	return self;
}

void EnemySnake_ctor(EnemySnake *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemySnake_MAX_HP, EnemySnake_DEFENSE, EnemySnake_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySnake_)), true, true, AS3_UINT(EnemySnake_IMG_WIDTH), AS3_UINT(EnemySnake_IMG_HEIGHT), false);
	self->width = EnemySnake_IMG_WIDTH;
	self->height = EnemySnake_IMG_HEIGHT;
	param1 -= EnemySnake_IMG_OFS_X;
	param2 -= EnemySnake_IMG_OFS_Y;
	self->moveTimeout = EnemySnake_MOVE_TIMEOUT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 10, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
	AS3_NN(FlxPoint *, self->drag)->x = (EnemySnake_SPEED * 2);
}

void EnemySnake_touch(EnemySnake *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemySnake_update(EnemySnake *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->moveTimeout -= FlxG_elapsed;
		if ((self->moveTimeout < 0) && (Math_abs((AS3_NN(Player *, PlayState_player)->x - self->x)) < self->REACT_DISTANCE)) {
			if (AS3_NN(Player *, PlayState_player)->x < self->x) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-EnemySnake_SPEED);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = EnemySnake_SPEED;
			}
			self->moveTimeout = EnemySnake_MOVE_TIMEOUT;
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

void EnemySnake_hitBottom(EnemySnake *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
}

void EnemySnake_hitSide(EnemySnake *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
}

bool EnemySnake_inited;
void EnemySnake_static_init(void)
{
	if (EnemySnake_inited)
		return;
	EnemySnake_inited = true;
	Enemy_static_init();
}
