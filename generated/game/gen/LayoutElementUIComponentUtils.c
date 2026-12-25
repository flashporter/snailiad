/* mx/core/LayoutElementUIComponentUtils.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *LayoutElementUIComponentUtils_VERSION = "4.1.0.16076";
Number LayoutElementUIComponentUtils_DEFAULT_MAX_WIDTH = 10000;
Number LayoutElementUIComponentUtils_DEFAULT_MAX_HEIGHT = 10000;

const As3Class LayoutElementUIComponentUtils_class = {
	"LayoutElementUIComponentUtils", NULL, (void *(*)(void))LayoutElementUIComponentUtils_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.core::LayoutElementUIComponentUtils",
};

LayoutElementUIComponentUtils *LayoutElementUIComponentUtils_new(void)
{
	LayoutElementUIComponentUtils *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LayoutElementUIComponentUtils_class;
	LayoutElementUIComponentUtils_ctor(self);
	return self;
}

void LayoutElementUIComponentUtils_ctor(LayoutElementUIComponentUtils *self)
{
	/* super() */ (void)0;
}

Number LayoutElementUIComponentUtils_getPreferredUBoundsWidth(void *param1)
{
	Number _loc2_ = NAN;
	_loc2_ = V_IUIComponent_getExplicitOrMeasuredWidth(param1);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc2_ = ((V_IFlexDisplayObject_get_scaleX(param1) == 0) ? 0 : ((Number)_loc2_ / (V_IFlexDisplayObject_get_scaleX(param1))));
	}
	return _loc2_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getPreferredUBoundsHeight(void *param1)
{
	Number _loc2_ = NAN;
	_loc2_ = V_IUIComponent_getExplicitOrMeasuredHeight(param1);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc2_ = ((V_IFlexDisplayObject_get_scaleY(param1) == 0) ? 0 : ((Number)_loc2_ / (V_IFlexDisplayObject_get_scaleY(param1))));
	}
	return _loc2_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getMinUBoundsWidth(void *param1)
{
	Number _loc2_ = NAN;
	_loc2_ = NAN;
	if (!(isnan((Number)(V_IUIComponent_get_explicitMinWidth(param1))))) {
		_loc2_ = V_IUIComponent_get_explicitMinWidth(param1);
	} else {
		_loc2_ = (isnan((Number)(V_IUIComponent_get_measuredMinWidth(param1))) ? 0 : V_IUIComponent_get_measuredMinWidth(param1));
		if (!(isnan((Number)(V_IUIComponent_get_explicitMaxWidth(param1))))) {
			_loc2_ = Math_min(_loc2_, V_IUIComponent_get_explicitMaxWidth(param1));
		}
	}
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc2_ = ((V_IFlexDisplayObject_get_scaleX(param1) == 0) ? 0 : ((Number)_loc2_ / (V_IFlexDisplayObject_get_scaleX(param1))));
	}
	return _loc2_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getMinUBoundsHeight(void *param1)
{
	Number _loc2_ = NAN;
	_loc2_ = NAN;
	if (!(isnan((Number)(V_IUIComponent_get_explicitMinHeight(param1))))) {
		_loc2_ = V_IUIComponent_get_explicitMinHeight(param1);
	} else {
		_loc2_ = (isnan((Number)(V_IUIComponent_get_measuredMinHeight(param1))) ? 0 : V_IUIComponent_get_measuredMinHeight(param1));
		if (!(isnan((Number)(V_IUIComponent_get_explicitMaxHeight(param1))))) {
			_loc2_ = Math_min(_loc2_, V_IUIComponent_get_explicitMaxHeight(param1));
		}
	}
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc2_ = ((V_IFlexDisplayObject_get_scaleY(param1) == 0) ? 0 : ((Number)_loc2_ / (V_IFlexDisplayObject_get_scaleY(param1))));
	}
	return _loc2_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getMaxUBoundsWidth(void *param1)
{
	Number _loc2_ = NAN;
	_loc2_ = NAN;
	if (!(isnan((Number)(V_IUIComponent_get_explicitMaxWidth(param1))))) {
		_loc2_ = V_IUIComponent_get_explicitMaxWidth(param1);
	} else {
		_loc2_ = LayoutElementUIComponentUtils_DEFAULT_MAX_WIDTH;
	}
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc2_ = ((V_IFlexDisplayObject_get_scaleX(param1) == 0) ? 0 : ((Number)_loc2_ / (V_IFlexDisplayObject_get_scaleX(param1))));
	}
	return _loc2_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getMaxUBoundsHeight(void *param1)
{
	Number _loc2_ = NAN;
	_loc2_ = NAN;
	if (!(isnan((Number)(V_IUIComponent_get_explicitMaxHeight(param1))))) {
		_loc2_ = V_IUIComponent_get_explicitMaxHeight(param1);
	} else {
		_loc2_ = LayoutElementUIComponentUtils_DEFAULT_MAX_HEIGHT;
	}
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc2_ = ((V_IFlexDisplayObject_get_scaleY(param1) == 0) ? 0 : ((Number)_loc2_ / (V_IFlexDisplayObject_get_scaleY(param1))));
	}
	return _loc2_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getPreferredBoundsWidth(void *param1, Matrix *param2)
{
	Number _loc3_ = NAN;
	Number _t1;
	Number _t2;
	_loc3_ = LayoutElementUIComponentUtils_getPreferredUBoundsWidth(param1);
	if (param2 != NULL) {
		_loc3_ = (_t1 = _loc3_, _t2 = LayoutElementUIComponentUtils_getPreferredUBoundsHeight(param1), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformSize(_t1, _t2, param2)))->x;
	}
	return _loc3_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getPreferredBoundsHeight(void *param1, Matrix *param2)
{
	Number _loc3_ = NAN;
	Number _t1;
	_loc3_ = LayoutElementUIComponentUtils_getPreferredUBoundsHeight(param1);
	if (param2 != NULL) {
		_loc3_ = (_t1 = LayoutElementUIComponentUtils_getPreferredUBoundsWidth(param1), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformSize(_t1, _loc3_, param2)))->y;
	}
	return _loc3_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getMinBoundsWidth(void *param1, Matrix *param2)
{
	Number _loc3_ = NAN;
	Number _t1;
	Number _t2;
	_loc3_ = LayoutElementUIComponentUtils_getMinUBoundsWidth(param1);
	if (param2 != NULL) {
		_loc3_ = (_t1 = _loc3_, _t2 = LayoutElementUIComponentUtils_getMinUBoundsHeight(param1), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformSize(_t1, _t2, param2)))->x;
	}
	return _loc3_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getMinBoundsHeight(void *param1, Matrix *param2)
{
	Number _loc3_ = NAN;
	Number _t1;
	_loc3_ = LayoutElementUIComponentUtils_getMinUBoundsHeight(param1);
	if (param2 != NULL) {
		_loc3_ = (_t1 = LayoutElementUIComponentUtils_getMinUBoundsWidth(param1), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformSize(_t1, _loc3_, param2)))->y;
	}
	return _loc3_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getMaxBoundsWidth(void *param1, Matrix *param2)
{
	Number _loc3_ = NAN;
	Number _t1;
	Number _t2;
	_loc3_ = LayoutElementUIComponentUtils_getMaxUBoundsWidth(param1);
	if (param2 != NULL) {
		_loc3_ = (_t1 = _loc3_, _t2 = LayoutElementUIComponentUtils_getMaxUBoundsHeight(param1), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformSize(_t1, _t2, param2)))->x;
	}
	return _loc3_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getMaxBoundsHeight(void *param1, Matrix *param2)
{
	Number _loc3_ = NAN;
	Number _t1;
	_loc3_ = LayoutElementUIComponentUtils_getMaxUBoundsHeight(param1);
	if (param2 != NULL) {
		_loc3_ = (_t1 = LayoutElementUIComponentUtils_getMaxUBoundsWidth(param1), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformSize(_t1, _loc3_, param2)))->y;
	}
	return _loc3_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getBoundsXAtSize(void *param1, Number param2, Number param3, Matrix *param4)
{
	Point *_loc5_ = NULL;
	Point *_loc6_ = NULL;
	Number _t1;
	Number _t2;
	Matrix *_t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	if (!(param4 != NULL)) {
		return V_IFlexDisplayObject_get_x(param1);
	}
	_loc5_ = (_t1 = param2, _t2 = param3, _t3 = param4, _t4 = LayoutElementUIComponentUtils_getPreferredUBoundsWidth(param1), _t5 = LayoutElementUIComponentUtils_getPreferredUBoundsHeight(param1), _t6 = LayoutElementUIComponentUtils_getMinUBoundsWidth(param1), _t7 = LayoutElementUIComponentUtils_getMinUBoundsHeight(param1), _t8 = LayoutElementUIComponentUtils_getMaxUBoundsWidth(param1), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_fitBounds(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, LayoutElementUIComponentUtils_getMaxUBoundsHeight(param1))));
	if (!(_loc5_ != NULL)) {
		_loc5_ = (_t9 = LayoutElementUIComponentUtils_getMinUBoundsWidth(param1), Point_alloc(_t9, LayoutElementUIComponentUtils_getMinUBoundsHeight(param1)));
	}
	_loc6_ = Point_alloc(0, 0);
	(MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(_loc5_->x, _loc5_->y, param4, _loc6_);
	return _loc6_->x;
	return NAN;
}

