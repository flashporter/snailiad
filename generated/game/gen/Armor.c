/* Armor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Armor_IMG_WIDTH = 32;
int32_t Armor_IMG_HEIGHT = 32;
int32_t Armor_IMG_OFS_X = 0;
int32_t Armor_IMG_OFS_Y = 16;

static const GameVT Armor_gvt = {
	.FlxObject_update = (void *)Armor_update,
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
	.Item_touch = (void *)Armor_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Armor_gcRefs[] = {
	{(uint16_t)offsetof(Armor, velocity), 0},
	{(uint16_t)offsetof(Armor, acceleration), 0},
	{(uint16_t)offsetof(Armor, drag), 0},
	{(uint16_t)offsetof(Armor, maxVelocity), 0},
	{(uint16_t)offsetof(Armor, origin), 0},
	{(uint16_t)offsetof(Armor, scrollFactor), 0},
	{(uint16_t)offsetof(Armor, _point), 0},
	{(uint16_t)offsetof(Armor, _rect), 0},
	{(uint16_t)offsetof(Armor, _flashPoint), 0},
	{(uint16_t)offsetof(Armor, colHullX), 0},
	{(uint16_t)offsetof(Armor, colHullY), 0},
	{(uint16_t)offsetof(Armor, colVector), 0},
	{(uint16_t)offsetof(Armor, colOffsets), 0},
	{(uint16_t)offsetof(Armor, offset), 0},
	{(uint16_t)offsetof(Armor, scale), 0},
	{(uint16_t)offsetof(Armor, blend), 0},
	{(uint16_t)offsetof(Armor, _animations), 0},
	{(uint16_t)offsetof(Armor, _curAnim), 0},
	{(uint16_t)offsetof(Armor, _callback), 1},
	{(uint16_t)offsetof(Armor, _flashRect), 0},
	{(uint16_t)offsetof(Armor, _flashRect2), 0},
	{(uint16_t)offsetof(Armor, _flashPointZero), 0},
	{(uint16_t)offsetof(Armor, _pixels), 0},
	{(uint16_t)offsetof(Armor, _framePixels), 0},
	{(uint16_t)offsetof(Armor, _ct), 0},
	{(uint16_t)offsetof(Armor, _mtx), 0},
	{(uint16_t)offsetof(Armor, _bbb), 0},
};
const As3Class Armor_class = {
	"Armor", &SuperUniqueItem_class, NULL,
	.gvt = &Armor_gvt,
	.gcRefs = Armor_gcRefs,
	.gcRefCount = 27,
};

Armor *Armor_new(int32_t param1, int32_t param2)
{
	if (!Armor_inited)
		Armor_static_init();
	Armor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Armor_class;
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
	self->superAnimTime = 0;
	self->_superAnim = false;
	self->_customFinish = false;
	self->_customReady = false;
	self->_flickered = false;
	Armor_ctor(self, param1, param2);
	return self;
}

void Armor_ctor(Armor *self, int32_t param1, int32_t param2)
{
	SUPER(SuperUniqueItem_ctor((SuperUniqueItem *)self, param1, param2, true, false));
	self->x -= Armor_IMG_OFS_X;
	self->y -= Armor_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemArmor_)), true, true, AS3_UINT(Armor_IMG_WIDTH), AS3_UINT(Armor_IMG_HEIGHT), false);
	self->width = Armor_IMG_WIDTH;
	self->height = Armor_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 30, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Armor_touch(Armor *self, Player *param1)
{
	AS3_SELF(self);
	Player_addArmor((Player *)PlayState_player);
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("Armor.touch#1", "FULL POWER SLUG"), 0);
	} else {
		ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("Armor.touch#2", "FULL METAL SNAIL"), 0);
	}
	SUPER(SuperUniqueItem_touch((SuperUniqueItem *)self, param1));
}

void Armor_update(Armor *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(SuperUniqueItem_update((SuperUniqueItem *)self));
}

bool Armor_inited;
void Armor_static_init(void)
{
	if (Armor_inited)
		return;
	Armor_inited = true;
	SuperUniqueItem_static_init();
}
