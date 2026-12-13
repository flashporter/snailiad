/* Muck.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Muck_IMG_WIDTH = 16;
int32_t Muck_IMG_HEIGHT = 16;
int32_t Muck_IMG_OFS_X = 0;
int32_t Muck_IMG_OFS_Y = 0;

static const GameVT Muck_gvt = {
	.FlxObject_update = (void *)Muck_update,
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
	.Item_touch = (void *)Muck_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Muck_gcRefs[] = {
	{(uint16_t)offsetof(Muck, velocity), 0},
	{(uint16_t)offsetof(Muck, acceleration), 0},
	{(uint16_t)offsetof(Muck, drag), 0},
	{(uint16_t)offsetof(Muck, maxVelocity), 0},
	{(uint16_t)offsetof(Muck, origin), 0},
	{(uint16_t)offsetof(Muck, scrollFactor), 0},
	{(uint16_t)offsetof(Muck, _point), 0},
	{(uint16_t)offsetof(Muck, _rect), 0},
	{(uint16_t)offsetof(Muck, _flashPoint), 0},
	{(uint16_t)offsetof(Muck, colHullX), 0},
	{(uint16_t)offsetof(Muck, colHullY), 0},
	{(uint16_t)offsetof(Muck, colVector), 0},
	{(uint16_t)offsetof(Muck, colOffsets), 0},
	{(uint16_t)offsetof(Muck, offset), 0},
	{(uint16_t)offsetof(Muck, scale), 0},
	{(uint16_t)offsetof(Muck, blend), 0},
	{(uint16_t)offsetof(Muck, _animations), 0},
	{(uint16_t)offsetof(Muck, _curAnim), 0},
	{(uint16_t)offsetof(Muck, _callback), 1},
	{(uint16_t)offsetof(Muck, _flashRect), 0},
	{(uint16_t)offsetof(Muck, _flashRect2), 0},
	{(uint16_t)offsetof(Muck, _flashPointZero), 0},
	{(uint16_t)offsetof(Muck, _pixels), 0},
	{(uint16_t)offsetof(Muck, _framePixels), 0},
	{(uint16_t)offsetof(Muck, _ct), 0},
	{(uint16_t)offsetof(Muck, _mtx), 0},
	{(uint16_t)offsetof(Muck, _bbb), 0},
};
const As3Class Muck_class = {
	"Muck", &Item_class, NULL,
	.gvt = &Muck_gvt,
	.gcRefs = Muck_gcRefs,
	.gcRefCount = 27,
};

Muck *Muck_new(int32_t param1, int32_t param2)
{
	if (!Muck_inited)
		Muck_static_init();
	Muck *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Muck_class;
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
	Muck_ctor(self, param1, param2);
	return self;
}

void Muck_ctor(Muck *self, int32_t param1, int32_t param2)
{
	param1 -= Muck_IMG_OFS_X;
	param2 -= Muck_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Muck_)), true, true, AS3_UINT(Muck_IMG_WIDTH), AS3_UINT(Muck_IMG_HEIGHT), false);
	self->width = Muck_IMG_WIDTH;
	self->height = Muck_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "anim", LIST(any_num(as3_mod(((0 + ((Number)param1 / 16))), 16)), any_num(as3_mod(((2 + ((Number)param1 / 16))), 16)), any_num(as3_mod(((4 + ((Number)param1 / 16))), 16)), any_num(as3_mod(((6 + ((Number)param1 / 16))), 16)), any_num(as3_mod(((8 + ((Number)param1 / 16))), 16)), any_num(as3_mod(((10 + ((Number)param1 / 16))), 16)), any_num(as3_mod(((12 + ((Number)param1 / 16))), 16)), any_num(as3_mod(((14 + ((Number)param1 / 16))), 16))), 4, true);
	FlxSprite_play((FlxSprite *)self, "anim", false);
	self->_collidedThisFrame = false;
	self->active = true;
}

void Muck_touch(Muck *self, Player *param1)
{
	AS3_SELF(self);
	if (self->_collidedThisFrame) {
		return;
	}
	self->_collidedThisFrame = true;
	if (!(Player_hasArmor((Player *)param1))) {
		V_FlxObject_hurt(param1, 3);
	}
}

void Muck_update(Muck *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_collidedThisFrame = false;
	SUPER(Item_update((Item *)self));
}

bool Muck_inited;
void Muck_static_init(void)
{
	if (Muck_inited)
		return;
	Muck_inited = true;
	Item_static_init();
}
