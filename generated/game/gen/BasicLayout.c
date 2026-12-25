/* spark/layouts/BasicLayout.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *BasicLayout_VERSION = "4.1.0.16076";

static const GameVT BasicLayout_gvt = {
	.IEventDispatcher_addEventListener = (void *)OnDemandEventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)OnDemandEventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)OnDemandEventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)OnDemandEventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)OnDemandEventDispatcher_willTrigger,
	.LayoutBase_measure = (void *)BasicLayout_measure,
	.LayoutBase_updateDisplayList = (void *)BasicLayout_updateDisplayList,
};
static const As3GcRef BasicLayout_gcRefs[] = {
	{(uint16_t)offsetof(BasicLayout, _dispatcher), 0},
	{(uint16_t)offsetof(BasicLayout, _target), 0},
	{(uint16_t)offsetof(BasicLayout, _typicalLayoutElement), 0},
	{(uint16_t)offsetof(BasicLayout, _dropIndicator), 0},
	{(uint16_t)offsetof(BasicLayout, _dragScrollTimer), 0},
	{(uint16_t)offsetof(BasicLayout, _dragScrollDelta), 0},
	{(uint16_t)offsetof(BasicLayout, _dragScrollEvent), 0},
};
const As3Class BasicLayout_class = {
	"BasicLayout", &LayoutBase_class, (void *(*)(void))BasicLayout_new,
	.gvt = &BasicLayout_gvt,
	.gcRefs = BasicLayout_gcRefs,
	.gcRefCount = 7,
	.qualified = "spark.layouts::BasicLayout",
};

BasicLayout *BasicLayout_new(void)
{
	BasicLayout *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BasicLayout_class;
	self->_useVirtualLayout = false;
	self->_horizontalScrollPosition = 0;
	self->_verticalScrollPosition = 0;
	self->_clipAndEnableScrolling = false;
	AS3_STORE_FIELD(void *, self, self->_typicalLayoutElement, NULL);
	self->dragScrollRegionSizeHorizontal = 20;
	self->dragScrollRegionSizeVertical = 20;
	self->dragScrollSpeed = 5;
	self->dragScrollInitialDelay = 250;
	self->dragScrollInterval = 32;
	self->dragScrollHidesIndicator = false;
	BasicLayout_ctor(self);
	return self;
}

void BasicLayout_ctor(BasicLayout *self)
{
	SUPER(LayoutBase_ctor((LayoutBase *)self));
}

bool BasicLayout_constraintsDetermineWidth(void *param1)
{
	return (!(isnan((Number)(V_ILayoutElement_get_percentWidth(param1)))) || (!(isnan((Number)(LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_left(param1))))) && !(isnan((Number)(LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_right(param1)))))));
	return false;
}

bool BasicLayout_constraintsDetermineHeight(void *param1)
{
	return (!(isnan((Number)(V_ILayoutElement_get_percentHeight(param1)))) || (!(isnan((Number)(LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_top(param1))))) && !(isnan((Number)(LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_bottom(param1)))))));
	return false;
}

Number BasicLayout_maxSizeToFitIn(Number param1, Number param2, Number param3, Number param4, Number param5)
{
	Number _t1;
	if (!(isnan((Number)param2))) {
		return (_t1 = param1, (_t1 - (2 * Math_abs(param2))));
	}
	if (!(isnan((Number)param3))) {
		return (param1 - param3);
	}
	if (!(isnan((Number)param4))) {
		return (param1 - param4);
	}
	return (param1 - param5);
	return NAN;
}

void BasicLayout_checkUseVirtualLayout(BasicLayout *self)
{
	AS3_SELF(self);
	if (LayoutBase_get_useVirtualLayout((LayoutBase *)self)) {
		as3_throw(any_obj(Error_new(V_IResourceManager_getString(ResourceManager_getInstance(), "layout", "basicLayoutNotVirtualized", NULL, NULL), 0)));
	}
}

void BasicLayout_measure(BasicLayout *self)
{
	void *_loc8_ = NULL;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc17_ = NAN;
	Number _loc18_ = NAN;
	Number _loc19_ = NAN;
	Number _loc20_ = NAN;
	Number _loc21_ = NAN;
	GroupBase *_loc1_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	Number _t1;
	Number _t2;
	GroupBase *_t3;
	Number _t4;
	GroupBase *_t5;
	Number _t6;
	GroupBase *_t7;
	Number _t8;
	GroupBase *_t9;
	Number _t10;
	AS3_SELF(self);
	_loc8_ = NULL;
	_loc9_ = NAN;
	_loc10_ = NAN;
	_loc11_ = NAN;
	_loc12_ = NAN;
	_loc13_ = NAN;
	_loc14_ = NAN;
	_loc15_ = NAN;
	_loc16_ = NAN;
	_loc17_ = NAN;
	_loc18_ = NAN;
	_loc19_ = NAN;
	_loc20_ = NAN;
	_loc21_ = NAN;
	BasicLayout_checkUseVirtualLayout((BasicLayout *)self);
	SUPER(LayoutBase_measure((LayoutBase *)self));
	_loc1_ = LayoutBase_get_target((LayoutBase *)self);
	if (!(_loc1_ != NULL)) {
		return;
	}
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = V_GroupBase_get_numElements(_loc1_);
	_loc7_ = 0;
	while (_loc7_ < _loc6_) {
		_loc8_ = V_GroupBase_getElementAt(_loc1_, _loc7_);
		if (!((!(_loc8_ != NULL) || !(V_ILayoutElement_get_includeInLayout(_loc8_))))) {
			_loc9_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_horizontalCenter(_loc8_));
			_loc10_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_verticalCenter(_loc8_));
			_loc11_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_baseline(_loc8_));
			_loc12_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_left(_loc8_));
			_loc13_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_right(_loc8_));
			_loc14_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_top(_loc8_));
			_loc15_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_bottom(_loc8_));
			if (!(isnan((Number)_loc12_)) && !(isnan((Number)_loc13_))) {
				_loc16_ = (_loc12_ + _loc13_);
			} else if (!(isnan((Number)_loc9_))) {
				_loc16_ = (Math_abs(_loc9_) * 2);
			} else if (!(isnan((Number)_loc12_)) || !(isnan((Number)_loc13_))) {
				_loc16_ = (isnan((Number)_loc12_) ? 0 : _loc12_);
				_loc16_ = (_t1 = _loc16_, (_t1 + ((isnan((Number)_loc13_) ? 0 : _loc13_))));
			} else {
				_loc16_ = V_ILayoutElement_getBoundsXAtSize(_loc8_, NAN, NAN, true);
			}
			if (!(isnan((Number)_loc14_)) && !(isnan((Number)_loc15_))) {
				_loc17_ = (_loc14_ + _loc15_);
			} else if (!(isnan((Number)_loc10_))) {
				_loc17_ = (Math_abs(_loc10_) * 2);
			} else if (!(isnan((Number)_loc11_))) {
				_loc17_ = Math_round((_loc11_ - V_ILayoutElement_get_baselinePosition(_loc8_)));
			} else if (!(isnan((Number)_loc14_)) || !(isnan((Number)_loc15_))) {
				_loc17_ = (isnan((Number)_loc14_) ? 0 : _loc14_);
				_loc17_ = (_t2 = _loc17_, (_t2 + ((isnan((Number)_loc15_) ? 0 : _loc15_))));
			} else {
				_loc17_ = V_ILayoutElement_getBoundsYAtSize(_loc8_, NAN, NAN, true);
			}
			_loc18_ = V_ILayoutElement_getPreferredBoundsWidth(_loc8_, true);
			_loc19_ = V_ILayoutElement_getPreferredBoundsHeight(_loc8_, true);
			_loc2_ = Math_max(_loc2_, (_loc16_ + _loc18_));
			_loc3_ = Math_max(_loc3_, (_loc17_ + _loc19_));
			_loc20_ = (BasicLayout_constraintsDetermineWidth(_loc8_) ? V_ILayoutElement_getMinBoundsWidth(_loc8_, true) : _loc18_);
			_loc21_ = (BasicLayout_constraintsDetermineHeight(_loc8_) ? V_ILayoutElement_getMinBoundsHeight(_loc8_, true) : _loc19_);
			_loc4_ = Math_max(_loc4_, (_loc16_ + _loc20_));
			_loc5_ = Math_max(_loc5_, (_loc17_ + _loc21_));
		}
		_loc7_++;
	}
	_t3 = _loc1_, UIComponent_set_measuredWidth((UIComponent *)_t3, (_t4 = ceil(Math_max(_loc2_, _loc4_))));
	_t5 = _loc1_, UIComponent_set_measuredHeight((UIComponent *)_t5, (_t6 = ceil(Math_max(_loc3_, _loc5_))));
	_t7 = _loc1_, UIComponent_set_measuredMinWidth((UIComponent *)_t7, (_t8 = ceil(_loc4_)));
	_t9 = _loc1_, UIComponent_set_measuredMinHeight((UIComponent *)_t9, (_t10 = ceil(_loc5_)));
}

void BasicLayout_updateDisplayList(BasicLayout *self, Number param1, Number param2)
{
	void *_loc8_ = NULL;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc17_ = NAN;
	Number _loc18_ = NAN;
	Number _loc19_ = NAN;
	Number _loc20_ = NAN;
	Number _loc21_ = NAN;
	Number _loc22_ = NAN;
	Number _loc23_ = NAN;
	Number _loc24_ = NAN;
	Number _loc25_ = NAN;
	Number _loc26_ = NAN;
	Number _loc27_ = NAN;
	GroupBase *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	int32_t _loc7_ = 0;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	Number _t10;
	Number _t11;
	void *_t12;
	Number _t13;
	AS3_SELF(self);
	_loc8_ = NULL;
	_loc9_ = NAN;
	_loc10_ = NAN;
	_loc11_ = NAN;
	_loc12_ = NAN;
	_loc13_ = NAN;
	_loc14_ = NAN;
	_loc15_ = NAN;
	_loc16_ = NAN;
	_loc17_ = NAN;
	_loc18_ = NAN;
	_loc19_ = NAN;
	_loc20_ = NAN;
	_loc21_ = NAN;
	_loc22_ = NAN;
	_loc23_ = NAN;
	_loc24_ = NAN;
	_loc25_ = NAN;
	_loc26_ = NAN;
	_loc27_ = NAN;
	BasicLayout_checkUseVirtualLayout((BasicLayout *)self);
	SUPER(LayoutBase_updateDisplayList((LayoutBase *)self, param1, param2));
	_loc3_ = LayoutBase_get_target((LayoutBase *)self);
	if (!(_loc3_ != NULL)) {
		return;
	}
	_loc4_ = V_GroupBase_get_numElements(_loc3_);
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	while (_loc7_ < _loc4_) {
		_loc8_ = V_GroupBase_getElementAt(_loc3_, _loc7_);
		if (!((!(_loc8_ != NULL) || !(V_ILayoutElement_get_includeInLayout(_loc8_))))) {
			_loc9_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_horizontalCenter(_loc8_));
			_loc10_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_verticalCenter(_loc8_));
			_loc11_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_baseline(_loc8_));
			_loc12_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_left(_loc8_));
			_loc13_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_right(_loc8_));
			_loc14_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_top(_loc8_));
			_loc15_ = LayoutElementHelper_parseConstraintValue(V_ILayoutElement_get_bottom(_loc8_));
			_loc16_ = V_ILayoutElement_get_percentWidth(_loc8_);
			_loc17_ = V_ILayoutElement_get_percentHeight(_loc8_);
			_loc18_ = NAN;
			_loc19_ = NAN;
			_loc20_ = NAN;
			_loc21_ = NAN;
			if (!(isnan((Number)_loc16_))) {
				_loc26_ = param1;
				if (!(isnan((Number)_loc12_))) {
					_loc26_ -= _loc12_;
				}
				if (!(isnan((Number)_loc13_))) {
					_loc26_ -= _loc13_;
				}
				_loc20_ = Math_round((_t1 = _loc26_, (_t1 * Math_min((_loc16_ * 0.01), 1))));
				_loc18_ = Math_min(V_ILayoutElement_getMaxBoundsWidth(_loc8_, true), (_t2 = param1, _t3 = _loc9_, _t4 = _loc12_, _t5 = _loc13_, BasicLayout_maxSizeToFitIn(_t2, _t3, _t4, _t5, V_ILayoutElement_getLayoutBoundsX(_loc8_, true))));
			} else if (!(isnan((Number)_loc12_)) && !(isnan((Number)_loc13_))) {
				_loc20_ = ((param1 - _loc13_) - _loc12_);
			}
			if (!(isnan((Number)_loc17_))) {
				_loc27_ = param2;
				if (!(isnan((Number)_loc14_))) {
					_loc27_ -= _loc14_;
				}
				if (!(isnan((Number)_loc15_))) {
					_loc27_ -= _loc15_;
				}
				_loc21_ = Math_round((_t6 = _loc27_, (_t6 * Math_min((_loc17_ * 0.01), 1))));
				_loc19_ = Math_min(V_ILayoutElement_getMaxBoundsHeight(_loc8_, true), (_t7 = param2, _t8 = _loc10_, _t9 = _loc14_, _t10 = _loc15_, BasicLayout_maxSizeToFitIn(_t7, _t8, _t9, _t10, V_ILayoutElement_getLayoutBoundsY(_loc8_, true))));
			} else if (!(isnan((Number)_loc14_)) && !(isnan((Number)_loc15_))) {
				_loc21_ = ((param2 - _loc15_) - _loc14_);
			}
			if (!(isnan((Number)_loc20_))) {
				if (isnan((Number)_loc18_)) {
					_loc18_ = V_ILayoutElement_getMaxBoundsWidth(_loc8_, true);
				}
				_loc20_ = Math_max(V_ILayoutElement_getMinBoundsWidth(_loc8_, true), Math_min(_loc18_, _loc20_));
			}
			if (!(isnan((Number)_loc21_))) {
				if (isnan((Number)_loc19_)) {
					_loc19_ = V_ILayoutElement_getMaxBoundsHeight(_loc8_, true);
				}
				_loc21_ = Math_max(V_ILayoutElement_getMinBoundsHeight(_loc8_, true), Math_min(_loc19_, _loc21_));
			}
			V_ILayoutElement_setLayoutBoundsSize(_loc8_, _loc20_, _loc21_, true);
			_loc22_ = V_ILayoutElement_getLayoutBoundsWidth(_loc8_, true);
			_loc23_ = V_ILayoutElement_getLayoutBoundsHeight(_loc8_, true);
			_loc24_ = NAN;
			_loc25_ = NAN;
			if (!(isnan((Number)_loc9_))) {
				_loc24_ = Math_round((((Number)((param1 - _loc22_)) / 2) + _loc9_));
			} else if (!(isnan((Number)_loc12_))) {
				_loc24_ = _loc12_;
			} else if (!(isnan((Number)_loc13_))) {
				_loc24_ = ((param1 - _loc22_) - _loc13_);
			} else {
				_loc24_ = V_ILayoutElement_getLayoutBoundsX(_loc8_, true);
			}
			if (!(isnan((Number)_loc10_))) {
				_loc25_ = Math_round((((Number)((param2 - _loc23_)) / 2) + _loc10_));
			} else if (!(isnan((Number)_loc11_))) {
				_loc25_ = Math_round((_t11 = _loc11_, (_t11 - V_ILayoutElement_get_baselinePosition((_t12 = _loc8_, _t12 == NULL || as3_is_IVisualElement(_t12) ? (IVisualElement *)_t12 : (IVisualElement *)as3_cast_fail(any_obj(_t12), "IVisualElement"))))));
			} else if (!(isnan((Number)_loc14_))) {
				_loc25_ = _loc14_;
			} else if (!(isnan((Number)_loc15_))) {
				_loc25_ = ((param2 - _loc23_) - _loc15_);
			} else {
				_loc25_ = V_ILayoutElement_getLayoutBoundsY(_loc8_, true);
			}
			V_ILayoutElement_setLayoutBoundsPosition(_loc8_, _loc24_, _loc25_, true);
			_loc5_ = Math_max(_loc5_, (_loc24_ + _loc22_));
			_loc6_ = Math_max(_loc6_, (_loc25_ + _loc23_));
		}
		_loc7_++;
	}
	_t13 = ceil(_loc5_), GroupBase_setContentSize((GroupBase *)_loc3_, _t13, ceil(_loc6_));
}

void BasicLayout_static_init(void)
{
}
