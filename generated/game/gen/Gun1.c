/* Gun1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Gun1_IMG_WIDTH = 32;
int32_t Gun1_IMG_HEIGHT = 32;
int32_t Gun1_IMG_OFS_X = 0;
int32_t Gun1_IMG_OFS_Y = 16;

static const GameVT Gun1_gvt = {
	.FlxObject_update = (void *)Gun1_update,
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
	.Item_touch = (void *)Gun1_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Gun1_gcRefs[] = {
	{(uint16_t)offsetof(Gun1, velocity), 0},
	{(uint16_t)offsetof(Gun1, acceleration), 0},
	{(uint16_t)offsetof(Gun1, drag), 0},
	{(uint16_t)offsetof(Gun1, maxVelocity), 0},
	{(uint16_t)offsetof(Gun1, origin), 0},
	{(uint16_t)offsetof(Gun1, scrollFactor), 0},
	{(uint16_t)offsetof(Gun1, _point), 0},
	{(uint16_t)offsetof(Gun1, _rect), 0},
	{(uint16_t)offsetof(Gun1, _flashPoint), 0},
	{(uint16_t)offsetof(Gun1, colHullX), 0},
	{(uint16_t)offsetof(Gun1, colHullY), 0},
	{(uint16_t)offsetof(Gun1, colVector), 0},
	{(uint16_t)offsetof(Gun1, colOffsets), 0},
	{(uint16_t)offsetof(Gun1, offset), 0},
	{(uint16_t)offsetof(Gun1, scale), 0},
	{(uint16_t)offsetof(Gun1, blend), 0},
	{(uint16_t)offsetof(Gun1, _animations), 0},
	{(uint16_t)offsetof(Gun1, _curAnim), 0},
	{(uint16_t)offsetof(Gun1, _callback), 1},
	{(uint16_t)offsetof(Gun1, _flashRect), 0},
	{(uint16_t)offsetof(Gun1, _flashRect2), 0},
	{(uint16_t)offsetof(Gun1, _flashPointZero), 0},
	{(uint16_t)offsetof(Gun1, _pixels), 0},
	{(uint16_t)offsetof(Gun1, _framePixels), 0},
	{(uint16_t)offsetof(Gun1, _ct), 0},
	{(uint16_t)offsetof(Gun1, _mtx), 0},
	{(uint16_t)offsetof(Gun1, _bbb), 0},
};
const As3Class Gun1_class = {
	"Gun1", &UniqueItem_class, NULL,
	.gvt = &Gun1_gvt,
	.gcRefs = Gun1_gcRefs,
	.gcRefCount = 27,
};

Gun1 *Gun1_new(int32_t param1, int32_t param2)
{
	if (!Gun1_inited)
		Gun1_static_init();
	Gun1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Gun1_class;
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
	Gun1_ctor(self, param1, param2);
	return self;
}

void Gun1_ctor(Gun1 *self, int32_t param1, int32_t param2)
{
	SUPER(UniqueItem_ctor((UniqueItem *)self, param1, param2, false));
	self->x -= Gun1_IMG_OFS_X;
	self->y -= Gun1_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemGun1_)), true, true, AS3_UINT(Gun1_IMG_WIDTH), AS3_UINT(Gun1_IMG_HEIGHT), false);
	self->width = Gun1_IMG_WIDTH;
	self->height = Gun1_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 11, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void Gun1_touch(Gun1 *self, Player *param1)
{
	AS3_SELF(self);
	Player_addWeapon((Player *)PlayState_player, 0);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("Gun1.touch#1", "PEA SHOOTER"), 0);
	SUPER(UniqueItem_touch((UniqueItem *)self, param1));
}

void Gun1_update(Gun1 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(UniqueItem_update((UniqueItem *)self));
}

bool Gun1_inited;
void Gun1_static_init(void)
{
	if (Gun1_inited)
		return;
	Gun1_inited = true;
	UniqueItem_static_init();
}
