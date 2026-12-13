/* IceSnail.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t IceSnail_IMG_WIDTH = 32;
int32_t IceSnail_IMG_HEIGHT = 32;
int32_t IceSnail_IMG_OFS_X = 0;
int32_t IceSnail_IMG_OFS_Y = 16;

static const GameVT IceSnail_gvt = {
	.FlxObject_update = (void *)IceSnail_update,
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
	.Item_touch = (void *)IceSnail_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef IceSnail_gcRefs[] = {
	{(uint16_t)offsetof(IceSnail, velocity), 0},
	{(uint16_t)offsetof(IceSnail, acceleration), 0},
	{(uint16_t)offsetof(IceSnail, drag), 0},
	{(uint16_t)offsetof(IceSnail, maxVelocity), 0},
	{(uint16_t)offsetof(IceSnail, origin), 0},
	{(uint16_t)offsetof(IceSnail, scrollFactor), 0},
	{(uint16_t)offsetof(IceSnail, _point), 0},
	{(uint16_t)offsetof(IceSnail, _rect), 0},
	{(uint16_t)offsetof(IceSnail, _flashPoint), 0},
	{(uint16_t)offsetof(IceSnail, colHullX), 0},
	{(uint16_t)offsetof(IceSnail, colHullY), 0},
	{(uint16_t)offsetof(IceSnail, colVector), 0},
	{(uint16_t)offsetof(IceSnail, colOffsets), 0},
	{(uint16_t)offsetof(IceSnail, offset), 0},
	{(uint16_t)offsetof(IceSnail, scale), 0},
	{(uint16_t)offsetof(IceSnail, blend), 0},
	{(uint16_t)offsetof(IceSnail, _animations), 0},
	{(uint16_t)offsetof(IceSnail, _curAnim), 0},
	{(uint16_t)offsetof(IceSnail, _callback), 1},
	{(uint16_t)offsetof(IceSnail, _flashRect), 0},
	{(uint16_t)offsetof(IceSnail, _flashRect2), 0},
	{(uint16_t)offsetof(IceSnail, _flashPointZero), 0},
	{(uint16_t)offsetof(IceSnail, _pixels), 0},
	{(uint16_t)offsetof(IceSnail, _framePixels), 0},
	{(uint16_t)offsetof(IceSnail, _ct), 0},
	{(uint16_t)offsetof(IceSnail, _mtx), 0},
	{(uint16_t)offsetof(IceSnail, _bbb), 0},
};
const As3Class IceSnail_class = {
	"IceSnail", &SuperUniqueItem_class, NULL,
	.gvt = &IceSnail_gvt,
	.gcRefs = IceSnail_gcRefs,
	.gcRefCount = 27,
};

IceSnail *IceSnail_new(int32_t param1, int32_t param2)
{
	if (!IceSnail_inited)
		IceSnail_static_init();
	IceSnail *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IceSnail_class;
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
	IceSnail_ctor(self, param1, param2);
	return self;
}

void IceSnail_ctor(IceSnail *self, int32_t param1, int32_t param2)
{
	SUPER(SuperUniqueItem_ctor((SuperUniqueItem *)self, param1, param2, true, false));
	self->x -= IceSnail_IMG_OFS_X;
	self->y -= IceSnail_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemIceSnail_)), true, true, AS3_UINT(IceSnail_IMG_WIDTH), AS3_UINT(IceSnail_IMG_HEIGHT), false);
	self->width = IceSnail_IMG_WIDTH;
	self->height = IceSnail_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 8, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		self->exists = false;
	}
}

void IceSnail_touch(IceSnail *self, Player *param1)
{
	const char *_t1;
	const char *_t2;
	AS3_SELF(self);
	Player_addColdFoot((Player *)PlayState_player);
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		_t1 = NativeText_lang("IceSnail.touch#1", "ICE SLUG"), ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), _t1, 2);
	} else {
		_t2 = NativeText_lang("IceSnail.touch#2", "ICE SNAIL"), ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), _t2, 2);
	}
	SUPER(SuperUniqueItem_touch((SuperUniqueItem *)self, param1));
}

void IceSnail_update(IceSnail *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(SuperUniqueItem_update((SuperUniqueItem *)self));
}

bool IceSnail_inited;
void IceSnail_static_init(void)
{
	if (IceSnail_inited)
		return;
	IceSnail_inited = true;
	SuperUniqueItem_static_init();
}
