/* Boss1Boomerang.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss1Boomerang_WIDTH = 24;
int32_t Boss1Boomerang_HEIGHT = 24;
int32_t Boss1Boomerang_FIREPOWER = 2;
Number Boss1Boomerang_DEFAULT_LIFETIME = 4;

static const GameVT Boss1Boomerang_gvt = {
	.FlxObject_update = (void *)Boss1Boomerang_update,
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
	.EnemyBullet_shoot = (void *)Boss1Boomerang_shoot,
	.EnemyBullet_hitPlayer = (void *)Boss1Boomerang_hitPlayer,
	.EnemyBullet_collideTerrain = (void *)EnemyBullet_collideTerrain,
};
static const As3GcRef Boss1Boomerang_gcRefs[] = {
	{(uint16_t)offsetof(Boss1Boomerang, velocity), 0},
	{(uint16_t)offsetof(Boss1Boomerang, acceleration), 0},
	{(uint16_t)offsetof(Boss1Boomerang, drag), 0},
	{(uint16_t)offsetof(Boss1Boomerang, maxVelocity), 0},
	{(uint16_t)offsetof(Boss1Boomerang, origin), 0},
	{(uint16_t)offsetof(Boss1Boomerang, scrollFactor), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _point), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _rect), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _flashPoint), 0},
	{(uint16_t)offsetof(Boss1Boomerang, colHullX), 0},
	{(uint16_t)offsetof(Boss1Boomerang, colHullY), 0},
	{(uint16_t)offsetof(Boss1Boomerang, colVector), 0},
	{(uint16_t)offsetof(Boss1Boomerang, colOffsets), 0},
	{(uint16_t)offsetof(Boss1Boomerang, offset), 0},
	{(uint16_t)offsetof(Boss1Boomerang, scale), 0},
	{(uint16_t)offsetof(Boss1Boomerang, blend), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _animations), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _curAnim), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _callback), 1},
	{(uint16_t)offsetof(Boss1Boomerang, _flashRect), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _flashRect2), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _pixels), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _framePixels), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _ct), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _mtx), 0},
	{(uint16_t)offsetof(Boss1Boomerang, _bbb), 0},
};
const As3Class Boss1Boomerang_class = {
	"Boss1Boomerang", &EnemyBullet_class, (void *(*)(void))Boss1Boomerang_new,
	.gvt = &Boss1Boomerang_gvt,
	.gcRefs = Boss1Boomerang_gcRefs,
	.gcRefCount = 27,
};

Boss1Boomerang *Boss1Boomerang_new(void)
{
	if (!Boss1Boomerang_inited)
		Boss1Boomerang_static_init();
	Boss1Boomerang *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss1Boomerang_class;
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
	Boss1Boomerang_ctor(self);
	return self;
}

void Boss1Boomerang_ctor(Boss1Boomerang *self)
{
	SUPER(EnemyBullet_ctor((EnemyBullet *)self, Boss1Boomerang_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PlayerBullet5_)), true, true, AS3_UINT(Boss1Boomerang_WIDTH), AS3_UINT(Boss1Boomerang_HEIGHT), false);
	self->width = Boss1Boomerang_WIDTH;
	self->height = Boss1Boomerang_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 45, true);
}

void Boss1Boomerang_shoot(Boss1Boomerang *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	AS3_NN(FlxPoint *, self->acceleration)->x = (param3 * (-1.5));
	AS3_NN(FlxPoint *, self->acceleration)->y = (param4 * (-1.5));
	Sfx_playShot2b();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss1Boomerang_hitPlayer(Boss1Boomerang *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

void Boss1Boomerang_update(Boss1Boomerang *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(EnemyBullet_update((EnemyBullet *)self));
	if ((((self->x > ((int64_t)FlxG_MaxX + 250)) || ((self->x + self->width) < ((int64_t)FlxG_MinX - 250))) || (self->y > ((int64_t)FlxG_MaxY + 250))) || ((self->y + self->height) < ((int64_t)FlxG_MinY - 250))) {
		V_FlxObject_kill(self);
	}
}

bool Boss1Boomerang_inited;
void Boss1Boomerang_static_init(void)
{
	if (Boss1Boomerang_inited)
		return;
	Boss1Boomerang_inited = true;
	EnemyBullet_static_init();
}
