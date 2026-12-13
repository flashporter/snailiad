/* EnemyBabyfish2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBabyfish2_IMG_WIDTH = 13;
int32_t EnemyBabyfish2_IMG_HEIGHT = 10;
int32_t EnemyBabyfish2_IMG_OFS_X = 0;
int32_t EnemyBabyfish2_IMG_OFS_Y = 0;
int32_t EnemyBabyfish2_MAX_HP = 40;
int32_t EnemyBabyfish2_DEFENSE = 0;
int32_t EnemyBabyfish2_OFFENSE = 0;
Number EnemyBabyfish2_MOVE_TIMEOUT = 1.7;
Number EnemyBabyfish2_SPEED = 80;

static const GameVT EnemyBabyfish2_gvt = {
	.FlxObject_update = (void *)EnemyBabyfish2_update,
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
	.FlxObject_hitSide = (void *)EnemyBabyfish2_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)EnemyBabyfish2_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBabyfish2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyBabyfish2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBabyfish2, velocity), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, acceleration), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, drag), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, origin), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _point), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _rect), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, colHullX), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, colHullY), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, colVector), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, offset), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, scale), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, blend), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _animations), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _callback), 1},
	{(uint16_t)offsetof(EnemyBabyfish2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _pixels), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _ct), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _mtx), 0},
	{(uint16_t)offsetof(EnemyBabyfish2, _bbb), 0},
};
const As3Class EnemyBabyfish2_class = {
	"EnemyBabyfish2", &Enemy_class, NULL,
	.gvt = &EnemyBabyfish2_gvt,
	.gcRefs = EnemyBabyfish2_gcRefs,
	.gcRefCount = 27,
};

EnemyBabyfish2 *EnemyBabyfish2_new(int32_t param1, int32_t param2)
{
	if (!EnemyBabyfish2_inited)
		EnemyBabyfish2_static_init();
	EnemyBabyfish2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBabyfish2_class;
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
	self->moveTimeout = 0;
	self->originY = 0;
	EnemyBabyfish2_ctor(self, param1, param2);
	return self;
}

void EnemyBabyfish2_ctor(EnemyBabyfish2 *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyBabyfish2_MAX_HP, EnemyBabyfish2_DEFENSE, EnemyBabyfish2_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBabyfish_)), true, true, AS3_UINT(EnemyBabyfish2_IMG_WIDTH), AS3_UINT(EnemyBabyfish2_IMG_HEIGHT), false);
	self->width = EnemyBabyfish2_IMG_WIDTH;
	self->height = EnemyBabyfish2_IMG_HEIGHT;
	param1 -= EnemyBabyfish2_IMG_OFS_X;
	param2 -= EnemyBabyfish2_IMG_OFS_Y;
	self->originY = param2;
	self->moveTimeout = ((Number)EnemyBabyfish2_MOVE_TIMEOUT / 4);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "swim", LIST(any_num(2), any_num(3), any_num(2), any_num(3), any_num(2), any_num(3), any_num(2), any_num(2), any_num(3), any_num(3), any_num(2), any_num(2), any_num(2), any_num(3), any_num(3), any_num(3), any_num(3), any_num(3), any_num(2)), 12, false);
	FlxSprite_play((FlxSprite *)self, "swim", false);
	AS3_NN(FlxPoint *, self->drag)->x = (EnemyBabyfish2_SPEED * 0.6);
	AS3_NN(FlxPoint *, self->drag)->y = (EnemyBabyfish2_SPEED * 0.6);
}

void EnemyBabyfish2_hitSide(EnemyBabyfish2 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
}

void EnemyBabyfish2_touch(EnemyBabyfish2 *self, Player *param1)
{
	AS3_SELF(self);
}

void EnemyBabyfish2_update(EnemyBabyfish2 *self)
{
	Number _t1;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->elapsed += FlxG_elapsed;
	self->y = (_t1 = self->originY, (_t1 + (4 * sin((self->elapsed * 2)))));
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->moveTimeout -= FlxG_elapsed;
		if (self->moveTimeout < 0) {
			if (AS3_NN(Player *, PlayState_player)->x < self->x) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-EnemyBabyfish2_SPEED);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = EnemyBabyfish2_SPEED;
			}
			if (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) > 0.8) {
				AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
			}
			self->moveTimeout = EnemyBabyfish2_MOVE_TIMEOUT;
			FlxSprite_play((FlxSprite *)self, "normal", false);
			FlxSprite_play((FlxSprite *)self, "swim", false);
		}
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyBabyfish2_hurt(EnemyBabyfish2 *self, Number param1)
{
	AS3_SELF(self);
}

bool EnemyBabyfish2_inited;
void EnemyBabyfish2_static_init(void)
{
	if (EnemyBabyfish2_inited)
		return;
	EnemyBabyfish2_inited = true;
	Enemy_static_init();
}
