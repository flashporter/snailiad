/* StarOutward.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t StarOutward_IMG_WIDTH = 16;
int32_t StarOutward_IMG_HEIGHT = 16;

static const GameVT StarOutward_gvt = {
	.FlxObject_update = (void *)StarOutward_update,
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
static const As3GcRef StarOutward_gcRefs[] = {
	{(uint16_t)offsetof(StarOutward, velocity), 0},
	{(uint16_t)offsetof(StarOutward, acceleration), 0},
	{(uint16_t)offsetof(StarOutward, drag), 0},
	{(uint16_t)offsetof(StarOutward, maxVelocity), 0},
	{(uint16_t)offsetof(StarOutward, origin), 0},
	{(uint16_t)offsetof(StarOutward, scrollFactor), 0},
	{(uint16_t)offsetof(StarOutward, _point), 0},
	{(uint16_t)offsetof(StarOutward, _rect), 0},
	{(uint16_t)offsetof(StarOutward, _flashPoint), 0},
	{(uint16_t)offsetof(StarOutward, colHullX), 0},
	{(uint16_t)offsetof(StarOutward, colHullY), 0},
	{(uint16_t)offsetof(StarOutward, colVector), 0},
	{(uint16_t)offsetof(StarOutward, colOffsets), 0},
	{(uint16_t)offsetof(StarOutward, offset), 0},
	{(uint16_t)offsetof(StarOutward, scale), 0},
	{(uint16_t)offsetof(StarOutward, blend), 0},
	{(uint16_t)offsetof(StarOutward, _animations), 0},
	{(uint16_t)offsetof(StarOutward, _curAnim), 0},
	{(uint16_t)offsetof(StarOutward, _callback), 1},
	{(uint16_t)offsetof(StarOutward, _flashRect), 0},
	{(uint16_t)offsetof(StarOutward, _flashRect2), 0},
	{(uint16_t)offsetof(StarOutward, _flashPointZero), 0},
	{(uint16_t)offsetof(StarOutward, _pixels), 0},
	{(uint16_t)offsetof(StarOutward, _framePixels), 0},
	{(uint16_t)offsetof(StarOutward, _ct), 0},
	{(uint16_t)offsetof(StarOutward, _mtx), 0},
	{(uint16_t)offsetof(StarOutward, _bbb), 0},
};
const As3Class StarOutward_class = {
	"StarOutward", &FlxSprite_class, (void *(*)(void))StarOutward_new,
	.gvt = &StarOutward_gvt,
	.gcRefs = StarOutward_gcRefs,
	.gcRefCount = 27,
};

StarOutward *StarOutward_new(void)
{
	if (!StarOutward_inited)
		StarOutward_static_init();
	StarOutward *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StarOutward_class;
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
	StarOutward_ctor(self);
	return self;
}

void StarOutward_ctor(StarOutward *self)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Star_)), true, true, AS3_UINT(StarOutward_IMG_WIDTH), AS3_UINT(StarOutward_IMG_HEIGHT), false);
	self->width = StarOutward_IMG_WIDTH;
	self->height = StarOutward_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST_NUMS(AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 32))), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	StarOutward_placeRandom((StarOutward *)self);
}

void StarOutward_placeRandom(StarOutward *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	FlxPoint *_t1;
	Number _t2;
	FlxPoint *_t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	self->x = (((Number)FlxG_width / 2) - ((Number)self->width / 2));
	self->y = (((Number)FlxG_height / 2) - ((Number)self->height / 2));
	_loc1_ = ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * Math_PI) * 2);
	_loc2_ = ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 120) + 60);
	_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (_t2 = _loc2_, (_t2 * cos(_loc1_)));
	_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->y = (_t4 = _loc2_, (_t4 * sin(_loc1_)));
	self->x = (_t5 = self->x, (_t5 + (_t6 = ((Number)self->width / 2), (_t6 * cos(_loc1_)))));
	self->y = (_t7 = self->y, (_t7 + (_t8 = ((Number)self->height / 2), (_t8 * sin(_loc1_)))));
}

void StarOutward_update(StarOutward *self)
{
	AS3_SELF(self);
	if (self->x < (-self->width)) {
		StarOutward_placeRandom((StarOutward *)self);
	}
	if (self->y < (-self->height)) {
		StarOutward_placeRandom((StarOutward *)self);
	}
	if (self->x > FlxG_width) {
		StarOutward_placeRandom((StarOutward *)self);
	}
	if (self->y > FlxG_height) {
		StarOutward_placeRandom((StarOutward *)self);
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool StarOutward_inited;
void StarOutward_static_init(void)
{
	if (StarOutward_inited)
		return;
	StarOutward_inited = true;
	FlxSprite_static_init();
}
