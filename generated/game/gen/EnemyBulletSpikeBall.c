/* EnemyBulletSpikeBall.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBulletSpikeBall_WIDTH = 27;
int32_t EnemyBulletSpikeBall_HEIGHT = 28;
int32_t EnemyBulletSpikeBall_FIREPOWER = 2;
Number EnemyBulletSpikeBall_DEFAULT_LIFETIME = 1.6;

static const GameVT EnemyBulletSpikeBall_gvt = {
	.FlxObject_update = (void *)EnemyBulletSpikeBall_update,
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
	.EnemyBullet_shoot = (void *)EnemyBulletSpikeBall_shoot,
	.EnemyBullet_hitPlayer = (void *)EnemyBulletSpikeBall_hitPlayer,
	.EnemyBullet_collideTerrain = (void *)EnemyBulletSpikeBall_collideTerrain,
};
static const As3GcRef EnemyBulletSpikeBall_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBulletSpikeBall, velocity), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, acceleration), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, drag), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, origin), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _point), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _rect), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, colHullX), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, colHullY), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, colVector), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, offset), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, scale), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, blend), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _animations), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _callback), 1},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _pixels), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _ct), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _mtx), 0},
	{(uint16_t)offsetof(EnemyBulletSpikeBall, _bbb), 0},
};
const As3Class EnemyBulletSpikeBall_class = {
	"EnemyBulletSpikeBall", &EnemyBullet_class, (void *(*)(void))EnemyBulletSpikeBall_new,
	.gvt = &EnemyBulletSpikeBall_gvt,
	.gcRefs = EnemyBulletSpikeBall_gcRefs,
	.gcRefCount = 27,
};

EnemyBulletSpikeBall *EnemyBulletSpikeBall_new(void)
{
	if (!EnemyBulletSpikeBall_inited)
		EnemyBulletSpikeBall_static_init();
	EnemyBulletSpikeBall *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBulletSpikeBall_class;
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
	EnemyBulletSpikeBall_ctor(self);
	return self;
}

void EnemyBulletSpikeBall_ctor(EnemyBulletSpikeBall *self)
{
	SUPER(EnemyBullet_ctor((EnemyBullet *)self, EnemyBulletSpikeBall_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBulletSpikeBall_)), true, true, AS3_UINT(EnemyBulletSpikeBall_WIDTH), AS3_UINT(EnemyBulletSpikeBall_HEIGHT), false);
	self->width = EnemyBulletSpikeBall_WIDTH;
	self->height = EnemyBulletSpikeBall_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
}

void EnemyBulletSpikeBall_shoot(EnemyBulletSpikeBall *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	Sfx_playCannon2();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyBulletSpikeBall_hitPlayer(EnemyBulletSpikeBall *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

bool EnemyBulletSpikeBall_collideTerrain(EnemyBulletSpikeBall *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void EnemyBulletSpikeBall_update(EnemyBulletSpikeBall *self)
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

bool EnemyBulletSpikeBall_inited;
void EnemyBulletSpikeBall_static_init(void)
{
	if (EnemyBulletSpikeBall_inited)
		return;
	EnemyBulletSpikeBall_inited = true;
	EnemyBullet_static_init();
}
