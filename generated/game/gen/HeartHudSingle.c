/* HeartHudSingle.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t HeartHudSingle_IMG_WIDTH = 8;
int32_t HeartHudSingle_IMG_HEIGHT = 8;
int32_t HeartHudSingle_IMG_OFS_X = 0;
int32_t HeartHudSingle_IMG_OFS_Y = 0;

static const GameVT HeartHudSingle_gvt = {
	.FlxObject_update = (void *)HeartHudSingle_update,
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
};
static const As3GcRef HeartHudSingle_gcRefs[] = {
	{(uint16_t)offsetof(HeartHudSingle, velocity), 0},
	{(uint16_t)offsetof(HeartHudSingle, acceleration), 0},
	{(uint16_t)offsetof(HeartHudSingle, drag), 0},
	{(uint16_t)offsetof(HeartHudSingle, maxVelocity), 0},
	{(uint16_t)offsetof(HeartHudSingle, origin), 0},
	{(uint16_t)offsetof(HeartHudSingle, scrollFactor), 0},
	{(uint16_t)offsetof(HeartHudSingle, _point), 0},
	{(uint16_t)offsetof(HeartHudSingle, _rect), 0},
	{(uint16_t)offsetof(HeartHudSingle, _flashPoint), 0},
	{(uint16_t)offsetof(HeartHudSingle, colHullX), 0},
	{(uint16_t)offsetof(HeartHudSingle, colHullY), 0},
	{(uint16_t)offsetof(HeartHudSingle, colVector), 0},
	{(uint16_t)offsetof(HeartHudSingle, colOffsets), 0},
	{(uint16_t)offsetof(HeartHudSingle, offset), 0},
	{(uint16_t)offsetof(HeartHudSingle, scale), 0},
	{(uint16_t)offsetof(HeartHudSingle, blend), 0},
	{(uint16_t)offsetof(HeartHudSingle, _animations), 0},
	{(uint16_t)offsetof(HeartHudSingle, _curAnim), 0},
	{(uint16_t)offsetof(HeartHudSingle, _callback), 1},
	{(uint16_t)offsetof(HeartHudSingle, _flashRect), 0},
	{(uint16_t)offsetof(HeartHudSingle, _flashRect2), 0},
	{(uint16_t)offsetof(HeartHudSingle, _flashPointZero), 0},
	{(uint16_t)offsetof(HeartHudSingle, _pixels), 0},
	{(uint16_t)offsetof(HeartHudSingle, _framePixels), 0},
	{(uint16_t)offsetof(HeartHudSingle, _ct), 0},
	{(uint16_t)offsetof(HeartHudSingle, _mtx), 0},
	{(uint16_t)offsetof(HeartHudSingle, _bbb), 0},
};
const As3Class HeartHudSingle_class = {
	"HeartHudSingle", &FlxSprite_class, NULL,
	.gvt = &HeartHudSingle_gvt,
	.gcRefs = HeartHudSingle_gcRefs,
	.gcRefCount = 27,
};

HeartHudSingle *HeartHudSingle_new(int32_t param1, int32_t param2)
{
	if (!HeartHudSingle_inited)
		HeartHudSingle_static_init();
	HeartHudSingle *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HeartHudSingle_class;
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
	HeartHudSingle_ctor(self, param1, param2);
	return self;
}

void HeartHudSingle_ctor(HeartHudSingle *self, int32_t param1, int32_t param2)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = param1;
	self->y = param2;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_HeartHudSingle_)), true, true, AS3_UINT(HeartHudSingle_IMG_WIDTH), AS3_UINT(HeartHudSingle_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "empty", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "0", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "1", LIST(any_num(1)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "2", LIST(any_num(2)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "3", LIST(any_num(3)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "full", LIST(any_num(4)), 0, true);
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxSprite_play((FlxSprite *)self, "full", false);
}

void HeartHudSingle_update(HeartHudSingle *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool HeartHudSingle_inited;
void HeartHudSingle_static_init(void)
{
	if (HeartHudSingle_inited)
		return;
	HeartHudSingle_inited = true;
	FlxSprite_static_init();
}
