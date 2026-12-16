/* SavingText.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number SavingText__fadeOutStart = NAN;
Number SavingText__fadeOutEnd = NAN;
Number SavingText_FADEOUT_START = 1.8;
Number SavingText_FADEOUT_END = 2.5;

static const GameVT SavingText_gvt = {
	.FlxObject_update = (void *)SavingText_update,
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
static const As3GcRef SavingText_gcRefs[] = {
	{(uint16_t)offsetof(SavingText, velocity), 0},
	{(uint16_t)offsetof(SavingText, acceleration), 0},
	{(uint16_t)offsetof(SavingText, drag), 0},
	{(uint16_t)offsetof(SavingText, maxVelocity), 0},
	{(uint16_t)offsetof(SavingText, origin), 0},
	{(uint16_t)offsetof(SavingText, scrollFactor), 0},
	{(uint16_t)offsetof(SavingText, _point), 0},
	{(uint16_t)offsetof(SavingText, _rect), 0},
	{(uint16_t)offsetof(SavingText, _flashPoint), 0},
	{(uint16_t)offsetof(SavingText, colHullX), 0},
	{(uint16_t)offsetof(SavingText, colHullY), 0},
	{(uint16_t)offsetof(SavingText, colVector), 0},
	{(uint16_t)offsetof(SavingText, colOffsets), 0},
	{(uint16_t)offsetof(SavingText, offset), 0},
	{(uint16_t)offsetof(SavingText, scale), 0},
	{(uint16_t)offsetof(SavingText, blend), 0},
	{(uint16_t)offsetof(SavingText, _animations), 0},
	{(uint16_t)offsetof(SavingText, _curAnim), 0},
	{(uint16_t)offsetof(SavingText, _callback), 1},
	{(uint16_t)offsetof(SavingText, _flashRect), 0},
	{(uint16_t)offsetof(SavingText, _flashRect2), 0},
	{(uint16_t)offsetof(SavingText, _flashPointZero), 0},
	{(uint16_t)offsetof(SavingText, _pixels), 0},
	{(uint16_t)offsetof(SavingText, _framePixels), 0},
	{(uint16_t)offsetof(SavingText, _ct), 0},
	{(uint16_t)offsetof(SavingText, _mtx), 0},
	{(uint16_t)offsetof(SavingText, _bbb), 0},
	{(uint16_t)offsetof(SavingText, _tf), 0},
};
const As3Class SavingText_class = {
	"SavingText", &FlxText_class, (void *(*)(void))SavingText_new,
	.gvt = &SavingText_gvt,
	.gcRefs = SavingText_gcRefs,
	.gcRefCount = 28,
};

SavingText *SavingText_new(void)
{
	if (!SavingText_inited)
		SavingText_static_init();
	SavingText *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SavingText_class;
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
	SavingText_ctor(self);
	return self;
}

void SavingText_ctor(SavingText *self)
{
	FlxPoint *_t1;
	SUPER(FlxText_ctor((FlxText *)self, 0, (((Number)FlxG_height / 2) - 38), FlxG_width, NULL, true));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 20);
	V_FlxSprite_set_color((FlxText *)self, 16777215);
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "center");
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self, 1);
}

void SavingText_setSaving(SavingText *self)
{
	AS3_SELF(self);
	FlxText_set_text((FlxText *)self, NativeText_lang("SavingText.setSaving#1", "SAVING..."));
	self->active = true;
	FlxSprite_set_alpha((FlxSprite *)self, 1);
}

void SavingText_setSaved(SavingText *self)
{
	AS3_SELF(self);
	FlxText_set_text((FlxText *)self, NativeText_lang("SavingText.setSaved#1", "GAME SAVED."));
	self->active = true;
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	SavingText__fadeOutStart = SavingText_FADEOUT_START;
	SavingText__fadeOutEnd = SavingText_FADEOUT_END;
}

void SavingText_update(SavingText *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SavingText__fadeOutStart -= FlxG_elapsed;
	SavingText__fadeOutEnd -= FlxG_elapsed;
	if (SavingText__fadeOutEnd < 0) {
		FlxText_set_text((FlxText *)self, "");
		self->active = false;
	} else if (SavingText__fadeOutStart < 0) {
		FlxSprite_set_alpha((FlxSprite *)self, ((Number)SavingText__fadeOutEnd / ((SavingText_FADEOUT_END - SavingText_FADEOUT_START))));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool SavingText_inited;
void SavingText_static_init(void)
{
	if (SavingText_inited)
		return;
	SavingText_inited = true;
	FlxText_static_init();
}
