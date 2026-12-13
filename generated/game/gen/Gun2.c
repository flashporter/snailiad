/* Gun2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Gun2_IMG_WIDTH = 32;
int32_t Gun2_IMG_HEIGHT = 32;
int32_t Gun2_IMG_OFS_X = 0;
int32_t Gun2_IMG_OFS_Y = 16;

static const GameVT Gun2_gvt = {
	.FlxObject_update = (void *)Gun2_update,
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
	.Item_touch = (void *)Gun2_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Gun2_gcRefs[] = {
	{(uint16_t)offsetof(Gun2, velocity), 0},
	{(uint16_t)offsetof(Gun2, acceleration), 0},
	{(uint16_t)offsetof(Gun2, drag), 0},
	{(uint16_t)offsetof(Gun2, maxVelocity), 0},
	{(uint16_t)offsetof(Gun2, origin), 0},
	{(uint16_t)offsetof(Gun2, scrollFactor), 0},
	{(uint16_t)offsetof(Gun2, _point), 0},
	{(uint16_t)offsetof(Gun2, _rect), 0},
	{(uint16_t)offsetof(Gun2, _flashPoint), 0},
	{(uint16_t)offsetof(Gun2, colHullX), 0},
	{(uint16_t)offsetof(Gun2, colHullY), 0},
	{(uint16_t)offsetof(Gun2, colVector), 0},
	{(uint16_t)offsetof(Gun2, colOffsets), 0},
	{(uint16_t)offsetof(Gun2, offset), 0},
	{(uint16_t)offsetof(Gun2, scale), 0},
	{(uint16_t)offsetof(Gun2, blend), 0},
	{(uint16_t)offsetof(Gun2, _animations), 0},
	{(uint16_t)offsetof(Gun2, _curAnim), 0},
	{(uint16_t)offsetof(Gun2, _callback), 1},
	{(uint16_t)offsetof(Gun2, _flashRect), 0},
	{(uint16_t)offsetof(Gun2, _flashRect2), 0},
	{(uint16_t)offsetof(Gun2, _flashPointZero), 0},
	{(uint16_t)offsetof(Gun2, _pixels), 0},
	{(uint16_t)offsetof(Gun2, _framePixels), 0},
	{(uint16_t)offsetof(Gun2, _ct), 0},
	{(uint16_t)offsetof(Gun2, _mtx), 0},
	{(uint16_t)offsetof(Gun2, _bbb), 0},
};
const As3Class Gun2_class = {
	"Gun2", &UniqueItem_class, NULL,
	.gvt = &Gun2_gvt,
	.gcRefs = Gun2_gcRefs,
	.gcRefCount = 27,
};

Gun2 *Gun2_new(int32_t param1, int32_t param2)
{
	if (!Gun2_inited)
		Gun2_static_init();
	Gun2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Gun2_class;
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
	Gun2_ctor(self, param1, param2);
	return self;
}

void Gun2_ctor(Gun2 *self, int32_t param1, int32_t param2)
{
	SUPER(UniqueItem_ctor((UniqueItem *)self, param1, param2, false));
	self->x -= Gun2_IMG_OFS_X;
	self->y -= Gun2_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemGun2_)), true, true, AS3_UINT(Gun2_IMG_WIDTH), AS3_UINT(Gun2_IMG_HEIGHT), false);
	self->width = Gun2_IMG_WIDTH;
	self->height = Gun2_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7)), 22, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void Gun2_touch(Gun2 *self, Player *param1)
{
	AS3_SELF(self);
	Player_addWeapon((Player *)PlayState_player, 1);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("Gun2.touch#1", "BOOMERANG"), 0);
	if (self->x < ((Number)290 * 16)) {
		NgMedal_unlockSuperSecret();
	}
	SUPER(UniqueItem_touch((UniqueItem *)self, param1));
}

void Gun2_update(Gun2 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(UniqueItem_update((UniqueItem *)self));
}

bool Gun2_inited;
void Gun2_static_init(void)
{
	if (Gun2_inited)
		return;
	Gun2_inited = true;
	UniqueItem_static_init();
}
