/* Enemy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Enemy_HURT_TIMEOUT = 0.025;

static const GameVT Enemy_gvt = {
	.FlxObject_update = (void *)Enemy_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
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
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Enemy_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Enemy_gcRefs[] = {
	{(uint16_t)offsetof(Enemy, velocity), 0},
	{(uint16_t)offsetof(Enemy, acceleration), 0},
	{(uint16_t)offsetof(Enemy, drag), 0},
	{(uint16_t)offsetof(Enemy, maxVelocity), 0},
	{(uint16_t)offsetof(Enemy, origin), 0},
	{(uint16_t)offsetof(Enemy, scrollFactor), 0},
	{(uint16_t)offsetof(Enemy, _point), 0},
	{(uint16_t)offsetof(Enemy, _rect), 0},
	{(uint16_t)offsetof(Enemy, _flashPoint), 0},
	{(uint16_t)offsetof(Enemy, colHullX), 0},
	{(uint16_t)offsetof(Enemy, colHullY), 0},
	{(uint16_t)offsetof(Enemy, colVector), 0},
	{(uint16_t)offsetof(Enemy, colOffsets), 0},
	{(uint16_t)offsetof(Enemy, offset), 0},
	{(uint16_t)offsetof(Enemy, scale), 0},
	{(uint16_t)offsetof(Enemy, blend), 0},
	{(uint16_t)offsetof(Enemy, _animations), 0},
	{(uint16_t)offsetof(Enemy, _curAnim), 0},
	{(uint16_t)offsetof(Enemy, _callback), 1},
	{(uint16_t)offsetof(Enemy, _flashRect), 0},
	{(uint16_t)offsetof(Enemy, _flashRect2), 0},
	{(uint16_t)offsetof(Enemy, _flashPointZero), 0},
	{(uint16_t)offsetof(Enemy, _pixels), 0},
	{(uint16_t)offsetof(Enemy, _framePixels), 0},
	{(uint16_t)offsetof(Enemy, _ct), 0},
	{(uint16_t)offsetof(Enemy, _mtx), 0},
	{(uint16_t)offsetof(Enemy, _bbb), 0},
};
const As3Class Enemy_class = {
	"Enemy", &FlxSprite_class, NULL,
	.gvt = &Enemy_gvt,
	.gcRefs = Enemy_gcRefs,
	.gcRefCount = 27,
};

Enemy *Enemy_new(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, bool param6)
{
	if (!Enemy_inited)
		Enemy_static_init();
	Enemy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Enemy_class;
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
	Enemy_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void Enemy_ctor(Enemy *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, bool param6)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = param1;
	self->y = param2;
	self->_hp = param3;
	self->_defense = param4;
	self->_offense = param5;
	self->_noBoundsChecking = param6;
	self->_hurtTimeout = 0;
}

void Enemy_touch(Enemy *self, Player *param1)
{
	AS3_SELF(self);
	if (self->_offense > 0) {
		V_FlxObject_hurt(param1, self->_offense);
	}
}

bool Enemy_collideTerrain(Enemy *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void Enemy_update(Enemy *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
	if (!self->_noBoundsChecking) {
		if ((((self->x > AS3_NN(WorldMap *, PlayState_worldMap)->maxX) || ((self->x + self->width) < AS3_NN(WorldMap *, PlayState_worldMap)->minX)) || (self->y > AS3_NN(WorldMap *, PlayState_worldMap)->maxY)) || ((self->y + self->height) < AS3_NN(WorldMap *, PlayState_worldMap)->minY)) {
			V_FlxObject_kill(self);
		}
	}
	self->_hurtTimeout -= FlxG_elapsed;
	if (--self->_justFlashed == 0) {
		FlxSprite_unFlashColor((FlxSprite *)self);
	}
}

void Enemy_triggerAi(Enemy *self, int32_t param1)
{
	AS3_SELF(self);
	switch (param1) {
	case 1:
		Enemy_triggerAi1((Enemy *)self);
		break;
	case 2:
		Enemy_triggerAi2((Enemy *)self);
		break;
	case 3:
		V_Enemy_triggerAi3(self);
		break;
	case 4:
		Enemy_triggerAi4((Enemy *)self);
		;
	}
}

void Enemy_triggerAi1(Enemy *self)
{
	AS3_SELF(self);
}

void Enemy_triggerAi2(Enemy *self)
{
	AS3_SELF(self);
}

void Enemy_triggerAi3(Enemy *self)
{
	AS3_SELF(self);
}

void Enemy_triggerAi4(Enemy *self)
{
	AS3_SELF(self);
}

int32_t Enemy_getDefense(Enemy *self)
{
	AS3_SELF(self);
	return self->_defense;
	return 0;
}

void Enemy_hurt(Enemy *self, Number param1)
{
	int32_t _t1;
	int32_t _t2;
	const char *_t3;
	Number _t4;
	int32_t _t5;
	int32_t _t6;
	AS3_SELF(self);
	if (self->_hurtTimeout > 0) {
		return;
	}
	param1 -= self->_defense;
	if (param1 < 0) {
		param1 = 0;
	}
	if (AS3_NN(Player *, PlayState_player)->cheatsEnabled) {
		_t1 = AS3_INT((self->x + ((Number)self->width / 2))), _t2 = AS3_INT((self->y + ((Number)self->height / 2))), _t3 = as3_num_toString(param1, 10), DamageNumberPool_makeText((DamageNumberPool *)PlayState_damageNumberPool, _t1, _t2, _t3, 1, AS3_INT(((Number)self->width / 2)), AS3_INT(((Number)self->height / 2)));
	}
	if (param1 <= 0) {
		Sfx_playEnemyPingOffArmor();
		self->_hurtTimeout = Enemy_HURT_TIMEOUT;
	} else {
		_t4 = (self->_hp - param1), self->_hp = AS3_INT(_t4), _t4;
		if (self->_hp <= 0) {
			Sfx_playEnemyKilled();
			_t5 = AS3_INT(self->x), _t6 = AS3_INT(self->y), ExplosionPool_boom((ExplosionPool *)PlayState_explosionPool, _t5, _t6, 0, 10, AS3_INT(((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 3) + 1)));
			V_FlxObject_kill(self);
		} else {
			Sfx_playRandomExplode();
			FlxSprite_flashColor((FlxSprite *)self, 16777215);
			self->_justFlashed = 1;
			self->_hurtTimeout = Enemy_HURT_TIMEOUT;
		}
	}
}

bool Enemy_inited;
void Enemy_static_init(void)
{
	if (Enemy_inited)
		return;
	Enemy_inited = true;
	FlxSprite_static_init();
}
