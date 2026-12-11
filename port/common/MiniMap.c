/* Snailiad: the large map is always on the lower screen (PortHooks.c), so no key opens it over the game, and the
   hidden small map above keeps no animations it never shows (MiniMap_ctor).
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"

/* as2c-base: 4432b448ae9a */
void MiniMap_toggleMapSize(MiniMap *self)
{
	(void)self;
}

/* as2c-base: de40b5169df2 */
void MiniMap_ctor(MiniMap *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	FlxSprite *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	As3List *_t1;
	int32_t _t2;
	As3List *_t3;
	As3List *_t4;
	int32_t _t5;
	As3List *_t6;
	As3List *_t7;
	int32_t _t8;
	As3List *_t9;
	As3List *_t10;
	int32_t _t11;
	As3List *_t12;
	const char *_t13;
	As3List *_t14;
	int32_t _t15;
	As3List *_t16;
	const char *_t17;
	int32_t _t18;
	int32_t _t19;
	int32_t _t20;
	int32_t _t21;
	self->subOfsY = self->DEFAULT_OFS_Y;
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = 0;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	AS3_STORE_FIELD(Subscreen *, self, self->subscreen, Subscreen_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->subscreen, false);
	Subscreen_hide((Subscreen *)self->subscreen);
	AS3_STORE_FIELD(SkillText *, self, self->skillText, SkillText_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->skillText, false);
	AS3_STORE_FIELD(MapRate *, self, self->mapRate, MapRate_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->mapRate, false);
	AS3_NN(MapRate *, self->mapRate)->visible = false;
	AS3_STORE_FIELD(As3List *, self, self->_map, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_SIZE_Y) {
		_t1 = self->_map, _t2 = _loc1_, _t3 = List_new(), List_set(_t1, _t2, any_obj(_t3));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_SIZE_X) {
			dyn_index_set_in(&MiniMap_class, List_get(self->_map, _loc1_), any_num(_loc2_), any_num((-1)));
			_loc2_++;
		}
		_loc1_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->_known, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_SIZE_Y) {
		_t4 = self->_known, _t5 = _loc1_, _t6 = List_new(), List_set(_t4, _t5, any_obj(_t6));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_SIZE_X) {
			dyn_index_set_in(&MiniMap_class, List_get(self->_known, _loc1_), any_num(_loc2_), any_bool(false));
			_loc2_++;
		}
		_loc1_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->_special, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_SIZE_Y) {
		_t7 = self->_special, _t8 = _loc1_, _t9 = List_new(), List_set(_t7, _t8, any_obj(_t9));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_SIZE_X) {
			dyn_index_set_in(&MiniMap_class, List_get(self->_special, _loc1_), any_num(_loc2_), any_num(self->SPECIAL_NONE));
			_loc2_++;
		}
		_loc1_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->_display, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_MAX_MAP_ROWS) {
		_t10 = self->_display, _t11 = _loc1_, _t12 = List_new(), List_set(_t10, _t11, any_obj(_t12));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_MAX_MAP_COLS) {
			_loc3_ = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)_loc3_, (*((Art_inited ? (void)0 : Art_static_init()), &Art_MiniMapSheet_)), false, false, AS3_UINT(MiniMap_TILE_WIDTH), AS3_UINT(MiniMap_TILE_HEIGHT), false);
			AS3_NN(FlxSprite *, _loc3_)->x = (MiniMap_getXPos((MiniMap *)self) + ((Number)_loc2_ * MiniMap_TILE_WIDTH));
			AS3_NN(FlxSprite *, _loc3_)->y = (MiniMap_getYPos((MiniMap *)self) + ((Number)_loc1_ * MiniMap_TILE_HEIGHT));
			AS3_NN(FlxSprite *, _loc3_)->exists = true;
			V_FlxObject_set_solid(_loc3_, false);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc3_)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc3_)->scrollFactor)->y = 0);
			AS3_NN(FlxSprite *, _loc3_)->active = false;
			FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc3_, false);
			dyn_index_set_in(&MiniMap_class, List_get(self->_display, _loc1_), any_num(_loc2_), any_obj(_loc3_));
			/* ADAPTATION: the game gave each of these 572 hidden tiles an animation for every one of the 240 map tiles
			   (137,280 animations, ~18 MB on the console: out of memory where the world is made in the 64 MB region,
			   2026-12-11; and every play() looked through them). This map is not drawn here (FlxGroup.c): the lower
			   screen draws it from _map, _known and _special (PortHooks.c). A play() of another tile finds nothing and
			   only shows frame 0 of a sprite nobody sees. */
			_loc4_ = 0;
			(void)_t13;
			FlxSprite_addAnimation((FlxSprite *)_loc3_, MiniMap_BLANK_TILE, LIST(any_num(187)), 0, true);
			FlxSprite_play((FlxSprite *)_loc3_, MiniMap_BLANK_TILE, false);
			_loc2_++;
		}
		_loc1_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->_specialDisplay, List_new());
	_loc1_ = 0;
	while (_loc1_ < MiniMap_MAX_MAP_ROWS) {
		_t14 = self->_specialDisplay, _t15 = _loc1_, _t16 = List_new(), List_set(_t14, _t15, any_obj(_t16));
		_loc2_ = 0;
		while (_loc2_ < MiniMap_MAX_MAP_COLS) {
			_loc3_ = FlxSprite_new(0, 0, NULL);
			FlxSprite_loadGraphic((FlxSprite *)_loc3_, (*((Art_inited ? (void)0 : Art_static_init()), &Art_MiniMapSpecialSheet_)), false, false, AS3_UINT(MiniMap_TILE_WIDTH), AS3_UINT(MiniMap_TILE_HEIGHT), false);
			AS3_NN(FlxSprite *, _loc3_)->x = (MiniMap_getXPos((MiniMap *)self) + ((Number)_loc2_ * MiniMap_TILE_WIDTH));
			AS3_NN(FlxSprite *, _loc3_)->y = (MiniMap_getYPos((MiniMap *)self) + ((Number)_loc1_ * MiniMap_TILE_HEIGHT));
			AS3_NN(FlxSprite *, _loc3_)->exists = true;
			V_FlxObject_set_solid(_loc3_, false);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc3_)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc3_)->scrollFactor)->y = 0);
			AS3_NN(FlxSprite *, _loc3_)->active = false;
			FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc3_, false);
			dyn_index_set_in(&MiniMap_class, List_get(self->_specialDisplay, _loc1_), any_num(_loc2_), any_obj(_loc3_));
			_loc4_ = 0;
			while (_loc4_ < 5) {
				_t17 = as3_num_toString(_loc4_, 10), FlxSprite_addAnimation((FlxSprite *)_loc3_, _t17, LIST(any_num(_loc4_)), 0, true);
				FlxSprite_play((FlxSprite *)_loc3_, "0", false);
				_loc4_++;
			}
			_loc2_++;
		}
		_loc1_++;
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->_center, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->_center, (*((Art_inited ? (void)0 : Art_static_init()), &Art_MiniMapCenter_)), true, false, AS3_UINT(MiniMap_TILE_WIDTH), AS3_UINT(MiniMap_TILE_HEIGHT), false);
	AS3_NN(FlxSprite *, self->_center)->x = (_t18 = MiniMap_getXPos((MiniMap *)self), (_t18 + (_t19 = MiniMap_TILE_WIDTH, ((Number)_t19 * (MiniMap_getCenterCol((MiniMap *)self))))));
	AS3_NN(FlxSprite *, self->_center)->y = ((_t20 = MiniMap_getYPos((MiniMap *)self), (_t20 + (_t21 = MiniMap_TILE_HEIGHT, ((Number)_t21 * (MiniMap_getCenterRow((MiniMap *)self)))))) + self->subOfsY);
	FlxSprite_addAnimation((FlxSprite *)self->_center, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(2), any_num(1), any_num(0)), 4, true);
	FlxSprite_addAnimation((FlxSprite *)self->_center, "special", LIST(any_num(4), any_num(4), any_num(5), any_num(5)), 4, true);
	FlxSprite_play((FlxSprite *)self->_center, "normal", false);
	AS3_NN(FlxSprite *, self->_center)->exists = true;
	V_FlxObject_set_solid(self->_center, false);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_center)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_center)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_center, false);
	AS3_STORE_FIELD(FlxText *, self, self->tabText, FlxText_new(0, 0, (uint32_t)(((int64_t)FlxG_width - 4)), NULL, true));
	FlxText_set_font(self->tabText, Fonts_normal);
	FlxText_set_size(self->tabText, 10);
	V_FlxSprite_set_color(self->tabText, 16777215);
	FlxText_set_shadow(self->tabText, 1);
	AS3_NN(FlxText *, self->tabText)->x = (Number)(((int64_t)((int64_t)((int64_t)FlxG_width - MiniMap_MARGIN) - (FlxText_get_realWidth(self->tabText))) - MiniMap_TABSPRITE_MARGIN));
	AS3_NN(FlxText *, self->tabText)->y = (((MiniMap_MARGIN + ((Number)MiniMap_TILE_HEIGHT * MiniMap_DEFAULT_MAP_ROWS)) - FlxText_get_realHeight(self->tabText)) - MiniMap_TABSPRITE_MARGIN);
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->tabText)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->tabText)->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self->tabText, 1);
	AS3_NN(FlxText *, self->tabText)->visible = true;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->tabText, false);
	AS3_STORE_FIELD(FlxText *, self, self->totalKnownText, FlxText_new(0, 0, (uint32_t)(((int64_t)FlxG_width - 4)), NULL, true));
	FlxText_set_font(self->totalKnownText, Fonts_normal);
	FlxText_set_size(self->totalKnownText, 10);
	V_FlxSprite_set_color(self->totalKnownText, 16777215);
	FlxText_set_shadow(self->totalKnownText, 1);
	FlxText_set_alignment(self->totalKnownText, "right");
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->totalKnownText)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->totalKnownText)->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self->totalKnownText, 1);
	AS3_NN(FlxText *, self->totalKnownText)->visible = false;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->totalKnownText, false);
	MiniMap_resizeMiniMap((MiniMap *)self, MiniMap_DEFAULT_MAP_COLS, MiniMap_DEFAULT_MAP_ROWS, self->DEFAULT_OFS_Y);
}
