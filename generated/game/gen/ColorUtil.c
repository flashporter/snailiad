/* mx/utils/ColorUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ColorUtil_VERSION = "4.1.0.16076";

const As3Class ColorUtil_class = {
	"ColorUtil", NULL, (void *(*)(void))ColorUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::ColorUtil",
};

ColorUtil *ColorUtil_new(void)
{
	ColorUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ColorUtil_class;
	ColorUtil_ctor(self);
	return self;
}

void ColorUtil_ctor(ColorUtil *self)
{
	/* super() */ (void)0;
}

uint32_t ColorUtil_adjustBrightness(uint32_t param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	_loc3_ = Math_max(Math_min((((AS3_SAR((int32_t)(param1), 16) & 0xFF)) + param2), 255), 0);
	_loc4_ = Math_max(Math_min((((AS3_SAR((int32_t)(param1), 8) & 0xFF)) + param2), 255), 0);
	_loc5_ = Math_max(Math_min(((((int32_t)(param1) & 0xFF)) + param2), 255), 0);
	return AS3_UINT(((((int32_t)((uint32_t)(AS3_INT(_loc3_)) << (16 & 31))) | ((int32_t)((uint32_t)(AS3_INT(_loc4_)) << (8 & 31)))) | AS3_INT(_loc5_)));
	return 0;
}

uint32_t ColorUtil_adjustBrightness2(uint32_t param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc5_ = NAN;
	if (param2 == 0) {
		return param1;
	}
	if (param2 < 0) {
		param2 = ((Number)((100 + param2)) / 100);
		_loc3_ = (((AS3_SAR((int32_t)(param1), 16) & 0xFF)) * param2);
		_loc4_ = (((AS3_SAR((int32_t)(param1), 8) & 0xFF)) * param2);
		_loc5_ = ((((int32_t)(param1) & 0xFF)) * param2);
	} else {
		param2 /= 100;
		_loc3_ = (AS3_SAR((int32_t)(param1), 16) & 0xFF);
		_loc4_ = (AS3_SAR((int32_t)(param1), 8) & 0xFF);
		_loc5_ = ((int32_t)(param1) & 0xFF);
		_loc3_ += (((255 - _loc3_)) * param2);
		_loc4_ += (((255 - _loc4_)) * param2);
		_loc5_ += (((255 - _loc5_)) * param2);
		_loc3_ = Math_min(_loc3_, 255);
		_loc4_ = Math_min(_loc4_, 255);
		_loc5_ = Math_min(_loc5_, 255);
	}
	return AS3_UINT(((((int32_t)((uint32_t)(AS3_INT(_loc3_)) << (16 & 31))) | ((int32_t)((uint32_t)(AS3_INT(_loc4_)) << (8 & 31)))) | AS3_INT(_loc5_)));
	return 0;
}

uint32_t ColorUtil_rgbMultiply(uint32_t param1, uint32_t param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	_loc3_ = (AS3_SAR((int32_t)(param1), 16) & 0xFF);
	_loc4_ = (AS3_SAR((int32_t)(param1), 8) & 0xFF);
	_loc5_ = ((int32_t)(param1) & 0xFF);
	_loc6_ = (AS3_SAR((int32_t)(param2), 16) & 0xFF);
	_loc7_ = (AS3_SAR((int32_t)(param2), 8) & 0xFF);
	_loc8_ = ((int32_t)(param2) & 0xFF);
	return AS3_UINT(((((int32_t)((uint32_t)(AS3_INT(((Number)(_loc3_ * _loc6_) / 255))) << (16 & 31))) | ((int32_t)((uint32_t)(AS3_INT(((Number)(_loc4_ * _loc7_) / 255))) << (8 & 31)))) | AS3_INT(((Number)(_loc5_ * _loc8_) / 255))));
	return 0;
}

void ColorUtil_static_init(void)
{
}
