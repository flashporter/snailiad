/* EndingSunSnail.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EndingSunSnail_IMG_WIDTH = 32;
int32_t EndingSunSnail_IMG_HEIGHT = 16;

static const GameVT EndingSunSnail_gvt = {
	.FlxObject_update = (void *)EndingSunSnail_update,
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
static const As3GcRef EndingSunSnail_gcRefs[] = {
	{(uint16_t)offsetof(EndingSunSnail, velocity), 0},
	{(uint16_t)offsetof(EndingSunSnail, acceleration), 0},
	{(uint16_t)offsetof(EndingSunSnail, drag), 0},
	{(uint16_t)offsetof(EndingSunSnail, maxVelocity), 0},
	{(uint16_t)offsetof(EndingSunSnail, origin), 0},
	{(uint16_t)offsetof(EndingSunSnail, scrollFactor), 0},
	{(uint16_t)offsetof(EndingSunSnail, _point), 0},
	{(uint16_t)offsetof(EndingSunSnail, _rect), 0},
	{(uint16_t)offsetof(EndingSunSnail, _flashPoint), 0},
	{(uint16_t)offsetof(EndingSunSnail, colHullX), 0},
	{(uint16_t)offsetof(EndingSunSnail, colHullY), 0},
	{(uint16_t)offsetof(EndingSunSnail, colVector), 0},
	{(uint16_t)offsetof(EndingSunSnail, colOffsets), 0},
	{(uint16_t)offsetof(EndingSunSnail, offset), 0},
	{(uint16_t)offsetof(EndingSunSnail, scale), 0},
	{(uint16_t)offsetof(EndingSunSnail, blend), 0},
	{(uint16_t)offsetof(EndingSunSnail, _animations), 0},
	{(uint16_t)offsetof(EndingSunSnail, _curAnim), 0},
	{(uint16_t)offsetof(EndingSunSnail, _callback), 1},
	{(uint16_t)offsetof(EndingSunSnail, _flashRect), 0},
	{(uint16_t)offsetof(EndingSunSnail, _flashRect2), 0},
	{(uint16_t)offsetof(EndingSunSnail, _flashPointZero), 0},
	{(uint16_t)offsetof(EndingSunSnail, _pixels), 0},
	{(uint16_t)offsetof(EndingSunSnail, _framePixels), 0},
	{(uint16_t)offsetof(EndingSunSnail, _ct), 0},
	{(uint16_t)offsetof(EndingSunSnail, _mtx), 0},
	{(uint16_t)offsetof(EndingSunSnail, _bbb), 0},
};
const As3Class EndingSunSnail_class = {
	"EndingSunSnail", &FlxSprite_class, NULL,
	.gvt = &EndingSunSnail_gvt,
	.gcRefs = EndingSunSnail_gcRefs,
	.gcRefCount = 27,
};

EndingSunSnail *EndingSunSnail_new(int32_t param1, int32_t param2)
{
	if (!EndingSunSnail_inited)
		EndingSunSnail_static_init();
	EndingSunSnail *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingSunSnail_class;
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
	self->_elapsed = 0;
	EndingSunSnail_ctor(self, param1, param2);
	return self;
}

void EndingSunSnail_ctor(EndingSunSnail *self, int32_t param1, int32_t param2)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SnailNpc_)), true, true, AS3_UINT(EndingSunSnail_IMG_WIDTH), AS3_UINT(EndingSunSnail_IMG_HEIGHT), false);
	self->width = EndingSunSnail_IMG_WIDTH;
	self->height = EndingSunSnail_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(((Number)38 * 2)), any_num((((Number)38 * 2) + 1))), 3.3, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
}

void EndingSunSnail_update(EndingSunSnail *self)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	self->_elapsed += FlxG_elapsed;
	_t1 = self->offset, AS3_NN(FlxPoint *, _t1)->y = (sin((self->_elapsed * 2)) * 3);
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool EndingSunSnail_inited;
void EndingSunSnail_static_init(void)
{
	if (EndingSunSnail_inited)
		return;
	EndingSunSnail_inited = true;
	FlxSprite_static_init();
}
