/* IntroSpiral.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t IntroSpiral_IMG_WIDTH = 48;
int32_t IntroSpiral_IMG_HEIGHT = 48;
int32_t IntroSpiral_spiralNum = 0;

static const GameVT IntroSpiral_gvt = {
	.FlxObject_update = (void *)IntroSpiral_update,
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
static const As3GcRef IntroSpiral_gcRefs[] = {
	{(uint16_t)offsetof(IntroSpiral, velocity), 0},
	{(uint16_t)offsetof(IntroSpiral, acceleration), 0},
	{(uint16_t)offsetof(IntroSpiral, drag), 0},
	{(uint16_t)offsetof(IntroSpiral, maxVelocity), 0},
	{(uint16_t)offsetof(IntroSpiral, origin), 0},
	{(uint16_t)offsetof(IntroSpiral, scrollFactor), 0},
	{(uint16_t)offsetof(IntroSpiral, _point), 0},
	{(uint16_t)offsetof(IntroSpiral, _rect), 0},
	{(uint16_t)offsetof(IntroSpiral, _flashPoint), 0},
	{(uint16_t)offsetof(IntroSpiral, colHullX), 0},
	{(uint16_t)offsetof(IntroSpiral, colHullY), 0},
	{(uint16_t)offsetof(IntroSpiral, colVector), 0},
	{(uint16_t)offsetof(IntroSpiral, colOffsets), 0},
	{(uint16_t)offsetof(IntroSpiral, offset), 0},
	{(uint16_t)offsetof(IntroSpiral, scale), 0},
	{(uint16_t)offsetof(IntroSpiral, blend), 0},
	{(uint16_t)offsetof(IntroSpiral, _animations), 0},
	{(uint16_t)offsetof(IntroSpiral, _curAnim), 0},
	{(uint16_t)offsetof(IntroSpiral, _callback), 1},
	{(uint16_t)offsetof(IntroSpiral, _flashRect), 0},
	{(uint16_t)offsetof(IntroSpiral, _flashRect2), 0},
	{(uint16_t)offsetof(IntroSpiral, _flashPointZero), 0},
	{(uint16_t)offsetof(IntroSpiral, _pixels), 0},
	{(uint16_t)offsetof(IntroSpiral, _framePixels), 0},
	{(uint16_t)offsetof(IntroSpiral, _ct), 0},
	{(uint16_t)offsetof(IntroSpiral, _mtx), 0},
	{(uint16_t)offsetof(IntroSpiral, _bbb), 0},
};
const As3Class IntroSpiral_class = {
	"IntroSpiral", &FlxSprite_class, NULL,
	.gvt = &IntroSpiral_gvt,
	.gcRefs = IntroSpiral_gcRefs,
	.gcRefCount = 27,
};

IntroSpiral *IntroSpiral_new(int32_t param1, int32_t param2)
{
	if (!IntroSpiral_inited)
		IntroSpiral_static_init();
	IntroSpiral *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IntroSpiral_class;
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
	IntroSpiral_ctor(self, param1, param2);
	return self;
}

void IntroSpiral_ctor(IntroSpiral *self, int32_t param1, int32_t param2)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IntroSpiral_)), true, true, AS3_UINT(IntroSpiral_IMG_WIDTH), AS3_UINT(IntroSpiral_IMG_HEIGHT), false);
	self->width = IntroSpiral_IMG_WIDTH;
	self->height = IntroSpiral_IMG_HEIGHT;
	++IntroSpiral_spiralNum;
	if (IntroSpiral_spiralNum == 4) {
		IntroSpiral_spiralNum = 0;
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(as3_mod((((int64_t)3 + IntroSpiral_spiralNum)), 4))), 2.3, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	AS3_NN(FlxPoint *, self->velocity)->x = (-34);
	AS3_NN(FlxPoint *, self->velocity)->y = (-34);
}

void IntroSpiral_update(IntroSpiral *self)
{
	AS3_SELF(self);
	if (self->y < (-self->height)) {
		self->y += (FlxG_height + (self->height * 2));
	}
	if (self->x < (-self->width)) {
		self->x += (FlxG_width + (self->width * 2));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool IntroSpiral_inited;
void IntroSpiral_static_init(void)
{
	if (IntroSpiral_inited)
		return;
	IntroSpiral_inited = true;
	FlxSprite_static_init();
}
