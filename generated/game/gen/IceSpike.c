/* IceSpike.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t IceSpike_IMG_WIDTH = 16;
int32_t IceSpike_IMG_HEIGHT = 16;
int32_t IceSpike_IMG_OFS_X = 0;
int32_t IceSpike_IMG_OFS_Y = 0;

static const GameVT IceSpike_gvt = {
	.FlxObject_update = (void *)IceSpike_update,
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
	.Item_touch = (void *)IceSpike_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef IceSpike_gcRefs[] = {
	{(uint16_t)offsetof(IceSpike, velocity), 0},
	{(uint16_t)offsetof(IceSpike, acceleration), 0},
	{(uint16_t)offsetof(IceSpike, drag), 0},
	{(uint16_t)offsetof(IceSpike, maxVelocity), 0},
	{(uint16_t)offsetof(IceSpike, origin), 0},
	{(uint16_t)offsetof(IceSpike, scrollFactor), 0},
	{(uint16_t)offsetof(IceSpike, _point), 0},
	{(uint16_t)offsetof(IceSpike, _rect), 0},
	{(uint16_t)offsetof(IceSpike, _flashPoint), 0},
	{(uint16_t)offsetof(IceSpike, colHullX), 0},
	{(uint16_t)offsetof(IceSpike, colHullY), 0},
	{(uint16_t)offsetof(IceSpike, colVector), 0},
	{(uint16_t)offsetof(IceSpike, colOffsets), 0},
	{(uint16_t)offsetof(IceSpike, offset), 0},
	{(uint16_t)offsetof(IceSpike, scale), 0},
	{(uint16_t)offsetof(IceSpike, blend), 0},
	{(uint16_t)offsetof(IceSpike, _animations), 0},
	{(uint16_t)offsetof(IceSpike, _curAnim), 0},
	{(uint16_t)offsetof(IceSpike, _callback), 1},
	{(uint16_t)offsetof(IceSpike, _flashRect), 0},
	{(uint16_t)offsetof(IceSpike, _flashRect2), 0},
	{(uint16_t)offsetof(IceSpike, _flashPointZero), 0},
	{(uint16_t)offsetof(IceSpike, _pixels), 0},
	{(uint16_t)offsetof(IceSpike, _framePixels), 0},
	{(uint16_t)offsetof(IceSpike, _ct), 0},
	{(uint16_t)offsetof(IceSpike, _mtx), 0},
	{(uint16_t)offsetof(IceSpike, _bbb), 0},
};
const As3Class IceSpike_class = {
	"IceSpike", &Item_class, NULL,
	.gvt = &IceSpike_gvt,
	.gcRefs = IceSpike_gcRefs,
	.gcRefCount = 27,
};

IceSpike *IceSpike_new(int32_t param1, int32_t param2)
{
	if (!IceSpike_inited)
		IceSpike_static_init();
	IceSpike *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IceSpike_class;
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
	IceSpike_ctor(self, param1, param2);
	return self;
}

void IceSpike_ctor(IceSpike *self, int32_t param1, int32_t param2)
{
	param1 -= IceSpike_IMG_OFS_X;
	param2 -= IceSpike_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_IceSpike_)), true, true, AS3_UINT(IceSpike_IMG_WIDTH), AS3_UINT(IceSpike_IMG_HEIGHT), false);
	self->width = IceSpike_IMG_WIDTH;
	self->height = IceSpike_IMG_HEIGHT;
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

void IceSpike_touch(IceSpike *self, Player *param1)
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

void IceSpike_update(IceSpike *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_collidedThisFrame = false;
	SUPER(Item_update((Item *)self));
}

bool IceSpike_inited;
void IceSpike_static_init(void)
{
	if (IceSpike_inited)
		return;
	IceSpike_inited = true;
	Item_static_init();
}
