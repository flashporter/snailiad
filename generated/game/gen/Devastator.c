/* Devastator.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Devastator_IMG_WIDTH = 32;
int32_t Devastator_IMG_HEIGHT = 64;
int32_t Devastator_IMG_OFS_X = 0;
int32_t Devastator_IMG_OFS_Y = 48;

static const GameVT Devastator_gvt = {
	.FlxObject_update = (void *)Devastator_update,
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
	.Item_touch = (void *)Devastator_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Devastator_gcRefs[] = {
	{(uint16_t)offsetof(Devastator, velocity), 0},
	{(uint16_t)offsetof(Devastator, acceleration), 0},
	{(uint16_t)offsetof(Devastator, drag), 0},
	{(uint16_t)offsetof(Devastator, maxVelocity), 0},
	{(uint16_t)offsetof(Devastator, origin), 0},
	{(uint16_t)offsetof(Devastator, scrollFactor), 0},
	{(uint16_t)offsetof(Devastator, _point), 0},
	{(uint16_t)offsetof(Devastator, _rect), 0},
	{(uint16_t)offsetof(Devastator, _flashPoint), 0},
	{(uint16_t)offsetof(Devastator, colHullX), 0},
	{(uint16_t)offsetof(Devastator, colHullY), 0},
	{(uint16_t)offsetof(Devastator, colVector), 0},
	{(uint16_t)offsetof(Devastator, colOffsets), 0},
	{(uint16_t)offsetof(Devastator, offset), 0},
	{(uint16_t)offsetof(Devastator, scale), 0},
	{(uint16_t)offsetof(Devastator, blend), 0},
	{(uint16_t)offsetof(Devastator, _animations), 0},
	{(uint16_t)offsetof(Devastator, _curAnim), 0},
	{(uint16_t)offsetof(Devastator, _callback), 1},
	{(uint16_t)offsetof(Devastator, _flashRect), 0},
	{(uint16_t)offsetof(Devastator, _flashRect2), 0},
	{(uint16_t)offsetof(Devastator, _flashPointZero), 0},
	{(uint16_t)offsetof(Devastator, _pixels), 0},
	{(uint16_t)offsetof(Devastator, _framePixels), 0},
	{(uint16_t)offsetof(Devastator, _ct), 0},
	{(uint16_t)offsetof(Devastator, _mtx), 0},
	{(uint16_t)offsetof(Devastator, _bbb), 0},
};
const As3Class Devastator_class = {
	"Devastator", &SuperUniqueItem_class, NULL,
	.gvt = &Devastator_gvt,
	.gcRefs = Devastator_gcRefs,
	.gcRefCount = 27,
};

Devastator *Devastator_new(int32_t param1, int32_t param2)
{
	if (!Devastator_inited)
		Devastator_static_init();
	Devastator *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Devastator_class;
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
	Devastator_ctor(self, param1, param2);
	return self;
}

void Devastator_ctor(Devastator *self, int32_t param1, int32_t param2)
{
	SUPER(SuperUniqueItem_ctor((SuperUniqueItem *)self, param1, param2, false, false));
	self->x -= Devastator_IMG_OFS_X;
	self->y -= Devastator_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemDevastator_)), true, true, AS3_UINT(Devastator_IMG_WIDTH), AS3_UINT(Devastator_IMG_HEIGHT), false);
	self->width = Devastator_IMG_WIDTH;
	self->height = Devastator_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 8, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Devastator_touch(Devastator *self, Player *param1)
{
	AS3_SELF(self);
	Player_addTurbo((Player *)PlayState_player);
	Player_addDevastator((Player *)PlayState_player);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("Devastator.touch#1", "DEVASTATOR"), 0);
	SUPER(SuperUniqueItem_touch((SuperUniqueItem *)self, param1));
}

void Devastator_update(Devastator *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(SuperUniqueItem_update((SuperUniqueItem *)self));
}

bool Devastator_inited;
void Devastator_static_init(void)
{
	if (Devastator_inited)
		return;
	Devastator_inited = true;
	SuperUniqueItem_static_init();
}
