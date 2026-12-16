/* BossRushTimer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BossRushTimer_gvt = {
	.FlxObject_update = (void *)BossRushTimer_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)BossRushTimer_destroy,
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
	.FlxSprite_get_color = (void *)FlxText_get_color,
	.FlxSprite_set_color = (void *)FlxText_set_color,
	.FlxSprite_calcFrame = (void *)FlxText_calcFrame,
};
static const As3GcRef BossRushTimer_gcRefs[] = {
	{(uint16_t)offsetof(BossRushTimer, velocity), 0},
	{(uint16_t)offsetof(BossRushTimer, acceleration), 0},
	{(uint16_t)offsetof(BossRushTimer, drag), 0},
	{(uint16_t)offsetof(BossRushTimer, maxVelocity), 0},
	{(uint16_t)offsetof(BossRushTimer, origin), 0},
	{(uint16_t)offsetof(BossRushTimer, scrollFactor), 0},
	{(uint16_t)offsetof(BossRushTimer, _point), 0},
	{(uint16_t)offsetof(BossRushTimer, _rect), 0},
	{(uint16_t)offsetof(BossRushTimer, _flashPoint), 0},
	{(uint16_t)offsetof(BossRushTimer, colHullX), 0},
	{(uint16_t)offsetof(BossRushTimer, colHullY), 0},
	{(uint16_t)offsetof(BossRushTimer, colVector), 0},
	{(uint16_t)offsetof(BossRushTimer, colOffsets), 0},
	{(uint16_t)offsetof(BossRushTimer, offset), 0},
	{(uint16_t)offsetof(BossRushTimer, scale), 0},
	{(uint16_t)offsetof(BossRushTimer, blend), 0},
	{(uint16_t)offsetof(BossRushTimer, _animations), 0},
	{(uint16_t)offsetof(BossRushTimer, _curAnim), 0},
	{(uint16_t)offsetof(BossRushTimer, _callback), 1},
	{(uint16_t)offsetof(BossRushTimer, _flashRect), 0},
	{(uint16_t)offsetof(BossRushTimer, _flashRect2), 0},
	{(uint16_t)offsetof(BossRushTimer, _flashPointZero), 0},
	{(uint16_t)offsetof(BossRushTimer, _pixels), 0},
	{(uint16_t)offsetof(BossRushTimer, _framePixels), 0},
	{(uint16_t)offsetof(BossRushTimer, _ct), 0},
	{(uint16_t)offsetof(BossRushTimer, _mtx), 0},
	{(uint16_t)offsetof(BossRushTimer, _bbb), 0},
	{(uint16_t)offsetof(BossRushTimer, _tf), 0},
	{(uint16_t)offsetof(BossRushTimer, now), 0},
};
const As3Class BossRushTimer_class = {
	"BossRushTimer", &FlxText_class, (void *(*)(void))BossRushTimer_new,
	.gvt = &BossRushTimer_gvt,
	.gcRefs = BossRushTimer_gcRefs,
	.gcRefCount = 29,
};

BossRushTimer *BossRushTimer_new(void)
{
	if (!BossRushTimer_inited)
		BossRushTimer_static_init();
	BossRushTimer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BossRushTimer_class;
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
	self->started = false;
	self->going = false;
	BossRushTimer_ctor(self);
	return self;
}

void BossRushTimer_ctor(BossRushTimer *self)
{
	BossRushTimer *_t1;
	FlxPoint *_t2;
	SUPER(FlxText_ctor((FlxText *)self, 0, 4, (uint32_t)(((int64_t)FlxG_width - 4)), NULL, true));
	_t1 = self, AS3_STORE_FIELD(ShadowNumber *, AS3_NN(BossRushTimer *, _t1), AS3_NN(BossRushTimer *, _t1)->now, ShadowNumber_new(0));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 20);
	V_FlxSprite_set_color((FlxText *)self, 16777215);
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "right");
	_t2 = self->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self, 1);
	ShadowNumber_set_value(self->now, 0);
	self->going = false;
	self->started = false;
}

void BossRushTimer_destroy(BossRushTimer *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(ShadowNumber *, self, self->now, NULL);
	SUPER(FlxText_destroy((FlxText *)self));
}

const char *BossRushTimer_padZero(BossRushTimer *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 < 10) {
		return AS3_CAT("0", as3_num_toString(param1, 10));
	}
	return as3_num_toString(param1, 10);
	return NULL;
}

const char *BossRushTimer_getTime(BossRushTimer *self)
{
	AS3_SELF(self);
	return AS3_CAT(as3_num_toString(AS3_INT(((Number)(ShadowNumber_get_value(self->now)) / 60)), 10), ":", BossRushTimer_padZero((BossRushTimer *)self, AS3_INT(as3_mod(ShadowNumber_get_value(self->now), 60))));
	return NULL;
}

const char *BossRushTimer_getTimeExact(BossRushTimer *self)
{
	AS3_SELF(self);
	return AS3_CAT(as3_num_toString(AS3_INT(((Number)(ShadowNumber_get_value(self->now)) / 60)), 10), ":", BossRushTimer_padZero((BossRushTimer *)self, AS3_INT(as3_mod(ShadowNumber_get_value(self->now), 60))), ".", BossRushTimer_padZero((BossRushTimer *)self, AS3_INT(as3_mod((ShadowNumber_get_value(self->now) * 100), 100))));
	return NULL;
}

void BossRushTimer_update(BossRushTimer *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (self->going) {
		ShadowNumber_set_value(self->now, (ShadowNumber_get_value(self->now) + FlxG_elapsed));
		FlxText_set_text((FlxText *)self, BossRushTimer_getTime((BossRushTimer *)self));
	}
	self->visible = self->started;
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool BossRushTimer_inited;
void BossRushTimer_static_init(void)
{
	if (BossRushTimer_inited)
		return;
	BossRushTimer_inited = true;
	FlxText_static_init();
}
