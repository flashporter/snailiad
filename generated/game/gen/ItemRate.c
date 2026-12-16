/* ItemRate.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number ItemRate__fadeOutStart = NAN;
Number ItemRate__fadeOutEnd = NAN;
Number ItemRate__colorNum = NAN;
Number ItemRate_FADEOUT_START = 1.8;
Number ItemRate_FADEOUT_END = 2.5;
As3List *ItemRate__colors;

static const GameVT ItemRate_gvt = {
	.FlxObject_update = (void *)ItemRate_update,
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
static const As3GcRef ItemRate_gcRefs[] = {
	{(uint16_t)offsetof(ItemRate, velocity), 0},
	{(uint16_t)offsetof(ItemRate, acceleration), 0},
	{(uint16_t)offsetof(ItemRate, drag), 0},
	{(uint16_t)offsetof(ItemRate, maxVelocity), 0},
	{(uint16_t)offsetof(ItemRate, origin), 0},
	{(uint16_t)offsetof(ItemRate, scrollFactor), 0},
	{(uint16_t)offsetof(ItemRate, _point), 0},
	{(uint16_t)offsetof(ItemRate, _rect), 0},
	{(uint16_t)offsetof(ItemRate, _flashPoint), 0},
	{(uint16_t)offsetof(ItemRate, colHullX), 0},
	{(uint16_t)offsetof(ItemRate, colHullY), 0},
	{(uint16_t)offsetof(ItemRate, colVector), 0},
	{(uint16_t)offsetof(ItemRate, colOffsets), 0},
	{(uint16_t)offsetof(ItemRate, offset), 0},
	{(uint16_t)offsetof(ItemRate, scale), 0},
	{(uint16_t)offsetof(ItemRate, blend), 0},
	{(uint16_t)offsetof(ItemRate, _animations), 0},
	{(uint16_t)offsetof(ItemRate, _curAnim), 0},
	{(uint16_t)offsetof(ItemRate, _callback), 1},
	{(uint16_t)offsetof(ItemRate, _flashRect), 0},
	{(uint16_t)offsetof(ItemRate, _flashRect2), 0},
	{(uint16_t)offsetof(ItemRate, _flashPointZero), 0},
	{(uint16_t)offsetof(ItemRate, _pixels), 0},
	{(uint16_t)offsetof(ItemRate, _framePixels), 0},
	{(uint16_t)offsetof(ItemRate, _ct), 0},
	{(uint16_t)offsetof(ItemRate, _mtx), 0},
	{(uint16_t)offsetof(ItemRate, _bbb), 0},
	{(uint16_t)offsetof(ItemRate, _tf), 0},
};
const As3Class ItemRate_class = {
	"ItemRate", &FlxText_class, (void *(*)(void))ItemRate_new,
	.gvt = &ItemRate_gvt,
	.gcRefs = ItemRate_gcRefs,
	.gcRefCount = 28,
};

ItemRate *ItemRate_new(void)
{
	if (!ItemRate_inited)
		ItemRate_static_init();
	ItemRate *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ItemRate_class;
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
	ItemRate_ctor(self);
	return self;
}

void ItemRate_ctor(ItemRate *self)
{
	FlxPoint *_t1;
	SUPER(FlxText_ctor((FlxText *)self, 0, (((Number)FlxG_height / 2) + 64), FlxG_width, NULL, true));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 10);
	V_FlxSprite_set_color((FlxText *)self, 16040160);
	ItemRate__colorNum = 0;
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "center");
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_set_outline((FlxText *)self, true);
	FlxText_set_outlineColor((FlxText *)self, 4278190080u);
	if (PlayState_bossRush) {
		self->visible = false;
	} else {
		self->visible = true;
	}
}

void ItemRate_setRate(ItemRate *self, int32_t param1, Number param2)
{
	SaveData *_loc3_ = NULL;
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	AS3_SELF(self);
	_loc3_ = NULL;
	ItemRate__fadeOutStart = (ItemRate_FADEOUT_START + param2);
	ItemRate__fadeOutEnd = (ItemRate_FADEOUT_END + param2);
	if (PlayState_bossRush) {
		return;
	}
	FlxText_set_text((FlxText *)self, (_t2 = any_obj((_t1 = any_str(as3_num_toString(param1, 10)), LIST(any_str("ITEM COLLECTION "), _t1, any_str("% COMPLETE!")))), NativeText_langParts("ItemRate.setRate#1", _t2, "LVL")));
	if (param1 == 100) {
		NgMedal_unlockTreasureHunter();
		FlxText_set_text((FlxText *)self, AS3_CAT(FlxText_get_text((FlxText *)self), NativeText_lang("ItemRate.setRate#3", "\nFIND THE SHRINE OF IRIS!")));
		ItemRate__fadeOutStart += 6;
		ItemRate__fadeOutEnd += 6;
		FlxText_set_size((FlxText *)self, 20);
		AS3_NN(Player *, PlayState_player)->hasWonBossRush = true;
		_loc3_ = PlayState_saveData;
		SaveData_loadAll((SaveData *)_loc3_);
		if (!(SaveData_isVarTrue((SaveData *)_loc3_, "hasWonBossRush"))) {
			dyn_delete(any_obj(Xml_child(AS3_NN(SaveData *, _loc3_)->xml, "vars")), any_str("hasWonBossRush"));
			Xml_appendChild(Xml_childAt(AS3_NN(SaveData *, _loc3_)->xml, "vars", 0), any_obj(Xml_parse("<hasWonBossRush>true</hasWonBossRush>")));
			FlxText_set_text((FlxText *)self, AS3_CAT(FlxText_get_text((FlxText *)self), NativeText_lang("ItemRate.setRate#5", "\n(SLUG MODE UNLOCKED!)")));
		}
		SaveData_saveAll((SaveData *)_loc3_);
	} else {
		FlxText_set_text((FlxText *)self, AS3_CAT(FlxText_get_text((FlxText *)self), NativeText_lang("ItemRate.setRate#6", "  GAME SAVED.")));
		if ((0 != 0) && ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
			FlxText_set_text((FlxText *)self, AS3_CAT(FlxText_get_text((FlxText *)self), (_t5 = any_obj((_t3 = any_num(((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_gottenItemsInArea())), _t4 = any_str(as3_num_toString(((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_totalItemsInArea()), 10)), LIST(any_str("\n(ITEMS FOUND IN CURRENT AREA: "), _t3, any_str("/"), _t4, any_str(")")))), NativeText_langParts("ItemRate.setRate#7", _t5, "LVLVL"))));
		}
	}
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->active = true;
}

void ItemRate_update(ItemRate *self)
{
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	ItemRate__colorNum += (FlxG_elapsed * 30);
	V_FlxSprite_set_color((FlxText *)self, AS3_UINT(any_to_num((_t1 = ItemRate__colors, _t2 = as3_mod(AS3_INT(ItemRate__colorNum), AS3_NN(As3List *, ItemRate__colors)->length), List_get(_t1, AS3_INT(_t2))))));
	ItemRate__fadeOutStart -= FlxG_elapsed;
	ItemRate__fadeOutEnd -= FlxG_elapsed;
	if (ItemRate__fadeOutEnd < 0) {
		FlxText_set_text((FlxText *)self, "");
		self->active = false;
	} else if (ItemRate__fadeOutStart < 0) {
		FlxSprite_set_alpha((FlxSprite *)self, ((Number)ItemRate__fadeOutEnd / ((ItemRate_FADEOUT_END - ItemRate_FADEOUT_START))));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool ItemRate_inited;
void ItemRate_static_init(void)
{
	if (ItemRate_inited)
		return;
	ItemRate_inited = true;
	FlxText_static_init();
	ItemRate__colors = LIST(any_num(16040160), any_num(16570500), any_num(11595992), any_num(12370116));
}
