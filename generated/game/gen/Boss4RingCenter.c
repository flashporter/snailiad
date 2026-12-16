/* Boss4RingCenter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

int32_t Boss4RingCenter_RING_NUM = 3;
Number Boss4RingCenter_RING_LIFETIME = 5;
Number Boss4RingCenter_RING_THETA_VEL = 2.2;

static const GameVT Boss4RingCenter_gvt = {
	.FlxObject_update = (void *)Boss4RingCenter_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)Boss4RingCenter_destroy,
	.FlxObject_kill = (void *)Boss4RingCenter_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)Boss4RingCenter_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss4RingCenter_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss4RingCenter_gcRefs[] = {
	{(uint16_t)offsetof(Boss4RingCenter, velocity), 0},
	{(uint16_t)offsetof(Boss4RingCenter, acceleration), 0},
	{(uint16_t)offsetof(Boss4RingCenter, drag), 0},
	{(uint16_t)offsetof(Boss4RingCenter, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4RingCenter, origin), 0},
	{(uint16_t)offsetof(Boss4RingCenter, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _point), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _rect), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4RingCenter, colHullX), 0},
	{(uint16_t)offsetof(Boss4RingCenter, colHullY), 0},
	{(uint16_t)offsetof(Boss4RingCenter, colVector), 0},
	{(uint16_t)offsetof(Boss4RingCenter, colOffsets), 0},
	{(uint16_t)offsetof(Boss4RingCenter, offset), 0},
	{(uint16_t)offsetof(Boss4RingCenter, scale), 0},
	{(uint16_t)offsetof(Boss4RingCenter, blend), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _animations), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _curAnim), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _callback), 1},
	{(uint16_t)offsetof(Boss4RingCenter, _flashRect), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _flashRect2), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _pixels), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _framePixels), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _ct), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _mtx), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _bbb), 0},
	{(uint16_t)offsetof(Boss4RingCenter, _rings), 0},
};
const As3Class Boss4RingCenter_class = {
	"Boss4RingCenter", &Enemy_class, NULL,
	.gvt = &Boss4RingCenter_gvt,
	.gcRefs = Boss4RingCenter_gcRefs,
	.gcRefCount = 28,
};

Boss4RingCenter *Boss4RingCenter_new(int32_t param1, int32_t param2)
{
	if (!Boss4RingCenter_inited)
		Boss4RingCenter_static_init();
	Boss4RingCenter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4RingCenter_class;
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
	self->_hurtTimeout = NAN;
	self->TURN_SPEED = 0.2;
	self->RADIUS_VEL = 16;
	self->_radius = 0;
	self->_velocity = 0;
	self->_acceleration = 150;
	self->_theta = 0;
	self->_ringTheta = 0;
	Boss4RingCenter_ctor(self, param1, param2);
	return self;
}

void Boss4RingCenter_ctor(Boss4RingCenter *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	Boss4RingCenter *_t1;
	As3List *_t2;
	int32_t _t3;
	EnemyBullet *_t4;
	Boss4RingCenter *_t5;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, 99999, 0, 0, true));
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Boss4RingCenter *, _t1), AS3_NN(Boss4RingCenter *, _t1)->_rings, List_new());
	_loc3_ = 0;
	while (_loc3_ < Boss4RingCenter_RING_NUM) {
		_t2 = self->_rings, _t3 = _loc3_, _t4 = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 8), List_set(_t2, _t3, any_obj(_t4));
		if (any_to_bool(List_get(self->_rings, _loc3_))) {
			dyn_callv_site(&_dx1, &Boss4RingCenter_class, List_get(self->_rings, _loc3_), "shoot", 5, (Any[]){any_num(self->x), any_num(self->y), any_num(0), any_num(0), any_num(Boss4RingCenter_RING_LIFETIME)});
		}
		_loc3_++;
	}
	_t5 = self, AS3_NN(Boss4RingCenter *, _t5)->_theta = Math_atan2((AS3_NN(Player *, PlayState_player)->y - self->y), (AS3_NN(Player *, PlayState_player)->x - self->x));
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		self->_acceleration = 170;
		self->TURN_SPEED = 0.4;
	}
	self->visible = false;
	Boss4RingCenter_updateRingPos((Boss4RingCenter *)self);
}

void Boss4RingCenter_destroy(Boss4RingCenter *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	while (_loc1_ < Boss4RingCenter_RING_NUM) {
		List_set(self->_rings, _loc1_, any_obj(NULL));
		_loc1_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->_rings, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Boss4RingCenter_updateRingPos(Boss4RingCenter *self)
{
	int32_t _loc1_ = 0;
	Any _t1;
	Number _t2;
	Number _t3;
	Any _t4;
	Number _t5;
	Number _t6;
	AS3_SELF(self);
	_loc1_ = 0;
	while (_loc1_ < Boss4RingCenter_RING_NUM) {
		_t1 = List_get(self->_rings, _loc1_), dyn_set_site(&_dx2, &Boss4RingCenter_class, _t1, "x", any_num((_t2 = self->x, (_t2 + (_t3 = self->_radius, (_t3 * cos((self->_ringTheta + (((Number)(2 * Math_PI) / Boss4RingCenter_RING_NUM) * _loc1_)))))))));
		_t4 = List_get(self->_rings, _loc1_), dyn_set_site(&_dx3, &Boss4RingCenter_class, _t4, "y", any_num((_t5 = self->y, (_t5 + (_t6 = self->_radius, (_t6 * sin((self->_ringTheta + (((Number)(2 * Math_PI) / Boss4RingCenter_RING_NUM) * _loc1_)))))))));
		_loc1_++;
	}
}

void Boss4RingCenter_updateAim(Boss4RingCenter *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc1_ = Math_atan2((AS3_NN(Player *, PlayState_player)->y - self->y), (AS3_NN(Player *, PlayState_player)->x - self->x));
	_loc2_ = (_loc1_ - self->_theta);
	while (_loc2_ > Math_PI) {
		_loc2_ -= (2 * Math_PI);
	}
	while (_loc2_ < (-Math_PI)) {
		_loc2_ += (2 * Math_PI);
	}
	if (_loc2_ > 0) {
		self->_theta += ((Math_PI * FlxG_elapsed) * self->TURN_SPEED);
	}
}

void Boss4RingCenter_update(Boss4RingCenter *self)
{
	FlxPoint *_t1;
	Number _t2;
	FlxPoint *_t3;
	Number _t4;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_radius += (self->RADIUS_VEL * FlxG_elapsed);
	self->_ringTheta += ((FlxG_elapsed * Math_PI) * Boss4RingCenter_RING_THETA_VEL);
	self->_velocity += (self->_acceleration * FlxG_elapsed);
	_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (_t2 = self->_velocity, (_t2 * cos(self->_theta)));
	_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->y = (_t4 = self->_velocity, (_t4 * sin(self->_theta)));
	Boss4RingCenter_updateRingPos((Boss4RingCenter *)self);
	Boss4RingCenter_updateAim((Boss4RingCenter *)self);
	SUPER(Enemy_update((Enemy *)self));
	if ((((self->x > ((int64_t)FlxG_MaxX + 250)) || ((self->x + self->width) < ((int64_t)FlxG_MinX - 250))) || (self->y > ((int64_t)FlxG_MaxY + 250))) || ((self->y + self->height) < ((int64_t)FlxG_MinY - 250))) {
		V_FlxObject_kill(self);
	}
}

void Boss4RingCenter_kill(Boss4RingCenter *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void Boss4RingCenter_touch(Boss4RingCenter *self, Player *param1)
{
	AS3_SELF(self);
}

void Boss4RingCenter_hurt(Boss4RingCenter *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss4RingCenter_inited;
void Boss4RingCenter_static_init(void)
{
	if (Boss4RingCenter_inited)
		return;
	Boss4RingCenter_inited = true;
	Enemy_static_init();
}
