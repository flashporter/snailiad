/* Boss4Bullet6.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Boss4Bullet6_DEFAULT_LIFETIME = 2;
int32_t Boss4Bullet6_WIDTH = 48;
int32_t Boss4Bullet6_HEIGHT = 48;
int32_t Boss4Bullet6_FIREPOWER = 16;

static const GameVT Boss4Bullet6_gvt = {
	.FlxObject_update = (void *)Boss4Bullet6_update,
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
	.EnemyBullet_shoot = (void *)Boss4Bullet6_shoot,
	.EnemyBullet_hitPlayer = (void *)Boss4Bullet6_hitPlayer,
	.Boss4Bullet_hitPlayerBullet = (void *)Boss4Bullet_hitPlayerBullet,
	.EnemyBullet_collideTerrain = (void *)EnemyBullet_collideTerrain,
};
static const As3GcRef Boss4Bullet6_gcRefs[] = {
	{(uint16_t)offsetof(Boss4Bullet6, velocity), 0},
	{(uint16_t)offsetof(Boss4Bullet6, acceleration), 0},
	{(uint16_t)offsetof(Boss4Bullet6, drag), 0},
	{(uint16_t)offsetof(Boss4Bullet6, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4Bullet6, origin), 0},
	{(uint16_t)offsetof(Boss4Bullet6, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _point), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _rect), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4Bullet6, colHullX), 0},
	{(uint16_t)offsetof(Boss4Bullet6, colHullY), 0},
	{(uint16_t)offsetof(Boss4Bullet6, colVector), 0},
	{(uint16_t)offsetof(Boss4Bullet6, colOffsets), 0},
	{(uint16_t)offsetof(Boss4Bullet6, offset), 0},
	{(uint16_t)offsetof(Boss4Bullet6, scale), 0},
	{(uint16_t)offsetof(Boss4Bullet6, blend), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _animations), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _curAnim), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _callback), 1},
	{(uint16_t)offsetof(Boss4Bullet6, _flashRect), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _flashRect2), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _pixels), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _framePixels), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _ct), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _mtx), 0},
	{(uint16_t)offsetof(Boss4Bullet6, _bbb), 0},
};
const As3Class Boss4Bullet6_class = {
	"Boss4Bullet6", &Boss4Bullet_class, (void *(*)(void))Boss4Bullet6_new,
	.gvt = &Boss4Bullet6_gvt,
	.gcRefs = Boss4Bullet6_gcRefs,
	.gcRefCount = 27,
};

Boss4Bullet6 *Boss4Bullet6_new(void)
{
	if (!Boss4Bullet6_inited)
		Boss4Bullet6_static_init();
	Boss4Bullet6 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4Bullet6_class;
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
	Boss4Bullet6_ctor(self);
	return self;
}

void Boss4Bullet6_ctor(Boss4Bullet6 *self)
{
	As3List *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	SUPER(Boss4Bullet_ctor((Boss4Bullet *)self, (PlayState_bossRush ? AS3_INT(((Number)Boss4Bullet6_FIREPOWER / 8)) : Boss4Bullet6_FIREPOWER)));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss4Bullet6_)), true, true, AS3_UINT(Boss4Bullet6_WIDTH), AS3_UINT(Boss4Bullet6_HEIGHT), false);
	self->width = Boss4Bullet6_WIDTH;
	self->height = Boss4Bullet6_HEIGHT;
	_loc1_ = LIST(any_str("up"), any_str("right_up"), any_str("right"), any_str("right_down"), any_str("down"), any_str("left_down"), any_str("left"), any_str("left_up"));
	_loc2_ = 0;
	while (_loc2_ < 8) {
		FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(_loc1_, _loc2_)), LIST(any_num(((Number)_loc2_ * 6))), 0, true);
		_loc2_++;
	}
}

void Boss4Bullet6_shoot(Boss4Bullet6 *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, param3, param4, param5));
	AS3_NN(FlxPoint *, self->acceleration)->x = ((Number)param3 * 18);
	AS3_NN(FlxPoint *, self->acceleration)->y = ((Number)param4 * 18);
	Sfx_playShot3b();
	if (param3 < 0) {
		if (param4 < 0) {
			FlxSprite_play((FlxSprite *)self, "left_up", false);
		} else if (param4 > 0) {
			FlxSprite_play((FlxSprite *)self, "left_down", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "left", false);
		}
	} else if (param3 > 0) {
		if (param4 < 0) {
			FlxSprite_play((FlxSprite *)self, "right_up", false);
		} else if (param4 > 0) {
			FlxSprite_play((FlxSprite *)self, "right_down", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "right", false);
		}
	} else if (param4 < 0) {
		FlxSprite_play((FlxSprite *)self, "up", false);
	} else if (param4 > 0) {
		FlxSprite_play((FlxSprite *)self, "down", false);
	}
}

void Boss4Bullet6_hitPlayer(Boss4Bullet6 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

void Boss4Bullet6_update(Boss4Bullet6 *self)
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

bool Boss4Bullet6_inited;
void Boss4Bullet6_static_init(void)
{
	if (Boss4Bullet6_inited)
		return;
	Boss4Bullet6_inited = true;
	Boss4Bullet_static_init();
}
