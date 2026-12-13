/* Boss4Bullet.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Boss4Bullet_DEFAULT_LIFETIME = 2;

static const GameVT Boss4Bullet_gvt = {
	.FlxObject_update = (void *)EnemyBullet_update,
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
	.EnemyBullet_shoot = (void *)EnemyBullet_shoot,
	.EnemyBullet_hitPlayer = (void *)EnemyBullet_hitPlayer,
	.Boss4Bullet_hitPlayerBullet = (void *)Boss4Bullet_hitPlayerBullet,
	.EnemyBullet_collideTerrain = (void *)EnemyBullet_collideTerrain,
};
static const As3GcRef Boss4Bullet_gcRefs[] = {
	{(uint16_t)offsetof(Boss4Bullet, velocity), 0},
	{(uint16_t)offsetof(Boss4Bullet, acceleration), 0},
	{(uint16_t)offsetof(Boss4Bullet, drag), 0},
	{(uint16_t)offsetof(Boss4Bullet, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4Bullet, origin), 0},
	{(uint16_t)offsetof(Boss4Bullet, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4Bullet, _point), 0},
	{(uint16_t)offsetof(Boss4Bullet, _rect), 0},
	{(uint16_t)offsetof(Boss4Bullet, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4Bullet, colHullX), 0},
	{(uint16_t)offsetof(Boss4Bullet, colHullY), 0},
	{(uint16_t)offsetof(Boss4Bullet, colVector), 0},
	{(uint16_t)offsetof(Boss4Bullet, colOffsets), 0},
	{(uint16_t)offsetof(Boss4Bullet, offset), 0},
	{(uint16_t)offsetof(Boss4Bullet, scale), 0},
	{(uint16_t)offsetof(Boss4Bullet, blend), 0},
	{(uint16_t)offsetof(Boss4Bullet, _animations), 0},
	{(uint16_t)offsetof(Boss4Bullet, _curAnim), 0},
	{(uint16_t)offsetof(Boss4Bullet, _callback), 1},
	{(uint16_t)offsetof(Boss4Bullet, _flashRect), 0},
	{(uint16_t)offsetof(Boss4Bullet, _flashRect2), 0},
	{(uint16_t)offsetof(Boss4Bullet, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss4Bullet, _pixels), 0},
	{(uint16_t)offsetof(Boss4Bullet, _framePixels), 0},
	{(uint16_t)offsetof(Boss4Bullet, _ct), 0},
	{(uint16_t)offsetof(Boss4Bullet, _mtx), 0},
	{(uint16_t)offsetof(Boss4Bullet, _bbb), 0},
};
const As3Class Boss4Bullet_class = {
	"Boss4Bullet", &EnemyBullet_class, NULL,
	.gvt = &Boss4Bullet_gvt,
	.gcRefs = Boss4Bullet_gcRefs,
	.gcRefCount = 27,
};

Boss4Bullet *Boss4Bullet_new(int32_t param1)
{
	if (!Boss4Bullet_inited)
		Boss4Bullet_static_init();
	Boss4Bullet *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4Bullet_class;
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
	Boss4Bullet_ctor(self, param1);
	return self;
}

void Boss4Bullet_ctor(Boss4Bullet *self, int32_t param1)
{
	SUPER(EnemyBullet_ctor((EnemyBullet *)self, param1));
}

void Boss4Bullet_hitPlayerBullet(Boss4Bullet *self, PlayerBullet *param1)
{
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	_t1 = AS3_INT(self->x), _t2 = AS3_INT(self->y), ExplosionPool_boom((ExplosionPool *)PlayState_explosionPool, _t1, _t2, 0, 10, AS3_INT(((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 3) + 1)));
	V_FlxObject_kill(param1);
	V_FlxObject_kill(self);
}

void Boss4Bullet_kill(Boss4Bullet *self)
{
	AS3_SELF(self);
	if (self->dead) {
		return;
	}
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	self->dead = true;
	self->exists = false;
	V_FlxObject_set_solid((FlxSprite *)self, false);
}

bool Boss4Bullet_inited;
void Boss4Bullet_static_init(void)
{
	if (Boss4Bullet_inited)
		return;
	Boss4Bullet_inited = true;
	EnemyBullet_static_init();
}
