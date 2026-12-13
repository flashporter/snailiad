/* Boss4Bullet7.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Boss4Bullet7_DEFAULT_LIFETIME = 2;
int32_t Boss4Bullet7_WIDTH = 35;
int32_t Boss4Bullet7_HEIGHT = 96;
int32_t Boss4Bullet7_FIREPOWER = 12;

static const GameVT Boss4Bullet7_gvt = {
	.FlxObject_update = (void *)Boss4Bullet7_update,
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
	.EnemyBullet_shoot = (void *)Boss4Bullet7_shoot,
	.EnemyBullet_hitPlayer = (void *)Boss4Bullet7_hitPlayer,
	.Boss4Bullet_hitPlayerBullet = (void *)Boss4Bullet7_hitPlayerBullet,
	.EnemyBullet_collideTerrain = (void *)EnemyBullet_collideTerrain,
};
static const As3GcRef Boss4Bullet7_gcRefs[] = {
	{(uint16_t)offsetof(Boss4Bullet7, velocity), 0},
	{(uint16_t)offsetof(Boss4Bullet7, acceleration), 0},
	{(uint16_t)offsetof(Boss4Bullet7, drag), 0},
	{(uint16_t)offsetof(Boss4Bullet7, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4Bullet7, origin), 0},
	{(uint16_t)offsetof(Boss4Bullet7, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _point), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _rect), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4Bullet7, colHullX), 0},
	{(uint16_t)offsetof(Boss4Bullet7, colHullY), 0},
	{(uint16_t)offsetof(Boss4Bullet7, colVector), 0},
	{(uint16_t)offsetof(Boss4Bullet7, colOffsets), 0},
	{(uint16_t)offsetof(Boss4Bullet7, offset), 0},
	{(uint16_t)offsetof(Boss4Bullet7, scale), 0},
	{(uint16_t)offsetof(Boss4Bullet7, blend), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _animations), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _curAnim), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _callback), 1},
	{(uint16_t)offsetof(Boss4Bullet7, _flashRect), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _flashRect2), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _pixels), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _framePixels), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _ct), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _mtx), 0},
	{(uint16_t)offsetof(Boss4Bullet7, _bbb), 0},
};
const As3Class Boss4Bullet7_class = {
	"Boss4Bullet7", &Boss4Bullet_class, (void *(*)(void))Boss4Bullet7_new,
	.gvt = &Boss4Bullet7_gvt,
	.gcRefs = Boss4Bullet7_gcRefs,
	.gcRefCount = 27,
};

Boss4Bullet7 *Boss4Bullet7_new(void)
{
	if (!Boss4Bullet7_inited)
		Boss4Bullet7_static_init();
	Boss4Bullet7 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4Bullet7_class;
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
	Boss4Bullet7_ctor(self);
	return self;
}

void Boss4Bullet7_ctor(Boss4Bullet7 *self)
{
	SUPER(Boss4Bullet_ctor((Boss4Bullet *)self, (PlayState_bossRush ? AS3_INT(((Number)Boss4Bullet7_FIREPOWER / 6)) : Boss4Bullet7_FIREPOWER)));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss4Bullet7_)), true, true, AS3_UINT(Boss4Bullet7_WIDTH), AS3_UINT(Boss4Bullet7_HEIGHT), false);
	self->width = Boss4Bullet7_WIDTH;
	self->height = Boss4Bullet7_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 30, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss4Bullet7_hitPlayerBullet(Boss4Bullet7 *self, PlayerBullet *param1)
{
	AS3_SELF(self);
	if (AS3_NN(FlxPoint *, AS3_NN(PlayerBullet *, param1)->velocity)->x != 0) {
		V_FlxObject_kill(param1);
	}
}

void Boss4Bullet7_shoot(Boss4Bullet7 *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	AS3_NN(FlxPoint *, self->acceleration)->x = ((Number)param3 * 18);
	AS3_NN(FlxPoint *, self->acceleration)->y = ((Number)param4 * 18);
	Sfx_playGigaWave();
	if (param3 < 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
}

void Boss4Bullet7_hitPlayer(Boss4Bullet7 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

void Boss4Bullet7_update(Boss4Bullet7 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(EnemyBullet_update((EnemyBullet *)self));
	if (!(FlxObject_onScreen((FlxObject *)self))) {
		SUPER(Boss4Bullet_kill((Boss4Bullet *)self));
	}
	if ((((self->x > FlxG_MaxX) || ((self->x + self->width) < FlxG_MinX)) || (self->y > FlxG_MaxY)) || ((self->y + self->height) < FlxG_MinY)) {
		V_FlxObject_kill(self);
	}
}

bool Boss4Bullet7_inited;
void Boss4Bullet7_static_init(void)
{
	if (Boss4Bullet7_inited)
		return;
	Boss4Bullet7_inited = true;
	Boss4Bullet_static_init();
}
