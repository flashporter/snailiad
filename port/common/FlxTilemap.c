/* Snailiad: the sky is far away, and the world's four maps keep no picture rectangle per tile.
   ADAPTATION: Flash has no stereo picture; the left eye is the original frame. The front map is no layer before the others: its
   walls cover the secret ways and go on in the back map. With a depth of its own a gap opened between the two (New 3DS,
   2026-12-04).
   ADAPTATION (memory, 2026-12-11): Flixel keeps a Rectangle per tile (_rects, one boxed value of 8 bytes each). The world's
   four maps are 676 x 353 tiles each: 7.6 MB, a fifth of the game's live memory when a New 3DS starts it in the 64 MB mode,
   where it ran out of memory starting a new game. The rectangle is worked out from the tile number when the map is drawn
   (renderTilemap), as updateTile did; _rects stays empty. The bounding box picture (_bbPixels, a copy of the 256 x 2960
   tile sheet with a frame round every tile: 2.9 MB) is only drawn when FlxG.showBounds is on, which this game never turns
   on: it is not made, and the map draws its own tiles then too. */
#include "platform/flash/port_hooks.h"

/* as2c-base: bb761c9bc956 */
void FlxTilemap_render(FlxTilemap *self)
{
	const WorldMap *world = PlayState_worldMap;
	float depth = 0;
	if (world != NULL && self == world->skymap) {
		depth = 0.9f;
	}
	int32_t was = Stereo_enter(depth);
	FlxTilemap_render__base(self);
	Stereo_leave(was);
}

/* as2c-base: 92c8db40d46f */
FlxTilemap *FlxTilemap_loadMap(FlxTilemap *self, const char *param1, const void *param2, uint32_t param3, uint32_t param4, const char *param5)
{
	As3List *_loc7_ = NULL;
	uint32_t _loc10_ = 0;
	uint32_t _loc11_ = 0;
	int32_t _loc6_ = 0;
	As3List *_loc8_ = NULL;
	uint32_t _loc9_ = 0;
	uint32_t _loc12_ = 0;
	uint32_t _loc13_ = 0;
	As3List *_t1;
	uint32_t _t2;
	As3List *_t3;
	uint32_t _t4;
	Number _t5;
	Number _t6;
	AS3_SELF(self);
	_loc7_ = NULL;
	_loc10_ = 0;
	_loc11_ = 0;
	self->refresh = true;
	_loc6_ = as3_getTimer();
	_loc8_ = as3_str_split(AS3_NN(const char *, param1), "\n", 0x7fffffff);
	self->heightInTiles = AS3_NN(As3List *, _loc8_)->length;
	AS3_STORE_FIELD(As3List *, self, self->_data, List_new());
	_loc9_ = 0;
	while (_loc9_ < self->heightInTiles) {
		_loc7_ = as3_split_nums((_t1 = _loc8_, _t2 = _loc9_++, List_get(_t1, (int32_t)(_t2))), ",", &FlxTilemap_class);
		if ((int64_t)(AS3_NN(As3List *, _loc7_)->length) <= (int64_t)1) {
			--self->heightInTiles;
		} else {
			if ((int64_t)self->widthInTiles == (int64_t)0) {
				self->widthInTiles = AS3_NN(As3List *, _loc7_)->length;
			}
			_loc10_ = 0;
			while (_loc10_ < self->widthInTiles) {
				_loc10_ = List_pushShorts(AS3_NN(As3List *, self->_data), _loc7_, _loc10_, self->widthInTiles);
				if (!(_loc10_ < self->widthInTiles)) {
					break;
				}
				List_push(AS3_NN(As3List *, self->_data), any_num(AS3_UINT(any_to_num((_t3 = _loc7_, _t4 = _loc10_++, List_get(_t3, (int32_t)(_t4)))))));
			}
		}
	}
	self->_wrapCenterOffsetX = AS3_UINT((((Number)4294967295u / 2) - as3_mod(((Number)4294967295u / 2), self->widthInTiles)));
	self->_wrapCenterOffsetY = AS3_UINT((((Number)4294967295u / 2) - as3_mod(((Number)4294967295u / 2), self->heightInTiles)));
	self->totalTiles = AS3_UINT(((Number)self->widthInTiles * self->heightInTiles));
	if (self->auto_ > FlxTilemap_OFF) {
		self->collideIndex = AS3_UINT((_t6 = (_t5 = 1, self->drawIndex = AS3_UINT(_t5), _t5), self->startingIndex = AS3_UINT(_t6), _t6));
		_loc11_ = 0;
		while (_loc11_ < self->totalTiles) {
			FlxTilemap_autoTile((FlxTilemap *)self, _loc11_++);
		}
	}
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, FlxG_addBitmap(param2, false, false, NULL));
	self->_tileWidth = param3;
	if ((int64_t)self->_tileWidth == (int64_t)0) {
		self->_tileWidth = AS3_UINT(self->_pixels->height);
	}
	self->_tileHeight = param4;
	if ((int64_t)self->_tileHeight == (int64_t)0) {
		self->_tileHeight = self->_tileWidth;
	}
	AS3_NN(FlxObject *, self->_block)->width = (Number)(self->_tileWidth);
	AS3_NN(FlxObject *, self->_block)->height = (Number)(self->_tileHeight);
	self->width = ((Number)self->widthInTiles * self->_tileWidth);
	self->height = ((Number)self->heightInTiles * self->_tileHeight);
	/* ADAPTATION: no rectangle per tile (see the top of this file): an empty list, and no updateTile for every tile */
	AS3_STORE_FIELD(As3List *, self, self->_rects, List_new());
	_loc12_ = AS3_UINT((((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_ceil(((Number)FlxG_width / self->_tileWidth))) + 1)) * self->_tileWidth));
	_loc13_ = AS3_UINT((((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_ceil(((Number)FlxG_height / self->_tileHeight))) + 1)) * self->_tileHeight));
	AS3_STORE_FIELD(BitmapData *, self, self->_buffer, BitmapData_new((int32_t)(_loc12_), (int32_t)(_loc13_), true, 0));
	self->_screenRows = AS3_UINT((ceil(((Number)FlxG_height / self->_tileHeight)) + 1));
	if (self->_screenRows > self->heightInTiles) {
		self->_screenRows = self->heightInTiles;
	}
	self->_screenCols = AS3_UINT((ceil(((Number)FlxG_width / self->_tileWidth)) + 1));
	if (self->_screenCols > self->widthInTiles) {
		self->_screenCols = self->widthInTiles;
	}
	AS3_STORE_FIELD(const char *, self, self->_bbKey, any_String(any_classref(param2)));
	FlxTilemap_generateBoundingTiles((FlxTilemap *)self);
	V_FlxObject_refreshHulls(self);
	self->_flashRect->x = 0;
	self->_flashRect->y = 0;
	self->_flashRect->width = self->_buffer->width;
	self->_flashRect->height = self->_buffer->height;
	return self;
	return NULL;
}

