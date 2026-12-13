/* IceSpikeLeft.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t IceSpikeLeft_IMG_WIDTH = 16;
int32_t IceSpikeLeft_IMG_HEIGHT = 16;
int32_t IceSpikeLeft_IMG_OFS_X = 0;
int32_t IceSpikeLeft_IMG_OFS_Y = 0;

static const GameVT IceSpikeLeft_gvt = {
	.FlxObject_update = (void *)IceSpikeLeft_update,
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
	.Item_touch = (void *)IceSpikeLeft_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef IceSpikeLeft_gcRefs[] = {
	{(uint16_t)offsetof(IceSpikeLeft, velocity), 0},
	{(uint16_t)offsetof(IceSpikeLeft, acceleration), 0},
	{(uint16_t)offsetof(IceSpikeLeft, drag), 0},
	{(uint16_t)offsetof(IceSpikeLeft, maxVelocity), 0},
	{(uint16_t)offsetof(IceSpikeLeft, origin), 0},
	{(uint16_t)offsetof(IceSpikeLeft, scrollFactor), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _point), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _rect), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _flashPoint), 0},
	{(uint16_t)offsetof(IceSpikeLeft, colHullX), 0},
	{(uint16_t)offsetof(IceSpikeLeft, colHullY), 0},
	{(uint16_t)offsetof(IceSpikeLeft, colVector), 0},
	{(uint16_t)offsetof(IceSpikeLeft, colOffsets), 0},
	{(uint16_t)offsetof(IceSpikeLeft, offset), 0},
	{(uint16_t)offsetof(IceSpikeLeft, scale), 0},
	{(uint16_t)offsetof(IceSpikeLeft, blend), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _animations), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _curAnim), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _callback), 1},
	{(uint16_t)offsetof(IceSpikeLeft, _flashRect), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _flashRect2), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _flashPointZero), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _pixels), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _framePixels), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _ct), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _mtx), 0},
	{(uint16_t)offsetof(IceSpikeLeft, _bbb), 0},
};
const As3Class IceSpikeLeft_class = {
	"IceSpikeLeft", &Item_class, NULL,
	.gvt = &IceSpikeLeft_gvt,
	.gcRefs = IceSpikeLeft_gcRefs,
	.gcRefCount = 27,
};

IceSpikeLeft *IceSpikeLeft_new(int32_t param1, int32_t param2, bool param3)
{
	if (!IceSpikeLeft_inited)
		IceSpikeLeft_static_init();
	IceSpikeLeft *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IceSpikeLeft_class;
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
	IceSpikeLeft_ctor(self, param1, param2, param3);
	return self;
}

void IceSpikeLeft_ctor(IceSpikeLeft *self, int32_t param1, int32_t param2, bool param3)
{
	param1 -= IceSpikeLeft_IMG_OFS_X;
	param2 -= IceSpikeLeft_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IceSpikeLeft_)), true, true, AS3_UINT(IceSpikeLeft_IMG_WIDTH), AS3_UINT(IceSpikeLeft_IMG_HEIGHT), false);
	self->width = IceSpikeLeft_IMG_WIDTH;
	self->height = IceSpikeLeft_IMG_HEIGHT;
	self->x += 2;
	self->y += 2;
	AS3_NN(FlxPoint *, self->offset)->x += 2;
	AS3_NN(FlxPoint *, self->offset)->y += 2;
	self->width -= 4;
	self->height -= 4;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	if (param3) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	self->_collidedThisFrame = false;
	self->active = true;
}

void IceSpikeLeft_touch(IceSpikeLeft *self, Player *param1)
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

void IceSpikeLeft_update(IceSpikeLeft *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_collidedThisFrame = false;
	SUPER(Item_update((Item *)self));
}

bool IceSpikeLeft_inited;
void IceSpikeLeft_static_init(void)
{
	if (IceSpikeLeft_inited)
		return;
	IceSpikeLeft_inited = true;
	Item_static_init();
}
