/* mx/utils/GraphicsUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *GraphicsUtil_VERSION = "4.1.0.16076";

const As3Class GraphicsUtil_class = {
	"GraphicsUtil", NULL, (void *(*)(void))GraphicsUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::GraphicsUtil",
};

GraphicsUtil *GraphicsUtil_new(void)
{
	GraphicsUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GraphicsUtil_class;
	GraphicsUtil_ctor(self);
	return self;
}

void GraphicsUtil_ctor(GraphicsUtil *self)
{
	/* super() */ (void)0;
}

void GraphicsUtil_drawRoundRectComplex(Graphics *param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7, Number param8, Number param9)
{
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	_loc10_ = (param2 + param4);
	_loc11_ = (param3 + param5);
	_loc12_ = ((param4 < param5) ? (param4 * 2) : (param5 * 2));
	param6 = ((param6 < _loc12_) ? param6 : _loc12_);
	param7 = ((param7 < _loc12_) ? param7 : _loc12_);
	param8 = ((param8 < _loc12_) ? param8 : _loc12_);
	param9 = ((param9 < _loc12_) ? param9 : _loc12_);
	_loc13_ = (param9 * 0.292893218813453);
	_loc14_ = (param9 * 0.585786437626905);
	Graphics_moveTo((Graphics *)param1, _loc10_, (_loc11_ - param9));
	Graphics_curveTo((Graphics *)param1, _loc10_, (_loc11_ - _loc14_), (_loc10_ - _loc13_), (_loc11_ - _loc13_));
	Graphics_curveTo((Graphics *)param1, (_loc10_ - _loc14_), _loc11_, (_loc10_ - param9), _loc11_);
	_loc13_ = (param8 * 0.292893218813453);
	_loc14_ = (param8 * 0.585786437626905);
	Graphics_lineTo((Graphics *)param1, (param2 + param8), _loc11_);
	Graphics_curveTo((Graphics *)param1, (param2 + _loc14_), _loc11_, (param2 + _loc13_), (_loc11_ - _loc13_));
	Graphics_curveTo((Graphics *)param1, param2, (_loc11_ - _loc14_), param2, (_loc11_ - param8));
	_loc13_ = (param6 * 0.292893218813453);
	_loc14_ = (param6 * 0.585786437626905);
	Graphics_lineTo((Graphics *)param1, param2, (param3 + param6));
	Graphics_curveTo((Graphics *)param1, param2, (param3 + _loc14_), (param2 + _loc13_), (param3 + _loc13_));
	Graphics_curveTo((Graphics *)param1, (param2 + _loc14_), param3, (param2 + param6), param3);
	_loc13_ = (param7 * 0.292893218813453);
	_loc14_ = (param7 * 0.585786437626905);
	Graphics_lineTo((Graphics *)param1, (_loc10_ - param7), param3);
	Graphics_curveTo((Graphics *)param1, (_loc10_ - _loc14_), param3, (_loc10_ - _loc13_), (param3 + _loc13_));
	Graphics_curveTo((Graphics *)param1, _loc10_, (param3 + _loc14_), _loc10_, (param3 + param7));
	Graphics_lineTo((Graphics *)param1, _loc10_, (_loc11_ - param9));
}

void GraphicsUtil_drawRoundRectComplex2(Graphics *param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7, Number param8, Number param9, Number param10, Number param11, Number param12, Number param13, Number param14, Number param15)
{
	Number _loc16_ = NAN;
	Number _loc17_ = NAN;
	Number _loc18_ = NAN;
	Number _loc19_ = NAN;
	Number _loc20_ = NAN;
	Number _loc21_ = NAN;
	Number _loc22_ = NAN;
	Number _loc23_ = NAN;
	_loc16_ = (param2 + param4);
	_loc17_ = (param3 + param5);
	_loc18_ = ((Number)param4 / 2);
	_loc19_ = ((Number)param5 / 2);
	if (param7 == 0) {
		param7 = param6;
	}
	if (isnan((Number)param8)) {
		param8 = param6;
	}
	if (isnan((Number)param9)) {
		param9 = param8;
	}
	if (isnan((Number)param10)) {
		param10 = param6;
	}
	if (isnan((Number)param11)) {
		param11 = param10;
	}
	if (isnan((Number)param12)) {
		param12 = param6;
	}
	if (isnan((Number)param13)) {
		param13 = param12;
	}
	if (isnan((Number)param14)) {
		param14 = param6;
	}
	if (isnan((Number)param15)) {
		param15 = param14;
	}
	if (param8 > _loc18_) {
		param8 = _loc18_;
	}
	if (param9 > _loc19_) {
		param9 = _loc19_;
	}
	if (param10 > _loc18_) {
		param10 = _loc18_;
	}
	if (param11 > _loc19_) {
		param11 = _loc19_;
	}
	if (param12 > _loc18_) {
		param12 = _loc18_;
	}
	if (param13 > _loc19_) {
		param13 = _loc19_;
	}
	if (param14 > _loc18_) {
		param14 = _loc18_;
	}
	if (param15 > _loc19_) {
		param15 = _loc19_;
	}
	_loc20_ = (param14 * 0.292893218813453);
	_loc21_ = (param15 * 0.292893218813453);
	_loc22_ = (param14 * 0.585786437626905);
	_loc23_ = (param15 * 0.585786437626905);
	Graphics_moveTo((Graphics *)param1, _loc16_, (_loc17_ - param15));
	Graphics_curveTo((Graphics *)param1, _loc16_, (_loc17_ - _loc23_), (_loc16_ - _loc20_), (_loc17_ - _loc21_));
	Graphics_curveTo((Graphics *)param1, (_loc16_ - _loc22_), _loc17_, (_loc16_ - param14), _loc17_);
	_loc20_ = (param12 * 0.292893218813453);
	_loc21_ = (param13 * 0.292893218813453);
	_loc22_ = (param12 * 0.585786437626905);
	_loc23_ = (param13 * 0.585786437626905);
	Graphics_lineTo((Graphics *)param1, (param2 + param12), _loc17_);
	Graphics_curveTo((Graphics *)param1, (param2 + _loc22_), _loc17_, (param2 + _loc20_), (_loc17_ - _loc21_));
	Graphics_curveTo((Graphics *)param1, param2, (_loc17_ - _loc23_), param2, (_loc17_ - param13));
	_loc20_ = (param8 * 0.292893218813453);
	_loc21_ = (param9 * 0.292893218813453);
	_loc22_ = (param8 * 0.585786437626905);
	_loc23_ = (param9 * 0.585786437626905);
	Graphics_lineTo((Graphics *)param1, param2, (param3 + param9));
	Graphics_curveTo((Graphics *)param1, param2, (param3 + _loc23_), (param2 + _loc20_), (param3 + _loc21_));
	Graphics_curveTo((Graphics *)param1, (param2 + _loc22_), param3, (param2 + param8), param3);
	_loc20_ = (param10 * 0.292893218813453);
	_loc21_ = (param11 * 0.292893218813453);
	_loc22_ = (param10 * 0.585786437626905);
	_loc23_ = (param11 * 0.585786437626905);
	Graphics_lineTo((Graphics *)param1, (_loc16_ - param10), param3);
	Graphics_curveTo((Graphics *)param1, (_loc16_ - _loc22_), param3, (_loc16_ - _loc20_), (param3 + _loc21_));
	Graphics_curveTo((Graphics *)param1, _loc16_, (param3 + _loc23_), _loc16_, (param3 + param11));
	Graphics_lineTo((Graphics *)param1, _loc16_, (_loc17_ - param15));
}

void GraphicsUtil_static_init(void)
{
}
