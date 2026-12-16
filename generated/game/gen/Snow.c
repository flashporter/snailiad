/* Snow.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Snow_IMG_WIDTH = 16;
int32_t Snow_IMG_HEIGHT = 16;

static const GameVT Snow_gvt = {
	.FlxObject_update = (void *)Snow_update,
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
static const As3GcRef Snow_gcRefs[] = {
	{(uint16_t)offsetof(Snow, velocity), 0},
	{(uint16_t)offsetof(Snow, acceleration), 0},
	{(uint16_t)offsetof(Snow, drag), 0},
	{(uint16_t)offsetof(Snow, maxVelocity), 0},
	{(uint16_t)offsetof(Snow, origin), 0},
	{(uint16_t)offsetof(Snow, scrollFactor), 0},
	{(uint16_t)offsetof(Snow, _point), 0},
	{(uint16_t)offsetof(Snow, _rect), 0},
	{(uint16_t)offsetof(Snow, _flashPoint), 0},
	{(uint16_t)offsetof(Snow, colHullX), 0},
	{(uint16_t)offsetof(Snow, colHullY), 0},
	{(uint16_t)offsetof(Snow, colVector), 0},
	{(uint16_t)offsetof(Snow, colOffsets), 0},
	{(uint16_t)offsetof(Snow, offset), 0},
	{(uint16_t)offsetof(Snow, scale), 0},
	{(uint16_t)offsetof(Snow, blend), 0},
	{(uint16_t)offsetof(Snow, _animations), 0},
	{(uint16_t)offsetof(Snow, _curAnim), 0},
	{(uint16_t)offsetof(Snow, _callback), 1},
	{(uint16_t)offsetof(Snow, _flashRect), 0},
	{(uint16_t)offsetof(Snow, _flashRect2), 0},
	{(uint16_t)offsetof(Snow, _flashPointZero), 0},
	{(uint16_t)offsetof(Snow, _pixels), 0},
	{(uint16_t)offsetof(Snow, _framePixels), 0},
	{(uint16_t)offsetof(Snow, _ct), 0},
	{(uint16_t)offsetof(Snow, _mtx), 0},
	{(uint16_t)offsetof(Snow, _bbb), 0},
};
const As3Class Snow_class = {
	"Snow", &FlxSprite_class, (void *(*)(void))Snow_new,
	.gvt = &Snow_gvt,
	.gcRefs = Snow_gcRefs,
	.gcRefCount = 27,
};

Snow *Snow_new(void)
{
	if (!Snow_inited)
		Snow_static_init();
	Snow *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Snow_class;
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
	self->elapsed = 0;
	self->speed = 0;
	self->oldScrollX = 0;
	self->oldScrollY = 0;
	Snow_ctor(self);
	return self;
}

void Snow_ctor(Snow *self)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	Snow *_t3;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->oldScrollX = FlxG_scroll->x;
	self->oldScrollY = FlxG_scroll->y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Snow_)), true, true, AS3_UINT(Snow_IMG_WIDTH), AS3_UINT(Snow_IMG_HEIGHT), false);
	self->width = Snow_IMG_WIDTH;
	self->height = Snow_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 32)))), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->x = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_width);
	self->y = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_height);
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->y = (30 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 60));
	_t3 = self, AS3_NN(Snow *, _t3)->elapsed = ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * Math_PI) * 2);
	self->speed = 40;
}

void Snow_update(Snow *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	self->x += (FlxG_scroll->x - self->oldScrollX);
	self->y += (FlxG_scroll->y - self->oldScrollY);
	self->oldScrollX = FlxG_scroll->x;
	self->oldScrollY = FlxG_scroll->y;
	self->elapsed += FlxG_elapsed;
	if (self->x > FlxG_width) {
		self->x = (-self->width);
	} else if (self->x < (-self->width)) {
		self->x += FlxG_width;
	}
	if (self->y > FlxG_height) {
		self->y = (-self->height);
	} else if (self->y < (-self->height)) {
		self->y += FlxG_height;
	}
	_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (((sin((self->elapsed * 4)) - 1)) * self->speed);
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool Snow_inited;
void Snow_static_init(void)
{
	if (Snow_inited)
		return;
	Snow_inited = true;
	FlxSprite_static_init();
}
