/* Gun3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Gun3_IMG_WIDTH = 32;
int32_t Gun3_IMG_HEIGHT = 32;
int32_t Gun3_IMG_OFS_X = 0;
int32_t Gun3_IMG_OFS_Y = 16;

static const GameVT Gun3_gvt = {
	.FlxObject_update = (void *)Gun3_update,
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
	.Item_touch = (void *)Gun3_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Gun3_gcRefs[] = {
	{(uint16_t)offsetof(Gun3, velocity), 0},
	{(uint16_t)offsetof(Gun3, acceleration), 0},
	{(uint16_t)offsetof(Gun3, drag), 0},
	{(uint16_t)offsetof(Gun3, maxVelocity), 0},
	{(uint16_t)offsetof(Gun3, origin), 0},
	{(uint16_t)offsetof(Gun3, scrollFactor), 0},
	{(uint16_t)offsetof(Gun3, _point), 0},
	{(uint16_t)offsetof(Gun3, _rect), 0},
	{(uint16_t)offsetof(Gun3, _flashPoint), 0},
	{(uint16_t)offsetof(Gun3, colHullX), 0},
	{(uint16_t)offsetof(Gun3, colHullY), 0},
	{(uint16_t)offsetof(Gun3, colVector), 0},
	{(uint16_t)offsetof(Gun3, colOffsets), 0},
	{(uint16_t)offsetof(Gun3, offset), 0},
	{(uint16_t)offsetof(Gun3, scale), 0},
	{(uint16_t)offsetof(Gun3, blend), 0},
	{(uint16_t)offsetof(Gun3, _animations), 0},
	{(uint16_t)offsetof(Gun3, _curAnim), 0},
	{(uint16_t)offsetof(Gun3, _callback), 1},
	{(uint16_t)offsetof(Gun3, _flashRect), 0},
	{(uint16_t)offsetof(Gun3, _flashRect2), 0},
	{(uint16_t)offsetof(Gun3, _flashPointZero), 0},
	{(uint16_t)offsetof(Gun3, _pixels), 0},
	{(uint16_t)offsetof(Gun3, _framePixels), 0},
	{(uint16_t)offsetof(Gun3, _ct), 0},
	{(uint16_t)offsetof(Gun3, _mtx), 0},
	{(uint16_t)offsetof(Gun3, _bbb), 0},
};
const As3Class Gun3_class = {
	"Gun3", &UniqueItem_class, NULL,
	.gvt = &Gun3_gvt,
	.gcRefs = Gun3_gcRefs,
	.gcRefCount = 27,
};

Gun3 *Gun3_new(int32_t param1, int32_t param2)
{
	if (!Gun3_inited)
		Gun3_static_init();
	Gun3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Gun3_class;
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
	Gun3_ctor(self, param1, param2);
	return self;
}

void Gun3_ctor(Gun3 *self, int32_t param1, int32_t param2)
{
	SUPER(UniqueItem_ctor((UniqueItem *)self, param1, param2, false));
	self->x -= Gun3_IMG_OFS_X;
	self->y -= Gun3_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemGun3_)), true, true, AS3_UINT(Gun3_IMG_WIDTH), AS3_UINT(Gun3_IMG_HEIGHT), false);
	self->width = Gun3_IMG_WIDTH;
	self->height = Gun3_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11), any_num(12), any_num(13), any_num(14), any_num(15), any_num(16), any_num(17), any_num(18), any_num(19), any_num(20), any_num(21), any_num(22), any_num(23)), 22, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void Gun3_touch(Gun3 *self, Player *param1)
{
	AS3_SELF(self);
	Player_addWeapon((Player *)PlayState_player, 2);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("Gun3.touch#1", "RAINBOW WAVE"), 0);
	SUPER(UniqueItem_touch((UniqueItem *)self, param1));
}

void Gun3_update(Gun3 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(UniqueItem_update((UniqueItem *)self));
}

bool Gun3_inited;
void Gun3_static_init(void)
{
	if (Gun3_inited)
		return;
	Gun3_inited = true;
	UniqueItem_static_init();
}
