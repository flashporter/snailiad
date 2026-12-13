/* PlayerBullet2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t PlayerBullet2_WIDTH = 16;
int32_t PlayerBullet2_HEIGHT = 16;
int32_t PlayerBullet2_FIREPOWER = 20;

static const GameVT PlayerBullet2_gvt = {
	.FlxObject_update = (void *)PlayerBullet2_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)PlayerBullet_kill,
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
	.PlayerBullet_shoot = (void *)PlayerBullet2_shoot,
	.PlayerBullet_hitEnemy = (void *)PlayerBullet2_hitEnemy,
};
static const As3GcRef PlayerBullet2_gcRefs[] = {
	{(uint16_t)offsetof(PlayerBullet2, velocity), 0},
	{(uint16_t)offsetof(PlayerBullet2, acceleration), 0},
	{(uint16_t)offsetof(PlayerBullet2, drag), 0},
	{(uint16_t)offsetof(PlayerBullet2, maxVelocity), 0},
	{(uint16_t)offsetof(PlayerBullet2, origin), 0},
	{(uint16_t)offsetof(PlayerBullet2, scrollFactor), 0},
	{(uint16_t)offsetof(PlayerBullet2, _point), 0},
	{(uint16_t)offsetof(PlayerBullet2, _rect), 0},
	{(uint16_t)offsetof(PlayerBullet2, _flashPoint), 0},
	{(uint16_t)offsetof(PlayerBullet2, colHullX), 0},
	{(uint16_t)offsetof(PlayerBullet2, colHullY), 0},
	{(uint16_t)offsetof(PlayerBullet2, colVector), 0},
	{(uint16_t)offsetof(PlayerBullet2, colOffsets), 0},
	{(uint16_t)offsetof(PlayerBullet2, offset), 0},
	{(uint16_t)offsetof(PlayerBullet2, scale), 0},
	{(uint16_t)offsetof(PlayerBullet2, blend), 0},
	{(uint16_t)offsetof(PlayerBullet2, _animations), 0},
	{(uint16_t)offsetof(PlayerBullet2, _curAnim), 0},
	{(uint16_t)offsetof(PlayerBullet2, _callback), 1},
	{(uint16_t)offsetof(PlayerBullet2, _flashRect), 0},
	{(uint16_t)offsetof(PlayerBullet2, _flashRect2), 0},
	{(uint16_t)offsetof(PlayerBullet2, _flashPointZero), 0},
	{(uint16_t)offsetof(PlayerBullet2, _pixels), 0},
	{(uint16_t)offsetof(PlayerBullet2, _framePixels), 0},
	{(uint16_t)offsetof(PlayerBullet2, _ct), 0},
	{(uint16_t)offsetof(PlayerBullet2, _mtx), 0},
	{(uint16_t)offsetof(PlayerBullet2, _bbb), 0},
};
const As3Class PlayerBullet2_class = {
	"PlayerBullet2", &PlayerBullet_class, (void *(*)(void))PlayerBullet2_new,
	.gvt = &PlayerBullet2_gvt,
	.gcRefs = PlayerBullet2_gcRefs,
	.gcRefCount = 27,
};

PlayerBullet2 *PlayerBullet2_new(void)
{
	if (!PlayerBullet2_inited)
		PlayerBullet2_static_init();
	PlayerBullet2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayerBullet2_class;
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
	PlayerBullet2_ctor(self);
	return self;
}

void PlayerBullet2_ctor(PlayerBullet2 *self)
{
	SUPER(PlayerBullet_ctor((PlayerBullet *)self, PlayerBullet2_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PlayerBullet2_)), true, true, AS3_UINT(PlayerBullet2_WIDTH), AS3_UINT(PlayerBullet2_HEIGHT), false);
	self->width = PlayerBullet2_WIDTH;
	self->height = PlayerBullet2_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 22, true);
}

void PlayerBullet2_shoot(PlayerBullet2 *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	SUPER(PlayerBullet_shoot((PlayerBullet *)self, param1, param2, param3, param4));
	AS3_NN(FlxPoint *, self->acceleration)->x = (param3 * (-1.5));
	AS3_NN(FlxPoint *, self->acceleration)->y = (param4 * (-1.5));
	Sfx_playShot2();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void PlayerBullet2_hitEnemy(PlayerBullet2 *self, Enemy *param1)
{
	AS3_SELF(self);
	if (!(FlxObject_onScreen((FlxObject *)self))) {
		return;
	}
	SUPER(PlayerBullet_hitEnemy((PlayerBullet *)self, param1));
}

void PlayerBullet2_update(PlayerBullet2 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(PlayerBullet_update((PlayerBullet *)self));
	if ((((self->x > ((int64_t)FlxG_MaxX + 250)) || ((self->x + self->width) < ((int64_t)FlxG_MinX - 250))) || (self->y > ((int64_t)FlxG_MaxY + 250))) || ((self->y + self->height) < ((int64_t)FlxG_MinY - 250))) {
		V_FlxObject_kill(self);
	}
}

bool PlayerBullet2_inited;
void PlayerBullet2_static_init(void)
{
	if (PlayerBullet2_inited)
		return;
	PlayerBullet2_inited = true;
	PlayerBullet_static_init();
}
