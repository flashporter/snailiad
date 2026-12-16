/* IntroPicture.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t IntroPicture_IMG_WIDTH = 400;
int32_t IntroPicture_IMG_HEIGHT = 138;
int32_t IntroPicture_X_POS = 0;
int32_t IntroPicture_Y_POS = 11;
Number IntroPicture_FADE_SPEED = 0.5;

static const GameVT IntroPicture_gvt = {
	.FlxObject_update = (void *)IntroPicture_update,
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
static const As3GcRef IntroPicture_gcRefs[] = {
	{(uint16_t)offsetof(IntroPicture, velocity), 0},
	{(uint16_t)offsetof(IntroPicture, acceleration), 0},
	{(uint16_t)offsetof(IntroPicture, drag), 0},
	{(uint16_t)offsetof(IntroPicture, maxVelocity), 0},
	{(uint16_t)offsetof(IntroPicture, origin), 0},
	{(uint16_t)offsetof(IntroPicture, scrollFactor), 0},
	{(uint16_t)offsetof(IntroPicture, _point), 0},
	{(uint16_t)offsetof(IntroPicture, _rect), 0},
	{(uint16_t)offsetof(IntroPicture, _flashPoint), 0},
	{(uint16_t)offsetof(IntroPicture, colHullX), 0},
	{(uint16_t)offsetof(IntroPicture, colHullY), 0},
	{(uint16_t)offsetof(IntroPicture, colVector), 0},
	{(uint16_t)offsetof(IntroPicture, colOffsets), 0},
	{(uint16_t)offsetof(IntroPicture, offset), 0},
	{(uint16_t)offsetof(IntroPicture, scale), 0},
	{(uint16_t)offsetof(IntroPicture, blend), 0},
	{(uint16_t)offsetof(IntroPicture, _animations), 0},
	{(uint16_t)offsetof(IntroPicture, _curAnim), 0},
	{(uint16_t)offsetof(IntroPicture, _callback), 1},
	{(uint16_t)offsetof(IntroPicture, _flashRect), 0},
	{(uint16_t)offsetof(IntroPicture, _flashRect2), 0},
	{(uint16_t)offsetof(IntroPicture, _flashPointZero), 0},
	{(uint16_t)offsetof(IntroPicture, _pixels), 0},
	{(uint16_t)offsetof(IntroPicture, _framePixels), 0},
	{(uint16_t)offsetof(IntroPicture, _ct), 0},
	{(uint16_t)offsetof(IntroPicture, _mtx), 0},
	{(uint16_t)offsetof(IntroPicture, _bbb), 0},
};
const As3Class IntroPicture_class = {
	"IntroPicture", &FlxSprite_class, NULL,
	.gvt = &IntroPicture_gvt,
	.gcRefs = IntroPicture_gcRefs,
	.gcRefCount = 27,
};

IntroPicture *IntroPicture_new(int32_t param1)
{
	if (!IntroPicture_inited)
		IntroPicture_static_init();
	IntroPicture *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IntroPicture_class;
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
	self->_fadingIn = false;
	self->_fadingOut = false;
	IntroPicture_ctor(self, param1);
	return self;
}

void IntroPicture_ctor(IntroPicture *self, int32_t param1)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = IntroPicture_X_POS;
	self->y = IntroPicture_Y_POS;
	if ((param1 == 5) && PlayState_introSlugMode) {
		param1 = 6;
	}
	switch (param1) {
	case 1:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IntroPicture1_)), false, false, AS3_UINT(IntroPicture_IMG_WIDTH), AS3_UINT(IntroPicture_IMG_HEIGHT), false);
		break;
	case 2:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IntroPicture2_)), false, false, AS3_UINT(IntroPicture_IMG_WIDTH), AS3_UINT(IntroPicture_IMG_HEIGHT), false);
		break;
	case 3:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IntroPicture3_)), false, false, AS3_UINT(IntroPicture_IMG_WIDTH), AS3_UINT(IntroPicture_IMG_HEIGHT), false);
		break;
	case 4:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IntroPicture4_)), false, false, AS3_UINT(IntroPicture_IMG_WIDTH), AS3_UINT(IntroPicture_IMG_HEIGHT), false);
		break;
	case 5:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IntroPicture5_)), false, false, AS3_UINT(IntroPicture_IMG_WIDTH), AS3_UINT(IntroPicture_IMG_HEIGHT), false);
		break;
	case 6:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IntroPicture5Slug_)), false, false, AS3_UINT(IntroPicture_IMG_WIDTH), AS3_UINT(IntroPicture_IMG_HEIGHT), false);
		;
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	IntroPicture_fadeIn((IntroPicture *)self);
}

void IntroPicture_fadeOut(IntroPicture *self)
{
	AS3_SELF(self);
	self->_fadingOut = true;
	FlxSprite_set_alpha((FlxSprite *)self, 1);
}

void IntroPicture_fadeIn(IntroPicture *self)
{
	AS3_SELF(self);
	self->_fadingIn = true;
	FlxSprite_set_alpha((FlxSprite *)self, 0);
}

void IntroPicture_update(IntroPicture *self)
{
	AS3_SELF(self);
	if (self->_fadingOut) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - (FlxG_elapsed * IntroPicture_FADE_SPEED)));
		if (FlxSprite_get_alpha((FlxSprite *)self) < 0) {
			FlxSprite_set_alpha((FlxSprite *)self, 0);
			self->_fadingOut = false;
		}
	} else if (self->_fadingIn) {
		FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + (FlxG_elapsed * IntroPicture_FADE_SPEED)));
		if (FlxSprite_get_alpha((FlxSprite *)self) >= 1) {
			FlxSprite_set_alpha((FlxSprite *)self, 1);
			self->_fadingIn = false;
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool IntroPicture_inited;
void IntroPicture_static_init(void)
{
	if (IntroPicture_inited)
		return;
	IntroPicture_inited = true;
	FlxSprite_static_init();
}
