/* EnemyGravTurtle2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyGravTurtle2_IMG_WIDTH = 16;
int32_t EnemyGravTurtle2_IMG_HEIGHT = 32;
int32_t EnemyGravTurtle2_IMG_OFS_X = 0;
int32_t EnemyGravTurtle2_IMG_OFS_Y = 0;
int32_t EnemyGravTurtle2_MAX_HP = 200;
int32_t EnemyGravTurtle2_DEFENSE = 20;
int32_t EnemyGravTurtle2_OFFENSE = 2;
As3List *EnemyGravTurtle2_JUMP_TIMEOUT;
Number EnemyGravTurtle2_FLIP_TIMEOUT = 0.3;
Number EnemyGravTurtle2_JUMP_POWER = 500;
Number EnemyGravTurtle2_GRAVITY = 1200;
Number EnemyGravTurtle2_UPDOWN_TIMEOUT = 1.8;

static const GameVT EnemyGravTurtle2_gvt = {
	.FlxObject_update = (void *)EnemyGravTurtle2_update,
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
	.FlxObject_hitTop = (void *)EnemyGravTurtle2_hitTop,
	.FlxObject_hitBottom = (void *)EnemyGravTurtle2_hitBottom,
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyGravTurtle2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyGravTurtle2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyGravTurtle2, velocity), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, acceleration), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, drag), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, origin), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _point), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _rect), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, colHullX), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, colHullY), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, colVector), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, offset), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, scale), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, blend), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _animations), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _callback), 1},
	{(uint16_t)offsetof(EnemyGravTurtle2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _pixels), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _ct), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _mtx), 0},
	{(uint16_t)offsetof(EnemyGravTurtle2, _bbb), 0},
};
const As3Class EnemyGravTurtle2_class = {
	"EnemyGravTurtle2", &Enemy_class, NULL,
	.gvt = &EnemyGravTurtle2_gvt,
	.gcRefs = EnemyGravTurtle2_gcRefs,
	.gcRefCount = 27,
};

EnemyGravTurtle2 *EnemyGravTurtle2_new(int32_t param1, int32_t param2, bool param3)
{
	if (!EnemyGravTurtle2_inited)
		EnemyGravTurtle2_static_init();
	EnemyGravTurtle2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyGravTurtle2_class;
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
	self->jumpTimeoutIndex = 0;
	self->jumpTimeout = 0;
	self->flipTimeout = 0;
	self->elapsed = 0;
	self->WALKSPEED = 24;
	self->facingUp = true;
	self->upDownTimeout = 0;
	EnemyGravTurtle2_ctor(self, param1, param2, param3);
	return self;
}

void EnemyGravTurtle2_ctor(EnemyGravTurtle2 *self, int32_t param1, int32_t param2, bool param3)
{
	Number _t1;
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
		self->WALKSPEED *= 1.9;
	}
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyGravTurtle2_MAX_HP, EnemyGravTurtle2_DEFENSE, EnemyGravTurtle2_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyGravTurtle2_)), true, true, AS3_UINT(EnemyGravTurtle2_IMG_WIDTH), AS3_UINT(EnemyGravTurtle2_IMG_HEIGHT), false);
	self->width = EnemyGravTurtle2_IMG_WIDTH;
	self->height = EnemyGravTurtle2_IMG_HEIGHT;
	param1 -= EnemyGravTurtle2_IMG_OFS_X;
	param2 -= EnemyGravTurtle2_IMG_OFS_Y;
	self->elapsed = 0;
	self->jumpTimeoutIndex = AS3_INT(((Number)self->y / 16));
	_t1 = as3_mod(self->jumpTimeoutIndex, AS3_NN(As3List *, EnemyGravTurtle2_JUMP_TIMEOUT)->length), self->jumpTimeoutIndex = AS3_INT(_t1), _t1;
	self->jumpTimeout = any_to_num(List_get(EnemyGravTurtle2_JUMP_TIMEOUT, self->jumpTimeoutIndex));
	self->flipTimeout = 99999999;
	if (param3) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		AS3_NN(FlxPoint *, self->acceleration)->x = (-EnemyGravTurtle2_GRAVITY);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		AS3_NN(FlxPoint *, self->acceleration)->x = EnemyGravTurtle2_GRAVITY;
	}
	FlxSprite_addAnimation((FlxSprite *)self, "up", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 3, true);
	FlxSprite_addAnimation((FlxSprite *)self, "down", LIST(any_num(4), any_num(5), any_num(6), any_num(7)), 3, true);
	self->active = true;
	self->visible = true;
	if (AS3_NN(Player *, PlayState_player)->y < self->y) {
		FlxSprite_play((FlxSprite *)self, "up", false);
		AS3_NN(FlxPoint *, self->velocity)->y = (-self->WALKSPEED);
	} else {
		FlxSprite_play((FlxSprite *)self, "down", false);
		AS3_NN(FlxPoint *, self->velocity)->y = self->WALKSPEED;
	}
}

void EnemyGravTurtle2_touch(EnemyGravTurtle2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyGravTurtle2_updatePosition(EnemyGravTurtle2 *self)
{
	AS3_SELF(self);
}

void EnemyGravTurtle2_update(EnemyGravTurtle2 *self)
{
	Number _t1;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->jumpTimeout -= FlxG_elapsed;
		if (self->jumpTimeout < 0) {
			++self->jumpTimeoutIndex;
			_t1 = as3_mod(self->jumpTimeoutIndex, AS3_NN(As3List *, EnemyGravTurtle2_JUMP_TIMEOUT)->length), self->jumpTimeoutIndex = AS3_INT(_t1), _t1;
			self->jumpTimeout = any_to_num(List_get(EnemyGravTurtle2_JUMP_TIMEOUT, self->jumpTimeoutIndex));
			self->flipTimeout = EnemyGravTurtle2_FLIP_TIMEOUT;
			if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-EnemyGravTurtle2_JUMP_POWER);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = EnemyGravTurtle2_JUMP_POWER;
			}
			Sfx_playJump1();
		}
		self->flipTimeout -= FlxG_elapsed;
		if (self->flipTimeout < 0) {
			self->flipTimeout = 9999999;
			if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
				FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
				AS3_NN(FlxPoint *, self->acceleration)->x = (-EnemyGravTurtle2_GRAVITY);
			} else {
				FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
				AS3_NN(FlxPoint *, self->acceleration)->x = EnemyGravTurtle2_GRAVITY;
			}
		}
		self->upDownTimeout -= FlxG_elapsed;
		if (self->upDownTimeout <= 0) {
			self->upDownTimeout = EnemyGravTurtle2_UPDOWN_TIMEOUT;
			if (self->facingUp && (AS3_NN(Player *, PlayState_player)->y > self->y)) {
				AS3_NN(FlxPoint *, self->velocity)->y = self->WALKSPEED;
				self->facingUp = false;
				FlxSprite_play((FlxSprite *)self, "down", false);
			} else if (!self->facingUp && (AS3_NN(Player *, PlayState_player)->y < self->y)) {
				self->facingUp = true;
				AS3_NN(FlxPoint *, self->velocity)->y = (-self->WALKSPEED);
				FlxSprite_play((FlxSprite *)self, "up", false);
			}
		}
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		SUPER(Enemy_update((Enemy *)self));
	}
}

void EnemyGravTurtle2_hitBottom(EnemyGravTurtle2 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->facingUp = true;
	AS3_NN(FlxPoint *, self->velocity)->y = (-self->WALKSPEED);
	FlxSprite_play((FlxSprite *)self, "up", false);
}

void EnemyGravTurtle2_hitTop(EnemyGravTurtle2 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->facingUp = false;
	AS3_NN(FlxPoint *, self->velocity)->y = self->WALKSPEED;
	FlxSprite_play((FlxSprite *)self, "down", false);
}

bool EnemyGravTurtle2_inited;
void EnemyGravTurtle2_static_init(void)
{
	if (EnemyGravTurtle2_inited)
		return;
	EnemyGravTurtle2_inited = true;
	Enemy_static_init();
	EnemyGravTurtle2_JUMP_TIMEOUT = LIST(any_num(2.5), any_num(2.3), any_num(3), any_num(2.1), any_num(2.7), any_num(2.6), any_num(2.9), any_num(2.1), any_num(2.3), any_num(3.1), any_num(3.3), any_num(2.9), any_num(2.6), any_num(2.4), any_num(1.9), any_num(3.1), any_num(2.7), any_num(3.9), any_num(4.2), any_num(1.8), any_num(2.8), any_num(3.1), any_num(3.8), any_num(2.8));
}
