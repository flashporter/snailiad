/* EnemyBird2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBird2_IMG_WIDTH = 16;
int32_t EnemyBird2_IMG_HEIGHT = 16;
int32_t EnemyBird2_IMG_OFS_X = 0;
int32_t EnemyBird2_IMG_OFS_Y = 0;
int32_t EnemyBird2_MAX_HP = 1;
int32_t EnemyBird2_DEFENSE = 0;
int32_t EnemyBird2_OFFENSE = 3;

static const GameVT EnemyBird2_gvt = {
	.FlxObject_update = (void *)EnemyBird2_update,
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
	.FlxObject_hurt = (void *)EnemyBird2_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBird2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)EnemyBird2_collideTerrain,
};
static const As3GcRef EnemyBird2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBird2, velocity), 0},
	{(uint16_t)offsetof(EnemyBird2, acceleration), 0},
	{(uint16_t)offsetof(EnemyBird2, drag), 0},
	{(uint16_t)offsetof(EnemyBird2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBird2, origin), 0},
	{(uint16_t)offsetof(EnemyBird2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBird2, _point), 0},
	{(uint16_t)offsetof(EnemyBird2, _rect), 0},
	{(uint16_t)offsetof(EnemyBird2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBird2, colHullX), 0},
	{(uint16_t)offsetof(EnemyBird2, colHullY), 0},
	{(uint16_t)offsetof(EnemyBird2, colVector), 0},
	{(uint16_t)offsetof(EnemyBird2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBird2, offset), 0},
	{(uint16_t)offsetof(EnemyBird2, scale), 0},
	{(uint16_t)offsetof(EnemyBird2, blend), 0},
	{(uint16_t)offsetof(EnemyBird2, _animations), 0},
	{(uint16_t)offsetof(EnemyBird2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBird2, _callback), 1},
	{(uint16_t)offsetof(EnemyBird2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBird2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBird2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBird2, _pixels), 0},
	{(uint16_t)offsetof(EnemyBird2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBird2, _ct), 0},
	{(uint16_t)offsetof(EnemyBird2, _mtx), 0},
	{(uint16_t)offsetof(EnemyBird2, _bbb), 0},
};
const As3Class EnemyBird2_class = {
	"EnemyBird2", &Enemy_class, NULL,
	.gvt = &EnemyBird2_gvt,
	.gcRefs = EnemyBird2_gcRefs,
	.gcRefCount = 27,
};

EnemyBird2 *EnemyBird2_new(int32_t param1, int32_t param2)
{
	if (!EnemyBird2_inited)
		EnemyBird2_static_init();
	EnemyBird2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBird2_class;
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
	self->flySpeed = 90;
	self->thetaMult = 4;
	self->flyAmplitude = 30;
	self->theta = 0;
	self->originY = 0;
	self->goingUp = true;
	EnemyBird2_ctor(self, param1, param2);
	return self;
}

void EnemyBird2_ctor(EnemyBird2 *self, int32_t param1, int32_t param2)
{
	EnemyBird2 *_t1;
	Number _t2;
	EnemyBird2 *_t3;
	Number _t4;
	EnemyBird2 *_t5;
	Number _t6;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyBird2_MAX_HP, EnemyBird2_DEFENSE, EnemyBird2_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBird2_)), true, true, AS3_UINT(EnemyBird2_IMG_WIDTH), AS3_UINT(EnemyBird2_IMG_HEIGHT), false);
	self->width = EnemyBird2_IMG_WIDTH;
	self->height = EnemyBird2_IMG_HEIGHT;
	param1 -= EnemyBird2_IMG_OFS_X;
	param2 -= EnemyBird2_IMG_OFS_Y;
	self->originY = param2;
	FlxSprite_addAnimation((FlxSprite *)self, "down", LIST_NUMS(0), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "up", LIST_NUMS(0, 1), 20, true);
	FlxSprite_play((FlxSprite *)self, "up", false);
	self->theta = (param1 + (param2 * 13.7));
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	_t1 = self, AS3_NN(EnemyBird2 *, _t1)->thetaMult = (_t2 = self->thetaMult, (_t2 + sin(((param1 * 1.732) - (param2 * 3.2)))));
	_t3 = self, AS3_NN(EnemyBird2 *, _t3)->flySpeed = (_t4 = self->flySpeed, (_t4 + (sin(((param1 * 2.332) - (param2 * 1.9))) * 10)));
	_t5 = self, AS3_NN(EnemyBird2 *, _t5)->flyAmplitude = (_t6 = self->flyAmplitude, (_t6 + (sin(((param1 * 7.3) + param2)) * 5)));
}

bool EnemyBird2_collideTerrain(EnemyBird2 *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

void EnemyBird2_touch(EnemyBird2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyBird2_update(EnemyBird2 *self)
{
	Number _loc1_ = NAN;
	Number _t1;
	AS3_SELF(self);
	_loc1_ = NAN;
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

void EnemyBird2_hurt(EnemyBird2 *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyBird2_inited;
void EnemyBird2_static_init(void)
{
	if (EnemyBird2_inited)
		return;
	EnemyBird2_inited = true;
	Enemy_static_init();
}
