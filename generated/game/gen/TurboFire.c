/* TurboFire.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t TurboFire_IMG_WIDTH = 32;
int32_t TurboFire_IMG_HEIGHT = 32;
int32_t TurboFire_IMG_OFS_X = 0;
int32_t TurboFire_IMG_OFS_Y = 16;

static const GameVT TurboFire_gvt = {
	.FlxObject_update = (void *)TurboFire_update,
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
	.Item_touch = (void *)TurboFire_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef TurboFire_gcRefs[] = {
	{(uint16_t)offsetof(TurboFire, velocity), 0},
	{(uint16_t)offsetof(TurboFire, acceleration), 0},
	{(uint16_t)offsetof(TurboFire, drag), 0},
	{(uint16_t)offsetof(TurboFire, maxVelocity), 0},
	{(uint16_t)offsetof(TurboFire, origin), 0},
	{(uint16_t)offsetof(TurboFire, scrollFactor), 0},
	{(uint16_t)offsetof(TurboFire, _point), 0},
	{(uint16_t)offsetof(TurboFire, _rect), 0},
	{(uint16_t)offsetof(TurboFire, _flashPoint), 0},
	{(uint16_t)offsetof(TurboFire, colHullX), 0},
	{(uint16_t)offsetof(TurboFire, colHullY), 0},
	{(uint16_t)offsetof(TurboFire, colVector), 0},
	{(uint16_t)offsetof(TurboFire, colOffsets), 0},
	{(uint16_t)offsetof(TurboFire, offset), 0},
	{(uint16_t)offsetof(TurboFire, scale), 0},
	{(uint16_t)offsetof(TurboFire, blend), 0},
	{(uint16_t)offsetof(TurboFire, _animations), 0},
	{(uint16_t)offsetof(TurboFire, _curAnim), 0},
	{(uint16_t)offsetof(TurboFire, _callback), 1},
	{(uint16_t)offsetof(TurboFire, _flashRect), 0},
	{(uint16_t)offsetof(TurboFire, _flashRect2), 0},
	{(uint16_t)offsetof(TurboFire, _flashPointZero), 0},
	{(uint16_t)offsetof(TurboFire, _pixels), 0},
	{(uint16_t)offsetof(TurboFire, _framePixels), 0},
	{(uint16_t)offsetof(TurboFire, _ct), 0},
	{(uint16_t)offsetof(TurboFire, _mtx), 0},
	{(uint16_t)offsetof(TurboFire, _bbb), 0},
};
const As3Class TurboFire_class = {
	"TurboFire", &UniqueItem_class, NULL,
	.gvt = &TurboFire_gvt,
	.gcRefs = TurboFire_gcRefs,
	.gcRefCount = 27,
};

TurboFire *TurboFire_new(int32_t param1, int32_t param2)
{
	if (!TurboFire_inited)
		TurboFire_static_init();
	TurboFire *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TurboFire_class;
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
	TurboFire_ctor(self, param1, param2);
	return self;
}

void TurboFire_ctor(TurboFire *self, int32_t param1, int32_t param2)
{
	SUPER(UniqueItem_ctor((UniqueItem *)self, param1, param2, false));
	self->x -= TurboFire_IMG_OFS_X;
	self->y -= TurboFire_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemRapidFire_)), true, true, AS3_UINT(TurboFire_IMG_WIDTH), AS3_UINT(TurboFire_IMG_HEIGHT), false);
	self->width = TurboFire_IMG_WIDTH;
	self->height = TurboFire_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4), any_num(5), any_num(6), any_num(7), any_num(8), any_num(9), any_num(10), any_num(11)), 8, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void TurboFire_touch(TurboFire *self, Player *param1)
{
	AS3_SELF(self);
	Player_addTurbo((Player *)PlayState_player);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("TurboFire.touch#1", "RAPID FIRE"), 0);
	SUPER(UniqueItem_touch((UniqueItem *)self, param1));
}

void TurboFire_update(TurboFire *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(UniqueItem_update((UniqueItem *)self));
}

bool TurboFire_inited;
void TurboFire_static_init(void)
{
	if (TurboFire_inited)
		return;
	TurboFire_inited = true;
	UniqueItem_static_init();
}