Number LayoutElementUIComponentUtils_getBoundsYAtSize(void *param1, Number param2, Number param3, Matrix *param4)
{
	Point *_loc5_ = NULL;
	Point *_loc6_ = NULL;
	Number _t1;
	Number _t2;
	Matrix *_t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	if (!(param4 != NULL)) {
		return V_IFlexDisplayObject_get_y(param1);
	}
	_loc5_ = (_t1 = param2, _t2 = param3, _t3 = param4, _t4 = LayoutElementUIComponentUtils_getPreferredUBoundsWidth(param1), _t5 = LayoutElementUIComponentUtils_getPreferredUBoundsHeight(param1), _t6 = LayoutElementUIComponentUtils_getMinUBoundsWidth(param1), _t7 = LayoutElementUIComponentUtils_getMinUBoundsHeight(param1), _t8 = LayoutElementUIComponentUtils_getMaxUBoundsWidth(param1), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_fitBounds(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, LayoutElementUIComponentUtils_getMaxUBoundsHeight(param1))));
	if (!(_loc5_ != NULL)) {
		_loc5_ = (_t9 = LayoutElementUIComponentUtils_getMinUBoundsWidth(param1), Point_alloc(_t9, LayoutElementUIComponentUtils_getMinUBoundsHeight(param1)));
	}
	_loc6_ = Point_alloc(0, 0);
	(MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(_loc5_->x, _loc5_->y, param4, _loc6_);
	return _loc6_->y;
	return NAN;
}

