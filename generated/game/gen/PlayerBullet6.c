/* PlayerBullet6.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t PlayerBullet6_WIDTH = 48;
int32_t PlayerBullet6_HEIGHT = 48;
int32_t PlayerBullet6_FIREPOWER = 68;

static const GameVT PlayerBullet6_gvt = {
	.FlxObject_update = (void *)PlayerBullet6_update,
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
	.PlayerBullet_shoot = (void *)PlayerBullet6_shoot,
	.PlayerBullet_hitEnemy = (void *)PlayerBullet6_hitEnemy,
};
static const As3GcRef PlayerBullet6_gcRefs[] = {
	{(uint16_t)offsetof(PlayerBullet6, velocity), 0},
	{(uint16_t)offsetof(PlayerBullet6, acceleration), 0},
	{(uint16_t)offsetof(PlayerBullet6, drag), 0},
	{(uint16_t)offsetof(PlayerBullet6, maxVelocity), 0},
	{(uint16_t)offsetof(PlayerBullet6, origin), 0},
	{(uint16_t)offsetof(PlayerBullet6, scrollFactor), 0},
	{(uint16_t)offsetof(PlayerBullet6, _point), 0},
	{(uint16_t)offsetof(PlayerBullet6, _rect), 0},
	{(uint16_t)offsetof(PlayerBullet6, _flashPoint), 0},
	{(uint16_t)offsetof(PlayerBullet6, colHullX), 0},
	{(uint16_t)offsetof(PlayerBullet6, colHullY), 0},
	{(uint16_t)offsetof(PlayerBullet6, colVector), 0},
	{(uint16_t)offsetof(PlayerBullet6, colOffsets), 0},
	{(uint16_t)offsetof(PlayerBullet6, offset), 0},
	{(uint16_t)offsetof(PlayerBullet6, scale), 0},
	{(uint16_t)offsetof(PlayerBullet6, blend), 0},
	{(uint16_t)offsetof(PlayerBullet6, _animations), 0},
	{(uint16_t)offsetof(PlayerBullet6, _curAnim), 0},
	{(uint16_t)offsetof(PlayerBullet6, _callback), 1},
	{(uint16_t)offsetof(PlayerBullet6, _flashRect), 0},
	{(uint16_t)offsetof(PlayerBullet6, _flashRect2), 0},
	{(uint16_t)offsetof(PlayerBullet6, _flashPointZero), 0},
	{(uint16_t)offsetof(PlayerBullet6, _pixels), 0},
	{(uint16_t)offsetof(PlayerBullet6, _framePixels), 0},
	{(uint16_t)offsetof(PlayerBullet6, _ct), 0},
	{(uint16_t)offsetof(PlayerBullet6, _mtx), 0},
	{(uint16_t)offsetof(PlayerBullet6, _bbb), 0},
};
const As3Class PlayerBullet6_class = {
	"PlayerBullet6", &PlayerBullet_class, (void *(*)(void))PlayerBullet6_new,
	.gvt = &PlayerBullet6_gvt,
	.gcRefs = PlayerBullet6_gcRefs,
	.gcRefCount = 27,
};

PlayerBullet6 *PlayerBullet6_new(void)
{
	if (!PlayerBullet6_inited)
		PlayerBullet6_static_init();
	PlayerBullet6 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayerBullet6_class;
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
	PlayerBullet6_ctor(self);
	return self;
}

void PlayerBullet6_ctor(PlayerBullet6 *self)
{
	As3List *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	SUPER(PlayerBullet_ctor((PlayerBullet *)self, PlayerBullet6_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PlayerBullet6_)), true, true, AS3_UINT(PlayerBullet6_WIDTH), AS3_UINT(PlayerBullet6_HEIGHT), false);
	self->width = PlayerBullet6_WIDTH;
	self->height = PlayerBullet6_HEIGHT;
	_loc1_ = LIST(any_str("up"), any_str("right_up"), any_str("right"), any_str("right_down"), any_str("down"), any_str("left_down"), any_str("left"), any_str("left_up"));
	_loc2_ = 0;
	while (_loc2_ < 8) {
		FlxSprite_addAnimation((FlxSprite *)self, any_coerce_str(List_get(_loc1_, _loc2_)), LIST(any_num((0 + ((Number)_loc2_ * 6))), any_num((1 + ((Number)_loc2_ * 6))), any_num((2 + ((Number)_loc2_ * 6))), any_num((3 + ((Number)_loc2_ * 6))), any_num((4 + ((Number)_loc2_ * 6))), any_num((5 + ((Number)_loc2_ * 6)))), 18, true);
		_loc2_++;
	}
}

void PlayerBullet6_shoot(PlayerBullet6 *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	SUPER(PlayerBullet_shoot((PlayerBullet *)self, param1, param2, param3, param4));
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

void PlayerBullet6_hitEnemy(PlayerBullet6 *self, Enemy *param1)
{
	AS3_SELF(self);
	SUPER(PlayerBullet_hitEnemy((PlayerBullet *)self, param1));
}

void PlayerBullet6_update(PlayerBullet6 *self)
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

bool PlayerBullet6_inited;
void PlayerBullet6_static_init(void)
{
	if (PlayerBullet6_inited)
		return;
	PlayerBullet6_inited = true;
	PlayerBullet_static_init();
}
