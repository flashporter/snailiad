/* EnemyBullet.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number EnemyBullet_DEFAULT_LIFETIME = 1.6;

static const GameVT EnemyBullet_gvt = {
	.FlxObject_update = (void *)EnemyBullet_update,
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
	.EnemyBullet_shoot = (void *)EnemyBullet_shoot,
	.EnemyBullet_hitPlayer = (void *)EnemyBullet_hitPlayer,
	.EnemyBullet_collideTerrain = (void *)EnemyBullet_collideTerrain,
};
static const As3GcRef EnemyBullet_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBullet, velocity), 0},
	{(uint16_t)offsetof(EnemyBullet, acceleration), 0},
	{(uint16_t)offsetof(EnemyBullet, drag), 0},
	{(uint16_t)offsetof(EnemyBullet, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBullet, origin), 0},
	{(uint16_t)offsetof(EnemyBullet, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBullet, _point), 0},
	{(uint16_t)offsetof(EnemyBullet, _rect), 0},
	{(uint16_t)offsetof(EnemyBullet, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBullet, colHullX), 0},
	{(uint16_t)offsetof(EnemyBullet, colHullY), 0},
	{(uint16_t)offsetof(EnemyBullet, colVector), 0},
	{(uint16_t)offsetof(EnemyBullet, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBullet, offset), 0},
	{(uint16_t)offsetof(EnemyBullet, scale), 0},
	{(uint16_t)offsetof(EnemyBullet, blend), 0},
	{(uint16_t)offsetof(EnemyBullet, _animations), 0},
	{(uint16_t)offsetof(EnemyBullet, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBullet, _callback), 1},
	{(uint16_t)offsetof(EnemyBullet, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBullet, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBullet, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBullet, _pixels), 0},
	{(uint16_t)offsetof(EnemyBullet, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBullet, _ct), 0},
	{(uint16_t)offsetof(EnemyBullet, _mtx), 0},
	{(uint16_t)offsetof(EnemyBullet, _bbb), 0},
};
const As3Class EnemyBullet_class = {
	"EnemyBullet", &FlxSprite_class, NULL,
	.gvt = &EnemyBullet_gvt,
	.gcRefs = EnemyBullet_gcRefs,
	.gcRefCount = 27,
};

EnemyBullet *EnemyBullet_new(int32_t param1)
{
	if (!EnemyBullet_inited)
		EnemyBullet_static_init();
	EnemyBullet *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBullet_class;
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
	EnemyBullet_ctor(self, param1);
	return self;
}

void EnemyBullet_ctor(EnemyBullet *self, int32_t param1)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->exists = false;
	AS3_NN(FlxPoint *, self->offset)->x = 0;
	AS3_NN(FlxPoint *, self->offset)->y = 0;
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	self->_firepower = param1;
}

void EnemyBullet_shoot(EnemyBullet *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, Number param5)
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
	self->_lifetime = param5;
}

bool EnemyBullet_collideTerrain(EnemyBullet *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

void EnemyBullet_hitPlayer(EnemyBullet *self, Player *param1)
{
	AS3_SELF(self);
	V_FlxObject_hurt(param1, self->_firepower);
}

void EnemyBullet_update(EnemyBullet *self)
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

void EnemyBullet_hitSide(EnemyBullet *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void EnemyBullet_hitBottom(EnemyBullet *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void EnemyBullet_hitTop(EnemyBullet *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void EnemyBullet_kill(EnemyBullet *self)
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

bool EnemyBullet_inited;
void EnemyBullet_static_init(void)
{
	if (EnemyBullet_inited)
		return;
	EnemyBullet_inited = true;
	FlxSprite_static_init();
}
