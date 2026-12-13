/* EnemyWalleye.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyWalleye_IMG_WIDTH = 16;
int32_t EnemyWalleye_IMG_HEIGHT = 16;
int32_t EnemyWalleye_IMG_OFS_X = 0;
int32_t EnemyWalleye_IMG_OFS_Y = 0;
int32_t EnemyWalleye_MAX_HP = 400;
int32_t EnemyWalleye_DEFENSE = 0;
int32_t EnemyWalleye_OFFENSE = 0;
Number EnemyWalleye_SHOT_TIMEOUT = 0.08;
Number EnemyWalleye_SHOT_SPEED = 700;

static const GameVT EnemyWalleye_gvt = {
	.FlxObject_update = (void *)EnemyWalleye_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)EnemyWalleye_destroy,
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
	.FlxObject_hurt = (void *)EnemyWalleye_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyWalleye_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyWalleye_gcRefs[] = {
	{(uint16_t)offsetof(EnemyWalleye, velocity), 0},
	{(uint16_t)offsetof(EnemyWalleye, acceleration), 0},
	{(uint16_t)offsetof(EnemyWalleye, drag), 0},
	{(uint16_t)offsetof(EnemyWalleye, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyWalleye, origin), 0},
	{(uint16_t)offsetof(EnemyWalleye, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyWalleye, _point), 0},
	{(uint16_t)offsetof(EnemyWalleye, _rect), 0},
	{(uint16_t)offsetof(EnemyWalleye, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyWalleye, colHullX), 0},
	{(uint16_t)offsetof(EnemyWalleye, colHullY), 0},
	{(uint16_t)offsetof(EnemyWalleye, colVector), 0},
	{(uint16_t)offsetof(EnemyWalleye, colOffsets), 0},
	{(uint16_t)offsetof(EnemyWalleye, offset), 0},
	{(uint16_t)offsetof(EnemyWalleye, scale), 0},
	{(uint16_t)offsetof(EnemyWalleye, blend), 0},
	{(uint16_t)offsetof(EnemyWalleye, _animations), 0},
	{(uint16_t)offsetof(EnemyWalleye, _curAnim), 0},
	{(uint16_t)offsetof(EnemyWalleye, _callback), 1},
	{(uint16_t)offsetof(EnemyWalleye, _flashRect), 0},
	{(uint16_t)offsetof(EnemyWalleye, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyWalleye, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyWalleye, _pixels), 0},
	{(uint16_t)offsetof(EnemyWalleye, _framePixels), 0},
	{(uint16_t)offsetof(EnemyWalleye, _ct), 0},
	{(uint16_t)offsetof(EnemyWalleye, _mtx), 0},
	{(uint16_t)offsetof(EnemyWalleye, _bbb), 0},
};
const As3Class EnemyWalleye_class = {
	"EnemyWalleye", &Enemy_class, NULL,
	.gvt = &EnemyWalleye_gvt,
	.gcRefs = EnemyWalleye_gcRefs,
	.gcRefCount = 27,
};

EnemyWalleye *EnemyWalleye_new(int32_t param1, int32_t param2, bool param3)
{
	if (!EnemyWalleye_inited)
		EnemyWalleye_static_init();
	EnemyWalleye *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyWalleye_class;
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
	self->shotTimeout = 0;
	EnemyWalleye_ctor(self, param1, param2, param3);
	return self;
}

void EnemyWalleye_ctor(EnemyWalleye *self, int32_t param1, int32_t param2, bool param3)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyWalleye_MAX_HP, EnemyWalleye_DEFENSE, EnemyWalleye_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyWalleye_)), true, true, AS3_UINT(EnemyWalleye_IMG_WIDTH), AS3_UINT(EnemyWalleye_IMG_HEIGHT), false);
	self->width = EnemyWalleye_IMG_WIDTH;
	self->height = EnemyWalleye_IMG_HEIGHT;
	param1 -= EnemyWalleye_IMG_OFS_X;
	param2 -= EnemyWalleye_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	if (param3) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->active = true;
}

void EnemyWalleye_destroy(EnemyWalleye *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void EnemyWalleye_touch(EnemyWalleye *self, Player *param1)
{
	AS3_SELF(self);
}

void EnemyWalleye_update(EnemyWalleye *self)
{
	EnemyBullet *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->shotTimeout -= FlxG_elapsed;
	if (Math_abs((AS3_NN(Player *, PlayState_player)->y - self->y)) < 4) {
		if ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) && (AS3_NN(Player *, PlayState_player)->x > self->x)) {
			if (self->shotTimeout <= 0) {
				self->shotTimeout = EnemyWalleye_SHOT_TIMEOUT;
				_loc1_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 5);
				if (_loc1_ != NULL) {
					V_EnemyBullet_shoot(_loc1_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT(EnemyWalleye_SHOT_SPEED), 0, 1.6);
				}
			}
		} else if ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) && (AS3_NN(Player *, PlayState_player)->x < self->x)) {
			if (self->shotTimeout <= 0) {
				self->shotTimeout = EnemyWalleye_SHOT_TIMEOUT;
				_loc1_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 5);
				if (_loc1_ != NULL) {
					V_EnemyBullet_shoot(_loc1_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT((-EnemyWalleye_SHOT_SPEED)), 0, 1.6);
				}
			}
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyWalleye_hurt(EnemyWalleye *self, Number param1)
{
	AS3_SELF(self);
}

bool EnemyWalleye_inited;
void EnemyWalleye_static_init(void)
{
	if (EnemyWalleye_inited)
		return;
	EnemyWalleye_inited = true;
	Enemy_static_init();
}
