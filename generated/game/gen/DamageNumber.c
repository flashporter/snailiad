/* DamageNumber.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number DamageNumber_DEFAULT_LIFETIME = 1;

static const GameVT DamageNumber_gvt = {
	.FlxObject_update = (void *)DamageNumber_update,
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
static const As3GcRef DamageNumber_gcRefs[] = {
	{(uint16_t)offsetof(DamageNumber, velocity), 0},
	{(uint16_t)offsetof(DamageNumber, acceleration), 0},
	{(uint16_t)offsetof(DamageNumber, drag), 0},
	{(uint16_t)offsetof(DamageNumber, maxVelocity), 0},
	{(uint16_t)offsetof(DamageNumber, origin), 0},
	{(uint16_t)offsetof(DamageNumber, scrollFactor), 0},
	{(uint16_t)offsetof(DamageNumber, _point), 0},
	{(uint16_t)offsetof(DamageNumber, _rect), 0},
	{(uint16_t)offsetof(DamageNumber, _flashPoint), 0},
	{(uint16_t)offsetof(DamageNumber, colHullX), 0},
	{(uint16_t)offsetof(DamageNumber, colHullY), 0},
	{(uint16_t)offsetof(DamageNumber, colVector), 0},
	{(uint16_t)offsetof(DamageNumber, colOffsets), 0},
	{(uint16_t)offsetof(DamageNumber, offset), 0},
	{(uint16_t)offsetof(DamageNumber, scale), 0},
	{(uint16_t)offsetof(DamageNumber, blend), 0},
	{(uint16_t)offsetof(DamageNumber, _animations), 0},
	{(uint16_t)offsetof(DamageNumber, _curAnim), 0},
	{(uint16_t)offsetof(DamageNumber, _callback), 1},
	{(uint16_t)offsetof(DamageNumber, _flashRect), 0},
	{(uint16_t)offsetof(DamageNumber, _flashRect2), 0},
	{(uint16_t)offsetof(DamageNumber, _flashPointZero), 0},
	{(uint16_t)offsetof(DamageNumber, _pixels), 0},
	{(uint16_t)offsetof(DamageNumber, _framePixels), 0},
	{(uint16_t)offsetof(DamageNumber, _ct), 0},
	{(uint16_t)offsetof(DamageNumber, _mtx), 0},
	{(uint16_t)offsetof(DamageNumber, _bbb), 0},
	{(uint16_t)offsetof(DamageNumber, _tf), 0},
};
const As3Class DamageNumber_class = {
	"DamageNumber", &FlxText_class, (void *(*)(void))DamageNumber_new,
	.gvt = &DamageNumber_gvt,
	.gcRefs = DamageNumber_gcRefs,
	.gcRefCount = 28,
};

DamageNumber *DamageNumber_new(void)
{
	if (!DamageNumber_inited)
		DamageNumber_static_init();
	DamageNumber *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DamageNumber_class;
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
	self->_lifetime = 0;
	self->_originX = 0;
	self->_originY = 0;
	self->_elapsed = 0;
	DamageNumber_ctor(self);
	return self;
}

void DamageNumber_ctor(DamageNumber *self)
{
	SUPER(FlxText_ctor((FlxText *)self, 0, (Number)(((int64_t)FlxG_height - 54)), (uint32_t)(((int64_t)FlxG_width - 7)), NULL, true));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 10);
	V_FlxSprite_set_color((FlxText *)self, 16777215);
	FlxText_set_outlineColor((FlxText *)self, 4278190080u);
	FlxText_set_outline((FlxText *)self, true);
	self->visible = false;
	self->dead = true;
	self->exists = false;
	self->active = false;
}

void DamageNumber_makeText(DamageNumber *self, int32_t param1, int32_t param2, const char *param3, int32_t param4)
{
	AS3_SELF(self);
	FlxText_set_size((FlxText *)self, ((Number)param4 * 10));
	FlxText_set_text((FlxText *)self, param3);
	self->_originX = param1;
	self->_originY = param2;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	self->_lifetime = DamageNumber_DEFAULT_LIFETIME;
	DamageNumber_updatePosition((DamageNumber *)self);
	self->_elapsed = 0;
	self->visible = true;
	self->exists = true;
	self->dead = false;
	self->active = true;
}

void DamageNumber_updatePosition(DamageNumber *self)
{
	Number _loc1_ = NAN;
	AS3_SELF(self);
	self->x = self->_originX;
	_loc1_ = ((self->_elapsed * 6) - 2);
	self->y = ((self->_originY + ((_loc1_ * _loc1_) * 10)) - 10);
	if (self->y > self->_originY) {
		self->y = self->_originY;
	}
}

void DamageNumber_update(DamageNumber *self)
{
	AS3_SELF(self);
	if (!self->dead) {
		self->_elapsed += FlxG_elapsed;
		DamageNumber_updatePosition((DamageNumber *)self);
		self->_lifetime -= FlxG_elapsed;
		if (self->_lifetime <= 0) {
			V_FlxObject_kill(self);
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool DamageNumber_inited;
void DamageNumber_static_init(void)
{
	if (DamageNumber_inited)
		return;
	DamageNumber_inited = true;
	FlxText_static_init();
}
