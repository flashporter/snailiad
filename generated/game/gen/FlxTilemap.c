/* org/flixel/FlxTilemap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

const void *FlxTilemap_ImgAuto_;
const void *FlxTilemap_ImgAutoAlt_;
uint32_t FlxTilemap_OFF = 0;
uint32_t FlxTilemap_AUTO = 1;
uint32_t FlxTilemap_ALT = 2;
int32_t FlxTilemap_TILE_ACCESS_BEHAVIOR_NORMAL = 0;
int32_t FlxTilemap_TILE_ACCESS_BEHAVIOR_WRAP = 1;
int32_t FlxTilemap_TILE_ACCESS_BEHAVIOR_ZEROES_AFTER_EDGE = 2;
int32_t FlxTilemap_TILE_ACCESS_BEHAVIOR_REPEATING_EDGE = 3;

static const GameVT FlxTilemap_gvt = {
	.FlxObject_update = (void *)FlxTilemap_update,
	.FlxObject_render = (void *)FlxTilemap_render,
	.FlxObject_destroy = (void *)FlxTilemap_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxTilemap_set_solid,
	.FlxObject_set_fixed = (void *)FlxTilemap_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxTilemap_refreshHulls,
	.FlxObject_overlaps = (void *)FlxTilemap_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxTilemap_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxTilemap_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
};
static const As3GcRef FlxTilemap_gcRefs[] = {
	{(uint16_t)offsetof(FlxTilemap, velocity), 0},
	{(uint16_t)offsetof(FlxTilemap, acceleration), 0},
	{(uint16_t)offsetof(FlxTilemap, drag), 0},
	{(uint16_t)offsetof(FlxTilemap, maxVelocity), 0},
	{(uint16_t)offsetof(FlxTilemap, origin), 0},
	{(uint16_t)offsetof(FlxTilemap, scrollFactor), 0},
	{(uint16_t)offsetof(FlxTilemap, _point), 0},
	{(uint16_t)offsetof(FlxTilemap, _rect), 0},
	{(uint16_t)offsetof(FlxTilemap, _flashPoint), 0},
	{(uint16_t)offsetof(FlxTilemap, colHullX), 0},
	{(uint16_t)offsetof(FlxTilemap, colHullY), 0},
	{(uint16_t)offsetof(FlxTilemap, colVector), 0},
	{(uint16_t)offsetof(FlxTilemap, colOffsets), 0},
	{(uint16_t)offsetof(FlxTilemap, getTile), 1},
	{(uint16_t)offsetof(FlxTilemap, setTile), 1},
	{(uint16_t)offsetof(FlxTilemap, _flashRect), 0},
	{(uint16_t)offsetof(FlxTilemap, _flashRect2), 0},
	{(uint16_t)offsetof(FlxTilemap, _pixels), 0},
	{(uint16_t)offsetof(FlxTilemap, _bbPixels), 0},
	{(uint16_t)offsetof(FlxTilemap, _buffer), 0},
	{(uint16_t)offsetof(FlxTilemap, _bufferLoc), 0},
	{(uint16_t)offsetof(FlxTilemap, _bbKey), 0},
	{(uint16_t)offsetof(FlxTilemap, _data), 0},
	{(uint16_t)offsetof(FlxTilemap, _rects), 0},
	{(uint16_t)offsetof(FlxTilemap, _block), 0},
	{(uint16_t)offsetof(FlxTilemap, _callbacks), 0},
};
const As3Class FlxTilemap_class = {
	"FlxTilemap", &FlxObject_class, (void *(*)(void))FlxTilemap_new,
	.gvt = &FlxTilemap_gvt,
	.gcRefs = FlxTilemap_gcRefs,
	.gcRefCount = 26,
};

FlxTilemap *FlxTilemap_new(void)
{
	if (!FlxTilemap_inited)
		FlxTilemap_static_init();
	FlxTilemap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxTilemap_class;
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
	AS3_STORE_WB_ANY(self->getTile, ANY_NULL);
	AS3_STORE_WB_ANY(self->setTile, ANY_NULL);
	self->_tileAccessBehavior = 0;
	FlxTilemap_ctor(self);
	return self;
}

void FlxTilemap_ctor(FlxTilemap *self)
{
	FlxTilemap *_t1;
	FlxTilemap *_t2;
	FlxTilemap *_t3;
	FlxObject *_t4;
	FlxTilemap *_t5;
	AS3_STORE_WB_ANY(self->getTile, any_fn(self, (void *)FlxTilemap_getTileNoWrap));
	AS3_STORE_WB_ANY(self->setTile, any_fn(self, (void *)FlxTilemap_setTileNoWrap));
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	self->auto_ = FlxTilemap_OFF;
	self->collideIndex = 1;
	self->startingIndex = 0;
	self->drawIndex = 1;
	self->widthInTiles = 0;
	self->heightInTiles = 0;
	self->totalTiles = 0;
	AS3_STORE_FIELD(BitmapData *, self, self->_buffer, NULL);
	_t1 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxTilemap *, _t1), AS3_NN(FlxTilemap *, _t1)->_bufferLoc, FlxPoint_new(0, 0));
	_t2 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxTilemap *, _t2), AS3_NN(FlxTilemap *, _t2)->_flashRect2, Rectangle_alloc(0, 0, 0, 0));
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, self->_flashRect2);
	AS3_STORE_FIELD(As3List *, self, self->_data, NULL);
	self->_tileWidth = 0;
	self->_tileHeight = 0;
	AS3_STORE_FIELD(As3List *, self, self->_rects, NULL);
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, NULL);
	_t3 = self, AS3_STORE_FIELD(FlxObject *, AS3_NN(FlxTilemap *, _t3), AS3_NN(FlxTilemap *, _t3)->_block, FlxObject_new(0, 0, 0, 0));
	_t4 = self->_block, AS3_NN(FlxObject *, _t4)->width = (AS3_NN(FlxObject *, self->_block)->height = 0);
	V_FlxObject_set_fixed(self->_block, true);
	_t5 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxTilemap *, _t5), AS3_NN(FlxTilemap *, _t5)->_callbacks, List_new());
	V_FlxObject_set_fixed(self, true);
}

const char *FlxTilemap_arrayToCSV(As3List *param1, int32_t param2)
{
	uint32_t _loc4_ = 0;
	const char *_loc5_ = NULL;
	uint32_t _loc3_ = 0;
	int32_t _loc6_ = 0;
	As3StrOwn _loc5__own = {0};
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc3_ = 0;
	_loc6_ = AS3_INT(((Number)(AS3_NN(As3List *, param1)->length) / param2));
	while ((int64_t)_loc3_ < (int64_t)_loc6_) {
		_loc4_ = 0;
		while ((int64_t)_loc4_ < (int64_t)param2) {
			if ((int64_t)_loc4_ == (int64_t)0) {
				if ((int64_t)_loc3_ == (int64_t)0) {
					_loc5_ = AS3_CAT(as3_str_add_any(_loc5_, List_get(param1, 0)));
				} else {
					_loc5_ = AS3_CAT_OWN(&_loc5__own, _loc5_, AS3_CAT("\n", any_to_str(List_get(param1, AS3_INT(((Number)_loc3_ * param2))))));
				}
			} else {
				_loc5_ = AS3_CAT_OWN(&_loc5__own, _loc5_, AS3_CAT(", ", any_to_str(List_get(param1, AS3_INT((((Number)_loc3_ * param2) + _loc4_))))));
			}
			_loc4_++;
		}
		_loc3_++;
	}
	return _loc5_;
	return NULL;
}

const char *FlxTilemap_bitmapToCSV(BitmapData *param1, bool param2, uint32_t param3)
{
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	const char *_loc7_ = NULL;
	BitmapData *_loc10_ = NULL;
	Matrix *_loc11_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	As3StrOwn _loc7__own = {0};
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = NULL;
	_loc10_ = NULL;
	_loc11_ = NULL;
	if ((int64_t)param3 > (int64_t)1) {
		_loc10_ = param1;
		param1 = BitmapData_new(AS3_INT(((Number)param1->width * param3)), AS3_INT(((Number)param1->height * param3)), true, 4294967295);
		_loc11_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
		Matrix_scale((Matrix *)_loc11_, (Number)(param3), (Number)(param3));
		BitmapData_draw((BitmapData *)param1, (const BitmapData *)_loc10_, (const Matrix *)_loc11_, NULL, NULL, NULL, false);
	}
	_loc4_ = 0;
	_loc8_ = AS3_UINT(param1->width);
	_loc9_ = AS3_UINT(param1->height);
	while (_loc4_ < _loc9_) {
		_loc5_ = 0;
		while (_loc5_ < _loc8_) {
			_loc6_ = BitmapData_getPixel((BitmapData *)param1, (int32_t)(_loc5_), (int32_t)(_loc4_));
			if ((param2 && ((int64_t)_loc6_ > (int64_t)0)) || (!param2 && ((int64_t)_loc6_ == (int64_t)0))) {
				_loc6_ = 1;
			} else {
				_loc6_ = 0;
			}
			if ((int64_t)_loc5_ == (int64_t)0) {
				if ((int64_t)_loc4_ == (int64_t)0) {
					_loc7_ = AS3_CAT_OWN(&_loc7__own, as3_str_or_empty(_loc7_), as3_num_str(_loc6_));
				} else {
					_loc7_ = AS3_CAT_OWN(&_loc7__own, _loc7_, AS3_CAT("\n", as3_num_str(_loc6_)));
				}
			} else {
				_loc7_ = AS3_CAT_OWN(&_loc7__own, _loc7_, AS3_CAT(", ", as3_num_str(_loc6_)));
			}
			_loc5_++;
		}
		_loc4_++;
	}
	return _loc7_;
	return NULL;
}

const char *FlxTilemap_imageToCSV(const void *param1, bool param2, uint32_t param3)
{
	BitmapData *_t1;
	return (_t1 = ((BitmapData *)any_to_obj(dyn_get_site(&_dx1, &FlxTilemap_class, as3_newv(param1, 0, NULL), "bitmapData"))), FlxTilemap_bitmapToCSV(_t1, param2, param3));
	return NULL;
}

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
	FlxTilemap *_t1;
	As3List *_t2;
	uint32_t _t3;
	As3List *_t4;
	uint32_t _t5;
	FlxTilemap *_t6;
	FlxTilemap *_t7;
	Number _t8;
	Number _t9;
	Number _t10;
	FlxTilemap *_t11;
	FlxTilemap *_t12;
	FlxTilemap *_t13;
	FlxTilemap *_t14;
	Number _t15;
	FlxTilemap *_t16;
	Number _t17;
	FlxTilemap *_t18;
	AS3_SELF(self);
	_loc7_ = NULL;
	_loc10_ = 0;
	_loc11_ = 0;
	self->refresh = true;
	_loc6_ = as3_getTimer();
	_loc8_ = as3_str_split(AS3_NN(const char *, param1), "\n", 0x7fffffff);
	self->heightInTiles = AS3_NN(As3List *, _loc8_)->length;
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxTilemap *, _t1), AS3_NN(FlxTilemap *, _t1)->_data, List_new());
	_loc9_ = 0;
	while (_loc9_ < self->heightInTiles) {
		_loc7_ = as3_split_nums((_t2 = _loc8_, _t3 = _loc9_++, List_get(_t2, (int32_t)(_t3))), ",", &FlxTilemap_class);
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
				List_push(AS3_NN(As3List *, self->_data), any_num(AS3_UINT(any_to_num((_t4 = _loc7_, _t5 = _loc10_++, List_get(_t4, (int32_t)(_t5)))))));
			}
		}
	}
	self->_wrapCenterOffsetX = AS3_UINT((((Number)4294967295u / 2) - as3_mod(((Number)4294967295u / 2), self->widthInTiles)));
	self->_wrapCenterOffsetY = AS3_UINT((((Number)4294967295u / 2) - as3_mod(((Number)4294967295u / 2), self->heightInTiles)));
	self->totalTiles = AS3_UINT(((Number)self->widthInTiles * self->heightInTiles));
	if (self->auto_ > FlxTilemap_OFF) {
		_t6 = self, (_t10 = (_t7 = self, (_t9 = (_t8 = 1, self->drawIndex = AS3_UINT(_t8), _t8), AS3_NN(FlxTilemap *, _t7)->startingIndex = AS3_UINT(_t9), _t9)), AS3_NN(FlxTilemap *, _t6)->collideIndex = AS3_UINT(_t10), _t10);
		_loc11_ = 0;
		while (_loc11_ < self->totalTiles) {
			FlxTilemap_autoTile((FlxTilemap *)self, _loc11_++);
		}
	}
	_t11 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxTilemap *, _t11), AS3_NN(FlxTilemap *, _t11)->_pixels, FlxG_addBitmap(param2, false, false, NULL));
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
	_t12 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxTilemap *, _t12), AS3_NN(FlxTilemap *, _t12)->_rects, List_newLength((Number)(self->totalTiles)));
	_loc11_ = 0;
	while (_loc11_ < self->totalTiles) {
		FlxTilemap_updateTile((FlxTilemap *)self, _loc11_++);
	}
	_loc12_ = AS3_UINT((((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_ceil(((Number)FlxG_width / self->_tileWidth))) + 1)) * self->_tileWidth));
	_loc13_ = AS3_UINT((((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_ceil(((Number)FlxG_height / self->_tileHeight))) + 1)) * self->_tileHeight));
	_t13 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxTilemap *, _t13), AS3_NN(FlxTilemap *, _t13)->_buffer, BitmapData_new((int32_t)(_loc12_), (int32_t)(_loc13_), true, 0));
	_t14 = self, (_t15 = (ceil(((Number)FlxG_height / self->_tileHeight)) + 1), AS3_NN(FlxTilemap *, _t14)->_screenRows = AS3_UINT(_t15), _t15);
	if (self->_screenRows > self->heightInTiles) {
		self->_screenRows = self->heightInTiles;
	}
	_t16 = self, (_t17 = (ceil(((Number)FlxG_width / self->_tileWidth)) + 1), AS3_NN(FlxTilemap *, _t16)->_screenCols = AS3_UINT(_t17), _t17);
	if (self->_screenCols > self->widthInTiles) {
		self->_screenCols = self->widthInTiles;
	}
	_t18 = self, AS3_STORE_FIELD(const char *, AS3_NN(FlxTilemap *, _t18), AS3_NN(FlxTilemap *, _t18)->_bbKey, any_String(any_classref(param2)));
	FlxTilemap_generateBoundingTiles((FlxTilemap *)self);
	V_FlxObject_refreshHulls(self);
	self->_flashRect->x = 0;
	self->_flashRect->y = 0;
	self->_flashRect->width = self->_buffer->width;
	self->_flashRect->height = self->_buffer->height;
	return self;
	return NULL;
}

void FlxTilemap_generateBoundingTiles(FlxTilemap *self)
{
	bool _loc4_ = false;
	BitmapData *_loc5_ = NULL;
	BitmapData *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc1_ = 0;
	const char *_loc2_ = NULL;
	bool _loc3_ = false;
	FlxTilemap *_t1;
	Rectangle *_t2;
	Rectangle *_t3;
	Rectangle *_t4;
	Rectangle *_t5;
	AS3_SELF(self);
	_loc4_ = false;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	self->refresh = true;
	if ((self->_bbKey == NULL) || (as3_strlen(AS3_NN(const char *, self->_bbKey)) <= 0)) {
		return;
	}
	_loc1_ = FlxObject_getBoundingColor((FlxObject *)self);
	_loc2_ = AS3_CAT(self->_bbKey, ":BBTILES", as3_num_str(_loc1_));
	_loc3_ = FlxG_checkBitmapCache(_loc2_);
	_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxTilemap *, _t1), AS3_NN(FlxTilemap *, _t1)->_bbPixels, FlxG_createBitmap(AS3_UINT(self->_pixels->width), AS3_UINT(self->_pixels->height), 0, true, _loc2_));
	if (!_loc3_) {
		self->_flashRect->width = self->_pixels->width;
		self->_flashRect->height = self->_pixels->height;
		self->_flashPoint->x = 0;
		self->_flashPoint->y = 0;
		BitmapData_copyPixels((BitmapData *)self->_bbPixels, (const BitmapData *)self->_pixels, (*self->_flashRect), (*self->_flashPoint), false);
		self->_flashRect->width = (Number)(self->_tileWidth);
		self->_flashRect->height = (Number)(self->_tileHeight);
		_loc4_ = self->_solid;
		self->_solid = false;
		_loc1_ = FlxObject_getBoundingColor((FlxObject *)self);
		_loc2_ = AS3_CAT("BBTILESTAMP", as3_num_str(self->_tileWidth), "X", as3_num_str(self->_tileHeight), as3_num_str(_loc1_));
		_loc3_ = FlxG_checkBitmapCache(_loc2_);
		_loc5_ = FlxG_createBitmap(self->_tileWidth, self->_tileHeight, 0, true, _loc2_);
		if (!_loc3_) {
			BitmapData_fillRect((BitmapData *)_loc5_, (*self->_flashRect), _loc1_);
			_t2 = self->_flashRect, _t2->x = (self->_flashRect->y = 1);
			self->_flashRect->width -= 2;
			self->_flashRect->height -= 2;
			BitmapData_fillRect((BitmapData *)_loc5_, (*self->_flashRect), 0);
			_t3 = self->_flashRect, _t3->x = (self->_flashRect->y = 0);
			self->_flashRect->width = (Number)(self->_tileWidth);
			self->_flashRect->height = (Number)(self->_tileHeight);
		}
		self->_solid = _loc4_;
		_loc1_ = FlxObject_getBoundingColor((FlxObject *)self);
		_loc2_ = AS3_CAT("BBTILESTAMP", as3_num_str(self->_tileWidth), "X", as3_num_str(self->_tileHeight), as3_num_str(_loc1_));
		_loc3_ = FlxG_checkBitmapCache(_loc2_);
		_loc6_ = FlxG_createBitmap(self->_tileWidth, self->_tileHeight, 0, true, _loc2_);
		if (!_loc3_) {
			BitmapData_fillRect((BitmapData *)_loc6_, (*self->_flashRect), _loc1_);
			_t4 = self->_flashRect, _t4->x = (self->_flashRect->y = 1);
			self->_flashRect->width -= 2;
			self->_flashRect->height -= 2;
			BitmapData_fillRect((BitmapData *)_loc6_, (*self->_flashRect), 0);
			_t5 = self->_flashRect, _t5->x = (self->_flashRect->y = 0);
			self->_flashRect->width = (Number)(self->_tileWidth);
			self->_flashRect->height = (Number)(self->_tileHeight);
		}
		_loc7_ = 0;
		_loc9_ = 0;
		while ((int64_t)_loc7_ < (int64_t)self->_bbPixels->height) {
			_loc8_ = 0;
			while ((int64_t)_loc8_ < (int64_t)self->_bbPixels->width) {
				self->_flashPoint->x = (Number)(_loc8_);
				self->_flashPoint->y = (Number)(_loc7_);
				if (_loc9_++ < self->collideIndex) {
					BitmapData_copyPixels((BitmapData *)self->_bbPixels, (const BitmapData *)_loc5_, (*self->_flashRect), (*self->_flashPoint), true);
				} else {
					BitmapData_copyPixels((BitmapData *)self->_bbPixels, (const BitmapData *)_loc6_, (*self->_flashRect), (*self->_flashPoint), true);
				}
				_loc8_ = (uint32_t)(((int64_t)_loc8_ + self->_tileWidth));
			}
			_loc7_ = (uint32_t)(((int64_t)_loc7_ + self->_tileHeight));
		}
		self->_flashRect->x = 0;
		self->_flashRect->y = 0;
		self->_flashRect->width = self->_buffer->width;
		self->_flashRect->height = self->_buffer->height;
	}
}

void FlxTilemap_renderTilemap(FlxTilemap *self)
{
	BitmapData *_loc1_ = NULL;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	FlxTilemap *_t1;
	As3List *_t2;
	uint32_t _t3;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc6_ = 0;
	_loc7_ = 0;
	BitmapData_fillRect((BitmapData *)self->_buffer, (*self->_flashRect), 0);
	if (FlxG_showBounds) {
		_loc1_ = self->_bbPixels;
		self->_boundsVisible = true;
	} else {
		_loc1_ = self->_pixels;
		self->_boundsVisible = false;
	}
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
	while (_loc5_ < self->_screenRows) {
		_loc7_ = AS3_UINT(_loc4_);
		_loc6_ = 0;
		self->_flashPoint->x = 0;
		while (_loc6_ < self->_screenCols) {
			_t1 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxTilemap *, _t1), AS3_NN(FlxTilemap *, _t1)->_flashRect, ((Rectangle *)((void *)(_t2 = self->_rects, _t3 = _loc7_++, List_getObj(_t2, (int32_t)(_t3))))));
			if (self->_flashRect != NULL) {
				BitmapData_copyPixels((BitmapData *)self->_buffer, (const BitmapData *)_loc1_, (*self->_flashRect), (*self->_flashPoint), true);
			}
			self->_flashPoint->x += self->_tileWidth;
			_loc6_++;
		}
		_loc4_ = (int32_t)(uint32_t)(((int64_t)_loc4_ + self->widthInTiles));
		self->_flashPoint->y += self->_tileHeight;
		_loc5_++;
	}
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, self->_flashRect2);
	AS3_NN(FlxPoint *, self->_bufferLoc)->x = ((Number)_loc2_ * self->_tileWidth);
	AS3_NN(FlxPoint *, self->_bufferLoc)->y = ((Number)_loc3_ * self->_tileHeight);
}

void FlxTilemap_update(FlxTilemap *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_update((FlxObject *)self));
	V_FlxObject_getScreenXY(self, self->_point);
	AS3_NN(FlxPoint *, self->_point)->x += AS3_NN(FlxPoint *, self->_bufferLoc)->x;
	AS3_NN(FlxPoint *, self->_point)->y += AS3_NN(FlxPoint *, self->_bufferLoc)->y;
	if ((((AS3_NN(FlxPoint *, self->_point)->x > 0) || (AS3_NN(FlxPoint *, self->_point)->y > 0)) || ((AS3_NN(FlxPoint *, self->_point)->x + self->_buffer->width) < FlxG_width)) || ((AS3_NN(FlxPoint *, self->_point)->y + self->_buffer->height) < FlxG_height)) {
		self->refresh = true;
	}
}

void FlxTilemap_render(FlxTilemap *self)
{
	AS3_SELF(self);
	if (FlxG_showBounds != self->_boundsVisible) {
		self->refresh = true;
	}
	if (self->refresh) {
		FlxTilemap_renderTilemap((FlxTilemap *)self);
		self->refresh = false;
	}
	V_FlxObject_getScreenXY(self, self->_point);
	self->_flashPoint->x = (AS3_NN(FlxPoint *, self->_point)->x + AS3_NN(FlxPoint *, self->_bufferLoc)->x);
	self->_flashPoint->y = (AS3_NN(FlxPoint *, self->_point)->y + AS3_NN(FlxPoint *, self->_bufferLoc)->y);
	BitmapData_copyPixels((BitmapData *)FlxG_buffer, (const BitmapData *)self->_buffer, (*self->_flashRect), (*self->_flashPoint), true);
}

void FlxTilemap_set_solid(FlxTilemap *self, bool param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = self->_solid;
	self->_solid = param1;
	if (_loc2_ != self->_solid) {
		FlxTilemap_generateBoundingTiles((FlxTilemap *)self);
	}
}

void FlxTilemap_set_fixed(FlxTilemap *self, bool param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = self->_fixed;
	self->_fixed = param1;
	if (_loc2_ != self->_fixed) {
		FlxTilemap_generateBoundingTiles((FlxTilemap *)self);
	}
}

bool FlxTilemap_overlaps(FlxTilemap *self, FlxObject *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _loc10_ = 0;
	As3List *_loc4_ = NULL;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc11_ = 0;
	bool _loc12_ = false;
	uint32_t _loc13_ = 0;
	FlxObject *_t1;
	As3List *_t2;
	uint32_t _t3;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc10_ = 0;
	_loc4_ = List_new();
	_loc5_ = AS3_UINT(as3_floor(((Number)((AS3_NN(FlxObject *, param1)->x - self->x)) / self->_tileWidth)));
	_loc6_ = AS3_UINT(as3_floor(((Number)((AS3_NN(FlxObject *, param1)->y - self->y)) / self->_tileHeight)));
	_loc7_ = AS3_UINT((ceil(((Number)(AS3_NN(FlxObject *, param1)->width) / self->_tileWidth)) + 1));
	_loc8_ = AS3_UINT((ceil(((Number)(AS3_NN(FlxObject *, param1)->height) / self->_tileHeight)) + 1));
	_loc9_ = 0;
	while (_loc9_ < _loc8_) {
		if (_loc9_ >= self->heightInTiles) {
			break;
		}
		_loc2_ = AS3_UINT((((Number)(((int64_t)_loc6_ + _loc9_)) * self->widthInTiles) + _loc5_));
		_loc10_ = 0;
		while (_loc10_ < _loc7_) {
			if (_loc10_ >= self->widthInTiles) {
				break;
			}
			_loc3_ = AS3_UINT(any_to_num(any_as_prim(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)_loc2_ + _loc10_))), 'u')));
			if (_loc3_ >= self->collideIndex) {
				List_push(AS3_NN(As3List *, _loc4_), any_obj(Dict_of(3, "x", any_num((self->x + ((Number)(((int64_t)_loc5_ + _loc10_)) * self->_tileWidth))), "y", any_num((self->y + ((Number)(((int64_t)_loc6_ + _loc9_)) * self->_tileHeight))), "data", any_num(_loc3_))));
			}
			_loc10_++;
		}
		_loc9_++;
	}
	_loc11_ = AS3_NN(As3List *, _loc4_)->length;
	_loc12_ = false;
	_loc13_ = 0;
	while (_loc13_ < _loc11_) {
		AS3_NN(FlxObject *, self->_block)->x = any_to_num(dyn_get_site(&_dx2, &FlxTilemap_class, List_get(_loc4_, (int32_t)(_loc13_)), "x"));
		_t1 = self->_block, AS3_NN(FlxObject *, _t1)->y = any_to_num(dyn_get_site(&_dx3, &FlxTilemap_class, (_t2 = _loc4_, _t3 = _loc13_++, List_get(_t2, (int32_t)(_t3))), "y"));
		if (V_FlxObject_overlaps(self->_block, param1)) {
			return true;
		}
	}
	return false;
	return false;
}

bool FlxTilemap_overlapsPoint(FlxTilemap *self, Number param1, Number param2, bool param3)
{
	AS3_SELF(self);
	return (any_to_num(any_callv(self->getTile, 2, (Any[]){any_num(AS3_UINT(((Number)((param1 - self->x)) / self->_tileWidth))), any_num(AS3_UINT(((Number)((param2 - self->y)) / self->_tileHeight)))})) >= self->collideIndex);
	return false;
}

void FlxTilemap_refreshHulls(FlxTilemap *self)
{
	AS3_SELF(self);
	AS3_NN(FlxRect *, self->colHullX)->x = 0;
	AS3_NN(FlxRect *, self->colHullX)->y = 0;
	AS3_NN(FlxRect *, self->colHullX)->width = (Number)(self->_tileWidth);
	AS3_NN(FlxRect *, self->colHullX)->height = (Number)(self->_tileHeight);
	AS3_NN(FlxRect *, self->colHullY)->x = 0;
	AS3_NN(FlxRect *, self->colHullY)->y = 0;
	AS3_NN(FlxRect *, self->colHullY)->width = (Number)(self->_tileWidth);
	AS3_NN(FlxRect *, self->colHullY)->height = (Number)(self->_tileHeight);
}

void FlxTilemap_preCollide(FlxTilemap *self, FlxObject *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	int32_t _t1;
	int32_t _t2;
	As3List *_t3;
	uint32_t _t4;
	FlxPoint *_t5;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	AS3_NN(FlxRect *, self->colHullX)->x = 0;
	AS3_NN(FlxRect *, self->colHullX)->y = 0;
	AS3_NN(FlxRect *, self->colHullY)->x = 0;
	AS3_NN(FlxRect *, self->colHullY)->y = 0;
	_loc5_ = 0;
	_loc6_ = AS3_INT(((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(((Number)((AS3_NN(FlxObject *, param1)->x - self->x)) / self->_tileWidth))));
	_loc7_ = AS3_INT(((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(((Number)((AS3_NN(FlxObject *, param1)->y - self->y)) / self->_tileHeight))));
	_loc8_ = AS3_UINT(((_t1 = _loc6_, (_t1 + ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_ceil(((Number)(AS3_NN(FlxObject *, param1)->width) / self->_tileWidth))))) + 1));
	_loc9_ = AS3_UINT(((_t2 = _loc7_, (_t2 + ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_ceil(((Number)(AS3_NN(FlxObject *, param1)->height) / self->_tileHeight))))) + 1));
	if (_loc6_ < 0) {
		_loc6_ = 0;
	}
	if (_loc7_ < 0) {
		_loc7_ = 0;
	}
	if (_loc8_ > self->widthInTiles) {
		_loc8_ = self->widthInTiles;
	}
	if (_loc9_ > self->heightInTiles) {
		_loc9_ = self->heightInTiles;
	}
	_loc4_ = AS3_UINT(((Number)_loc7_ * self->widthInTiles));
	_loc2_ = AS3_UINT(_loc7_);
	while (_loc2_ < _loc9_) {
		_loc3_ = AS3_UINT(_loc6_);
		while (_loc3_ < _loc8_) {
			if (any_to_num(any_as_prim(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)_loc4_ + _loc3_))), 'u')) >= self->collideIndex) {
				_t3 = self->colOffsets, _t4 = _loc10_ = _loc5_++, _t5 = FlxPoint_new((self->x + ((Number)_loc3_ * self->_tileWidth)), (self->y + ((Number)_loc2_ * self->_tileHeight))), List_set(_t3, (int32_t)(_t4), any_obj(_t5));
			}
			_loc3_++;
		}
		_loc4_ = (uint32_t)(((int64_t)_loc4_ + self->widthInTiles));
		_loc2_++;
	}
	if (AS3_NN(As3List *, self->colOffsets)->length != _loc5_) {
		List_setLength(self->colOffsets, _loc5_, ANY_UNDEF);
	}
}

int32_t FlxTilemap_get_tileAccessBehavior(FlxTilemap *self)
{
	AS3_SELF(self);
	return self->_tileAccessBehavior;
	return 0;
}

void FlxTilemap_set_tileAccessBehavior(FlxTilemap *self, int32_t param1)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = param1;
	_s1 = (_t2 == FlxTilemap_TILE_ACCESS_BEHAVIOR_NORMAL) ? 0 : (_t2 == FlxTilemap_TILE_ACCESS_BEHAVIOR_WRAP) ? 1 : (_t2 == FlxTilemap_TILE_ACCESS_BEHAVIOR_ZEROES_AFTER_EDGE) ? 2 : (_t2 == FlxTilemap_TILE_ACCESS_BEHAVIOR_REPEATING_EDGE) ? 3 : 4;
	switch (_s1) {
	case 0:
		AS3_STORE_WB_ANY(self->getTile, any_fn(self, (void *)FlxTilemap_getTileNoWrap));
		AS3_STORE_WB_ANY(self->setTile, any_fn(self, (void *)FlxTilemap_setTileNoWrap));
		break;
	case 1:
		AS3_STORE_WB_ANY(self->getTile, any_fn(self, (void *)FlxTilemap_getTileWrap));
		AS3_STORE_WB_ANY(self->setTile, any_fn(self, (void *)FlxTilemap_setTileWrap));
		break;
	case 2:
		AS3_STORE_WB_ANY(self->getTile, any_fn(self, (void *)FlxTilemap_getTileZeroesAfterEdge));
		AS3_STORE_WB_ANY(self->setTile, any_fn(self, (void *)FlxTilemap_setTileZeroesAfterEdge));
		break;
	case 3:
		AS3_STORE_WB_ANY(self->getTile, any_fn(self, (void *)FlxTilemap_getTileRepeatingEdge));
		AS3_STORE_WB_ANY(self->setTile, any_fn(self, (void *)FlxTilemap_setTileRepeatingEdge));
		break;
	case 4:
		as3_throw(any_obj(Error_new(AS3_CAT("Unknown tile access behavior: ", as3_num_toString(param1, 10)), 0)));
		;
	}
	self->_tileAccessBehavior = param1;
}

uint32_t FlxTilemap_getTileNoWrap(FlxTilemap *self, uint32_t param1, uint32_t param2)
{
	AS3_SELF(self);
	return FlxTilemap_getTileByIndex((FlxTilemap *)self, AS3_UINT((((Number)param2 * self->widthInTiles) + param1)));
	return 0;
}

uint32_t FlxTilemap_getTileWrap(FlxTilemap *self, uint32_t param1, uint32_t param2)
{
	AS3_SELF(self);
	param1 = AS3_UINT(as3_mod((((int64_t)param1 + self->_wrapCenterOffsetX)), self->widthInTiles));
	param2 = AS3_UINT(as3_mod((((int64_t)param2 + self->_wrapCenterOffsetY)), self->heightInTiles));
	return FlxTilemap_getTileNoWrap((FlxTilemap *)self, param1, param2);
	return 0;
}

uint32_t FlxTilemap_getTileZeroesAfterEdge(FlxTilemap *self, uint32_t param1, uint32_t param2)
{
	AS3_SELF(self);
	if (((((int64_t)param1 < (int64_t)0) || ((int64_t)param2 < (int64_t)0)) || (param1 >= self->widthInTiles)) || (param2 >= self->heightInTiles)) {
		return 0;
	}
	return FlxTilemap_getTileNoWrap((FlxTilemap *)self, param1, param2);
	return 0;
}

uint32_t FlxTilemap_getTileRepeatingEdge(FlxTilemap *self, uint32_t param1, uint32_t param2)
{
	AS3_SELF(self);
	if ((int32_t)(param1) < 0) {
		param1 = 0;
	} else if ((int64_t)param1 > (int64_t)((int64_t)self->widthInTiles - 1)) {
		param1 = (uint32_t)(((int64_t)self->widthInTiles - 1));
	}
	if ((int32_t)(param2) < 0) {
		param2 = 0;
	} else if ((int64_t)param2 > (int64_t)((int64_t)self->heightInTiles - 1)) {
		param2 = (uint32_t)(((int64_t)self->heightInTiles - 1));
	}
	return FlxTilemap_getTileNoWrap((FlxTilemap *)self, param1, param2);
	return 0;
}

bool FlxTilemap_setTileZeroesAfterEdge(FlxTilemap *self, uint32_t param1, uint32_t param2, uint32_t param3, bool param4)
{
	AS3_SELF(self);
	if (((((int64_t)param1 < (int64_t)0) || ((int64_t)param2 < (int64_t)0)) || (param1 >= self->widthInTiles)) || (param2 >= self->heightInTiles)) {
		return false;
	}
	return FlxTilemap_setTileNoWrap((FlxTilemap *)self, param1, param2, param3, param4);
	return false;
}

bool FlxTilemap_setTileWrap(FlxTilemap *self, uint32_t param1, uint32_t param2, uint32_t param3, bool param4)
{
	AS3_SELF(self);
	param1 = AS3_UINT(as3_mod((((int64_t)param1 + self->_wrapCenterOffsetX)), self->widthInTiles));
	param2 = AS3_UINT(as3_mod((((int64_t)param2 + self->_wrapCenterOffsetY)), self->heightInTiles));
	return FlxTilemap_setTileNoWrap((FlxTilemap *)self, param1, param2, param3, param4);
	return false;
}

bool FlxTilemap_setTileRepeatingEdge(FlxTilemap *self, uint32_t param1, uint32_t param2, uint32_t param3, bool param4)
{
	AS3_SELF(self);
	if ((int32_t)(param1) < 0) {
		param1 = 0;
	} else if ((int64_t)param1 > (int64_t)((int64_t)self->widthInTiles - 1)) {
		param1 = (uint32_t)(((int64_t)self->widthInTiles - 1));
	}
	if ((int32_t)(param2) < 0) {
		param2 = 0;
	} else if ((int64_t)param2 > (int64_t)((int64_t)self->heightInTiles - 1)) {
		param2 = (uint32_t)(((int64_t)self->heightInTiles - 1));
	}
	return FlxTilemap_setTileNoWrap((FlxTilemap *)self, param1, param2, param3, param4);
	return false;
}

bool FlxTilemap_setTileNoWrap(FlxTilemap *self, uint32_t param1, uint32_t param2, uint32_t param3, bool param4)
{
	AS3_SELF(self);
	if ((param1 >= self->widthInTiles) || (param2 >= self->heightInTiles)) {
		return false;
	}
	return FlxTilemap_setTileByIndex((FlxTilemap *)self, AS3_UINT((((Number)param2 * self->widthInTiles) + param1)), param3, param4);
	return false;
}

uint32_t FlxTilemap_getTileByIndex(FlxTilemap *self, uint32_t param1)
{
	AS3_SELF(self);
	return AS3_UINT(any_to_num(any_as_prim(List_get(self->_data, (int32_t)(param1)), 'u')));
	return 0;
}

bool FlxTilemap_setTileByIndex(FlxTilemap *self, uint32_t param1, uint32_t param2, bool param3)
{
	uint32_t _loc5_ = 0;
	bool _loc4_ = false;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	AS3_SELF(self);
	_loc5_ = 0;
	if (param1 >= AS3_NN(As3List *, self->_data)->length) {
		return false;
	}
	_loc4_ = true;
	List_set(self->_data, (int32_t)(param1), any_num(param2));
	if (!param3) {
		return _loc4_;
	}
	self->refresh = true;
	if (self->auto_ == FlxTilemap_OFF) {
		FlxTilemap_updateTile((FlxTilemap *)self, param1);
		return _loc4_;
	}
	_loc6_ = (int32_t)(uint32_t)(((int64_t)(AS3_INT(((Number)param1 / self->widthInTiles))) - 1));
	_loc7_ = (int32_t)(uint32_t)(((int64_t)_loc6_ + 3));
	_loc8_ = AS3_INT((as3_mod(param1, self->widthInTiles) - 1));
	_loc9_ = (int32_t)(uint32_t)(((int64_t)_loc8_ + 3));
	while (_loc6_ < _loc7_) {
		_loc8_ = (int32_t)(uint32_t)(((int64_t)_loc9_ - 3));
		while (_loc8_ < _loc9_) {
			if ((((_loc6_ >= 0) && ((int64_t)_loc6_ < (int64_t)self->heightInTiles)) && (_loc8_ >= 0)) && ((int64_t)_loc8_ < (int64_t)self->widthInTiles)) {
				_loc5_ = AS3_UINT((((Number)_loc6_ * self->widthInTiles) + _loc8_));
				FlxTilemap_autoTile((FlxTilemap *)self, _loc5_);
				FlxTilemap_updateTile((FlxTilemap *)self, _loc5_);
			}
			_loc8_++;
		}
		_loc6_++;
	}
	return _loc4_;
	return false;
}

void FlxTilemap_setCallback(FlxTilemap *self, uint32_t param1, Any param2, uint32_t param3)
{
	AS3_SELF(self);
	FlxG_log(any_str("WARNING: FlxTilemap.setCallback()\nhas been temporarily deprecated."));
}

void FlxTilemap_follow(FlxTilemap *self, int32_t param1)
{
	AS3_SELF(self);
	FlxG_followBounds(AS3_INT((self->x + ((Number)param1 * self->_tileWidth))), AS3_INT((self->y + ((Number)param1 * self->_tileHeight))), AS3_INT((self->width - ((Number)param1 * self->_tileWidth))), AS3_INT((self->height - ((Number)param1 * self->_tileHeight))), true);
}

bool FlxTilemap_ray(FlxTilemap *self, Number param1, Number param2, Number param3, Number param4, FlxPoint *param5, Number param6)
{
	uint32_t _loc16_ = 0;
	uint32_t _loc17_ = 0;
	Number _loc19_ = NAN;
	Number _loc20_ = NAN;
	Number _loc21_ = NAN;
	Number _loc22_ = NAN;
	Number _loc23_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	uint32_t _loc11_ = 0;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	uint32_t _loc18_ = 0;
	AS3_SELF(self);
	_loc16_ = 0;
	_loc17_ = 0;
	_loc19_ = NAN;
	_loc20_ = NAN;
	_loc21_ = NAN;
	_loc22_ = NAN;
	_loc23_ = NAN;
	_loc7_ = (Number)(self->_tileWidth);
	if (self->_tileHeight < self->_tileWidth) {
		_loc7_ = (Number)(self->_tileHeight);
	}
	_loc7_ /= param6;
	_loc8_ = (param3 - param1);
	_loc9_ = (param4 - param2);
	_loc10_ = Math_sqrt(((_loc8_ * _loc8_) + (_loc9_ * _loc9_)));
	_loc11_ = AS3_UINT(ceil(((Number)_loc10_ / _loc7_)));
	_loc12_ = ((Number)_loc8_ / _loc11_);
	_loc13_ = ((Number)_loc9_ / _loc11_);
	_loc14_ = (param1 - _loc12_);
	_loc15_ = (param2 - _loc13_);
	_loc18_ = 0;
	while (_loc18_ < _loc11_) {
		_loc14_ += _loc12_;
		_loc15_ += _loc13_;
		if ((((_loc14_ < 0) || (_loc14_ > self->width)) || (_loc15_ < 0)) || (_loc15_ > self->height)) {
			_loc18_++;
		} else {
			_loc16_ = AS3_UINT(((Number)_loc14_ / self->_tileWidth));
			_loc17_ = AS3_UINT(((Number)_loc15_ / self->_tileHeight));
			if (any_to_num(any_as_prim(List_get(self->_data, AS3_INT((((Number)_loc17_ * self->widthInTiles) + _loc16_))), 'u')) >= self->collideIndex) {
				_loc16_ = AS3_UINT(((Number)_loc16_ * self->_tileWidth));
				_loc17_ = AS3_UINT(((Number)_loc17_ * self->_tileHeight));
				_loc19_ = 0;
				_loc20_ = 0;
				_loc22_ = (_loc14_ - _loc12_);
				_loc23_ = (_loc15_ - _loc13_);
				_loc21_ = (Number)(_loc16_);
				if (_loc8_ < 0) {
					_loc21_ += self->_tileWidth;
				}
				_loc19_ = _loc21_;
				_loc20_ = (_loc23_ + (_loc13_ * (((Number)((_loc21_ - _loc22_)) / _loc12_))));
				if ((_loc20_ > _loc17_) && (_loc20_ < ((int64_t)_loc17_ + self->_tileHeight))) {
					if (param5 == NULL) {
						param5 = FlxPoint_new(0, 0);
					}
					AS3_NN(FlxPoint *, param5)->x = _loc19_;
					AS3_NN(FlxPoint *, param5)->y = _loc20_;
					return true;
				}
				_loc21_ = (Number)(_loc17_);
				if (_loc9_ < 0) {
					_loc21_ += self->_tileHeight;
				}
				_loc19_ = (_loc22_ + (_loc12_ * (((Number)((_loc21_ - _loc23_)) / _loc13_))));
				_loc20_ = _loc21_;
				if ((_loc19_ > _loc16_) && (_loc19_ < ((int64_t)_loc16_ + self->_tileWidth))) {
					if (param5 == NULL) {
						param5 = FlxPoint_new(0, 0);
					}
					AS3_NN(FlxPoint *, param5)->x = _loc19_;
					AS3_NN(FlxPoint *, param5)->y = _loc20_;
					return true;
				}
				return false;
			}
			_loc18_++;
		}
	}
	return false;
	return false;
}

void FlxTilemap_autoTile(FlxTilemap *self, uint32_t param1)
{
	AS3_SELF(self);
	if (any_eq(List_get(self->_data, (int32_t)(param1)), any_num(0))) {
		return;
	}
	List_set(self->_data, (int32_t)(param1), any_num(0));
	if ((((int64_t)param1 - self->widthInTiles) < 0) || (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)param1 - self->widthInTiles)))) > 0)) {
		List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(1)));
	}
	if ((as3_mod(param1, self->widthInTiles) >= ((int64_t)self->widthInTiles - 1)) || (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)param1 + 1)))) > 0)) {
		List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(2)));
	}
	if (((int64_t)((int64_t)param1 + self->widthInTiles) >= (int64_t)self->totalTiles) || (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)param1 + self->widthInTiles)))) > 0)) {
		List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(4)));
	}
	if ((as3_mod(param1, self->widthInTiles) <= 0) || (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)param1 - 1)))) > 0)) {
		List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(8)));
	}
	if ((self->auto_ == FlxTilemap_ALT) && any_eq(List_get(self->_data, (int32_t)(param1)), any_num(15))) {
		if (((as3_mod(param1, self->widthInTiles) > 0) && ((int64_t)((int64_t)param1 + self->widthInTiles) < (int64_t)self->totalTiles)) && (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 + self->widthInTiles) - 1)))) <= 0)) {
			List_set(self->_data, (int32_t)(param1), any_num(1));
		}
		if (((as3_mod(param1, self->widthInTiles) > 0) && (((int64_t)param1 - self->widthInTiles) >= 0)) && (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 - self->widthInTiles) - 1)))) <= 0)) {
			List_set(self->_data, (int32_t)(param1), any_num(2));
		}
		if (((as3_mod(param1, self->widthInTiles) < ((int64_t)self->widthInTiles - 1)) && (((int64_t)param1 - self->widthInTiles) >= 0)) && (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 - self->widthInTiles) + 1)))) <= 0)) {
			List_set(self->_data, (int32_t)(param1), any_num(4));
		}
		if (((as3_mod(param1, self->widthInTiles) < ((int64_t)self->widthInTiles - 1)) && ((int64_t)((int64_t)param1 + self->widthInTiles) < (int64_t)self->totalTiles)) && (any_to_num(List_get(self->_data, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 + self->widthInTiles) + 1)))) <= 0)) {
			List_set(self->_data, (int32_t)(param1), any_num(8));
		}
	}
	List_set(self->_data, (int32_t)(param1), any_add(List_get(self->_data, (int32_t)(param1)), any_num(1)));
}

void FlxTilemap_updateTile(FlxTilemap *self, uint32_t param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	if (any_to_num(List_get(self->_data, (int32_t)(param1))) < self->drawIndex) {
		List_set(self->_rects, (int32_t)(param1), any_obj(NULL));
		return;
	}
	_loc2_ = AS3_UINT((((any_to_num(List_get(self->_data, (int32_t)(param1))) - self->startingIndex)) * self->_tileWidth));
	_loc3_ = 0;
	if ((int64_t)_loc2_ >= (int64_t)self->_pixels->width) {
		_loc3_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc2_ / self->_pixels->width))) * self->_tileHeight));
		_loc2_ = AS3_UINT(as3_mod(_loc2_, self->_pixels->width));
	}
	List_setNewRect(self->_rects, (int32_t)(param1), (Number)(_loc2_), (Number)(_loc3_), (Number)(self->_tileWidth), (Number)(self->_tileHeight));
}

void FlxTilemap_destroy(FlxTilemap *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	SUPER(FlxObject_destroy((FlxObject *)self));
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, NULL);
	BitmapData_dispose((BitmapData *)self->_bbPixels);
	AS3_STORE_FIELD(BitmapData *, self, self->_bbPixels, NULL);
	V_FlxObject_destroy(self->_block);
	List_setLength(self->_data, 0, ANY_UNDEF);
	AS3_STORE_FIELD(As3List *, self, self->_data, NULL);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(AS3_NN(As3List *, self->_rects)->length)) {
		List_set(self->_rects, _loc1_, any_obj(NULL));
		_loc1_++;
	}
	List_setLength(self->_rects, 0, ANY_UNDEF);
	AS3_STORE_FIELD(As3List *, self, self->_rects, NULL);
	List_setLength(self->_callbacks, 0, ANY_UNDEF);
	AS3_STORE_FIELD(As3List *, self, self->_callbacks, NULL);
}

bool FlxTilemap_inited;
void FlxTilemap_static_init(void)
{
	if (FlxTilemap_inited)
		return;
	FlxTilemap_inited = true;
	FlxObject_static_init();
	FlxTilemap_ImgAuto_ = &FlxTilemap_ImgAuto_class;
	FlxTilemap_ImgAutoAlt_ = &FlxTilemap_ImgAutoAlt_class;
}
