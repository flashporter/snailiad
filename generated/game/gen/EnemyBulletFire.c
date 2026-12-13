/* EnemyBulletFire.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBulletFire_WIDTH = 16;
int32_t EnemyBulletFire_HEIGHT = 16;
int32_t EnemyBulletFire_FIREPOWER = 3;
Number EnemyBulletFire_DEFAULT_LIFETIME = 1.6;

static const GameVT EnemyBulletFire_gvt = {
	.FlxObject_update = (void *)EnemyBulletFire_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)EnemyBullet_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)EnemyBullet_hitSide,
	.FlxObject_hitTop = (void *)EnemyBullet_hitTop,
	.FlxObject_hitBottom = (void *)EnemyBullet_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.EnemyBullet_shoot = (void *)EnemyBulletFire_shoot,
	.EnemyBullet_hitPlayer = (void *)EnemyBulletFire_hitPlayer,
	.EnemyBullet_collideTerrain = (void *)EnemyBulletFire_collideTerrain,
};
static const As3GcRef EnemyBulletFire_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBulletFire, velocity), 0},
	{(uint16_t)offsetof(EnemyBulletFire, acceleration), 0},
	{(uint16_t)offsetof(EnemyBulletFire, drag), 0},
	{(uint16_t)offsetof(EnemyBulletFire, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBulletFire, origin), 0},
	{(uint16_t)offsetof(EnemyBulletFire, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _point), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _rect), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBulletFire, colHullX), 0},
	{(uint16_t)offsetof(EnemyBulletFire, colHullY), 0},
	{(uint16_t)offsetof(EnemyBulletFire, colVector), 0},
	{(uint16_t)offsetof(EnemyBulletFire, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBulletFire, offset), 0},
	{(uint16_t)offsetof(EnemyBulletFire, scale), 0},
	{(uint16_t)offsetof(EnemyBulletFire, blend), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _animations), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _callback), 1},
	{(uint16_t)offsetof(EnemyBulletFire, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _pixels), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _ct), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _mtx), 0},
	{(uint16_t)offsetof(EnemyBulletFire, _bbb), 0},
};
const As3Class EnemyBulletFire_class = {
	"EnemyBulletFire", &EnemyBullet_class, (void *(*)(void))EnemyBulletFire_new,
	.gvt = &EnemyBulletFire_gvt,
	.gcRefs = EnemyBulletFire_gcRefs,
	.gcRefCount = 27,
};

EnemyBulletFire *EnemyBulletFire_new(void)
{
	if (!EnemyBulletFire_inited)
		EnemyBulletFire_static_init();
	EnemyBulletFire *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBulletFire_class;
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
	self->_lifetime = 1.6;
	self->_firepower = 0;
	EnemyBulletFire_ctor(self);
	return self;
}

void EnemyBulletFire_ctor(EnemyBulletFire *self)
{
	As3List *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	SUPER(EnemyBullet_ctor((EnemyBullet *)self, EnemyBulletFire_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBulletFire_)), true, true, AS3_UINT(EnemyBulletFire_WIDTH), AS3_UINT(EnemyBulletFire_HEIGHT), false);
	self->width = EnemyBulletFire_WIDTH;
	self->height = EnemyBulletFire_HEIGHT;
	_loc1_ = LIST(any_str("left"), any_str("left_up"), any_str("up"), any_str("right_up"), any_str("right"), any_str("right_down"), any_str("down"), any_str("left_down"));
	_loc2_ = 0;
	while (_loc2_ < 8) {
		FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(_loc1_, _loc2_)), LIST(any_num(_loc2_)), 0, true);
		_loc2_++;
	}
}

void EnemyBulletFire_shoot(EnemyBulletFire *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	Sfx_playShot7();
	if (param3 < 0) {
		if (param4 < 0) {
			FlxSprite_play((FlxSprite *)self, "left_up", false);
			self->width = (self->height = 11);
		} else if (param4 > 0) {
			FlxSprite_play((FlxSprite *)self, "left_down", false);
			self->width = (self->height = 11);
		} else {
			FlxSprite_play((FlxSprite *)self, "left", false);
			self->width = 14;
			self->height = 9;
		}
	} else if (param3 > 0) {
		if (param4 < 0) {
			FlxSprite_play((FlxSprite *)self, "right_up", false);
			self->width = (self->height = 11);
		} else if (param4 > 0) {
			FlxSprite_play((FlxSprite *)self, "right_down", false);
			self->width = (self->height = 11);
		} else {
			FlxSprite_play((FlxSprite *)self, "right", false);
			self->width = 14;
			self->height = 9;
		}
	} else if (param4 < 0) {
		FlxSprite_play((FlxSprite *)self, "up", false);
		self->width = 9;
		self->height = 14;
	} else if (param4 > 0) {
		FlxSprite_play((FlxSprite *)self, "down", false);
		self->width = 9;
		self->height = 14;
	}
}

void EnemyBulletFire_hitPlayer(EnemyBulletFire *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

bool EnemyBulletFire_collideTerrain(EnemyBulletFire *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void EnemyBulletFire_update(EnemyBulletFire *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(EnemyBullet_update((EnemyBullet *)self));
	if (!(FlxObject_onScreen((FlxObject *)self))) {
		SUPER(EnemyBullet_kill((EnemyBullet *)self));
	}
	if ((((self->x > ((int64_t)FlxG_MaxX + 250)) || ((self->x + self->width) < ((int64_t)FlxG_MinX - 250))) || (self->y > ((int64_t)FlxG_MaxY + 250))) || ((self->y + self->height) < ((int64_t)FlxG_MinY - 250))) {
		V_FlxObject_kill(self);
	}
}

bool EnemyBulletFire_inited;
void EnemyBulletFire_static_init(void)
{
	if (EnemyBulletFire_inited)
		return;
	EnemyBulletFire_inited = true;
	EnemyBullet_static_init();
}
