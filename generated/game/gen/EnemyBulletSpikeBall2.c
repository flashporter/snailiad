/* EnemyBulletSpikeBall2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBulletSpikeBall2_WIDTH = 27;
int32_t EnemyBulletSpikeBall2_HEIGHT = 28;
int32_t EnemyBulletSpikeBall2_FIREPOWER = 4;
Number EnemyBulletSpikeBall2_DEFAULT_LIFETIME = 2.1;

static const GameVT EnemyBulletSpikeBall2_gvt = {
	.FlxObject_update = (void *)EnemyBulletSpikeBall2_update,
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
	.EnemyBullet_shoot = (void *)EnemyBulletSpikeBall2_shoot,
	.EnemyBullet_hitPlayer = (void *)EnemyBulletSpikeBall2_hitPlayer,
	.EnemyBullet_collideTerrain = (void *)EnemyBulletSpikeBall2_collideTerrain,
};
static const As3GcRef EnemyBulletSpikeBall2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, velocity), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, acceleration), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, drag), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, origin), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _point), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _rect), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, colHullX), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, colHullY), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, colVector), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, offset), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, scale), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, blend), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _animations), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _callback), 1},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _pixels), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _ct), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _mtx), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall2, _bbb), 0},
};
const As3Class EnemyBulletSpikeBall2_class = {
	"EnemyBulletSpikeBall2", &EnemyBullet_class, (void *(*)(void))EnemyBulletSpikeBall2_new,
	.gvt = &EnemyBulletSpikeBall2_gvt,
	.gcRefs = EnemyBulletSpikeBall2_gcRefs,
	.gcRefCount = 27,
};

EnemyBulletSpikeBall2 *EnemyBulletSpikeBall2_new(void)
{
	if (!EnemyBulletSpikeBall2_inited)
		EnemyBulletSpikeBall2_static_init();
	EnemyBulletSpikeBall2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBulletSpikeBall2_class;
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
	EnemyBulletSpikeBall2_ctor(self);
	return self;
}

void EnemyBulletSpikeBall2_ctor(EnemyBulletSpikeBall2 *self)
{
	SUPER(EnemyBullet_ctor((EnemyBullet *)self, EnemyBulletSpikeBall2_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBulletSpikeBall_)), true, true, AS3_UINT(EnemyBulletSpikeBall2_WIDTH), AS3_UINT(EnemyBulletSpikeBall2_HEIGHT), false);
	self->width = EnemyBulletSpikeBall2_WIDTH;
	self->height = EnemyBulletSpikeBall2_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
}

void EnemyBulletSpikeBall2_shoot(EnemyBulletSpikeBall2 *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	Sfx_playCannon2();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyBulletSpikeBall2_hitPlayer(EnemyBulletSpikeBall2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

bool EnemyBulletSpikeBall2_collideTerrain(EnemyBulletSpikeBall2 *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void EnemyBulletSpikeBall2_update(EnemyBulletSpikeBall2 *self)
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

bool EnemyBulletSpikeBall2_inited;
void EnemyBulletSpikeBall2_static_init(void)
{
	if (EnemyBulletSpikeBall2_inited)
		return;
	EnemyBulletSpikeBall2_inited = true;
	EnemyBullet_static_init();
}
