/* EnemyBat.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBat_IMG_WIDTH = 32;
int32_t EnemyBat_IMG_HEIGHT = 16;
int32_t EnemyBat_IMG_OFS_X = 0;
int32_t EnemyBat_IMG_OFS_Y = 0;
int32_t EnemyBat_MAX_HP = 120;
int32_t EnemyBat_DEFENSE = 10;
int32_t EnemyBat_OFFENSE = 3;
Number EnemyBat_MOVE_TIMEOUT = 1.2;
int32_t EnemyBat_REACT_DISTANCE = 110;
Number EnemyBat_SPEED = 70;

static const GameVT EnemyBat_gvt = {
	.FlxObject_update = (void *)EnemyBat_update,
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
	.FlxObject_hurt = (void *)EnemyBat_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBat_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyBat_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBat, velocity), 0},
	{(uint16_t)offsetof(EnemyBat, acceleration), 0},
	{(uint16_t)offsetof(EnemyBat, drag), 0},
	{(uint16_t)offsetof(EnemyBat, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBat, origin), 0},
	{(uint16_t)offsetof(EnemyBat, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBat, _point), 0},
	{(uint16_t)offsetof(EnemyBat, _rect), 0},
	{(uint16_t)offsetof(EnemyBat, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBat, colHullX), 0},
	{(uint16_t)offsetof(EnemyBat, colHullY), 0},
	{(uint16_t)offsetof(EnemyBat, colVector), 0},
	{(uint16_t)offsetof(EnemyBat, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBat, offset), 0},
	{(uint16_t)offsetof(EnemyBat, scale), 0},
	{(uint16_t)offsetof(EnemyBat, blend), 0},
	{(uint16_t)offsetof(EnemyBat, _animations), 0},
	{(uint16_t)offsetof(EnemyBat, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBat, _callback), 1},
	{(uint16_t)offsetof(EnemyBat, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBat, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBat, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBat, _pixels), 0},
	{(uint16_t)offsetof(EnemyBat, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBat, _ct), 0},
	{(uint16_t)offsetof(EnemyBat, _mtx), 0},
	{(uint16_t)offsetof(EnemyBat, _bbb), 0},
};
const As3Class EnemyBat_class = {
	"EnemyBat", &Enemy_class, NULL,
	.gvt = &EnemyBat_gvt,
	.gcRefs = EnemyBat_gcRefs,
	.gcRefCount = 27,
};

EnemyBat *EnemyBat_new(int32_t param1, int32_t param2)
{
	if (!EnemyBat_inited)
		EnemyBat_static_init();
	EnemyBat *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBat_class;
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
	EnemyBat_ctor(self, param1, param2);
	return self;
}

void EnemyBat_ctor(EnemyBat *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyBat_MAX_HP, EnemyBat_DEFENSE, EnemyBat_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBat_)), true, true, AS3_UINT(EnemyBat_IMG_WIDTH), AS3_UINT(EnemyBat_IMG_HEIGHT), false);
	self->width = EnemyBat_IMG_WIDTH;
	self->height = EnemyBat_IMG_HEIGHT;
	param1 -= EnemyBat_IMG_OFS_X;
	param2 -= EnemyBat_IMG_OFS_Y;
	self->moveTimeout = 0;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_addAnimation((FlxSprite *)self, "flying", LIST(any_num(1), any_num(2)), 6, true);
}

void EnemyBat_touch(EnemyBat *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyBat_update(EnemyBat *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->moveTimeout -= FlxG_elapsed;
		if ((self->moveTimeout < 0) && (Math_abs((AS3_NN(Player *, PlayState_player)->x - self->x)) < EnemyBat_REACT_DISTANCE)) {
			if (AS3_NN(Player *, PlayState_player)->x < self->x) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-EnemyBat_SPEED);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = EnemyBat_SPEED;
			}
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->y = ((Number)(Math_sqrt(Math_abs(((AS3_NN(Player *, PlayState_player)->y - self->y) + 40))) * EnemyBat_SPEED) / 4);
			AS3_NN(FlxPoint *, self->acceleration)->y = ((-EnemyBat_SPEED) * 2);
			FlxSprite_play((FlxSprite *)self, "flying", false);
			self->moveTimeout = 9999999999.0;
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

void EnemyBat_hurt(EnemyBat *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyBat_inited;
void EnemyBat_static_init(void)
{
	if (EnemyBat_inited)
		return;
	EnemyBat_inited = true;
	Enemy_static_init();
}
