/* SkillText.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT SkillText_gvt = {
	.FlxObject_update = (void *)SkillText_update,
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
static const As3GcRef SkillText_gcRefs[] = {
	{(uint16_t)offsetof(SkillText, velocity), 0},
	{(uint16_t)offsetof(SkillText, acceleration), 0},
	{(uint16_t)offsetof(SkillText, drag), 0},
	{(uint16_t)offsetof(SkillText, maxVelocity), 0},
	{(uint16_t)offsetof(SkillText, origin), 0},
	{(uint16_t)offsetof(SkillText, scrollFactor), 0},
	{(uint16_t)offsetof(SkillText, _point), 0},
	{(uint16_t)offsetof(SkillText, _rect), 0},
	{(uint16_t)offsetof(SkillText, _flashPoint), 0},
	{(uint16_t)offsetof(SkillText, colHullX), 0},
	{(uint16_t)offsetof(SkillText, colHullY), 0},
	{(uint16_t)offsetof(SkillText, colVector), 0},
	{(uint16_t)offsetof(SkillText, colOffsets), 0},
	{(uint16_t)offsetof(SkillText, offset), 0},
	{(uint16_t)offsetof(SkillText, scale), 0},
	{(uint16_t)offsetof(SkillText, blend), 0},
	{(uint16_t)offsetof(SkillText, _animations), 0},
	{(uint16_t)offsetof(SkillText, _curAnim), 0},
	{(uint16_t)offsetof(SkillText, _callback), 1},
	{(uint16_t)offsetof(SkillText, _flashRect), 0},
	{(uint16_t)offsetof(SkillText, _flashRect2), 0},
	{(uint16_t)offsetof(SkillText, _flashPointZero), 0},
	{(uint16_t)offsetof(SkillText, _pixels), 0},
	{(uint16_t)offsetof(SkillText, _framePixels), 0},
	{(uint16_t)offsetof(SkillText, _ct), 0},
	{(uint16_t)offsetof(SkillText, _mtx), 0},
	{(uint16_t)offsetof(SkillText, _bbb), 0},
	{(uint16_t)offsetof(SkillText, _tf), 0},
};
const As3Class SkillText_class = {
	"SkillText", &FlxText_class, (void *(*)(void))SkillText_new,
	.gvt = &SkillText_gvt,
	.gcRefs = SkillText_gcRefs,
	.gcRefCount = 28,
};

SkillText *SkillText_new(void)
{
	if (!SkillText_inited)
		SkillText_static_init();
	SkillText *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SkillText_class;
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
	SkillText_ctor(self);
	return self;
}

void SkillText_ctor(SkillText *self)
{
	FlxPoint *_t1;
	SUPER(FlxText_ctor((FlxText *)self, 194, (Number)(((int64_t)FlxG_height - 27)), 100, NULL, true));
	self->relY = (int32_t)(uint32_t)(((int64_t)FlxG_height - 27));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 10);
	V_FlxSprite_set_color((FlxText *)self, 16777215);
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "left");
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self, 1);
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->visible = false;
}

void SkillText_updateText(SkillText *self)
{
	AS3_SELF(self);
	if (!(PlayState_player != NULL)) {
		return;
	}
	FlxText_set_text((FlxText *)self, NativeText_lang("SkillText.updateText#1", "SKILL\n"));
	if (AS3_NN(Player *, PlayState_player)->_insaneMode) {
		FlxText_set_text((FlxText *)self, AS3_CAT(FlxText_get_text((FlxText *)self), NativeText_lang("SkillText.updateText#2", "INSANE")));
	} else if (AS3_NN(Player *, PlayState_player)->_hardMode) {
		FlxText_set_text((FlxText *)self, AS3_CAT(FlxText_get_text((FlxText *)self), NativeText_lang("SkillText.updateText#3", "HARD")));
	} else if (AS3_NN(Player *, PlayState_player)->_easyMode) {
		FlxText_set_text((FlxText *)self, AS3_CAT(FlxText_get_text((FlxText *)self), NativeText_lang("SkillText.updateText#4", "EASY")));
	} else {
		FlxText_set_text((FlxText *)self, AS3_CAT(FlxText_get_text((FlxText *)self), NativeText_lang("SkillText.updateText#5", "NORMAL")));
	}
}

void SkillText_update(SkillText *self)
{
	AS3_SELF(self);
	if ((PlayState_miniMap != NULL) && (AS3_NN(MiniMap *, PlayState_miniMap)->subscreen != NULL)) {
		self->y = (self->relY + AS3_NN(FlxSprite *, AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->panel)->y);
	}
}

bool SkillText_inited;
void SkillText_static_init(void)
{
	if (SkillText_inited)
		return;
	SkillText_inited = true;
	FlxText_static_init();
}