Number LayoutElementUIComponentUtils_getLayoutBoundsWidth(void *param1, Matrix *param2)
{
	Number _loc4_ = NAN;
	Number _loc3_ = NAN;
	Number _t1;
	Number _t2;
	Matrix *_t3;
	_loc4_ = NAN;
	_loc3_ = V_IFlexDisplayObject_get_width(param1);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc3_ = ((V_IFlexDisplayObject_get_scaleX(param1) == 0) ? 0 : ((Number)_loc3_ / (V_IFlexDisplayObject_get_scaleX(param1))));
	}
	if (param2 != NULL) {
		_loc4_ = V_IFlexDisplayObject_get_height(param1);
		if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
			_loc4_ = ((V_IFlexDisplayObject_get_scaleY(param1) == 0) ? 0 : ((Number)_loc4_ / (V_IFlexDisplayObject_get_scaleY(param1))));
		}
		_loc3_ = (_t1 = _loc3_, _t2 = _loc4_, _t3 = param2, ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(_t1, _t2, _t3, Point_alloc(0, 0))))->x;
	}
	return _loc3_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getLayoutBoundsHeight(void *param1, Matrix *param2)
{
	Number _loc4_ = NAN;
	Number _loc3_ = NAN;
	Number _t1;
	Number _t2;
	Matrix *_t3;
	_loc4_ = NAN;
	_loc3_ = V_IFlexDisplayObject_get_height(param1);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc3_ = ((V_IFlexDisplayObject_get_scaleY(param1) == 0) ? 0 : ((Number)_loc3_ / (V_IFlexDisplayObject_get_scaleY(param1))));
	}
	if (param2 != NULL) {
		_loc4_ = V_IFlexDisplayObject_get_width(param1);
		if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
			_loc4_ = ((V_IFlexDisplayObject_get_scaleX(param1) == 0) ? 0 : ((Number)_loc4_ / (V_IFlexDisplayObject_get_scaleX(param1))));
		}
		_loc3_ = (_t1 = _loc4_, _t2 = _loc3_, _t3 = param2, ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(_t1, _t2, _t3, Point_alloc(0, 0))))->y;
	}
	return _loc3_;
	return NAN;
}