/* as2c-base: 27fdd300fe39 */
void FlxTilemap_generateBoundingTiles(FlxTilemap *self)
{
	AS3_SELF(self);
	self->refresh = true;
	/* ADAPTATION: no bounding box picture (see the top of this file); destroy() gives this small one back */
	if (self->_bbPixels == NULL) {
		AS3_STORE_FIELD(BitmapData *, self, self->_bbPixels, BitmapData_new(1, 1, true, 0));
	}
}

/* as2c-base: 78dc0d49ff62 */
void FlxTilemap_updateTile(FlxTilemap *self, uint32_t param1)
{
	/* ADAPTATION: the rectangle is worked out when the map is drawn (renderTilemap below) */
	(void)self;
	(void)param1;
}

/* as2c-base: f14bdde90b28 */
void FlxTilemap_renderTilemap(FlxTilemap *self)
{
	BitmapData *_loc1_ = NULL;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	Number _t3;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc6_ = 0;
	_loc7_ = 0;
	BitmapData_fillRect((BitmapData *)self->_buffer, (*self->_flashRect), 0);
	/* ADAPTATION: the tiles themselves also when FlxG.showBounds is on (no bounding box picture: top of this file) */
	_loc1_ = self->_pixels;
	self->_boundsVisible = FlxG_showBounds;
	V_FlxObject_getScreenXY(self, self->_point);
	self->_flashPoint->x = AS3_NN(FlxPoint *, self->_point)->x;
	self->_flashPoint->y = AS3_NN(FlxPoint *, self->_point)->y;
	_loc2_ = AS3_INT(as3_floor(((Number)(-self->_flashPoint->x) / self->_tileWidth)));
	_loc3_ = AS3_INT(as3_floor(((Number)(-self->_flashPoint->y) / self->_tileHeight)));
	if (_loc2_ < 0) {
		_loc2_ = 0;
	}
	if (_loc2_ > ((int64_t)self->widthInTiles - self->_screenCols)) {
		_loc2_ = (int32_t)(uint32_t)(((int64_t)self->widthInTiles - self->_screenCols));
	}
	if (_loc3_ < 0) {
		_loc3_ = 0;
	}
	if (_loc3_ > ((int64_t)self->heightInTiles - self->_screenRows)) {
		_loc3_ = (int32_t)(uint32_t)(((int64_t)self->heightInTiles - self->_screenRows));
	}
	_loc4_ = AS3_INT((((Number)_loc3_ * self->widthInTiles) + _loc2_));
	self->_flashPoint->y = 0;
	_loc5_ = 0;
	int32_t sheetWidth = self->_pixels->width;
	while (_loc5_ < self->_screenRows) {
		_loc7_ = AS3_UINT(_loc4_);
		_loc6_ = 0;
		self->_flashPoint->x = 0;
		while (_loc6_ < self->_screenCols) {
			/* the rectangle updateTile made: none below drawIndex; else the tile's place in the sheet, row by row */
			Number tile = any_to_num(List_get(self->_data, (int32_t)(_loc7_++)));
			if (tile >= self->drawIndex) {
				uint32_t x = AS3_UINT(((tile - self->startingIndex) * self->_tileWidth)), y = 0;
				if ((int64_t)x >= (int64_t)sheetWidth) {
					y = AS3_UINT(((Number)(AS3_UINT(((Number)x / sheetWidth))) * self->_tileHeight));
					x = AS3_UINT(as3_mod(x, sheetWidth));
				}
				Rectangle r = {(Number)x, (Number)y, (Number)self->_tileWidth, (Number)self->_tileHeight};
				BitmapData_copyPixels((BitmapData *)self->_buffer, (const BitmapData *)_loc1_, r, (*self->_flashPoint), true);
			}
			self->_flashPoint->x += self->_tileWidth;
			_loc6_++;
		}
		_t3 = ((int64_t)_loc4_ + self->widthInTiles), _loc4_ = AS3_INT(_t3), _t3;
		self->_flashPoint->y += self->_tileHeight;
		_loc5_++;
	}
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, self->_flashRect2);
	AS3_NN(FlxPoint *, self->_bufferLoc)->x = ((Number)_loc2_ * self->_tileWidth);
	AS3_NN(FlxPoint *, self->_bufferLoc)->y = ((Number)_loc3_ * self->_tileHeight);
}
