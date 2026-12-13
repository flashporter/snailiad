/* ShellShield.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t ShellShield_IMG_WIDTH = 32;
int32_t ShellShield_IMG_HEIGHT = 32;
int32_t ShellShield_IMG_OFS_X = 0;
int32_t ShellShield_IMG_OFS_Y = 16;

static const GameVT ShellShield_gvt = {
	.FlxObject_update = (void *)ShellShield_update,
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
	.Item_touch = (void *)ShellShield_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef ShellShield_gcRefs[] = {
	{(uint16_t)offsetof(ShellShield, velocity), 0},
	{(uint16_t)offsetof(ShellShield, acceleration), 0},
	{(uint16_t)offsetof(ShellShield, drag), 0},
	{(uint16_t)offsetof(ShellShield, maxVelocity), 0},
	{(uint16_t)offsetof(ShellShield, origin), 0},
	{(uint16_t)offsetof(ShellShield, scrollFactor), 0},
	{(uint16_t)offsetof(ShellShield, _point), 0},
	{(uint16_t)offsetof(ShellShield, _rect), 0},
	{(uint16_t)offsetof(ShellShield, _flashPoint), 0},
	{(uint16_t)offsetof(ShellShield, colHullX), 0},
	{(uint16_t)offsetof(ShellShield, colHullY), 0},
	{(uint16_t)offsetof(ShellShield, colVector), 0},
	{(uint16_t)offsetof(ShellShield, colOffsets), 0},
	{(uint16_t)offsetof(ShellShield, offset), 0},
	{(uint16_t)offsetof(ShellShield, scale), 0},
	{(uint16_t)offsetof(ShellShield, blend), 0},
	{(uint16_t)offsetof(ShellShield, _animations), 0},
	{(uint16_t)offsetof(ShellShield, _curAnim), 0},
	{(uint16_t)offsetof(ShellShield, _callback), 1},
	{(uint16_t)offsetof(ShellShield, _flashRect), 0},
	{(uint16_t)offsetof(ShellShield, _flashRect2), 0},
	{(uint16_t)offsetof(ShellShield, _flashPointZero), 0},
	{(uint16_t)offsetof(ShellShield, _pixels), 0},
	{(uint16_t)offsetof(ShellShield, _framePixels), 0},
	{(uint16_t)offsetof(ShellShield, _ct), 0},
	{(uint16_t)offsetof(ShellShield, _mtx), 0},
	{(uint16_t)offsetof(ShellShield, _bbb), 0},
};
const As3Class ShellShield_class = {
	"ShellShield", &UniqueItem_class, NULL,
	.gvt = &ShellShield_gvt,
	.gcRefs = ShellShield_gcRefs,
	.gcRefCount = 27,
};

ShellShield *ShellShield_new(int32_t param1, int32_t param2)
{
	if (!ShellShield_inited)
		ShellShield_static_init();
	ShellShield *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ShellShield_class;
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
	ShellShield_ctor(self, param1, param2);
	return self;
}

void ShellShield_ctor(ShellShield *self, int32_t param1, int32_t param2)
{
	SUPER(UniqueItem_ctor((UniqueItem *)self, param1, param2, false));
	self->x -= ShellShield_IMG_OFS_X;
	self->y -= ShellShield_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemShellShield_)), true, true, AS3_UINT(ShellShield_IMG_WIDTH), AS3_UINT(ShellShield_IMG_HEIGHT), false);
	self->width = ShellShield_IMG_WIDTH;
	self->height = ShellShield_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(0), any_num(1), any_num(1), any_num(1), any_num(2), any_num(2), any_num(3), any_num(3), any_num(3)), 10, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		self->exists = false;
	}
}

void ShellShield_touch(ShellShield *self, Player *param1)
{
	AS3_SELF(self);
	Player_addShellShield((Player *)PlayState_player);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("ShellShield.touch#1", "SHELL SHIELD"), 0);
	SUPER(UniqueItem_touch((UniqueItem *)self, param1));
}

void ShellShield_update(ShellShield *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(UniqueItem_update((UniqueItem *)self));
}

bool ShellShield_inited;
void ShellShield_static_init(void)
{
	if (ShellShield_inited)
		return;
	ShellShield_inited = true;
	UniqueItem_static_init();
}
