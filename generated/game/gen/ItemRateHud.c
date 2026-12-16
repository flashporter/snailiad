/* ItemRateHud.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ItemRateHud_gvt = {
	.FlxObject_update = (void *)ItemRateHud_update,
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
static const As3GcRef ItemRateHud_gcRefs[] = {
	{(uint16_t)offsetof(ItemRateHud, velocity), 0},
	{(uint16_t)offsetof(ItemRateHud, acceleration), 0},
	{(uint16_t)offsetof(ItemRateHud, drag), 0},
	{(uint16_t)offsetof(ItemRateHud, maxVelocity), 0},
	{(uint16_t)offsetof(ItemRateHud, origin), 0},
	{(uint16_t)offsetof(ItemRateHud, scrollFactor), 0},
	{(uint16_t)offsetof(ItemRateHud, _point), 0},
	{(uint16_t)offsetof(ItemRateHud, _rect), 0},
	{(uint16_t)offsetof(ItemRateHud, _flashPoint), 0},
	{(uint16_t)offsetof(ItemRateHud, colHullX), 0},
	{(uint16_t)offsetof(ItemRateHud, colHullY), 0},
	{(uint16_t)offsetof(ItemRateHud, colVector), 0},
	{(uint16_t)offsetof(ItemRateHud, colOffsets), 0},
	{(uint16_t)offsetof(ItemRateHud, offset), 0},
	{(uint16_t)offsetof(ItemRateHud, scale), 0},
	{(uint16_t)offsetof(ItemRateHud, blend), 0},
	{(uint16_t)offsetof(ItemRateHud, _animations), 0},
	{(uint16_t)offsetof(ItemRateHud, _curAnim), 0},
	{(uint16_t)offsetof(ItemRateHud, _callback), 1},
	{(uint16_t)offsetof(ItemRateHud, _flashRect), 0},
	{(uint16_t)offsetof(ItemRateHud, _flashRect2), 0},
	{(uint16_t)offsetof(ItemRateHud, _flashPointZero), 0},
	{(uint16_t)offsetof(ItemRateHud, _pixels), 0},
	{(uint16_t)offsetof(ItemRateHud, _framePixels), 0},
	{(uint16_t)offsetof(ItemRateHud, _ct), 0},
	{(uint16_t)offsetof(ItemRateHud, _mtx), 0},
	{(uint16_t)offsetof(ItemRateHud, _bbb), 0},
	{(uint16_t)offsetof(ItemRateHud, _tf), 0},
};
const As3Class ItemRateHud_class = {
	"ItemRateHud", &FlxText_class, (void *(*)(void))ItemRateHud_new,
	.gvt = &ItemRateHud_gvt,
	.gcRefs = ItemRateHud_gcRefs,
	.gcRefCount = 28,
};

ItemRateHud *ItemRateHud_new(void)
{
	if (!ItemRateHud_inited)
		ItemRateHud_static_init();
	ItemRateHud *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ItemRateHud_class;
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
	self->oldTime = (-1);
	self->relY = 0;
	ItemRateHud_ctor(self);
	return self;
}

void ItemRateHud_ctor(ItemRateHud *self)
{
	FlxPoint *_t1;
	SUPER(FlxText_ctor((FlxText *)self, 0, (Number)(((int64_t)FlxG_height - 27)), AS3_UINT((((int64_t)FlxG_width - 7) - ((Number)55 * 1))), NULL, true));
	self->relY = (int32_t)(uint32_t)(((int64_t)FlxG_height - 27));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 10);
	V_FlxSprite_set_color((FlxText *)self, 16777215);
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "right");
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self, 1);
	self->visible = false;
	ItemRateHud_setRate((ItemRateHud *)self, Player_getPercentComplete((Player *)PlayState_player));
}

void ItemRateHud_setRate(ItemRateHud *self, int32_t param1)
{
	AS3_SELF(self);
	FlxText_set_text((FlxText *)self, AS3_CAT(NativeText_lang("ItemRateHud.setRate#1", "ITEMS\n"), as3_num_toString(param1, 10), "%"));
}

void ItemRateHud_update(ItemRateHud *self)
{
	AS3_SELF(self);
	if ((PlayState_miniMap != NULL) && (AS3_NN(MiniMap *, PlayState_miniMap)->subscreen != NULL)) {
		self->y = (self->relY + AS3_NN(FlxSprite *, AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->panel)->y);
	}
}

bool ItemRateHud_inited;
void ItemRateHud_static_init(void)
{
	if (ItemRateHud_inited)
		return;
	ItemRateHud_inited = true;
	FlxText_static_init();
}
