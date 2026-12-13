/* EnemyBulletLaser.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBulletLaser_WIDTH = 24;
int32_t EnemyBulletLaser_HEIGHT = 6;
int32_t EnemyBulletLaser_FIREPOWER = 3;
Number EnemyBulletLaser_DEFAULT_LIFETIME = 3;

static const GameVT EnemyBulletLaser_gvt = {
	.FlxObject_update = (void *)EnemyBulletLaser_update,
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
	.EnemyBullet_shoot = (void *)EnemyBulletLaser_shoot,
	.EnemyBullet_hitPlayer = (void *)EnemyBulletLaser_hitPlayer,
	.EnemyBullet_collideTerrain = (void *)EnemyBulletLaser_collideTerrain,
};
static const As3GcRef EnemyBulletLaser_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBulletLaser, velocity), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, acceleration), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, drag), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, origin), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _point), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _rect), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, colHullX), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, colHullY), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, colVector), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, offset), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, scale), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, blend), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _animations), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _callback), 1},
	{(uint16_t)offsetof(EnemyBulletLaser, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _pixels), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _ct), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _mtx), 0},
	{(uint16_t)offsetof(EnemyBulletLaser, _bbb), 0},
};
const As3Class EnemyBulletLaser_class = {
	"EnemyBulletLaser", &EnemyBullet_class, (void *(*)(void))EnemyBulletLaser_new,
	.gvt = &EnemyBulletLaser_gvt,
	.gcRefs = EnemyBulletLaser_gcRefs,
	.gcRefCount = 27,
};

EnemyBulletLaser *EnemyBulletLaser_new(void)
{
	if (!EnemyBulletLaser_inited)
		EnemyBulletLaser_static_init();
	EnemyBulletLaser *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBulletLaser_class;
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
	EnemyBulletLaser_ctor(self);
	return self;
}

void EnemyBulletLaser_ctor(EnemyBulletLaser *self)
{
	SUPER(EnemyBullet_ctor((EnemyBullet *)self, EnemyBulletLaser_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBulletLaser_)), true, true, AS3_UINT(EnemyBulletLaser_WIDTH), AS3_UINT(EnemyBulletLaser_HEIGHT), false);
	self->width = EnemyBulletLaser_WIDTH;
	self->height = EnemyBulletLaser_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 30, true);
}

void EnemyBulletLaser_shoot(EnemyBulletLaser *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	if (FlxObject_onScreen((FlxObject *)self)) {
		Sfx_playLaser();
	}
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyBulletLaser_hitPlayer(EnemyBulletLaser *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

bool EnemyBulletLaser_collideTerrain(EnemyBulletLaser *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void EnemyBulletLaser_update(EnemyBulletLaser *self)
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

bool EnemyBulletLaser_inited;
void EnemyBulletLaser_static_init(void)
{
	if (EnemyBulletLaser_inited)
		return;
	EnemyBulletLaser_inited = true;
	EnemyBullet_static_init();
}
