/* PlayerBullet1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t PlayerBullet1_WIDTH = 4;
int32_t PlayerBullet1_HEIGHT = 4;
int32_t PlayerBullet1_FIREPOWER = 10;

static const GameVT PlayerBullet1_gvt = {
	.FlxObject_update = (void *)PlayerBullet1_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)PlayerBullet1_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)PlayerBullet_hitSide,
	.FlxObject_hitTop = (void *)PlayerBullet_hitTop,
	.FlxObject_hitBottom = (void *)PlayerBullet_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.PlayerBullet_shoot = (void *)PlayerBullet1_shoot,
	.PlayerBullet_hitEnemy = (void *)PlayerBullet1_hitEnemy,
};
static const As3GcRef PlayerBullet1_gcRefs[] = {
	{(uint16_t)offsetof(PlayerBullet1, velocity), 0},
	{(uint16_t)offsetof(PlayerBullet1, acceleration), 0},
	{(uint16_t)offsetof(PlayerBullet1, drag), 0},
	{(uint16_t)offsetof(PlayerBullet1, maxVelocity), 0},
	{(uint16_t)offsetof(PlayerBullet1, origin), 0},
	{(uint16_t)offsetof(PlayerBullet1, scrollFactor), 0},
	{(uint16_t)offsetof(PlayerBullet1, _point), 0},
	{(uint16_t)offsetof(PlayerBullet1, _rect), 0},
	{(uint16_t)offsetof(PlayerBullet1, _flashPoint), 0},
	{(uint16_t)offsetof(PlayerBullet1, colHullX), 0},
	{(uint16_t)offsetof(PlayerBullet1, colHullY), 0},
	{(uint16_t)offsetof(PlayerBullet1, colVector), 0},
	{(uint16_t)offsetof(PlayerBullet1, colOffsets), 0},
	{(uint16_t)offsetof(PlayerBullet1, offset), 0},
	{(uint16_t)offsetof(PlayerBullet1, scale), 0},
	{(uint16_t)offsetof(PlayerBullet1, blend), 0},
	{(uint16_t)offsetof(PlayerBullet1, _animations), 0},
	{(uint16_t)offsetof(PlayerBullet1, _curAnim), 0},
	{(uint16_t)offsetof(PlayerBullet1, _callback), 1},
	{(uint16_t)offsetof(PlayerBullet1, _flashRect), 0},
	{(uint16_t)offsetof(PlayerBullet1, _flashRect2), 0},
	{(uint16_t)offsetof(PlayerBullet1, _flashPointZero), 0},
	{(uint16_t)offsetof(PlayerBullet1, _pixels), 0},
	{(uint16_t)offsetof(PlayerBullet1, _framePixels), 0},
	{(uint16_t)offsetof(PlayerBullet1, _ct), 0},
	{(uint16_t)offsetof(PlayerBullet1, _mtx), 0},
	{(uint16_t)offsetof(PlayerBullet1, _bbb), 0},
};
const As3Class PlayerBullet1_class = {
	"PlayerBullet1", &PlayerBullet_class, (void *(*)(void))PlayerBullet1_new,
	.gvt = &PlayerBullet1_gvt,
	.gcRefs = PlayerBullet1_gcRefs,
	.gcRefCount = 27,
};

PlayerBullet1 *PlayerBullet1_new(void)
{
	if (!PlayerBullet1_inited)
		PlayerBullet1_static_init();
	PlayerBullet1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayerBullet1_class;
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
	self->_lifetime = 0;
	self->_firepower = 0;
	PlayerBullet1_ctor(self);
	return self;
}

void PlayerBullet1_ctor(PlayerBullet1 *self)
{
	SUPER(PlayerBullet_ctor((PlayerBullet *)self, PlayerBullet1_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PlayerBullet1_)), true, true, AS3_UINT(PlayerBullet1_WIDTH), AS3_UINT(PlayerBullet1_HEIGHT), false);
	self->width = PlayerBullet1_WIDTH;
	self->height = PlayerBullet1_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
}

void PlayerBullet1_shoot(PlayerBullet1 *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	SUPER(PlayerBullet_shoot((PlayerBullet *)self, param1, param2, param3, param4));
	Sfx_playShot1();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void PlayerBullet1_hitEnemy(PlayerBullet1 *self, Enemy *param1)
{
	AS3_SELF(self);
	SUPER(PlayerBullet_hitEnemy((PlayerBullet *)self, param1));
	if (!(((as3_is((void *)param1, &Bubble_class) || as3_is((void *)param1, &EnemyBabyfish_class)) || as3_is((void *)param1, &EnemyBabyfish2_class)))) {
		V_FlxObject_kill(self);
	}
}

void PlayerBullet1_update(PlayerBullet1 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(PlayerBullet_update((PlayerBullet *)self));
	if (!(FlxObject_onScreen((FlxObject *)self))) {
		SUPER(PlayerBullet_kill((PlayerBullet *)self));
	}
	if ((((self->x > FlxG_MaxX) || ((self->x + self->width) < FlxG_MinX)) || (self->y > FlxG_MaxY)) || ((self->y + self->height) < FlxG_MinY)) {
		V_FlxObject_kill(self);
	}
}

void PlayerBullet1_kill(PlayerBullet1 *self)
{
	AS3_SELF(self);
	if (FlxObject_onScreen((FlxObject *)self) && !self->dead) {
		Sfx_playShotHit();
		ExplosionPool_boom((ExplosionPool *)PlayState_explosionPool, AS3_INT(self->x), AS3_INT(self->y), 3, 8, 1);
	}
	SUPER(PlayerBullet_kill((PlayerBullet *)self));
}

bool PlayerBullet1_inited;
void PlayerBullet1_static_init(void)
{
	if (PlayerBullet1_inited)
		return;
	PlayerBullet1_inited = true;
	PlayerBullet_static_init();
}
