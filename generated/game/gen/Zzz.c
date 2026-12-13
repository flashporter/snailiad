/* Zzz.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Zzz_IMG_WIDTH = 16;
int32_t Zzz_IMG_HEIGHT = 16;
int32_t Zzz_IMG_OFS_X = 0;
int32_t Zzz_IMG_OFS_Y = 0;

static const GameVT Zzz_gvt = {
	.FlxObject_update = (void *)Zzz_update,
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
static const As3GcRef Zzz_gcRefs[] = {
	{(uint16_t)offsetof(Zzz, velocity), 0},
	{(uint16_t)offsetof(Zzz, acceleration), 0},
	{(uint16_t)offsetof(Zzz, drag), 0},
	{(uint16_t)offsetof(Zzz, maxVelocity), 0},
	{(uint16_t)offsetof(Zzz, origin), 0},
	{(uint16_t)offsetof(Zzz, scrollFactor), 0},
	{(uint16_t)offsetof(Zzz, _point), 0},
	{(uint16_t)offsetof(Zzz, _rect), 0},
	{(uint16_t)offsetof(Zzz, _flashPoint), 0},
	{(uint16_t)offsetof(Zzz, colHullX), 0},
	{(uint16_t)offsetof(Zzz, colHullY), 0},
	{(uint16_t)offsetof(Zzz, colVector), 0},
	{(uint16_t)offsetof(Zzz, colOffsets), 0},
	{(uint16_t)offsetof(Zzz, offset), 0},
	{(uint16_t)offsetof(Zzz, scale), 0},
	{(uint16_t)offsetof(Zzz, blend), 0},
	{(uint16_t)offsetof(Zzz, _animations), 0},
	{(uint16_t)offsetof(Zzz, _curAnim), 0},
	{(uint16_t)offsetof(Zzz, _callback), 1},
	{(uint16_t)offsetof(Zzz, _flashRect), 0},
	{(uint16_t)offsetof(Zzz, _flashRect2), 0},
	{(uint16_t)offsetof(Zzz, _flashPointZero), 0},
	{(uint16_t)offsetof(Zzz, _pixels), 0},
	{(uint16_t)offsetof(Zzz, _framePixels), 0},
	{(uint16_t)offsetof(Zzz, _ct), 0},
	{(uint16_t)offsetof(Zzz, _mtx), 0},
	{(uint16_t)offsetof(Zzz, _bbb), 0},
};
const As3Class Zzz_class = {
	"Zzz", &FlxSprite_class, (void *(*)(void))Zzz_new,
	.gvt = &Zzz_gvt,
	.gcRefs = Zzz_gcRefs,
	.gcRefCount = 27,
};

Zzz *Zzz_new(void)
{
	if (!Zzz_inited)
		Zzz_static_init();
	Zzz *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Zzz_class;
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
	Zzz_ctor(self);
	return self;
}

void Zzz_ctor(Zzz *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Zzz_)), true, true, AS3_UINT(Zzz_IMG_WIDTH), AS3_UINT(Zzz_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 2, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->visible = false;
}

void Zzz_update(Zzz *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->x = (AS3_NN(Player *, PlayState_player)->x + 12);
	self->y = (AS3_NN(Player *, PlayState_player)->y - 8);
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool Zzz_inited;
void Zzz_static_init(void)
{
	if (Zzz_inited)
		return;
	Zzz_inited = true;
	FlxSprite_static_init();
}
