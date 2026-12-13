/* PlayerBullet4.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t PlayerBullet4_WIDTH = 24;
int32_t PlayerBullet4_HEIGHT = 24;
int32_t PlayerBullet4_FIREPOWER = 45;

static const GameVT PlayerBullet4_gvt = {
	.FlxObject_update = (void *)PlayerBullet4_update,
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
	.PlayerBullet_shoot = (void *)PlayerBullet4_shoot,
	.PlayerBullet_hitEnemy = (void *)PlayerBullet4_hitEnemy,
};
static const As3GcRef PlayerBullet4_gcRefs[] = {
	{(uint16_t)offsetof(PlayerBullet4, velocity), 0},
	{(uint16_t)offsetof(PlayerBullet4, acceleration), 0},
	{(uint16_t)offsetof(PlayerBullet4, drag), 0},
	{(uint16_t)offsetof(PlayerBullet4, maxVelocity), 0},
	{(uint16_t)offsetof(PlayerBullet4, origin), 0},
	{(uint16_t)offsetof(PlayerBullet4, scrollFactor), 0},
	{(uint16_t)offsetof(PlayerBullet4, _point), 0},
	{(uint16_t)offsetof(PlayerBullet4, _rect), 0},
	{(uint16_t)offsetof(PlayerBullet4, _flashPoint), 0},
	{(uint16_t)offsetof(PlayerBullet4, colHullX), 0},
	{(uint16_t)offsetof(PlayerBullet4, colHullY), 0},
	{(uint16_t)offsetof(PlayerBullet4, colVector), 0},
	{(uint16_t)offsetof(PlayerBullet4, colOffsets), 0},
	{(uint16_t)offsetof(PlayerBullet4, offset), 0},
	{(uint16_t)offsetof(PlayerBullet4, scale), 0},
	{(uint16_t)offsetof(PlayerBullet4, blend), 0},
	{(uint16_t)offsetof(PlayerBullet4, _animations), 0},
	{(uint16_t)offsetof(PlayerBullet4, _curAnim), 0},
	{(uint16_t)offsetof(PlayerBullet4, _callback), 1},
	{(uint16_t)offsetof(PlayerBullet4, _flashRect), 0},
	{(uint16_t)offsetof(PlayerBullet4, _flashRect2), 0},
	{(uint16_t)offsetof(PlayerBullet4, _flashPointZero), 0},
	{(uint16_t)offsetof(PlayerBullet4, _pixels), 0},
	{(uint16_t)offsetof(PlayerBullet4, _framePixels), 0},
	{(uint16_t)offsetof(PlayerBullet4, _ct), 0},
	{(uint16_t)offsetof(PlayerBullet4, _mtx), 0},
	{(uint16_t)offsetof(PlayerBullet4, _bbb), 0},
};
const As3Class PlayerBullet4_class = {
	"PlayerBullet4", &PlayerBullet_class, (void *(*)(void))PlayerBullet4_new,
	.gvt = &PlayerBullet4_gvt,
	.gcRefs = PlayerBullet4_gcRefs,
	.gcRefCount = 27,
};

PlayerBullet4 *PlayerBullet4_new(void)
{
	if (!PlayerBullet4_inited)
		PlayerBullet4_static_init();
	PlayerBullet4 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayerBullet4_class;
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
	self->startx = 0;
	self->starty = 0;
	PlayerBullet4_ctor(self);
	return self;
}

void PlayerBullet4_ctor(PlayerBullet4 *self)
{
	SUPER(PlayerBullet_ctor((PlayerBullet *)self, PlayerBullet4_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PlayerBullet4_)), true, true, AS3_UINT(PlayerBullet4_WIDTH), AS3_UINT(PlayerBullet4_HEIGHT), false);
	self->width = PlayerBullet4_WIDTH;
	self->height = PlayerBullet4_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5)), 45, true);
}

void PlayerBullet4_shoot(PlayerBullet4 *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	SUPER(PlayerBullet_shoot((PlayerBullet *)self, param1, param2, AS3_INT((param3 * 1.5)), AS3_INT((param4 * 1.5))));
	Sfx_playShot1b();
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->startx = param1;
	self->starty = param2;
}

void PlayerBullet4_hitEnemy(PlayerBullet4 *self, Enemy *param1)
{
	AS3_SELF(self);
	SUPER(PlayerBullet_hitEnemy((PlayerBullet *)self, param1));
}

void PlayerBullet4_update(PlayerBullet4 *self)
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

bool PlayerBullet4_inited;
void PlayerBullet4_static_init(void)
{
	if (PlayerBullet4_inited)
		return;
	PlayerBullet4_inited = true;
	PlayerBullet_static_init();
}
