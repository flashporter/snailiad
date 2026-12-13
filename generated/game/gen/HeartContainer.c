/* HeartContainer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t HeartContainer_IMG_WIDTH = 32;
int32_t HeartContainer_IMG_HEIGHT = 32;
int32_t HeartContainer_IMG_OFS_X = 0;
int32_t HeartContainer_IMG_OFS_Y = 16;

static const GameVT HeartContainer_gvt = {
	.FlxObject_update = (void *)HeartContainer_update,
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
	.Item_touch = (void *)HeartContainer_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef HeartContainer_gcRefs[] = {
	{(uint16_t)offsetof(HeartContainer, velocity), 0},
	{(uint16_t)offsetof(HeartContainer, acceleration), 0},
	{(uint16_t)offsetof(HeartContainer, drag), 0},
	{(uint16_t)offsetof(HeartContainer, maxVelocity), 0},
	{(uint16_t)offsetof(HeartContainer, origin), 0},
	{(uint16_t)offsetof(HeartContainer, scrollFactor), 0},
	{(uint16_t)offsetof(HeartContainer, _point), 0},
	{(uint16_t)offsetof(HeartContainer, _rect), 0},
	{(uint16_t)offsetof(HeartContainer, _flashPoint), 0},
	{(uint16_t)offsetof(HeartContainer, colHullX), 0},
	{(uint16_t)offsetof(HeartContainer, colHullY), 0},
	{(uint16_t)offsetof(HeartContainer, colVector), 0},
	{(uint16_t)offsetof(HeartContainer, colOffsets), 0},
	{(uint16_t)offsetof(HeartContainer, offset), 0},
	{(uint16_t)offsetof(HeartContainer, scale), 0},
	{(uint16_t)offsetof(HeartContainer, blend), 0},
	{(uint16_t)offsetof(HeartContainer, _animations), 0},
	{(uint16_t)offsetof(HeartContainer, _curAnim), 0},
	{(uint16_t)offsetof(HeartContainer, _callback), 1},
	{(uint16_t)offsetof(HeartContainer, _flashRect), 0},
	{(uint16_t)offsetof(HeartContainer, _flashRect2), 0},
	{(uint16_t)offsetof(HeartContainer, _flashPointZero), 0},
	{(uint16_t)offsetof(HeartContainer, _pixels), 0},
	{(uint16_t)offsetof(HeartContainer, _framePixels), 0},
	{(uint16_t)offsetof(HeartContainer, _ct), 0},
	{(uint16_t)offsetof(HeartContainer, _mtx), 0},
	{(uint16_t)offsetof(HeartContainer, _bbb), 0},
};
const As3Class HeartContainer_class = {
	"HeartContainer", &UniqueItem_class, NULL,
	.gvt = &HeartContainer_gvt,
	.gcRefs = HeartContainer_gcRefs,
	.gcRefCount = 27,
};

HeartContainer *HeartContainer_new(int32_t param1, int32_t param2)
{
	if (!HeartContainer_inited)
		HeartContainer_static_init();
	HeartContainer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HeartContainer_class;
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
	self->gotten = false;
	self->disappearTime = 0;
	HeartContainer_ctor(self, param1, param2);
	return self;
}

void HeartContainer_ctor(HeartContainer *self, int32_t param1, int32_t param2)
{
	SUPER(UniqueItem_ctor((UniqueItem *)self, param1, param2, false));
	self->x -= HeartContainer_IMG_OFS_X;
	self->y -= HeartContainer_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemHeartContainer_)), true, true, AS3_UINT(HeartContainer_IMG_WIDTH), AS3_UINT(HeartContainer_IMG_HEIGHT), false);
	self->width = HeartContainer_IMG_WIDTH;
	self->height = HeartContainer_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(2), any_num(2), any_num(1), any_num(1), any_num(0), any_num(0), any_num(0), any_num(1), any_num(1), any_num(2), any_num(2), any_num(3), any_num(3), any_num(4), any_num(4), any_num(4), any_num(3), any_num(3)), 3.7, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void HeartContainer_touch(HeartContainer *self, Player *param1)
{
	int32_t _t1;
	AS3_SELF(self);
	Player_addHeartContainer((Player *)PlayState_player);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), AS3_CAT(NativeText_lang("HeartContainer.touch#1", "HEART CONTAINER #"), as3_num_toString((((_t1 = Player_getMaxHp((Player *)PlayState_player), ((Number)_t1 / (Player_hpPerHeart((Player *)PlayState_player)))) - 3)), 10)), 0);
	SUPER(UniqueItem_touch((UniqueItem *)self, param1));
}

void HeartContainer_update(HeartContainer *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(UniqueItem_update((UniqueItem *)self));
}

bool HeartContainer_inited;
void HeartContainer_static_init(void)
{
	if (HeartContainer_inited)
		return;
	HeartContainer_inited = true;
	UniqueItem_static_init();
}
