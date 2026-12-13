/* Boss4Bullet5.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Boss4Bullet5_DEFAULT_LIFETIME = 2;
int32_t Boss4Bullet5_WIDTH = 24;
int32_t Boss4Bullet5_HEIGHT = 24;
int32_t Boss4Bullet5_FIREPOWER = 24;

static const GameVT Boss4Bullet5_gvt = {
	.FlxObject_update = (void *)Boss4Bullet5_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)Boss4Bullet_kill,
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
	.EnemyBullet_shoot = (void *)Boss4Bullet5_shoot,
	.EnemyBullet_hitPlayer = (void *)Boss4Bullet5_hitPlayer,
	.Boss4Bullet_hitPlayerBullet = (void *)Boss4Bullet_hitPlayerBullet,
	.EnemyBullet_collideTerrain = (void *)EnemyBullet_collideTerrain,
};
static const As3GcRef Boss4Bullet5_gcRefs[] = {
	{(uint16_t)offsetof(Boss4Bullet5, velocity), 0},
	{(uint16_t)offsetof(Boss4Bullet5, acceleration), 0},
	{(uint16_t)offsetof(Boss4Bullet5, drag), 0},
	{(uint16_t)offsetof(Boss4Bullet5, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4Bullet5, origin), 0},
	{(uint16_t)offsetof(Boss4Bullet5, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _point), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _rect), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4Bullet5, colHullX), 0},
	{(uint16_t)offsetof(Boss4Bullet5, colHullY), 0},
	{(uint16_t)offsetof(Boss4Bullet5, colVector), 0},
	{(uint16_t)offsetof(Boss4Bullet5, colOffsets), 0},
	{(uint16_t)offsetof(Boss4Bullet5, offset), 0},
	{(uint16_t)offsetof(Boss4Bullet5, scale), 0},
	{(uint16_t)offsetof(Boss4Bullet5, blend), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _animations), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _curAnim), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _callback), 1},
	{(uint16_t)offsetof(Boss4Bullet5, _flashRect), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _flashRect2), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _pixels), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _framePixels), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _ct), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _mtx), 0},
	{(uint16_t)offsetof(Boss4Bullet5, _bbb), 0},
};
const As3Class Boss4Bullet5_class = {
	"Boss4Bullet5", &Boss4Bullet_class, (void *(*)(void))Boss4Bullet5_new,
	.gvt = &Boss4Bullet5_gvt,
	.gcRefs = Boss4Bullet5_gcRefs,
	.gcRefCount = 27,
};

Boss4Bullet5 *Boss4Bullet5_new(void)
{
	if (!Boss4Bullet5_inited)
		Boss4Bullet5_static_init();
	Boss4Bullet5 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4Bullet5_class;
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
	Boss4Bullet5_ctor(self);
	return self;
}

void Boss4Bullet5_ctor(Boss4Bullet5 *self)
{
	SUPER(Boss4Bullet_ctor((Boss4Bullet *)self, (PlayState_bossRush ? AS3_INT(((Number)Boss4Bullet5_FIREPOWER / 8)) : Boss4Bullet5_FIREPOWER)));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss4Bullet5_)), true, true, AS3_UINT(Boss4Bullet5_WIDTH), AS3_UINT(Boss4Bullet5_HEIGHT), false);
	self->width = Boss4Bullet5_WIDTH;
	self->height = Boss4Bullet5_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 45, true);
}

void Boss4Bullet5_shoot(Boss4Bullet5 *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	AS3_NN(FlxPoint *, self->acceleration)->x = (param3 * (-1.5));
	AS3_NN(FlxPoint *, self->acceleration)->y = (param4 * (-1.5));
	Sfx_playShot2b();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss4Bullet5_hitPlayer(Boss4Bullet5 *self, Player *param1)
{
	AS3_SELF(self);
	if (!(FlxObject_onScreen((FlxObject *)self))) {
		return;
	}
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

void Boss4Bullet5_update(Boss4Bullet5 *self)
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

bool Boss4Bullet5_inited;
void Boss4Bullet5_static_init(void)
{
	if (Boss4Bullet5_inited)
		return;
	Boss4Bullet5_inited = true;
	Boss4Bullet_static_init();
}
