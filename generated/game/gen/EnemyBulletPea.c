/* EnemyBulletPea.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBulletPea_WIDTH = 4;
int32_t EnemyBulletPea_HEIGHT = 4;
int32_t EnemyBulletPea_FIREPOWER = 2;
Number EnemyBulletPea_DEFAULT_LIFETIME = 3.6;

static const GameVT EnemyBulletPea_gvt = {
	.FlxObject_update = (void *)EnemyBulletPea_update,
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
	.EnemyBullet_shoot = (void *)EnemyBulletPea_shoot,
	.EnemyBullet_hitPlayer = (void *)EnemyBulletPea_hitPlayer,
	.EnemyBullet_collideTerrain = (void *)EnemyBulletPea_collideTerrain,
};
static const As3GcRef EnemyBulletPea_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBulletPea, velocity), 0},
	{(uint16_t)offsetof(EnemyBulletPea, acceleration), 0},
	{(uint16_t)offsetof(EnemyBulletPea, drag), 0},
	{(uint16_t)offsetof(EnemyBulletPea, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBulletPea, origin), 0},
	{(uint16_t)offsetof(EnemyBulletPea, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _point), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _rect), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBulletPea, colHullX), 0},
	{(uint16_t)offsetof(EnemyBulletPea, colHullY), 0},
	{(uint16_t)offsetof(EnemyBulletPea, colVector), 0},
	{(uint16_t)offsetof(EnemyBulletPea, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBulletPea, offset), 0},
	{(uint16_t)offsetof(EnemyBulletPea, scale), 0},
	{(uint16_t)offsetof(EnemyBulletPea, blend), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _animations), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _callback), 1},
	{(uint16_t)offsetof(EnemyBulletPea, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _pixels), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _ct), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _mtx), 0},
	{(uint16_t)offsetof(EnemyBulletPea, _bbb), 0},
};
const As3Class EnemyBulletPea_class = {
	"EnemyBulletPea", &EnemyBullet_class, (void *(*)(void))EnemyBulletPea_new,
	.gvt = &EnemyBulletPea_gvt,
	.gcRefs = EnemyBulletPea_gcRefs,
	.gcRefCount = 27,
};

EnemyBulletPea *EnemyBulletPea_new(void)
{
	if (!EnemyBulletPea_inited)
		EnemyBulletPea_static_init();
	EnemyBulletPea *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBulletPea_class;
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
	EnemyBulletPea_ctor(self);
	return self;
}

void EnemyBulletPea_ctor(EnemyBulletPea *self)
{
	SUPER(EnemyBullet_ctor((EnemyBullet *)self, EnemyBulletPea_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PlayerBullet1_)), true, true, AS3_UINT(EnemyBulletPea_WIDTH), AS3_UINT(EnemyBulletPea_HEIGHT), false);
	self->width = EnemyBulletPea_WIDTH;
	self->height = EnemyBulletPea_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 45, true);
}

void EnemyBulletPea_shoot(EnemyBulletPea *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	Sfx_playShot1();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyBulletPea_hitPlayer(EnemyBulletPea *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

bool EnemyBulletPea_collideTerrain(EnemyBulletPea *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void EnemyBulletPea_update(EnemyBulletPea *self)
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

bool EnemyBulletPea_inited;
void EnemyBulletPea_static_init(void)
{
	if (EnemyBulletPea_inited)
		return;
	EnemyBulletPea_inited = true;
	EnemyBullet_static_init();
}
