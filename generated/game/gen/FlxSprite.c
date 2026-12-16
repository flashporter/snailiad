/* org/flixel/FlxSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Sprite *FlxSprite__gfxSprite;
Graphics *FlxSprite__gfx;
uint32_t FlxSprite_LEFT = 0;
uint32_t FlxSprite_RIGHT = 1;
uint32_t FlxSprite_UP = 2;
uint32_t FlxSprite_DOWN = 3;

static const GameVT FlxSprite_gvt = {
	.FlxObject_update = (void *)FlxSprite_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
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
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef FlxSprite_gcRefs[] = {
	{(uint16_t)offsetof(FlxSprite, velocity), 0},
	{(uint16_t)offsetof(FlxSprite, acceleration), 0},
	{(uint16_t)offsetof(FlxSprite, drag), 0},
	{(uint16_t)offsetof(FlxSprite, maxVelocity), 0},
	{(uint16_t)offsetof(FlxSprite, origin), 0},
	{(uint16_t)offsetof(FlxSprite, scrollFactor), 0},
	{(uint16_t)offsetof(FlxSprite, _point), 0},
	{(uint16_t)offsetof(FlxSprite, _rect), 0},
	{(uint16_t)offsetof(FlxSprite, _flashPoint), 0},
	{(uint16_t)offsetof(FlxSprite, colHullX), 0},
	{(uint16_t)offsetof(FlxSprite, colHullY), 0},
	{(uint16_t)offsetof(FlxSprite, colVector), 0},
	{(uint16_t)offsetof(FlxSprite, colOffsets), 0},
	{(uint16_t)offsetof(FlxSprite, offset), 0},
	{(uint16_t)offsetof(FlxSprite, scale), 0},
	{(uint16_t)offsetof(FlxSprite, blend), 0},
	{(uint16_t)offsetof(FlxSprite, _animations), 0},
	{(uint16_t)offsetof(FlxSprite, _curAnim), 0},
	{(uint16_t)offsetof(FlxSprite, _callback), 1},
	{(uint16_t)offsetof(FlxSprite, _flashRect), 0},
	{(uint16_t)offsetof(FlxSprite, _flashRect2), 0},
	{(uint16_t)offsetof(FlxSprite, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxSprite, _pixels), 0},
	{(uint16_t)offsetof(FlxSprite, _framePixels), 0},
	{(uint16_t)offsetof(FlxSprite, _ct), 0},
	{(uint16_t)offsetof(FlxSprite, _mtx), 0},
	{(uint16_t)offsetof(FlxSprite, _bbb), 0},
};
const As3Class FlxSprite_class = {
	"FlxSprite", &FlxObject_class, NULL,
	.gvt = &FlxSprite_gvt,
	.gcRefs = FlxSprite_gcRefs,
	.gcRefCount = 27,
};

FlxSprite *FlxSprite_new(Number param1, Number param2, const void *param3)
{
	if (!FlxSprite_inited)
		FlxSprite_static_init();
	FlxSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSprite_class;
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
	FlxSprite_ctor(self, param1, param2, param3);
	return self;
}

void FlxSprite_ctor(FlxSprite *self, Number param1, Number param2, const void *param3)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	FlxSprite *_t6;
	FlxSprite *_t7;
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	self->x = param1;
	self->y = param2;
	_t1 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_flashRect, Rectangle_alloc(0, 0, 0, 0));
	_t2 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->_flashRect2, Rectangle_alloc(0, 0, 0, 0));
	_t3 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxSprite *, _t3), AS3_NN(FlxSprite *, _t3)->_flashPointZero, Point_alloc(0, 0));
	_t4 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t4), AS3_NN(FlxSprite *, _t4)->offset, FlxPoint_new(0, 0));
	_t5 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t5), AS3_NN(FlxSprite *, _t5)->scale, FlxPoint_new(1, 1));
	self->_alpha = 1;
	self->_color = 16777215;
	AS3_STORE_FIELD(const char *, self, self->blend, NULL);
	self->antialiasing = false;
	self->finished = false;
	self->_facing = FlxSprite_RIGHT;
	_t6 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxSprite *, _t6), AS3_NN(FlxSprite *, _t6)->_animations, List_new());
	self->_flipped = 0;
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_curFrame = 0;
	self->_caf = 0;
	self->_frameTimer = 0;
	_t7 = self, AS3_STORE_FIELD(Matrix *, AS3_NN(FlxSprite *, _t7), AS3_NN(FlxSprite *, _t7)->_mtx, as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)));
	AS3_STORE_WB_ANY(self->_callback, any_obj(NULL));
	if (FlxSprite__gfxSprite == NULL) {
		FlxSprite__gfxSprite = Sprite_new();
		FlxSprite__gfx = Sprite_get_graphics(FlxSprite__gfxSprite);
	}
	if (param3 == NULL) {
		FlxSprite_createGraphic((FlxSprite *)self, 8, 8, 4294967295u, false, NULL);
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self, param3, false, false, 0, 0, false);
	}
}

FlxSprite *FlxSprite_loadGraphic(FlxSprite *self, const void *param1, bool param2, bool param3, uint32_t param4, uint32_t param5, bool param6)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	self->_bakedRotation = 0;
	_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_pixels, FlxG_addBitmap(param1, param3, param6, NULL));
	if (param3) {
		self->_flipped = AS3_UINT(AS3_SAR(self->_pixels->width, 1));
	} else {
		self->_flipped = 0;
	}
	if ((int64_t)param4 == (int64_t)0) {
		if (param2) {
			param4 = AS3_UINT(self->_pixels->height);
		} else if ((int64_t)self->_flipped > (int64_t)0) {
			param4 = AS3_UINT((self->_pixels->width * 0.5));
		} else {
			param4 = AS3_UINT(self->_pixels->width);
		}
	}
	self->width = (Number)((self->frameWidth = param4));
	if ((int64_t)param5 == (int64_t)0) {
		if (param2) {
			param5 = AS3_UINT(self->width);
		} else {
			param5 = AS3_UINT(self->_pixels->height);
		}
	}
	self->height = (Number)((self->frameHeight = param5));
	FlxSprite_resetHelpers((FlxSprite *)self);
	return self;
	return NULL;
}

FlxSprite *FlxSprite_loadRotatedGraphic(FlxSprite *self, const void *param1, uint32_t param2, int32_t param3, bool param4, bool param5)
{
	BitmapData *_loc12_ = NULL;
	uint32_t _loc13_ = 0;
	uint32_t _loc14_ = 0;
	uint32_t _loc15_ = 0;
	uint32_t _loc16_ = 0;
	uint32_t _loc17_ = 0;
	Number _loc18_ = NAN;
	uint32_t _loc19_ = 0;
	uint32_t _loc20_ = 0;
	uint32_t _loc21_ = 0;
	uint32_t _loc22_ = 0;
	uint32_t _loc6_ = 0;
	BitmapData *_loc7_ = NULL;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	const char *_loc10_ = NULL;
	bool _loc11_ = false;
	FlxSprite *_t1;
	Number _t2;
	Number _t3;
	FlxSprite *_t4;
	FlxSprite *_t5;
	Number _t6;
	Number _t7;
	AS3_SELF(self);
	_loc12_ = NULL;
	_loc13_ = 0;
	_loc14_ = 0;
	_loc15_ = 0;
	_loc16_ = 0;
	_loc17_ = 0;
	_loc18_ = NAN;
	_loc19_ = 0;
	_loc20_ = 0;
	_loc21_ = 0;
	_loc22_ = 0;
	_loc6_ = AS3_UINT(Math_sqrt((Number)(param2)));
	_loc7_ = FlxG_addBitmap(param1, false, false, NULL);
	if (param3 >= 0) {
		_loc12_ = _loc7_;
		_loc7_ = BitmapData_new(_loc12_->height, _loc12_->height, true, 4294967295);
		_loc13_ = AS3_UINT(((Number)param3 * _loc7_->width));
		_loc14_ = 0;
		_loc15_ = AS3_UINT(_loc12_->width);
		if (_loc13_ >= _loc15_) {
			_loc14_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc13_ / _loc15_))) * _loc7_->height));
			_loc13_ = AS3_UINT(as3_mod(_loc13_, _loc15_));
		}
		self->_flashRect->x = (Number)(_loc13_);
		self->_flashRect->y = (Number)(_loc14_);
		self->_flashRect->width = _loc7_->width;
		self->_flashRect->height = _loc7_->height;
		BitmapData_copyPixels((BitmapData *)_loc7_, (const BitmapData *)_loc12_, (*self->_flashRect), (*self->_flashPointZero), false);
	}
	_loc8_ = AS3_UINT(_loc7_->width);
	if ((int64_t)_loc7_->height > (int64_t)_loc8_) {
		_loc8_ = AS3_UINT(_loc7_->height);
	}
	if (param5) {
		_loc8_ = AS3_UINT((_loc8_ * 1.5));
	}
	_loc9_ = AS3_UINT(((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_ceil(((Number)param2 / _loc6_))));
	self->width = ((Number)_loc8_ * _loc9_);
	self->height = ((Number)_loc8_ * _loc6_);
	_loc10_ = AS3_CAT(any_String(any_classref(param1)), ":", as3_num_str(param3), ":", as3_num_str(self->width), "x", as3_num_str(self->height));
	_loc11_ = FlxG_checkBitmapCache(_loc10_);
	_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_pixels, FlxG_createBitmap(AS3_UINT(self->width), AS3_UINT(self->height), 0, true, _loc10_));
	self->width = (_t2 = self->_pixels->width, self->frameWidth = AS3_UINT(_t2), _t2);
	self->height = (_t3 = self->_pixels->height, self->frameHeight = AS3_UINT(_t3), _t3);
	self->_bakedRotation = ((Number)360 / param2);
	if (!_loc11_) {
		_loc16_ = 0;
		_loc18_ = 0;
		_loc19_ = AS3_UINT((_loc7_->width * 0.5));
		_loc20_ = AS3_UINT((_loc7_->height * 0.5));
		_loc21_ = AS3_UINT((_loc8_ * 0.5));
		_loc22_ = AS3_UINT((_loc8_ * 0.5));
		while (_loc16_ < _loc6_) {
			_loc17_ = 0;
			while (_loc17_ < _loc9_) {
				Matrix_identity((Matrix *)self->_mtx);
				Matrix_translate((Matrix *)self->_mtx, (-(Number)_loc19_), (-(Number)_loc20_));
				Matrix_rotate((Matrix *)self->_mtx, (_loc18_ * 0.017453293));
				Matrix_translate((Matrix *)self->_mtx, (((Number)_loc8_ * _loc17_) + _loc21_), (Number)(_loc22_));
				_loc18_ += self->_bakedRotation;
				BitmapData_draw((BitmapData *)self->_pixels, (const BitmapData *)_loc7_, (const Matrix *)self->_mtx, NULL, NULL, NULL, param4);
				_loc17_++;
			}
			_loc22_ = (uint32_t)(((int64_t)_loc22_ + _loc8_));
			_loc16_++;
		}
	}
	_t4 = self, (_t7 = (_t5 = self, (_t6 = self->width = (self->height = (Number)(_loc8_)), AS3_NN(FlxSprite *, _t5)->frameHeight = AS3_UINT(_t6), _t6)), AS3_NN(FlxSprite *, _t4)->frameWidth = AS3_UINT(_t7), _t7);
	FlxSprite_resetHelpers((FlxSprite *)self);
	return self;
	return NULL;
}

FlxSprite *FlxSprite_createGraphic(FlxSprite *self, uint32_t param1, uint32_t param2, uint32_t param3, bool param4, const char *param5)
{
	FlxSprite *_t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	self->_bakedRotation = 0;
	_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_pixels, FlxG_createBitmap(param1, param2, param3, param4, param5));
	self->width = (_t2 = self->_pixels->width, self->frameWidth = AS3_UINT(_t2), _t2);
	self->height = (_t3 = self->_pixels->height, self->frameHeight = AS3_UINT(_t3), _t3);
	FlxSprite_resetHelpers((FlxSprite *)self);
	return self;
	return NULL;
}

BitmapData *FlxSprite_get_pixels(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_pixels;
	return NULL;
}

void FlxSprite_set_pixels(FlxSprite *self, BitmapData *param1)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, param1);
	self->width = (_t1 = self->_pixels->width, self->frameWidth = AS3_UINT(_t1), _t1);
	self->height = (_t2 = self->_pixels->height, self->frameHeight = AS3_UINT(_t2), _t2);
	FlxSprite_resetHelpers((FlxSprite *)self);
}

void FlxSprite_resetHelpers(FlxSprite *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	AS3_SELF(self);
	self->_boundsVisible = false;
	self->_flashRect->x = 0;
	self->_flashRect->y = 0;
	self->_flashRect->width = (Number)(self->frameWidth);
	self->_flashRect->height = (Number)(self->frameHeight);
	self->_flashRect2->x = 0;
	self->_flashRect2->y = 0;
	self->_flashRect2->width = self->_pixels->width;
	self->_flashRect2->height = self->_pixels->height;
	if (((self->_framePixels == NULL) || (self->_framePixels->width != self->width)) || (self->_framePixels->height != self->height)) {
		_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_framePixels, BitmapData_new(AS3_INT(self->width), AS3_INT(self->height), true, 4294967295));
	}
	if (((self->_bbb == NULL) || (self->_bbb->width != self->width)) || (self->_bbb->height != self->height)) {
		_t2 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->_bbb, BitmapData_new(AS3_INT(self->width), AS3_INT(self->height), true, 4294967295));
	}
	AS3_NN(FlxPoint *, self->origin)->x = (self->frameWidth * 0.5);
	AS3_NN(FlxPoint *, self->origin)->y = (self->frameHeight * 0.5);
	BitmapData_copyPixels((BitmapData *)self->_framePixels, (const BitmapData *)self->_pixels, (*self->_flashRect), (*self->_flashPointZero), false);
	self->frames = AS3_UINT((((Number)self->_flashRect2->width / self->_flashRect->width) * (((Number)self->_flashRect2->height / self->_flashRect->height))));
	if (self->_ct != NULL) {
		BitmapData_colorTransform((BitmapData *)self->_framePixels, (*self->_flashRect), (const ColorTransform *)self->_ct);
	}
	if (FlxG_showBounds) {
		FlxSprite_drawBounds((FlxSprite *)self);
	}
	self->_caf = 0;
	V_FlxObject_refreshHulls(self);
}

void FlxSprite_set_solid(FlxSprite *self, bool param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = self->_solid;
	self->_solid = param1;
	if ((_loc2_ != self->_solid) && FlxG_showBounds) {
		V_FlxSprite_calcFrame(self);
	}
}

void FlxSprite_set_fixed(FlxSprite *self, bool param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = self->_fixed;
	self->_fixed = param1;
	if ((_loc2_ != self->_fixed) && FlxG_showBounds) {
		V_FlxSprite_calcFrame(self);
	}
}

uint32_t FlxSprite_get_facing(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_facing;
	return 0;
}

void FlxSprite_set_facing(FlxSprite *self, uint32_t param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = (self->_facing != param1);
	self->_facing = param1;
	if (_loc2_) {
		V_FlxSprite_calcFrame(self);
	}
}

Number FlxSprite_get_alpha(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

void FlxSprite_set_alpha(FlxSprite *self, Number param1)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	if (param1 > 1) {
		param1 = 1;
	}
	if (param1 < 0) {
		param1 = 0;
	}
	if (param1 == self->_alpha) {
		return;
	}
	self->_alpha = param1;
	if ((self->_alpha != 1) || ((int64_t)self->_color != (int64_t)16777215)) {
		_t1 = self, AS3_STORE_FIELD(ColorTransform *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_ct, as3_copy((ColorTransform[]){{((AS3_SAR((int32_t)(self->_color), 16)) * 0.00392), (((AS3_SAR((int32_t)(self->_color), 8) & 0xFF)) * 0.00392), ((((int32_t)(self->_color) & 0xFF)) * 0.00392), self->_alpha, 0, 0, 0, 0}}, sizeof(ColorTransform)));
	} else {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, NULL);
	}
	V_FlxSprite_calcFrame(self);
}

uint32_t FlxSprite_get_color(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

void FlxSprite_set_color(FlxSprite *self, uint32_t param1)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	param1 = AS3_UINT(((int32_t)(param1) & 16777215));
	if (self->_color == param1) {
		return;
	}
	self->_color = param1;
	if ((self->_alpha != 1) || ((int64_t)self->_color != (int64_t)16777215)) {
		_t1 = self, AS3_STORE_FIELD(ColorTransform *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_ct, as3_copy((ColorTransform[]){{((AS3_SAR((int32_t)(self->_color), 16)) * 0.00392), (((AS3_SAR((int32_t)(self->_color), 8) & 0xFF)) * 0.00392), ((((int32_t)(self->_color) & 0xFF)) * 0.00392), self->_alpha, 0, 0, 0, 0}}, sizeof(ColorTransform)));
	} else {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, NULL);
	}
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_unFlashColor(FlxSprite *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(ColorTransform *, self, self->_ct, NULL);
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_flashColor(FlxSprite *self, uint32_t param1)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(ColorTransform *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_ct, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)));
	ColorTransform_set_color(self->_ct, param1);
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_draw(FlxSprite *self, FlxSprite *param1, int32_t param2, int32_t param3)
{
	BitmapData *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = AS3_NN(FlxSprite *, param1)->_framePixels;
	if ((((((AS3_NN(FlxSprite *, param1)->angle == 0) || (AS3_NN(FlxSprite *, param1)->_bakedRotation > 0))) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->x == 1)) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->y == 1)) && (AS3_NN(FlxSprite *, param1)->blend == NULL)) {
		self->_flashPoint->x = param2;
		self->_flashPoint->y = param3;
		self->_flashRect2->width = _loc4_->width;
		self->_flashRect2->height = _loc4_->height;
		BitmapData_copyPixels((BitmapData *)self->_pixels, (const BitmapData *)_loc4_, (*self->_flashRect2), (*self->_flashPoint), true);
		self->_flashRect2->width = self->_pixels->width;
		self->_flashRect2->height = self->_pixels->height;
		V_FlxSprite_calcFrame(self);
		return;
	}
	Matrix_identity((Matrix *)self->_mtx);
	Matrix_translate((Matrix *)self->_mtx, (-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->x)), (-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->y)));
	Matrix_scale((Matrix *)self->_mtx, AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->x, AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->y);
	if (AS3_NN(FlxSprite *, param1)->angle != 0) {
		Matrix_rotate((Matrix *)self->_mtx, (AS3_NN(FlxSprite *, param1)->angle * 0.017453293));
	}
	Matrix_translate((Matrix *)self->_mtx, (param2 + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->x), (param3 + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->y));
	BitmapData_draw((BitmapData *)self->_pixels, (const BitmapData *)_loc4_, (const Matrix *)self->_mtx, NULL, AS3_NN(FlxSprite *, param1)->blend, NULL, AS3_NN(FlxSprite *, param1)->antialiasing);
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_drawLine(FlxSprite *self, Number param1, Number param2, Number param3, Number param4, uint32_t param5, uint32_t param6)
{
	BitmapData *_t1;
	Matrix *_t2;
	AS3_SELF(self);
	Graphics_clear((Graphics *)FlxSprite__gfx);
	Graphics_moveTo((Graphics *)FlxSprite__gfx, param1, param2);
	Graphics_lineStyle((Graphics *)FlxSprite__gfx, (Number)(param6), param5, 1, false, "normal", NULL, NULL, 3);
	Graphics_lineTo((Graphics *)FlxSprite__gfx, param3, param4);
	_t1 = self->_pixels, _t2 = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)), DisplayObject_drawOnto((DisplayObject *)FlxSprite__gfxSprite, _t1, false, _t2, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false);
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_fill(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	BitmapData_fillRect((BitmapData *)self->_pixels, (*self->_flashRect2), param1);
	if (self->_pixels != self->_framePixels) {
		V_FlxSprite_calcFrame(self);
	}
}

void FlxSprite_updateAnimation(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if (as3_truthy(self->_bakedRotation)) {
		_loc1_ = self->_caf;
		_loc2_ = AS3_INT(as3_mod(self->angle, 360));
		if (_loc2_ < 0) {
			_loc2_ += 360;
		}
		self->_caf = AS3_UINT(((Number)_loc2_ / self->_bakedRotation));
		if (_loc1_ != self->_caf) {
			V_FlxSprite_calcFrame(self);
		}
		return;
	}
	if (((self->_curAnim != NULL) && (AS3_NN(FlxAnim *, self->_curAnim)->delay > 0)) && ((AS3_NN(FlxAnim *, self->_curAnim)->looped || !self->finished))) {
		self->_frameTimer += FlxG_elapsed;
		while (self->_frameTimer > AS3_NN(FlxAnim *, self->_curAnim)->delay) {
			self->_frameTimer -= AS3_NN(FlxAnim *, self->_curAnim)->delay;
			if ((int64_t)self->_curFrame == (int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames)->length) - 1)) {
				if (AS3_NN(FlxAnim *, self->_curAnim)->looped) {
					self->_curFrame = 0;
				}
				self->finished = true;
			} else {
				++self->_curFrame;
			}
			self->_caf = AS3_UINT(any_to_num(List_get(AS3_NN(FlxAnim *, self->_curAnim)->frames, (int32_t)(self->_curFrame))));
			V_FlxSprite_calcFrame(self);
		}
	}
}

void FlxSprite_update(FlxSprite *self)
{
	AS3_SELF(self);
	FlxObject_updateMotion((FlxObject *)self);
	FlxSprite_updateAnimation((FlxSprite *)self);
	FlxObject_updateFlickering((FlxObject *)self);
}

void FlxSprite_renderSprite(FlxSprite *self)
{
	AS3_SELF(self);
	if (FlxG_showBounds != self->_boundsVisible) {
		V_FlxSprite_calcFrame(self);
	}
	V_FlxObject_getScreenXY(self, self->_point);
	self->_flashPoint->x = AS3_NN(FlxPoint *, self->_point)->x;
	self->_flashPoint->y = AS3_NN(FlxPoint *, self->_point)->y;
	if ((((((self->angle == 0) || (self->_bakedRotation > 0))) && (AS3_NN(FlxPoint *, self->scale)->x == 1)) && (AS3_NN(FlxPoint *, self->scale)->y == 1)) && (self->blend == NULL)) {
		BitmapData_copyPixels((BitmapData *)FlxG_buffer, (const BitmapData *)self->_framePixels, (*self->_flashRect), (*self->_flashPoint), true);
		return;
	}
	Matrix_identity((Matrix *)self->_mtx);
	Matrix_translate((Matrix *)self->_mtx, (-(AS3_NN(FlxPoint *, self->origin)->x)), (-(AS3_NN(FlxPoint *, self->origin)->y)));
	Matrix_scale((Matrix *)self->_mtx, AS3_NN(FlxPoint *, self->scale)->x, AS3_NN(FlxPoint *, self->scale)->y);
	if (self->angle != 0) {
		Matrix_rotate((Matrix *)self->_mtx, (self->angle * 0.017453293));
	}
	Matrix_translate((Matrix *)self->_mtx, (AS3_NN(FlxPoint *, self->_point)->x + AS3_NN(FlxPoint *, self->origin)->x), (AS3_NN(FlxPoint *, self->_point)->y + AS3_NN(FlxPoint *, self->origin)->y));
	BitmapData_draw((BitmapData *)FlxG_buffer, (const BitmapData *)self->_framePixels, (const Matrix *)self->_mtx, NULL, self->blend, NULL, self->antialiasing);
}

void FlxSprite_render(FlxSprite *self)
{
	AS3_SELF(self);
	FlxSprite_renderSprite((FlxSprite *)self);
}

bool FlxSprite_overlapsPoint(FlxSprite *self, Number param1, Number param2, bool param3)
{
	Point _t1;
	AS3_SELF(self);
	param1 += ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(FlxG_scroll->x));
	param2 += ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(FlxG_scroll->y));
	V_FlxObject_getScreenXY(self, self->_point);
	if (param3) {
		return (_t1 = (*Point_alloc(0, 0)), BitmapData_hitTest((BitmapData *)self->_framePixels, _t1, 255, (*Point_alloc((param1 - AS3_NN(FlxPoint *, self->_point)->x), (param2 - AS3_NN(FlxPoint *, self->_point)->y)))));
	}
	if ((((param1 <= AS3_NN(FlxPoint *, self->_point)->x) || (param1 >= (AS3_NN(FlxPoint *, self->_point)->x + self->frameWidth))) || (param2 <= AS3_NN(FlxPoint *, self->_point)->y)) || (param2 >= (AS3_NN(FlxPoint *, self->_point)->y + self->frameHeight))) {
		return false;
	}
	return true;
	return false;
}

void FlxSprite_onEmit(FlxSprite *self)
{
	AS3_SELF(self);
}

void FlxSprite_addAnimation(FlxSprite *self, const char *param1, As3List *param2, Number param3, bool param4)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_animations), any_obj(FlxAnim_new(param1, param2, param3, param4)));
}

void FlxSprite_addAnimationCallback(FlxSprite *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_callback, param1);
}

void FlxSprite_play(FlxSprite *self, const char *param1, bool param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	if (((!param2 && (self->_curAnim != NULL)) && as3_streq(param1, AS3_NN(FlxAnim *, self->_curAnim)->name)) && ((AS3_NN(FlxAnim *, self->_curAnim)->looped || !self->finished))) {
		return;
	}
	self->_curFrame = 0;
	self->_caf = 0;
	self->_frameTimer = 0;
	_loc3_ = 0;
	_loc4_ = AS3_NN(As3List *, self->_animations)->length;
	while (_loc3_ < _loc4_) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx1, NULL, List_get(self->_animations, (int32_t)(_loc3_)), "name")), param1)) {
			AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, AS3_ITEM_TO(FlxAnim *, List_get(self->_animations, (int32_t)(_loc3_)), List_getObj(self->_animations, (int32_t)(_loc3_)), &FlxAnim_class));
			if (AS3_NN(FlxAnim *, self->_curAnim)->delay <= 0) {
				self->finished = true;
			} else {
				self->finished = false;
			}
			self->_caf = AS3_UINT(any_to_num(List_get(AS3_NN(FlxAnim *, self->_curAnim)->frames, (int32_t)(self->_curFrame))));
			V_FlxSprite_calcFrame(self);
			return;
		}
		_loc3_++;
	}
}

void FlxSprite_randomFrame(FlxSprite *self)
{
	FlxSprite *_t1;
	Number _t2;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	_t1 = self, (_t2 = AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * (((Number)self->_pixels->width / self->frameWidth)))), AS3_NN(FlxSprite *, _t1)->_caf = AS3_UINT(_t2), _t2);
	V_FlxSprite_calcFrame(self);
}

uint32_t FlxSprite_get_frame(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_caf;
	return 0;
}

void FlxSprite_set_frame(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_caf = param1;
	V_FlxSprite_calcFrame(self);
}

FlxPoint *FlxSprite_getScreenXY(FlxSprite *self, FlxPoint *param1)
{
	FlxPoint *_t1;
	Number _t2;
	FlxPoint *_t3;
	Number _t4;
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxPoint_new(0, 0);
	}
	_t1 = param1, AS3_NN(FlxPoint *, _t1)->x = ((_t2 = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((self->x + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))))), (_t2 + ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((FlxG_scroll->x * AS3_NN(FlxPoint *, self->scrollFactor)->x))))) - AS3_NN(FlxPoint *, self->offset)->x);
	_t3 = param1, AS3_NN(FlxPoint *, _t3)->y = ((_t4 = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((self->y + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))))), (_t4 + ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((FlxG_scroll->y * AS3_NN(FlxPoint *, self->scrollFactor)->y))))) - AS3_NN(FlxPoint *, self->offset)->y);
	return param1;
	return NULL;
}

void FlxSprite_calcFrame(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	Rectangle *_t1;
	AS3_SELF(self);
	self->_boundsVisible = false;
	_loc1_ = AS3_UINT(((Number)self->_caf * self->frameWidth));
	_loc2_ = 0;
	_loc3_ = ((self->_flipped != 0) ? self->_flipped : AS3_UINT(self->_pixels->width));
	if (_loc1_ >= _loc3_) {
		_loc2_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc1_ / _loc3_))) * self->frameHeight));
		_loc1_ = AS3_UINT(as3_mod(_loc1_, _loc3_));
	}
	if ((self->_flipped != 0) && (self->_facing == FlxSprite_LEFT)) {
		_loc1_ = (uint32_t)(((int64_t)((int64_t)(((int32_t)((uint32_t)(int32_t)(self->_flipped) << (1 & 31)))) - _loc1_) - self->frameWidth));
	}
	self->_flashRect->x = (Number)(_loc1_);
	self->_flashRect->y = (Number)(_loc2_);
	BitmapData_copyPixels((BitmapData *)self->_framePixels, (const BitmapData *)self->_pixels, (*self->_flashRect), (*self->_flashPointZero), false);
	_t1 = self->_flashRect, _t1->x = (self->_flashRect->y = 0);
	if (self->_ct != NULL) {
		BitmapData_colorTransform((BitmapData *)self->_framePixels, (*self->_flashRect), (const ColorTransform *)self->_ct);
	}
	if (FlxG_showBounds) {
		FlxSprite_drawBounds((FlxSprite *)self);
	}
	if (!any_is_null(self->_callback)) {
		any_callv(self->_callback, 3, (Any[]){any_str(AS3_NN(FlxAnim *, self->_curAnim)->name), any_num(self->_curFrame), any_num(self->_caf)});
	}
}

void FlxSprite_drawBounds(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	FlxSprite *_t1;
	Rectangle *_t2;
	Rectangle *_t3;
	Rectangle *_t4;
	Point *_t5;
	Point *_t6;
	AS3_SELF(self);
	self->_boundsVisible = true;
	if (((self->_bbb == NULL) || (self->_bbb->width != self->width)) || (self->_bbb->height != self->height)) {
		_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_bbb, BitmapData_new(AS3_INT(self->width), AS3_INT(self->height), true, 4294967295));
	}
	_loc1_ = FlxObject_getBoundingColor((FlxObject *)self);
	BitmapData_fillRect((BitmapData *)self->_bbb, (*self->_flashRect), 0);
	_loc2_ = AS3_UINT(self->_flashRect->width);
	_loc3_ = AS3_UINT(self->_flashRect->height);
	_t2 = self->_flashRect, _t2->width = AS3_INT(self->width);
	_t3 = self->_flashRect, _t3->height = AS3_INT(self->height);
	BitmapData_fillRect((BitmapData *)self->_bbb, (*self->_flashRect), _loc1_);
	self->_flashRect->width -= 2;
	self->_flashRect->height -= 2;
	self->_flashRect->x = 1;
	self->_flashRect->y = 1;
	BitmapData_fillRect((BitmapData *)self->_bbb, (*self->_flashRect), 0);
	self->_flashRect->width = (Number)(_loc2_);
	self->_flashRect->height = (Number)(_loc3_);
	_t4 = self->_flashRect, _t4->x = (self->_flashRect->y = 0);
	_t5 = self->_flashPoint, _t5->x = AS3_INT(AS3_NN(FlxPoint *, self->offset)->x);
	_t6 = self->_flashPoint, _t6->y = AS3_INT(AS3_NN(FlxPoint *, self->offset)->y);
	BitmapData_copyPixels((BitmapData *)self->_framePixels, (const BitmapData *)self->_bbb, (*self->_flashRect), (*self->_flashPoint), true);
}

void FlxSprite_unsafeBind(FlxSprite *self, BitmapData *param1)
{
	FlxSprite *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->_pixels, (AS3_STORE_FIELD(BitmapData *, self, self->_framePixels, param1)));
}

void FlxSprite_destroy(FlxSprite *self)
{
	int32_t _loc1_ = 0;
	FlxSprite *_t1;
	FlxSprite *_t2;
	FlxSprite *_t3;
	AS3_SELF(self);
	SUPER(FlxObject_destroy((FlxObject *)self));
	_t1 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->offset, (AS3_STORE_FIELD(FlxPoint *, self, self->scale, NULL)));
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	AS3_STORE_WB_ANY(self->_callback, any_obj(NULL));
	_t2 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->_flashRect, (AS3_STORE_FIELD(Rectangle *, self, self->_flashRect2, NULL)));
	AS3_STORE_FIELD(Point *, self, self->_flashPointZero, NULL);
	BitmapData_dispose((BitmapData *)self->_framePixels);
	BitmapData_dispose((BitmapData *)self->_bbb);
	_t3 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(FlxSprite *, _t3), AS3_NN(FlxSprite *, _t3)->_framePixels, (AS3_STORE_FIELD(BitmapData *, self, self->_bbb, NULL)));
	AS3_STORE_FIELD(ColorTransform *, self, self->_ct, NULL);
	AS3_STORE_FIELD(Matrix *, self, self->_mtx, NULL);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(AS3_NN(As3List *, self->_animations)->length)) {
		List_set(self->_animations, _loc1_, any_obj(NULL));
		_loc1_++;
	}
	List_setLength(self->_animations, 0, ANY_UNDEF);
	AS3_STORE_FIELD(As3List *, self, self->_animations, NULL);
}

bool FlxSprite_inited;
void FlxSprite_static_init(void)
{
	if (FlxSprite_inited)
		return;
	FlxSprite_inited = true;
	FlxObject_static_init();
}
