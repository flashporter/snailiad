/* HiJump.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t HiJump_IMG_WIDTH = 32;
int32_t HiJump_IMG_HEIGHT = 32;
int32_t HiJump_IMG_OFS_X = 0;
int32_t HiJump_IMG_OFS_Y = 16;

static const GameVT HiJump_gvt = {
	.FlxObject_update = (void *)HiJump_update,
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
	.Item_touch = (void *)HiJump_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef HiJump_gcRefs[] = {
	{(uint16_t)offsetof(HiJump, velocity), 0},
	{(uint16_t)offsetof(HiJump, acceleration), 0},
	{(uint16_t)offsetof(HiJump, drag), 0},
	{(uint16_t)offsetof(HiJump, maxVelocity), 0},
	{(uint16_t)offsetof(HiJump, origin), 0},
	{(uint16_t)offsetof(HiJump, scrollFactor), 0},
	{(uint16_t)offsetof(HiJump, _point), 0},
	{(uint16_t)offsetof(HiJump, _rect), 0},
	{(uint16_t)offsetof(HiJump, _flashPoint), 0},
	{(uint16_t)offsetof(HiJump, colHullX), 0},
	{(uint16_t)offsetof(HiJump, colHullY), 0},
	{(uint16_t)offsetof(HiJump, colVector), 0},
	{(uint16_t)offsetof(HiJump, colOffsets), 0},
	{(uint16_t)offsetof(HiJump, offset), 0},
	{(uint16_t)offsetof(HiJump, scale), 0},
	{(uint16_t)offsetof(HiJump, blend), 0},
	{(uint16_t)offsetof(HiJump, _animations), 0},
	{(uint16_t)offsetof(HiJump, _curAnim), 0},
	{(uint16_t)offsetof(HiJump, _callback), 1},
	{(uint16_t)offsetof(HiJump, _flashRect), 0},
	{(uint16_t)offsetof(HiJump, _flashRect2), 0},
	{(uint16_t)offsetof(HiJump, _flashPointZero), 0},
	{(uint16_t)offsetof(HiJump, _pixels), 0},
	{(uint16_t)offsetof(HiJump, _framePixels), 0},
	{(uint16_t)offsetof(HiJump, _ct), 0},
	{(uint16_t)offsetof(HiJump, _mtx), 0},
	{(uint16_t)offsetof(HiJump, _bbb), 0},
};
const As3Class HiJump_class = {
	"HiJump", &UniqueItem_class, NULL,
	.gvt = &HiJump_gvt,
	.gcRefs = HiJump_gcRefs,
	.gcRefCount = 27,
};

HiJump *HiJump_new(int32_t param1, int32_t param2)
{
	if (!HiJump_inited)
		HiJump_static_init();
	HiJump *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HiJump_class;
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
	HiJump_ctor(self, param1, param2);
	return self;
}

void HiJump_ctor(HiJump *self, int32_t param1, int32_t param2)
{
	SUPER(UniqueItem_ctor((UniqueItem *)self, param1, param2, false));
	self->x -= HiJump_IMG_OFS_X;
	self->y -= HiJump_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemHiJump_)), true, true, AS3_UINT(HiJump_IMG_WIDTH), AS3_UINT(HiJump_IMG_HEIGHT), false);
	self->width = HiJump_IMG_WIDTH;
	self->height = HiJump_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 22, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void HiJump_touch(HiJump *self, Player *param1)
{
	AS3_SELF(self);
	Player_addHighJump((Player *)PlayState_player);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("HiJump.touch#1", "HIGH JUMP"), 0);
	SUPER(UniqueItem_touch((UniqueItem *)self, param1));
}

void HiJump_update(HiJump *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(UniqueItem_update((UniqueItem *)self));
}

bool HiJump_inited;
void HiJump_static_init(void)
{
	if (HiJump_inited)
		return;
	HiJump_inited = true;
	UniqueItem_static_init();
}
