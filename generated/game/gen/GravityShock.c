/* GravityShock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t GravityShock_IMG_WIDTH = 32;
int32_t GravityShock_IMG_HEIGHT = 32;
int32_t GravityShock_IMG_OFS_X = 0;
int32_t GravityShock_IMG_OFS_Y = 16;

static const GameVT GravityShock_gvt = {
	.FlxObject_update = (void *)GravityShock_update,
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
	.Item_touch = (void *)GravityShock_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef GravityShock_gcRefs[] = {
	{(uint16_t)offsetof(GravityShock, velocity), 0},
	{(uint16_t)offsetof(GravityShock, acceleration), 0},
	{(uint16_t)offsetof(GravityShock, drag), 0},
	{(uint16_t)offsetof(GravityShock, maxVelocity), 0},
	{(uint16_t)offsetof(GravityShock, origin), 0},
	{(uint16_t)offsetof(GravityShock, scrollFactor), 0},
	{(uint16_t)offsetof(GravityShock, _point), 0},
	{(uint16_t)offsetof(GravityShock, _rect), 0},
	{(uint16_t)offsetof(GravityShock, _flashPoint), 0},
	{(uint16_t)offsetof(GravityShock, colHullX), 0},
	{(uint16_t)offsetof(GravityShock, colHullY), 0},
	{(uint16_t)offsetof(GravityShock, colVector), 0},
	{(uint16_t)offsetof(GravityShock, colOffsets), 0},
	{(uint16_t)offsetof(GravityShock, offset), 0},
	{(uint16_t)offsetof(GravityShock, scale), 0},
	{(uint16_t)offsetof(GravityShock, blend), 0},
	{(uint16_t)offsetof(GravityShock, _animations), 0},
	{(uint16_t)offsetof(GravityShock, _curAnim), 0},
	{(uint16_t)offsetof(GravityShock, _callback), 1},
	{(uint16_t)offsetof(GravityShock, _flashRect), 0},
	{(uint16_t)offsetof(GravityShock, _flashRect2), 0},
	{(uint16_t)offsetof(GravityShock, _flashPointZero), 0},
	{(uint16_t)offsetof(GravityShock, _pixels), 0},
	{(uint16_t)offsetof(GravityShock, _framePixels), 0},
	{(uint16_t)offsetof(GravityShock, _ct), 0},
	{(uint16_t)offsetof(GravityShock, _mtx), 0},
	{(uint16_t)offsetof(GravityShock, _bbb), 0},
};
const As3Class GravityShock_class = {
	"GravityShock", &SuperUniqueItem_class, NULL,
	.gvt = &GravityShock_gvt,
	.gcRefs = GravityShock_gcRefs,
	.gcRefCount = 27,
};

GravityShock *GravityShock_new(int32_t param1, int32_t param2)
{
	if (!GravityShock_inited)
		GravityShock_static_init();
	GravityShock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GravityShock_class;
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
	GravityShock_ctor(self, param1, param2);
	return self;
}

void GravityShock_ctor(GravityShock *self, int32_t param1, int32_t param2)
{
	SUPER(SuperUniqueItem_ctor((SuperUniqueItem *)self, param1, param2, false, false));
	self->x -= GravityShock_IMG_OFS_X;
	self->y -= GravityShock_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemGravityShock_)), true, true, AS3_UINT(GravityShock_IMG_WIDTH), AS3_UINT(GravityShock_IMG_HEIGHT), false);
	self->width = GravityShock_IMG_WIDTH;
	self->height = GravityShock_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 30, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void GravityShock_touch(GravityShock *self, Player *param1)
{
	AS3_SELF(self);
	Player_addGravityShock((Player *)PlayState_player);
	ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("GravityShock.touch#1", "GRAVITY SHOCK"), 0);
	SUPER(SuperUniqueItem_touch((SuperUniqueItem *)self, param1));
}

void GravityShock_update(GravityShock *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(SuperUniqueItem_update((SuperUniqueItem *)self));
}

bool GravityShock_inited;
void GravityShock_static_init(void)
{
	if (GravityShock_inited)
		return;
	GravityShock_inited = true;
	SuperUniqueItem_static_init();
}
