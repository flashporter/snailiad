/* ItemName.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number ItemName__fadeOutStart = NAN;
Number ItemName__fadeOutEnd = NAN;
Number ItemName__colorNum = NAN;
Number ItemName_FADEOUT_START = 2.8;
Number ItemName_FADEOUT_END = 3.5;
As3List *ItemName__colors;

static const GameVT ItemName_gvt = {
	.FlxObject_update = (void *)ItemName_update,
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
static const As3GcRef ItemName_gcRefs[] = {
	{(uint16_t)offsetof(ItemName, velocity), 0},
	{(uint16_t)offsetof(ItemName, acceleration), 0},
	{(uint16_t)offsetof(ItemName, drag), 0},
	{(uint16_t)offsetof(ItemName, maxVelocity), 0},
	{(uint16_t)offsetof(ItemName, origin), 0},
	{(uint16_t)offsetof(ItemName, scrollFactor), 0},
	{(uint16_t)offsetof(ItemName, _point), 0},
	{(uint16_t)offsetof(ItemName, _rect), 0},
	{(uint16_t)offsetof(ItemName, _flashPoint), 0},
	{(uint16_t)offsetof(ItemName, colHullX), 0},
	{(uint16_t)offsetof(ItemName, colHullY), 0},
	{(uint16_t)offsetof(ItemName, colVector), 0},
	{(uint16_t)offsetof(ItemName, colOffsets), 0},
	{(uint16_t)offsetof(ItemName, offset), 0},
	{(uint16_t)offsetof(ItemName, scale), 0},
	{(uint16_t)offsetof(ItemName, blend), 0},
	{(uint16_t)offsetof(ItemName, _animations), 0},
	{(uint16_t)offsetof(ItemName, _curAnim), 0},
	{(uint16_t)offsetof(ItemName, _callback), 1},
	{(uint16_t)offsetof(ItemName, _flashRect), 0},
	{(uint16_t)offsetof(ItemName, _flashRect2), 0},
	{(uint16_t)offsetof(ItemName, _flashPointZero), 0},
	{(uint16_t)offsetof(ItemName, _pixels), 0},
	{(uint16_t)offsetof(ItemName, _framePixels), 0},
	{(uint16_t)offsetof(ItemName, _ct), 0},
	{(uint16_t)offsetof(ItemName, _mtx), 0},
	{(uint16_t)offsetof(ItemName, _bbb), 0},
	{(uint16_t)offsetof(ItemName, _tf), 0},
};
const As3Class ItemName_class = {
	"ItemName", &FlxText_class, (void *(*)(void))ItemName_new,
	.gvt = &ItemName_gvt,
	.gcRefs = ItemName_gcRefs,
	.gcRefCount = 28,
};

ItemName *ItemName_new(void)
{
	if (!ItemName_inited)
		ItemName_static_init();
	ItemName *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ItemName_class;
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
	ItemName_ctor(self);
	return self;
}

void ItemName_ctor(ItemName *self)
{
	FlxPoint *_t1;
	SUPER(FlxText_ctor((FlxText *)self, 0, (((Number)FlxG_height / 2) + 40), FlxG_width, NULL, true));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 20);
	V_FlxSprite_set_color((FlxText *)self, 16040160);
	ItemName__colorNum = 0;
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "center");
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_set_outline((FlxText *)self, true);
	FlxText_set_outlineColor((FlxText *)self, 4278190080u);
}

void ItemName_setItem(ItemName *self, const char *param1, Number param2)
{
	int32_t _t1;
	AS3_SELF(self);
	ItemName__fadeOutStart = (ItemName_FADEOUT_START + param2);
	ItemName__fadeOutEnd = (ItemName_FADEOUT_END + param2);
	FlxText_set_text((FlxText *)self, param1);
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->active = true;
	_t1 = Player_getPercentComplete((Player *)PlayState_player), ItemRate_setRate((ItemRate *)(AS3_NN(Hud *, PlayState_hud)->itemRate), _t1, param2);
	ItemRateHud_setRate((ItemRateHud *)PlayState_itemRateHud, Player_getPercentComplete((Player *)PlayState_player));
}

void ItemName_update(ItemName *self)
{
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	ItemName__colorNum += (FlxG_elapsed * 30);
	V_FlxSprite_set_color((FlxText *)self, AS3_UINT(any_to_num((_t1 = ItemName__colors, _t2 = as3_mod(AS3_INT(ItemName__colorNum), AS3_NN(As3List *, ItemName__colors)->length), List_get(_t1, AS3_INT(_t2))))));
	ItemName__fadeOutStart -= FlxG_elapsed;
	ItemName__fadeOutEnd -= FlxG_elapsed;
	if (ItemName__fadeOutEnd < 0) {
		FlxText_set_text((FlxText *)self, "");
		self->active = false;
	} else if (ItemName__fadeOutStart < 0) {
		FlxSprite_set_alpha((FlxSprite *)self, ((Number)ItemName__fadeOutEnd / ((ItemName_FADEOUT_END - ItemName_FADEOUT_START))));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool ItemName_inited;
void ItemName_static_init(void)
{
	if (ItemName_inited)
		return;
	ItemName_inited = true;
	FlxText_static_init();
	ItemName__colors = LIST(any_num(16040160), any_num(16570500), any_num(11595992), any_num(12370116));
}
