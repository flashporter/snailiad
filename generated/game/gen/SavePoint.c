/* SavePoint.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SavePoint_IMG_WIDTH = 32;
int32_t SavePoint_IMG_HEIGHT = 48;
int32_t SavePoint_IMG_OFS_X = 0;
int32_t SavePoint_IMG_OFS_Y = 32;

static const GameVT SavePoint_gvt = {
	.FlxObject_update = (void *)SavePoint_update,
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
	.Item_touch = (void *)SavePoint_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef SavePoint_gcRefs[] = {
	{(uint16_t)offsetof(SavePoint, velocity), 0},
	{(uint16_t)offsetof(SavePoint, acceleration), 0},
	{(uint16_t)offsetof(SavePoint, drag), 0},
	{(uint16_t)offsetof(SavePoint, maxVelocity), 0},
	{(uint16_t)offsetof(SavePoint, origin), 0},
	{(uint16_t)offsetof(SavePoint, scrollFactor), 0},
	{(uint16_t)offsetof(SavePoint, _point), 0},
	{(uint16_t)offsetof(SavePoint, _rect), 0},
	{(uint16_t)offsetof(SavePoint, _flashPoint), 0},
	{(uint16_t)offsetof(SavePoint, colHullX), 0},
	{(uint16_t)offsetof(SavePoint, colHullY), 0},
	{(uint16_t)offsetof(SavePoint, colVector), 0},
	{(uint16_t)offsetof(SavePoint, colOffsets), 0},
	{(uint16_t)offsetof(SavePoint, offset), 0},
	{(uint16_t)offsetof(SavePoint, scale), 0},
	{(uint16_t)offsetof(SavePoint, blend), 0},
	{(uint16_t)offsetof(SavePoint, _animations), 0},
	{(uint16_t)offsetof(SavePoint, _curAnim), 0},
	{(uint16_t)offsetof(SavePoint, _callback), 1},
	{(uint16_t)offsetof(SavePoint, _flashRect), 0},
	{(uint16_t)offsetof(SavePoint, _flashRect2), 0},
	{(uint16_t)offsetof(SavePoint, _flashPointZero), 0},
	{(uint16_t)offsetof(SavePoint, _pixels), 0},
	{(uint16_t)offsetof(SavePoint, _framePixels), 0},
	{(uint16_t)offsetof(SavePoint, _ct), 0},
	{(uint16_t)offsetof(SavePoint, _mtx), 0},
	{(uint16_t)offsetof(SavePoint, _bbb), 0},
};
const As3Class SavePoint_class = {
	"SavePoint", &Item_class, NULL,
	.gvt = &SavePoint_gvt,
	.gcRefs = SavePoint_gcRefs,
	.gcRefCount = 27,
};

SavePoint *SavePoint_new(int32_t param1, int32_t param2)
{
	if (!SavePoint_inited)
		SavePoint_static_init();
	SavePoint *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SavePoint_class;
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
	self->_haveSavedYet = false;
	SavePoint_ctor(self, param1, param2);
	return self;
}

void SavePoint_ctor(SavePoint *self, int32_t param1, int32_t param2)
{
	param1 -= SavePoint_IMG_OFS_X;
	param2 -= SavePoint_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SavePoint_)), true, true, AS3_UINT(SavePoint_IMG_WIDTH), AS3_UINT(SavePoint_IMG_HEIGHT), false);
	self->width = SavePoint_IMG_WIDTH;
	self->height = SavePoint_IMG_HEIGHT;
	self->_haveSavedYet = false;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 3, true);
	FlxSprite_addAnimation((FlxSprite *)self, "saved", LIST(any_num(4), any_num(5), any_num(6), any_num(7)), 3, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void SavePoint_touch(SavePoint *self, Player *param1)
{
	AS3_SELF(self);
	if (!self->_haveSavedYet) {
		self->_haveSavedYet = true;
		FlxSprite_play((FlxSprite *)self, "saved", false);
		Player_setSaveCoords((Player *)PlayState_player, AS3_INT(self->x), AS3_INT(self->y), false);
		Sfx_playSave1();
	}
}

void SavePoint_update(SavePoint *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Item_update((Item *)self));
}

bool SavePoint_inited;
void SavePoint_static_init(void)
{
	if (SavePoint_inited)
		return;
	SavePoint_inited = true;
	Item_static_init();
}
