/* HelixFragment.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t HelixFragment_IMG_WIDTH = 16;
int32_t HelixFragment_IMG_HEIGHT = 16;
int32_t HelixFragment_IMG_OFS_X = 0;
int32_t HelixFragment_IMG_OFS_Y = 0;

static const GameVT HelixFragment_gvt = {
	.FlxObject_update = (void *)HelixFragment_update,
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
	.Item_touch = (void *)HelixFragment_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef HelixFragment_gcRefs[] = {
	{(uint16_t)offsetof(HelixFragment, velocity), 0},
	{(uint16_t)offsetof(HelixFragment, acceleration), 0},
	{(uint16_t)offsetof(HelixFragment, drag), 0},
	{(uint16_t)offsetof(HelixFragment, maxVelocity), 0},
	{(uint16_t)offsetof(HelixFragment, origin), 0},
	{(uint16_t)offsetof(HelixFragment, scrollFactor), 0},
	{(uint16_t)offsetof(HelixFragment, _point), 0},
	{(uint16_t)offsetof(HelixFragment, _rect), 0},
	{(uint16_t)offsetof(HelixFragment, _flashPoint), 0},
	{(uint16_t)offsetof(HelixFragment, colHullX), 0},
	{(uint16_t)offsetof(HelixFragment, colHullY), 0},
	{(uint16_t)offsetof(HelixFragment, colVector), 0},
	{(uint16_t)offsetof(HelixFragment, colOffsets), 0},
	{(uint16_t)offsetof(HelixFragment, offset), 0},
	{(uint16_t)offsetof(HelixFragment, scale), 0},
	{(uint16_t)offsetof(HelixFragment, blend), 0},
	{(uint16_t)offsetof(HelixFragment, _animations), 0},
	{(uint16_t)offsetof(HelixFragment, _curAnim), 0},
	{(uint16_t)offsetof(HelixFragment, _callback), 1},
	{(uint16_t)offsetof(HelixFragment, _flashRect), 0},
	{(uint16_t)offsetof(HelixFragment, _flashRect2), 0},
	{(uint16_t)offsetof(HelixFragment, _flashPointZero), 0},
	{(uint16_t)offsetof(HelixFragment, _pixels), 0},
	{(uint16_t)offsetof(HelixFragment, _framePixels), 0},
	{(uint16_t)offsetof(HelixFragment, _ct), 0},
	{(uint16_t)offsetof(HelixFragment, _mtx), 0},
	{(uint16_t)offsetof(HelixFragment, _bbb), 0},
};
const As3Class HelixFragment_class = {
	"HelixFragment", &UniqueItem_class, NULL,
	.gvt = &HelixFragment_gvt,
	.gcRefs = HelixFragment_gcRefs,
	.gcRefCount = 27,
};

HelixFragment *HelixFragment_new(int32_t param1, int32_t param2, bool param3)
{
	if (!HelixFragment_inited)
		HelixFragment_static_init();
	HelixFragment *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HelixFragment_class;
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
	HelixFragment_ctor(self, param1, param2, param3);
	return self;
}

void HelixFragment_ctor(HelixFragment *self, int32_t param1, int32_t param2, bool param3)
{
	SUPER(UniqueItem_ctor((UniqueItem *)self, param1, param2, param3));
	self->x -= HelixFragment_IMG_OFS_X;
	self->y -= HelixFragment_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemHelixFragment_)), true, true, AS3_UINT(HelixFragment_IMG_WIDTH), AS3_UINT(HelixFragment_IMG_HEIGHT), false);
	self->width = HelixFragment_IMG_WIDTH;
	self->height = HelixFragment_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 24, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void HelixFragment_touch(HelixFragment *self, Player *param1)
{
	AS3_SELF(self);
	Player_addHelixFragment((Player *)PlayState_player);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), AS3_CAT(NativeText_lang("HelixFragment.touch#1", "HELIX FRAGMENT #"), as3_num_toString(Player_getHelixFragments((Player *)PlayState_player), 10)), 0);
	SUPER(UniqueItem_touch((UniqueItem *)self, param1));
}

void HelixFragment_update(HelixFragment *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(UniqueItem_update((UniqueItem *)self));
}

bool HelixFragment_inited;
void HelixFragment_static_init(void)
{
	if (HelixFragment_inited)
		return;
	HelixFragment_inited = true;
	UniqueItem_static_init();
}
