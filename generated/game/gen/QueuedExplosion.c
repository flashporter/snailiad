/* QueuedExplosion.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number QueuedExplosion_DISAPPEAR_TIME = 2.7;

static const GameVT QueuedExplosion_gvt = {
	.FlxObject_update = (void *)QueuedExplosion_update,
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
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef QueuedExplosion_gcRefs[] = {
	{(uint16_t)offsetof(QueuedExplosion, velocity), 0},
	{(uint16_t)offsetof(QueuedExplosion, acceleration), 0},
	{(uint16_t)offsetof(QueuedExplosion, drag), 0},
	{(uint16_t)offsetof(QueuedExplosion, maxVelocity), 0},
	{(uint16_t)offsetof(QueuedExplosion, origin), 0},
	{(uint16_t)offsetof(QueuedExplosion, scrollFactor), 0},
	{(uint16_t)offsetof(QueuedExplosion, _point), 0},
	{(uint16_t)offsetof(QueuedExplosion, _rect), 0},
	{(uint16_t)offsetof(QueuedExplosion, _flashPoint), 0},
	{(uint16_t)offsetof(QueuedExplosion, colHullX), 0},
	{(uint16_t)offsetof(QueuedExplosion, colHullY), 0},
	{(uint16_t)offsetof(QueuedExplosion, colVector), 0},
	{(uint16_t)offsetof(QueuedExplosion, colOffsets), 0},
	{(uint16_t)offsetof(QueuedExplosion, offset), 0},
	{(uint16_t)offsetof(QueuedExplosion, scale), 0},
	{(uint16_t)offsetof(QueuedExplosion, blend), 0},
	{(uint16_t)offsetof(QueuedExplosion, _animations), 0},
	{(uint16_t)offsetof(QueuedExplosion, _curAnim), 0},
	{(uint16_t)offsetof(QueuedExplosion, _callback), 1},
	{(uint16_t)offsetof(QueuedExplosion, _flashRect), 0},
	{(uint16_t)offsetof(QueuedExplosion, _flashRect2), 0},
	{(uint16_t)offsetof(QueuedExplosion, _flashPointZero), 0},
	{(uint16_t)offsetof(QueuedExplosion, _pixels), 0},
	{(uint16_t)offsetof(QueuedExplosion, _framePixels), 0},
	{(uint16_t)offsetof(QueuedExplosion, _ct), 0},
	{(uint16_t)offsetof(QueuedExplosion, _mtx), 0},
	{(uint16_t)offsetof(QueuedExplosion, _bbb), 0},
};
const As3Class QueuedExplosion_class = {
	"QueuedExplosion", &FlxSprite_class, NULL,
	.gvt = &QueuedExplosion_gvt,
	.gcRefs = QueuedExplosion_gcRefs,
	.gcRefCount = 27,
};

QueuedExplosion *QueuedExplosion_new(int32_t param1, int32_t param2, bool param3)
{
	if (!QueuedExplosion_inited)
		QueuedExplosion_static_init();
	QueuedExplosion *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &QueuedExplosion_class;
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
	self->_disappearTimer = NAN;
	self->_huge = false;
	QueuedExplosion_ctor(self, param1, param2, param3);
	return self;
}

void QueuedExplosion_ctor(QueuedExplosion *self, int32_t param1, int32_t param2, bool param3)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = param1;
	self->y = param2;
	self->_huge = param3;
	self->_disappearTimer = QueuedExplosion_DISAPPEAR_TIME;
	if (param3) {
		self->_disappearTimer *= 4;
	}
}

void QueuedExplosion_update(QueuedExplosion *self)
{
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	int32_t _t5;
	int32_t _t6;
	int32_t _t7;
	int32_t _t8;
	int32_t _t9;
	int32_t _t10;
	int32_t _t11;
	int32_t _t12;
	int32_t _t13;
	int32_t _t14;
	int32_t _t15;
	int32_t _t16;
	int32_t _t17;
	int32_t _t18;
	int32_t _t19;
	int32_t _t20;
	int32_t _t21;
	int32_t _t22;
	int32_t _t23;
	int32_t _t24;
	int32_t _t25;
	int32_t _t26;
	int32_t _t27;
	int32_t _t28;
	int32_t _t29;
	int32_t _t30;
	int32_t _t31;
	int32_t _t32;
	int32_t _t33;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_disappearTimer -= FlxG_elapsed;
	if (self->_disappearTimer <= 0) {
		V_FlxObject_kill(self);
	}
	if (self->_huge) {
		_t1 = AS3_INT(self->x), _t2 = AS3_INT(self->y), _t3 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 240)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t1, _t2, 1, _t3, 5);
		_t4 = AS3_INT(self->x), _t5 = AS3_INT(self->y), _t6 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 280)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t4, _t5, 0, _t6, 4);
		_t7 = AS3_INT(self->x), _t8 = AS3_INT(self->y), _t9 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 310)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t7, _t8, 1, _t9, 4);
		_t10 = AS3_INT(self->x), _t11 = AS3_INT(self->y), _t12 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 360)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t10, _t11, 0, _t12, 4);
		_t13 = AS3_INT(self->x), _t14 = AS3_INT(self->y), _t15 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 430)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t13, _t14, 1, _t15, 4);
		_t16 = AS3_INT(self->x), _t17 = AS3_INT(self->y), _t18 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 430)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t16, _t17, 2, _t18, 2);
		if ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 20) > 17) {
			FlxQuake_start((FlxQuake *)FlxG_quake, 0.005, 0.5);
		}
	}
	_t19 = AS3_INT(self->x), _t20 = AS3_INT(self->y), _t21 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 160)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t19, _t20, 0, _t21, 5);
	_t22 = AS3_INT(self->x), _t23 = AS3_INT(self->y), _t24 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 120)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t22, _t23, 1, _t24, 2);
	_t25 = AS3_INT(self->x), _t26 = AS3_INT(self->y), _t27 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 80)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t25, _t26, 0, _t27, 3);
	_t28 = AS3_INT(self->x), _t29 = AS3_INT(self->y), _t30 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 60)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t28, _t29, 1, _t30, 2);
	if ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 20) > 17) {
		_t31 = AS3_INT(self->x), _t32 = AS3_INT(self->y), _t33 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 130)), ExplosionPool_boomRadial((ExplosionPool *)PlayState_explosionPool, _t31, _t32, 2, _t33, 1);
	}
	if (as3_truthy((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 10))) {
		Sfx_playRandomExplode();
	}
	if ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 10) > 7) {
		Sfx_playRandomEnemyKilled();
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool QueuedExplosion_inited;
void QueuedExplosion_static_init(void)
{
	if (QueuedExplosion_inited)
		return;
	QueuedExplosion_inited = true;
	FlxSprite_static_init();
}
