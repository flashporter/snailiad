/* Item.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number Item_DISAPPEAR_TIME = 15000;
Number Item_FLICKER_TIME = 5000;

static const GameVT Item_gvt = {
	.FlxObject_update = (void *)Item_update,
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
	.Item_touch = (void *)Item_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Item_gcRefs[] = {
	{(uint16_t)offsetof(Item, velocity), 0},
	{(uint16_t)offsetof(Item, acceleration), 0},
	{(uint16_t)offsetof(Item, drag), 0},
	{(uint16_t)offsetof(Item, maxVelocity), 0},
	{(uint16_t)offsetof(Item, origin), 0},
	{(uint16_t)offsetof(Item, scrollFactor), 0},
	{(uint16_t)offsetof(Item, _point), 0},
	{(uint16_t)offsetof(Item, _rect), 0},
	{(uint16_t)offsetof(Item, _flashPoint), 0},
	{(uint16_t)offsetof(Item, colHullX), 0},
	{(uint16_t)offsetof(Item, colHullY), 0},
	{(uint16_t)offsetof(Item, colVector), 0},
	{(uint16_t)offsetof(Item, colOffsets), 0},
	{(uint16_t)offsetof(Item, offset), 0},
	{(uint16_t)offsetof(Item, scale), 0},
	{(uint16_t)offsetof(Item, blend), 0},
	{(uint16_t)offsetof(Item, _animations), 0},
	{(uint16_t)offsetof(Item, _curAnim), 0},
	{(uint16_t)offsetof(Item, _callback), 1},
	{(uint16_t)offsetof(Item, _flashRect), 0},
	{(uint16_t)offsetof(Item, _flashRect2), 0},
	{(uint16_t)offsetof(Item, _flashPointZero), 0},
	{(uint16_t)offsetof(Item, _pixels), 0},
	{(uint16_t)offsetof(Item, _framePixels), 0},
	{(uint16_t)offsetof(Item, _ct), 0},
	{(uint16_t)offsetof(Item, _mtx), 0},
	{(uint16_t)offsetof(Item, _bbb), 0},
};
const As3Class Item_class = {
	"Item", &FlxSprite_class, NULL,
	.gvt = &Item_gvt,
	.gcRefs = Item_gcRefs,
	.gcRefCount = 27,
};

Item *Item_new(int32_t param1, int32_t param2, bool param3)
{
	if (!Item_inited)
		Item_static_init();
	Item *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Item_class;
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
	Item_ctor(self, param1, param2, param3);
	return self;
}

void Item_ctor(Item *self, int32_t param1, int32_t param2, bool param3)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = param1;
	self->y = param2;
	if (param3) {
		self->_disappearTime = Item_DISAPPEAR_TIME;
		self->_flickerTime = Item_FLICKER_TIME;
		self->_willThisDisappear = true;
	}
	V_FlxObject_set_fixed((FlxSprite *)self, true);
}

void Item_touch(Item *self, Player *param1)
{
	AS3_SELF(self);
}

void Item_update(Item *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
	if (self->_willThisDisappear) {
		self->_disappearTime -= FlxG_elapsed;
		self->_flickerTime -= FlxG_elapsed;
		if (self->_disappearTime <= 0) {
			V_FlxObject_kill(self);
		} else if (self->_flickerTime <= 0) {
			FlxObject_flicker((FlxObject *)self, 1);
		}
	}
	if ((((self->x > AS3_NN(WorldMap *, PlayState_worldMap)->maxX) || ((self->x + self->width) < AS3_NN(WorldMap *, PlayState_worldMap)->minX)) || (self->y > AS3_NN(WorldMap *, PlayState_worldMap)->maxY)) || ((self->y + self->height) < AS3_NN(WorldMap *, PlayState_worldMap)->minY)) {
		V_FlxObject_kill(self);
	}
}

void Item_triggerAi(Item *self, int32_t param1)
{
	AS3_SELF(self);
	switch (param1) {
	case 1:
		V_Item_triggerAi1(self);
		break;
	case 2:
		V_Item_triggerAi2(self);
		break;
	case 3:
		Item_triggerAi3((Item *)self);
		break;
	case 4:
		Item_triggerAi4((Item *)self);
		;
	}
}

void Item_triggerAi1(Item *self)
{
	AS3_SELF(self);
}

void Item_triggerAi2(Item *self)
{
	AS3_SELF(self);
}

void Item_triggerAi3(Item *self)
{
	AS3_SELF(self);
}

void Item_triggerAi4(Item *self)
{
	AS3_SELF(self);
}

bool Item_inited;
void Item_static_init(void)
{
	if (Item_inited)
		return;
	Item_inited = true;
	FlxSprite_static_init();
}
