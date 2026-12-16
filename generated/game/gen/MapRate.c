/* MapRate.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT MapRate_gvt = {
	.FlxObject_update = (void *)MapRate_update,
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
static const As3GcRef MapRate_gcRefs[] = {
	{(uint16_t)offsetof(MapRate, velocity), 0},
	{(uint16_t)offsetof(MapRate, acceleration), 0},
	{(uint16_t)offsetof(MapRate, drag), 0},
	{(uint16_t)offsetof(MapRate, maxVelocity), 0},
	{(uint16_t)offsetof(MapRate, origin), 0},
	{(uint16_t)offsetof(MapRate, scrollFactor), 0},
	{(uint16_t)offsetof(MapRate, _point), 0},
	{(uint16_t)offsetof(MapRate, _rect), 0},
	{(uint16_t)offsetof(MapRate, _flashPoint), 0},
	{(uint16_t)offsetof(MapRate, colHullX), 0},
	{(uint16_t)offsetof(MapRate, colHullY), 0},
	{(uint16_t)offsetof(MapRate, colVector), 0},
	{(uint16_t)offsetof(MapRate, colOffsets), 0},
	{(uint16_t)offsetof(MapRate, offset), 0},
	{(uint16_t)offsetof(MapRate, scale), 0},
	{(uint16_t)offsetof(MapRate, blend), 0},
	{(uint16_t)offsetof(MapRate, _animations), 0},
	{(uint16_t)offsetof(MapRate, _curAnim), 0},
	{(uint16_t)offsetof(MapRate, _callback), 1},
	{(uint16_t)offsetof(MapRate, _flashRect), 0},
	{(uint16_t)offsetof(MapRate, _flashRect2), 0},
	{(uint16_t)offsetof(MapRate, _flashPointZero), 0},
	{(uint16_t)offsetof(MapRate, _pixels), 0},
	{(uint16_t)offsetof(MapRate, _framePixels), 0},
	{(uint16_t)offsetof(MapRate, _ct), 0},
	{(uint16_t)offsetof(MapRate, _mtx), 0},
	{(uint16_t)offsetof(MapRate, _bbb), 0},
	{(uint16_t)offsetof(MapRate, _tf), 0},
};
const As3Class MapRate_class = {
	"MapRate", &FlxText_class, (void *(*)(void))MapRate_new,
	.gvt = &MapRate_gvt,
	.gcRefs = MapRate_gcRefs,
	.gcRefCount = 28,
};

MapRate *MapRate_new(void)
{
	if (!MapRate_inited)
		MapRate_static_init();
	MapRate *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MapRate_class;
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
	self->relY = 0;
	MapRate_ctor(self);
	return self;
}

void MapRate_ctor(MapRate *self)
{
	FlxPoint *_t1;
	SUPER(FlxText_ctor((FlxText *)self, 0, (Number)(((int64_t)FlxG_height - 27)), AS3_UINT((((int64_t)FlxG_width - 7) - ((Number)57 * 2))), NULL, true));
	self->relY = (int32_t)(uint32_t)(((int64_t)FlxG_height - 27));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 10);
	V_FlxSprite_set_color((FlxText *)self, 16777215);
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "right");
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self, 1);
}

void MapRate_setRate(MapRate *self, Number param1)
{
	AS3_SELF(self);
	if (param1 > 1) {
		param1 = 1;
	}
	if (param1 >= 1) {
		NgMedal_unlockExplorer();
	}
	FlxText_set_text((FlxText *)self, AS3_CAT(NativeText_lang("MapRate.setRate#1", "MAP\n"), as3_num_toString(AS3_INT((param1 * 100)), 10), "%"));
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->active = true;
}

void MapRate_update(MapRate *self)
{
	AS3_SELF(self);
	if ((PlayState_miniMap != NULL) && (AS3_NN(MiniMap *, PlayState_miniMap)->subscreen != NULL)) {
		self->y = (self->relY + AS3_NN(FlxSprite *, AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->panel)->y);
	}
}

bool MapRate_inited;
void MapRate_static_init(void)
{
	if (MapRate_inited)
		return;
	MapRate_inited = true;
	FlxText_static_init();
}
