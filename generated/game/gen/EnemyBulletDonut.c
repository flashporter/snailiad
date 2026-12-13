/* EnemyBulletDonut.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBulletDonut_WIDTH = 24;
int32_t EnemyBulletDonut_HEIGHT = 24;
int32_t EnemyBulletDonut_FIREPOWER = 2;
Number EnemyBulletDonut_DEFAULT_LIFETIME = 3.8;

static const GameVT EnemyBulletDonut_gvt = {
	.FlxObject_update = (void *)EnemyBulletDonut_update,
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
	.EnemyBullet_shoot = (void *)EnemyBulletDonut_shoot,
	.EnemyBullet_hitPlayer = (void *)EnemyBulletDonut_hitPlayer,
	.EnemyBullet_collideTerrain = (void *)EnemyBulletDonut_collideTerrain,
};
static const As3GcRef EnemyBulletDonut_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBulletDonut, velocity), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, acceleration), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, drag), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, origin), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _point), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _rect), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, colHullX), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, colHullY), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, colVector), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, offset), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, scale), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, blend), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _animations), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _callback), 1},
	{(uint16_t)offsetof(EnemyBulletDonut, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _pixels), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _ct), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _mtx), 0},
	{(uint16_t)offsetof(EnemyBulletDonut, _bbb), 0},
};
const As3Class EnemyBulletDonut_class = {
	"EnemyBulletDonut", &EnemyBullet_class, (void *(*)(void))EnemyBulletDonut_new,
	.gvt = &EnemyBulletDonut_gvt,
	.gcRefs = EnemyBulletDonut_gcRefs,
	.gcRefCount = 27,
};

EnemyBulletDonut *EnemyBulletDonut_new(void)
{
	if (!EnemyBulletDonut_inited)
		EnemyBulletDonut_static_init();
	EnemyBulletDonut *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBulletDonut_class;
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
	EnemyBulletDonut_ctor(self);
	return self;
}

void EnemyBulletDonut_ctor(EnemyBulletDonut *self)
{
	SUPER(EnemyBullet_ctor((EnemyBullet *)self, EnemyBulletDonut_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBulletDonut_)), true, true, AS3_UINT(EnemyBulletDonut_WIDTH), AS3_UINT(EnemyBulletDonut_HEIGHT), false);
	self->width = EnemyBulletDonut_WIDTH;
	self->height = EnemyBulletDonut_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 30, true);
}

void EnemyBulletDonut_shoot(EnemyBulletDonut *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	Sfx_playShot7();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyBulletDonut_hitPlayer(EnemyBulletDonut *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

bool EnemyBulletDonut_collideTerrain(EnemyBulletDonut *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void EnemyBulletDonut_update(EnemyBulletDonut *self)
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

bool EnemyBulletDonut_inited;
void EnemyBulletDonut_static_init(void)
{
	if (EnemyBulletDonut_inited)
		return;
	EnemyBulletDonut_inited = true;
	EnemyBullet_static_init();
}
