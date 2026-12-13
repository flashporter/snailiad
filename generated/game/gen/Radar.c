/* Radar.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Radar__fadeInStart;
int32_t Radar__fadeInEnd;
int32_t Radar__fadeOutStart;
int32_t Radar__fadeOutEnd;
int32_t Radar_FADEIN_END = 700;
int32_t Radar_FADEOUT_START = 3300;
int32_t Radar_FADEOUT_END = 4000;

static const GameVT Radar_gvt = {
	.FlxObject_update = (void *)Radar_update,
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
static const As3GcRef Radar_gcRefs[] = {
	{(uint16_t)offsetof(Radar, velocity), 0},
	{(uint16_t)offsetof(Radar, acceleration), 0},
	{(uint16_t)offsetof(Radar, drag), 0},
	{(uint16_t)offsetof(Radar, maxVelocity), 0},
	{(uint16_t)offsetof(Radar, origin), 0},
	{(uint16_t)offsetof(Radar, scrollFactor), 0},
	{(uint16_t)offsetof(Radar, _point), 0},
	{(uint16_t)offsetof(Radar, _rect), 0},
	{(uint16_t)offsetof(Radar, _flashPoint), 0},
	{(uint16_t)offsetof(Radar, colHullX), 0},
	{(uint16_t)offsetof(Radar, colHullY), 0},
	{(uint16_t)offsetof(Radar, colVector), 0},
	{(uint16_t)offsetof(Radar, colOffsets), 0},
	{(uint16_t)offsetof(Radar, offset), 0},
	{(uint16_t)offsetof(Radar, scale), 0},
	{(uint16_t)offsetof(Radar, blend), 0},
	{(uint16_t)offsetof(Radar, _animations), 0},
	{(uint16_t)offsetof(Radar, _curAnim), 0},
	{(uint16_t)offsetof(Radar, _callback), 1},
	{(uint16_t)offsetof(Radar, _flashRect), 0},
	{(uint16_t)offsetof(Radar, _flashRect2), 0},
	{(uint16_t)offsetof(Radar, _flashPointZero), 0},
	{(uint16_t)offsetof(Radar, _pixels), 0},
	{(uint16_t)offsetof(Radar, _framePixels), 0},
	{(uint16_t)offsetof(Radar, _ct), 0},
	{(uint16_t)offsetof(Radar, _mtx), 0},
	{(uint16_t)offsetof(Radar, _bbb), 0},
	{(uint16_t)offsetof(Radar, _tf), 0},
};
const As3Class Radar_class = {
	"Radar", &FlxText_class, (void *(*)(void))Radar_new,
	.gvt = &Radar_gvt,
	.gcRefs = Radar_gcRefs,
	.gcRefCount = 28,
};

Radar *Radar_new(void)
{
	if (!Radar_inited)
		Radar_static_init();
	Radar *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Radar_class;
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
	Radar_ctor(self);
	return self;
}

void Radar_ctor(Radar *self)
{
	SUPER(FlxText_ctor((FlxText *)self, 0, ((Number)FlxG_height / 2), FlxG_width, NULL, true));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 10);
	V_FlxSprite_set_color((FlxText *)self, 16777215);
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "center");
	AS3_NN(FlxPoint *, self->scrollFactor)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self, 1);
}

void Radar_setNumber(Radar *self)
{
	Any _t1;
	Any _t2;
	Any _t3;
	AS3_SELF(self);
	Radar__fadeInStart = as3_getTimer();
	Radar__fadeInEnd = (int32_t)(uint32_t)(((int64_t)Radar__fadeInStart + Radar_FADEIN_END));
	Radar__fadeOutStart = (int32_t)(uint32_t)(((int64_t)Radar__fadeInStart + Radar_FADEOUT_START));
	Radar__fadeOutEnd = (int32_t)(uint32_t)(((int64_t)Radar__fadeInStart + Radar_FADEOUT_END));
	FlxText_set_text((FlxText *)self, (_t3 = any_obj((_t1 = any_num(((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_gottenItemsInArea())), _t2 = any_str(as3_num_toString(((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_totalItemsInArea()), 10)), LIST(any_str("(ITEMS FOUND: "), _t1, any_str("/"), _t2, any_str(")")))), NativeText_langParts("Radar.setNumber#1", _t3, "LVLVL")));
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	self->active = true;
}

void Radar_increaseTimer(Radar *self, Number param1)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_t1 = (Radar__fadeOutStart + (param1 * 1000)), Radar__fadeOutStart = AS3_INT(_t1), _t1;
	_t2 = (Radar__fadeOutEnd + (param1 * 1000)), Radar__fadeOutEnd = AS3_INT(_t2), _t2;
}

void Radar_update(Radar *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
		return;
	}
	_loc1_ = as3_getTimer();
	if (_loc1_ > Radar__fadeOutEnd) {
		FlxText_set_text((FlxText *)self, "");
		self->active = false;
	} else if (_loc1_ > Radar__fadeOutStart) {
		FlxSprite_set_alpha((FlxSprite *)self, (1 - ((Number)(((int64_t)_loc1_ - Radar__fadeOutStart)) / (((int64_t)Radar__fadeOutEnd - Radar__fadeOutStart)))));
	} else if (_loc1_ > Radar__fadeInEnd) {
		FlxSprite_set_alpha((FlxSprite *)self, 1);
	} else {
		FlxSprite_set_alpha((FlxSprite *)self, ((Number)(((int64_t)_loc1_ - Radar__fadeInStart)) / (((int64_t)Radar__fadeInEnd - Radar__fadeInStart))));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool Radar_inited;
void Radar_static_init(void)
{
	if (Radar_inited)
		return;
	Radar_inited = true;
	FlxText_static_init();
}
