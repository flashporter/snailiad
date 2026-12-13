/* Fire.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Fire_IMG_WIDTH = 16;
int32_t Fire_IMG_HEIGHT = 16;
int32_t Fire_IMG_OFS_X = 0;
int32_t Fire_IMG_OFS_Y = 0;

static const GameVT Fire_gvt = {
	.FlxObject_update = (void *)Fire_update,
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
	.Item_touch = (void *)Fire_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Fire_gcRefs[] = {
	{(uint16_t)offsetof(Fire, velocity), 0},
	{(uint16_t)offsetof(Fire, acceleration), 0},
	{(uint16_t)offsetof(Fire, drag), 0},
	{(uint16_t)offsetof(Fire, maxVelocity), 0},
	{(uint16_t)offsetof(Fire, origin), 0},
	{(uint16_t)offsetof(Fire, scrollFactor), 0},
	{(uint16_t)offsetof(Fire, _point), 0},
	{(uint16_t)offsetof(Fire, _rect), 0},
	{(uint16_t)offsetof(Fire, _flashPoint), 0},
	{(uint16_t)offsetof(Fire, colHullX), 0},
	{(uint16_t)offsetof(Fire, colHullY), 0},
	{(uint16_t)offsetof(Fire, colVector), 0},
	{(uint16_t)offsetof(Fire, colOffsets), 0},
	{(uint16_t)offsetof(Fire, offset), 0},
	{(uint16_t)offsetof(Fire, scale), 0},
	{(uint16_t)offsetof(Fire, blend), 0},
	{(uint16_t)offsetof(Fire, _animations), 0},
	{(uint16_t)offsetof(Fire, _curAnim), 0},
	{(uint16_t)offsetof(Fire, _callback), 1},
	{(uint16_t)offsetof(Fire, _flashRect), 0},
	{(uint16_t)offsetof(Fire, _flashRect2), 0},
	{(uint16_t)offsetof(Fire, _flashPointZero), 0},
	{(uint16_t)offsetof(Fire, _pixels), 0},
	{(uint16_t)offsetof(Fire, _framePixels), 0},
	{(uint16_t)offsetof(Fire, _ct), 0},
	{(uint16_t)offsetof(Fire, _mtx), 0},
	{(uint16_t)offsetof(Fire, _bbb), 0},
};
const As3Class Fire_class = {
	"Fire", &Item_class, NULL,
	.gvt = &Fire_gvt,
	.gcRefs = Fire_gcRefs,
	.gcRefCount = 27,
};

Fire *Fire_new(int32_t param1, int32_t param2)
{
	if (!Fire_inited)
		Fire_static_init();
	Fire *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Fire_class;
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
	Fire_ctor(self, param1, param2);
	return self;
}

void Fire_ctor(Fire *self, int32_t param1, int32_t param2)
{
	int _s1;
	Number _t2;
	param1 -= Fire_IMG_OFS_X;
	param2 -= Fire_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Fire_)), true, true, AS3_UINT(Fire_IMG_WIDTH), AS3_UINT(Fire_IMG_HEIGHT), false);
	self->width = Fire_IMG_WIDTH;
	self->height = Fire_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "anim1", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 9, true);
	FlxSprite_addAnimation((FlxSprite *)self, "anim2", LIST(any_num(3), any_num(2), any_num(0), any_num(1)), 10, true);
	FlxSprite_addAnimation((FlxSprite *)self, "anim3", LIST(any_num(1), any_num(0), any_num(3), any_num(2)), 11, true);
	FlxSprite_addAnimation((FlxSprite *)self, "anim4", LIST(any_num(2), any_num(3), any_num(1), any_num(0)), 13, true);
	_t2 = as3_mod(AS3_INT(((Number)param1 / 16)), 4);
	_s1 = (_t2 == 0) ? 0 : (_t2 == 1) ? 1 : (_t2 == 2) ? 2 : (_t2 == 3) ? 3 : -1;
	switch (_s1) {
	case 0:
		FlxSprite_play((FlxSprite *)self, "anim1", false);
		break;
	case 1:
		FlxSprite_play((FlxSprite *)self, "anim2", false);
		break;
	case 2:
		FlxSprite_play((FlxSprite *)self, "anim3", false);
		break;
	case 3:
		FlxSprite_play((FlxSprite *)self, "anim4", false);
		;
	}
	self->_collidedThisFrame = false;
	self->active = true;
}

void Fire_touch(Fire *self, Player *param1)
{
	AS3_SELF(self);
	if (self->_collidedThisFrame) {
		return;
	}
	self->_collidedThisFrame = true;
	if (!(Player_hasArmor((Player *)param1))) {
		if (Player_isIcy((Player *)param1)) {
			V_FlxObject_hurt(param1, 1);
		} else {
			V_FlxObject_hurt(param1, 4);
		}
	}
}

void Fire_update(Fire *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_collidedThisFrame = false;
	SUPER(Item_update((Item *)self));
}

bool Fire_inited;
void Fire_static_init(void)
{
	if (Fire_inited)
		return;
	Fire_inited = true;
	Item_static_init();
}