Number LayoutElementUIComponentUtils_getLayoutBoundsX(void *param1, Matrix *param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Point *_loc5_ = NULL;
	if (param2 == NULL) {
		return V_IFlexDisplayObject_get_x(param1);
	}
	_loc3_ = V_IFlexDisplayObject_get_width(param1);
	_loc4_ = V_IFlexDisplayObject_get_height(param1);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc3_ = ((V_IFlexDisplayObject_get_scaleX(param1) == 0) ? 0 : ((Number)_loc3_ / (V_IFlexDisplayObject_get_scaleX(param1))));
		_loc4_ = ((V_IFlexDisplayObject_get_scaleY(param1) == 0) ? 0 : ((Number)_loc4_ / (V_IFlexDisplayObject_get_scaleY(param1))));
	}
	_loc5_ = Point_alloc(0, 0);
	(MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(_loc3_, _loc4_, param2, _loc5_);
	return _loc5_->x;
	return NAN;
}

Number LayoutElementUIComponentUtils_getLayoutBoundsY(void *param1, Matrix *param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Point *_loc5_ = NULL;
	if (param2 == NULL) {
		return V_IFlexDisplayObject_get_y(param1);
	}
	_loc3_ = V_IFlexDisplayObject_get_width(param1);
	_loc4_ = V_IFlexDisplayObject_get_height(param1);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc3_ = ((V_IFlexDisplayObject_get_scaleX(param1) == 0) ? 0 : ((Number)_loc3_ / (V_IFlexDisplayObject_get_scaleX(param1))));
		_loc4_ = ((V_IFlexDisplayObject_get_scaleY(param1) == 0) ? 0 : ((Number)_loc4_ / (V_IFlexDisplayObject_get_scaleY(param1))));
	}
	_loc5_ = Point_alloc(0, 0);
	(MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(_loc3_, _loc4_, param2, _loc5_);
	return _loc5_->y;
	return NAN;
}

void LayoutElementUIComponentUtils_setLayoutBoundsPosition(void *param1, Number param2, Number param3, Matrix *param4)
{
	Number _t1;
	Number _t2;
	if (param4 != NULL) {
		param2 = ((_t1 = param2, (_t1 - LayoutElementUIComponentUtils_getLayoutBoundsX(param1, param4))) + V_IFlexDisplayObject_get_x(param1));
		param3 = ((_t2 = param3, (_t2 - LayoutElementUIComponentUtils_getLayoutBoundsY(param1, param4))) + V_IFlexDisplayObject_get_y(param1));
	}
	V_IFlexDisplayObject_move(param1, param2, param3);
}

void LayoutElementUIComponentUtils_setLayoutBoundsSize(void *param1, Number param2, Number param3, Matrix *param4)
{
	Point *_loc5_ = NULL;
	Number _t1;
	Number _t2;
	Matrix *_t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	if (!(param4 != NULL)) {
		if (isnan((Number)param2)) {
			param2 = LayoutElementUIComponentUtils_getPreferredUBoundsWidth(param1);
		}
		if (isnan((Number)param3)) {
			param3 = LayoutElementUIComponentUtils_getPreferredUBoundsHeight(param1);
		}
		if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
			param2 *= V_IFlexDisplayObject_get_scaleX(param1);
			param3 *= V_IFlexDisplayObject_get_scaleY(param1);
		}
		V_IFlexDisplayObject_setActualSize(param1, param2, param3);
		return;
	}
	_loc5_ = (_t1 = param2, _t2 = param3, _t3 = param4, _t4 = LayoutElementUIComponentUtils_getPreferredUBoundsWidth(param1), _t5 = LayoutElementUIComponentUtils_getPreferredUBoundsHeight(param1), _t6 = LayoutElementUIComponentUtils_getMinUBoundsWidth(param1), _t7 = LayoutElementUIComponentUtils_getMinUBoundsHeight(param1), _t8 = LayoutElementUIComponentUtils_getMaxUBoundsWidth(param1), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_fitBounds(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, LayoutElementUIComponentUtils_getMaxUBoundsHeight(param1))));
	if (!(_loc5_ != NULL)) {
		_loc5_ = (_t9 = LayoutElementUIComponentUtils_getMinUBoundsWidth(param1), Point_alloc(_t9, LayoutElementUIComponentUtils_getMinUBoundsHeight(param1)));
	}
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		V_IFlexDisplayObject_setActualSize(param1, (_loc5_->x * V_IFlexDisplayObject_get_scaleX(param1)), (_loc5_->y * V_IFlexDisplayObject_get_scaleY(param1)));
	} else {
		V_IFlexDisplayObject_setActualSize(param1, _loc5_->x, _loc5_->y);
	}
}

void LayoutElementUIComponentUtils_static_init(void)
{
}
