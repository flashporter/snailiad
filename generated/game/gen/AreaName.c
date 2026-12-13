/* AreaName.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t AreaName__fadeInStart;
int32_t AreaName__fadeInEnd;
int32_t AreaName__fadeOutStart;
int32_t AreaName__fadeOutEnd;
int32_t AreaName_FADEIN_END = 700;
int32_t AreaName_FADEOUT_START = 3300;
int32_t AreaName_FADEOUT_END = 4000;

static const GameVT AreaName_gvt = {
	.FlxObject_update = (void *)AreaName_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxText_destroy,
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
	.FlxSprite_get_color = (void *)FlxText_get_color,
	.FlxSprite_set_color = (void *)FlxText_set_color,
	.FlxSprite_calcFrame = (void *)FlxText_calcFrame,
};
static const As3GcRef AreaName_gcRefs[] = {
	{(uint16_t)offsetof(AreaName, velocity), 0},
	{(uint16_t)offsetof(AreaName, acceleration), 0},
	{(uint16_t)offsetof(AreaName, drag), 0},
	{(uint16_t)offsetof(AreaName, maxVelocity), 0},
	{(uint16_t)offsetof(AreaName, origin), 0},
	{(uint16_t)offsetof(AreaName, scrollFactor), 0},
	{(uint16_t)offsetof(AreaName, _point), 0},
	{(uint16_t)offsetof(AreaName, _rect), 0},
	{(uint16_t)offsetof(AreaName, _flashPoint), 0},
	{(uint16_t)offsetof(AreaName, colHullX), 0},
	{(uint16_t)offsetof(AreaName, colHullY), 0},
	{(uint16_t)offsetof(AreaName, colVector), 0},
	{(uint16_t)offsetof(AreaName, colOffsets), 0},
	{(uint16_t)offsetof(AreaName, offset), 0},
	{(uint16_t)offsetof(AreaName, scale), 0},
	{(uint16_t)offsetof(AreaName, blend), 0},
	{(uint16_t)offsetof(AreaName, _animations), 0},
	{(uint16_t)offsetof(AreaName, _curAnim), 0},
	{(uint16_t)offsetof(AreaName, _callback), 1},
	{(uint16_t)offsetof(AreaName, _flashRect), 0},
	{(uint16_t)offsetof(AreaName, _flashRect2), 0},
	{(uint16_t)offsetof(AreaName, _flashPointZero), 0},
	{(uint16_t)offsetof(AreaName, _pixels), 0},
	{(uint16_t)offsetof(AreaName, _framePixels), 0},
	{(uint16_t)offsetof(AreaName, _ct), 0},
	{(uint16_t)offsetof(AreaName, _mtx), 0},
	{(uint16_t)offsetof(AreaName, _bbb), 0},
	{(uint16_t)offsetof(AreaName, _tf), 0},
};
const As3Class AreaName_class = {
	"AreaName", &FlxText_class, (void *(*)(void))AreaName_new,
	.gvt = &AreaName_gvt,
	.gcRefs = AreaName_gcRefs,
	.gcRefCount = 28,
};

AreaName *AreaName_new(void)
{
	if (!AreaName_inited)
		AreaName_static_init();
	AreaName *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AreaName_class;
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
	AreaName_ctor(self);
	return self;
}

void AreaName_ctor(AreaName *self)
{
	SUPER(FlxText_ctor((FlxText *)self, 0, (((Number)FlxG_height / 2) - 20), FlxG_width, NULL, true));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 20);
	V_FlxSprite_set_color((FlxText *)self, 16777215);
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "center");
	AS3_NN(FlxPoint *, self->scrollFactor)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self, 1);
}

void AreaName_setArea(AreaName *self, const char *param1)
{
	AS3_SELF(self);
	AreaName__fadeInStart = as3_getTimer();
	AreaName__fadeInEnd = (int32_t)(uint32_t)(((int64_t)AreaName__fadeInStart + AreaName_FADEIN_END));
	AreaName__fadeOutStart = (int32_t)(uint32_t)(((int64_t)AreaName__fadeInStart + AreaName_FADEOUT_START));
	AreaName__fadeOutEnd = (int32_t)(uint32_t)(((int64_t)AreaName__fadeInStart + AreaName_FADEOUT_END));
	FlxText_set_text((FlxText *)self, param1);
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	self->active = true;
}

void AreaName_increaseTimer(AreaName *self, Number param1)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_t1 = (AreaName__fadeOutStart + (param1 * 1000)), AreaName__fadeOutStart = AS3_INT(_t1), _t1;
	_t2 = (AreaName__fadeOutEnd + (param1 * 1000)), AreaName__fadeOutEnd = AS3_INT(_t2), _t2;
}

void AreaName_update(AreaName *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	_loc1_ = as3_getTimer();
	if (_loc1_ > AreaName__fadeOutEnd) {
		FlxText_set_text((FlxText *)self, "");
		self->active = false;
	} else if (_loc1_ > AreaName__fadeOutStart) {
		FlxSprite_set_alpha((FlxSprite *)self, (1 - ((Number)(((int64_t)_loc1_ - AreaName__fadeOutStart)) / (((int64_t)AreaName__fadeOutEnd - AreaName__fadeOutStart)))));
	} else if (_loc1_ > AreaName__fadeInEnd) {
		FlxSprite_set_alpha((FlxSprite *)self, 1);
	} else {
		FlxSprite_set_alpha((FlxSprite *)self, ((Number)(((int64_t)_loc1_ - AreaName__fadeInStart)) / (((int64_t)AreaName__fadeInEnd - AreaName__fadeInStart))));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool AreaName_inited;
void AreaName_static_init(void)
{
	if (AreaName_inited)
		return;
	AreaName_inited = true;
	FlxText_static_init();
}
