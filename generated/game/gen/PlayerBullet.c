/* PlayerBullet.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number PlayerBullet_DEFAULT_LIFETIME = 4;

static const GameVT PlayerBullet_gvt = {
	.FlxObject_update = (void *)PlayerBullet_update,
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
	.PlayerBullet_shoot = (void *)PlayerBullet_shoot,
	.PlayerBullet_hitEnemy = (void *)PlayerBullet_hitEnemy,
};
static const As3GcRef PlayerBullet_gcRefs[] = {
	{(uint16_t)offsetof(PlayerBullet, velocity), 0},
	{(uint16_t)offsetof(PlayerBullet, acceleration), 0},
	{(uint16_t)offsetof(PlayerBullet, drag), 0},
	{(uint16_t)offsetof(PlayerBullet, maxVelocity), 0},
	{(uint16_t)offsetof(PlayerBullet, origin), 0},
	{(uint16_t)offsetof(PlayerBullet, scrollFactor), 0},
	{(uint16_t)offsetof(PlayerBullet, _point), 0},
	{(uint16_t)offsetof(PlayerBullet, _rect), 0},
	{(uint16_t)offsetof(PlayerBullet, _flashPoint), 0},
	{(uint16_t)offsetof(PlayerBullet, colHullX), 0},
	{(uint16_t)offsetof(PlayerBullet, colHullY), 0},
	{(uint16_t)offsetof(PlayerBullet, colVector), 0},
	{(uint16_t)offsetof(PlayerBullet, colOffsets), 0},
	{(uint16_t)offsetof(PlayerBullet, offset), 0},
	{(uint16_t)offsetof(PlayerBullet, scale), 0},
	{(uint16_t)offsetof(PlayerBullet, blend), 0},
	{(uint16_t)offsetof(PlayerBullet, _animations), 0},
	{(uint16_t)offsetof(PlayerBullet, _curAnim), 0},
	{(uint16_t)offsetof(PlayerBullet, _callback), 1},
	{(uint16_t)offsetof(PlayerBullet, _flashRect), 0},
	{(uint16_t)offsetof(PlayerBullet, _flashRect2), 0},
	{(uint16_t)offsetof(PlayerBullet, _flashPointZero), 0},
	{(uint16_t)offsetof(PlayerBullet, _pixels), 0},
	{(uint16_t)offsetof(PlayerBullet, _framePixels), 0},
	{(uint16_t)offsetof(PlayerBullet, _ct), 0},
	{(uint16_t)offsetof(PlayerBullet, _mtx), 0},
	{(uint16_t)offsetof(PlayerBullet, _bbb), 0},
};
const As3Class PlayerBullet_class = {
	"PlayerBullet", &FlxSprite_class, NULL,
	.gvt = &PlayerBullet_gvt,
	.gcRefs = PlayerBullet_gcRefs,
	.gcRefCount = 27,
};

PlayerBullet *PlayerBullet_new(int32_t param1)
{
	if (!PlayerBullet_inited)
		PlayerBullet_static_init();
	PlayerBullet *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayerBullet_class;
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
	PlayerBullet_ctor(self, param1);
	return self;
}

void PlayerBullet_ctor(PlayerBullet *self, int32_t param1)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->exists = false;
	AS3_NN(FlxPoint *, self->offset)->x = 0;
	AS3_NN(FlxPoint *, self->offset)->y = 0;
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	self->_firepower = param1;
}

void PlayerBullet_shoot(PlayerBullet *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_t1 = (param1 - ((Number)self->width / 2)), param1 = AS3_INT(_t1), _t1;
	_t2 = (param2 - ((Number)self->height / 2)), param2 = AS3_INT(_t2), _t2;
	SUPER(FlxObject_reset((FlxObject *)self, param1, param2));
	V_FlxObject_set_solid((FlxSprite *)self, true);
	self->exists = true;
	AS3_NN(FlxPoint *, self->velocity)->x = param3;
	AS3_NN(FlxPoint *, self->velocity)->y = param4;
	self->_lifetime = PlayerBullet_DEFAULT_LIFETIME;
}

void PlayerBullet_hitEnemy(PlayerBullet *self, Enemy *param1)
{
	AS3_SELF(self);
	if (!(FlxObject_onScreen((FlxObject *)param1))) {
		return;
	}
	if (AS3_NN(Player *, PlayState_player)->_superattack) {
		V_FlxObject_hurt(param1, 9999);
	} else {
		V_FlxObject_hurt(param1, self->_firepower);
	}
	if (Enemy_getDefense((Enemy *)param1) >= 200) {
		V_FlxObject_kill(self);
	}
}

void PlayerBullet_hitItem(PlayerBullet *self, Item *param1)
{
	AS3_SELF(self);
	V_FlxObject_hurt(param1, self->_firepower);
}

void PlayerBullet_update(PlayerBullet *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (self->dead) {
		self->exists = false;
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
	self->_lifetime -= FlxG_elapsed;
	if (self->_lifetime <= 0) {
		V_FlxObject_kill(self);
	}
}

void PlayerBullet_hitSide(PlayerBullet *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void PlayerBullet_hitBottom(PlayerBullet *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void PlayerBullet_hitTop(PlayerBullet *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void PlayerBullet_kill(PlayerBullet *self)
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

bool PlayerBullet_inited;
void PlayerBullet_static_init(void)
{
	if (PlayerBullet_inited)
		return;
	PlayerBullet_inited = true;
	FlxSprite_static_init();
}
