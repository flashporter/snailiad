/* EnemyGear.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyGear_IMG_WIDTH = 32;
int32_t EnemyGear_IMG_HEIGHT = 32;
int32_t EnemyGear_IMG_OFS_X = 0;
int32_t EnemyGear_IMG_OFS_Y = 0;
int32_t EnemyGear_MAX_HP = 500;
int32_t EnemyGear_DEFENSE = 1;
int32_t EnemyGear_OFFENSE = 4;
int32_t EnemyGear_DIR_UP = 0;
int32_t EnemyGear_DIR_DOWN = 1;
int32_t EnemyGear_DIR_LEFT = 2;
int32_t EnemyGear_DIR_RIGHT = 3;
int32_t EnemyGear_X_SPEED = 500;
int32_t EnemyGear_Y_SPEED = 410;
int32_t EnemyGear_ACCEL = 330;
int32_t EnemyGear_ACTIVATE_DISTANCE = 90;
int32_t EnemyGear_START_DISTANCE = 80;

static const GameVT EnemyGear_gvt = {
	.FlxObject_update = (void *)EnemyGear_update,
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
	.Enemy_touch = (void *)EnemyGear_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyGear_gcRefs[] = {
	{(uint16_t)offsetof(EnemyGear, velocity), 0},
	{(uint16_t)offsetof(EnemyGear, acceleration), 0},
	{(uint16_t)offsetof(EnemyGear, drag), 0},
	{(uint16_t)offsetof(EnemyGear, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyGear, origin), 0},
	{(uint16_t)offsetof(EnemyGear, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyGear, _point), 0},
	{(uint16_t)offsetof(EnemyGear, _rect), 0},
	{(uint16_t)offsetof(EnemyGear, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyGear, colHullX), 0},
	{(uint16_t)offsetof(EnemyGear, colHullY), 0},
	{(uint16_t)offsetof(EnemyGear, colVector), 0},
	{(uint16_t)offsetof(EnemyGear, colOffsets), 0},
	{(uint16_t)offsetof(EnemyGear, offset), 0},
	{(uint16_t)offsetof(EnemyGear, scale), 0},
	{(uint16_t)offsetof(EnemyGear, blend), 0},
	{(uint16_t)offsetof(EnemyGear, _animations), 0},
	{(uint16_t)offsetof(EnemyGear, _curAnim), 0},
	{(uint16_t)offsetof(EnemyGear, _callback), 1},
	{(uint16_t)offsetof(EnemyGear, _flashRect), 0},
	{(uint16_t)offsetof(EnemyGear, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyGear, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyGear, _pixels), 0},
	{(uint16_t)offsetof(EnemyGear, _framePixels), 0},
	{(uint16_t)offsetof(EnemyGear, _ct), 0},
	{(uint16_t)offsetof(EnemyGear, _mtx), 0},
	{(uint16_t)offsetof(EnemyGear, _bbb), 0},
};
const As3Class EnemyGear_class = {
	"EnemyGear", &Enemy_class, NULL,
	.gvt = &EnemyGear_gvt,
	.gcRefs = EnemyGear_gcRefs,
	.gcRefCount = 27,
};

EnemyGear *EnemyGear_new(int32_t param1, int32_t param2, int32_t param3, bool param4)
{
	if (!EnemyGear_inited)
		EnemyGear_static_init();
	EnemyGear *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyGear_class;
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
	self->elapsed = 0;
	self->_wait = false;
	self->_direction = 0;
	EnemyGear_ctor(self, param1, param2, param3, param4);
	return self;
}

void EnemyGear_ctor(EnemyGear *self, int32_t param1, int32_t param2, int32_t param3, bool param4)
{
	int _s1;
	int32_t _t2;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyGear_MAX_HP, EnemyGear_DEFENSE, EnemyGear_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyGear_)), true, true, AS3_UINT(EnemyGear_IMG_WIDTH), AS3_UINT(EnemyGear_IMG_HEIGHT), false);
	self->width = EnemyGear_IMG_WIDTH;
	self->height = EnemyGear_IMG_HEIGHT;
	param1 -= EnemyGear_IMG_OFS_X;
	param2 -= EnemyGear_IMG_OFS_Y;
	self->_direction = param3;
	self->_wait = param4;
	if (!self->_wait) {
		EnemyGear_startMoving((EnemyGear *)self);
	} else {
		_t2 = self->_direction;
		_s1 = (_t2 == EnemyGear_DIR_UP) ? 0 : (_t2 == EnemyGear_DIR_DOWN) ? 1 : (_t2 == EnemyGear_DIR_LEFT) ? 2 : (_t2 == EnemyGear_DIR_RIGHT) ? 3 : -1;
		switch (_s1) {
		case 0:
			self->y += EnemyGear_START_DISTANCE;
			break;
		case 1:
			self->y -= EnemyGear_START_DISTANCE;
			break;
		case 2:
			self->x += EnemyGear_START_DISTANCE;
			break;
		case 3:
			self->x -= EnemyGear_START_DISTANCE;
			;
		}
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 30, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void EnemyGear_startMoving(EnemyGear *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = self->_direction;
	_s1 = (_t2 == EnemyGear_DIR_UP) ? 0 : (_t2 == EnemyGear_DIR_DOWN) ? 1 : (_t2 == EnemyGear_DIR_LEFT) ? 2 : (_t2 == EnemyGear_DIR_RIGHT) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)EnemyGear_Y_SPEED);
		AS3_NN(FlxPoint *, self->acceleration)->y = EnemyGear_Y_SPEED;
		break;
	case 1:
		AS3_NN(FlxPoint *, self->velocity)->y = EnemyGear_Y_SPEED;
		AS3_NN(FlxPoint *, self->acceleration)->y = (-(Number)EnemyGear_Y_SPEED);
		break;
	case 2:
		AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)EnemyGear_X_SPEED);
		AS3_NN(FlxPoint *, self->acceleration)->x = EnemyGear_X_SPEED;
		break;
	case 3:
		AS3_NN(FlxPoint *, self->velocity)->x = EnemyGear_X_SPEED;
		AS3_NN(FlxPoint *, self->acceleration)->x = (-(Number)EnemyGear_X_SPEED);
		;
	}
}

void EnemyGear_touch(EnemyGear *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyGear_update(EnemyGear *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (self->_wait && (((self->_direction == EnemyGear_DIR_UP) || (self->_direction == EnemyGear_DIR_DOWN)))) {
		if (Math_abs(((AS3_NN(Player *, PlayState_player)->x - self->x) - ((Number)self->width / 2))) < EnemyGear_ACTIVATE_DISTANCE) {
			self->_wait = false;
			EnemyGear_startMoving((EnemyGear *)self);
		}
	} else if (self->_wait && (((self->_direction == EnemyGear_DIR_LEFT) || (self->_direction == EnemyGear_DIR_RIGHT)))) {
		if (Math_abs(((AS3_NN(Player *, PlayState_player)->y - self->y) - ((Number)self->height / 2))) < EnemyGear_ACTIVATE_DISTANCE) {
			self->_wait = false;
			EnemyGear_startMoving((EnemyGear *)self);
		}
	}
	SUPER(Enemy_update((Enemy *)self));
	if (((((self->x > AS3_NN(WorldMap *, PlayState_worldMap)->maxX) && (AS3_NN(FlxPoint *, self->velocity)->x > 0)) || (((self->x + self->width) < AS3_NN(WorldMap *, PlayState_worldMap)->minX) && (AS3_NN(FlxPoint *, self->velocity)->x < 0))) || ((self->y > AS3_NN(WorldMap *, PlayState_worldMap)->maxY) && (AS3_NN(FlxPoint *, self->velocity)->y > 0))) || (((self->y + self->height) < AS3_NN(WorldMap *, PlayState_worldMap)->minY) && (AS3_NN(FlxPoint *, self->velocity)->y < 0))) {
		V_FlxObject_kill(self);
	}
}

bool EnemyGear_inited;
void EnemyGear_static_init(void)
{
	if (EnemyGear_inited)
		return;
	EnemyGear_inited = true;
	Enemy_static_init();
}
