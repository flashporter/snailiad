/* IceSpikeTop.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t IceSpikeTop_IMG_WIDTH = 16;
int32_t IceSpikeTop_IMG_HEIGHT = 16;
int32_t IceSpikeTop_IMG_OFS_X = 0;
int32_t IceSpikeTop_IMG_OFS_Y = 0;

static const GameVT IceSpikeTop_gvt = {
	.FlxObject_update = (void *)IceSpikeTop_update,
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
	.Item_touch = (void *)IceSpikeTop_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef IceSpikeTop_gcRefs[] = {
	{(uint16_t)offsetof(IceSpikeTop, velocity), 0},
	{(uint16_t)offsetof(IceSpikeTop, acceleration), 0},
	{(uint16_t)offsetof(IceSpikeTop, drag), 0},
	{(uint16_t)offsetof(IceSpikeTop, maxVelocity), 0},
	{(uint16_t)offsetof(IceSpikeTop, origin), 0},
	{(uint16_t)offsetof(IceSpikeTop, scrollFactor), 0},
	{(uint16_t)offsetof(IceSpikeTop, _point), 0},
	{(uint16_t)offsetof(IceSpikeTop, _rect), 0},
	{(uint16_t)offsetof(IceSpikeTop, _flashPoint), 0},
	{(uint16_t)offsetof(IceSpikeTop, colHullX), 0},
	{(uint16_t)offsetof(IceSpikeTop, colHullY), 0},
	{(uint16_t)offsetof(IceSpikeTop, colVector), 0},
	{(uint16_t)offsetof(IceSpikeTop, colOffsets), 0},
	{(uint16_t)offsetof(IceSpikeTop, offset), 0},
	{(uint16_t)offsetof(IceSpikeTop, scale), 0},
	{(uint16_t)offsetof(IceSpikeTop, blend), 0},
	{(uint16_t)offsetof(IceSpikeTop, _animations), 0},
	{(uint16_t)offsetof(IceSpikeTop, _curAnim), 0},
	{(uint16_t)offsetof(IceSpikeTop, _callback), 1},
	{(uint16_t)offsetof(IceSpikeTop, _flashRect), 0},
	{(uint16_t)offsetof(IceSpikeTop, _flashRect2), 0},
	{(uint16_t)offsetof(IceSpikeTop, _flashPointZero), 0},
	{(uint16_t)offsetof(IceSpikeTop, _pixels), 0},
	{(uint16_t)offsetof(IceSpikeTop, _framePixels), 0},
	{(uint16_t)offsetof(IceSpikeTop, _ct), 0},
	{(uint16_t)offsetof(IceSpikeTop, _mtx), 0},
	{(uint16_t)offsetof(IceSpikeTop, _bbb), 0},
};
const As3Class IceSpikeTop_class = {
	"IceSpikeTop", &Item_class, NULL,
	.gvt = &IceSpikeTop_gvt,
	.gcRefs = IceSpikeTop_gcRefs,
	.gcRefCount = 27,
};

IceSpikeTop *IceSpikeTop_new(int32_t param1, int32_t param2)
{
	if (!IceSpikeTop_inited)
		IceSpikeTop_static_init();
	IceSpikeTop *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IceSpikeTop_class;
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
	self->_disappearTime = 0;
	self->_flickerTime = 0;
	self->_willThisDisappear = false;
	IceSpikeTop_ctor(self, param1, param2);
	return self;
}

void IceSpikeTop_ctor(IceSpikeTop *self, int32_t param1, int32_t param2)
{
	param1 -= IceSpikeTop_IMG_OFS_X;
	param2 -= IceSpikeTop_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IceSpikeTop_)), true, true, AS3_UINT(IceSpikeTop_IMG_WIDTH), AS3_UINT(IceSpikeTop_IMG_HEIGHT), false);
	self->width = IceSpikeTop_IMG_WIDTH;
	self->height = IceSpikeTop_IMG_HEIGHT;
	self->x += 2;
	self->y += 2;
	AS3_NN(FlxPoint *, self->offset)->x += 2;
	AS3_NN(FlxPoint *, self->offset)->y += 2;
	self->width -= 4;
	self->height -= 4;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->_collidedThisFrame = false;
	self->active = true;
}

void IceSpikeTop_touch(IceSpikeTop *self, Player *param1)
{
	AS3_SELF(self);
	if (self->_collidedThisFrame) {
		return;
	}
	self->_collidedThisFrame = true;
	if (!(Player_isIcy((Player *)param1))) {
		V_FlxObject_hurt(param1, 2);
	}
}

void IceSpikeTop_update(IceSpikeTop *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_collidedThisFrame = false;
	SUPER(Item_update((Item *)self));
}

bool IceSpikeTop_inited;
void IceSpikeTop_static_init(void)
{
	if (IceSpikeTop_inited)
		return;
	IceSpikeTop_inited = true;
	Item_static_init();
}
