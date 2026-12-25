/* spark/layouts/supportClasses/LayoutBase.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT LayoutBase_gvt = {
	.IEventDispatcher_addEventListener = (void *)OnDemandEventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)OnDemandEventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)OnDemandEventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)OnDemandEventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)OnDemandEventDispatcher_willTrigger,
	.LayoutBase_measure = (void *)LayoutBase_measure,
	.LayoutBase_updateDisplayList = (void *)LayoutBase_updateDisplayList,
};
static const As3GcRef LayoutBase_gcRefs[] = {
	{(uint16_t)offsetof(LayoutBase, _dispatcher), 0},
	{(uint16_t)offsetof(LayoutBase, _target), 0},
	{(uint16_t)offsetof(LayoutBase, _typicalLayoutElement), 0},
	{(uint16_t)offsetof(LayoutBase, _dropIndicator), 0},
	{(uint16_t)offsetof(LayoutBase, _dragScrollTimer), 0},
	{(uint16_t)offsetof(LayoutBase, _dragScrollDelta), 0},
	{(uint16_t)offsetof(LayoutBase, _dragScrollEvent), 0},
};
const As3Class LayoutBase_class = {
	"LayoutBase", &OnDemandEventDispatcher_class, (void *(*)(void))LayoutBase_new,
	.gvt = &LayoutBase_gvt,
	.gcRefs = LayoutBase_gcRefs,
	.gcRefCount = 7,
	.qualified = "spark.layouts.supportClasses::LayoutBase",
};

LayoutBase *LayoutBase_new(void)
{
	LayoutBase *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LayoutBase_class;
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
	LayoutBase_ctor(self);
	return self;
}

void LayoutBase_ctor(LayoutBase *self)
{
	SUPER(OnDemandEventDispatcher_ctor((OnDemandEventDispatcher *)self));
}

GroupBase *LayoutBase_get_target(LayoutBase *self)
{
	AS3_SELF(self);
	return self->_target;
	return NULL;
}

void LayoutBase_set_target(LayoutBase *self, GroupBase *param1)
{
	AS3_SELF(self);
	if (self->_target == param1) {
		return;
	}
	LayoutBase_clearVirtualLayoutCache((LayoutBase *)self);
	AS3_STORE_FIELD(GroupBase *, self, self->_target, param1);
}

bool LayoutBase_get_useVirtualLayout(LayoutBase *self)
{
	AS3_SELF(self);
	return self->_useVirtualLayout;
	return false;
}

void LayoutBase_set_useVirtualLayout(LayoutBase *self, bool param1)
{
	AS3_SELF(self);
	if (self->_useVirtualLayout == param1) {
		return;
	}
	OnDemandEventDispatcher_dispatchEvent((OnDemandEventDispatcher *)self, Event_new("useVirtualLayoutChanged", false, false));
	if (self->_useVirtualLayout && !param1) {
		LayoutBase_clearVirtualLayoutCache((LayoutBase *)self);
	}
	self->_useVirtualLayout = param1;
	if (LayoutBase_get_target(self) != NULL) {
		V_UIComponent_invalidateDisplayList(LayoutBase_get_target(self));
	}
}

void LayoutBase_clearVirtualLayoutCache(LayoutBase *self)
{
	AS3_SELF(self);
}

Number LayoutBase_get_horizontalScrollPosition(LayoutBase *self)
{
	AS3_SELF(self);
	return self->_horizontalScrollPosition;
	return NAN;
}

void LayoutBase_set__754184102horizontalScrollPosition(LayoutBase *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_horizontalScrollPosition) {
		return;
	}
	self->_horizontalScrollPosition = param1;
	LayoutBase_scrollPositionChanged((LayoutBase *)self);
}

Number LayoutBase_get_verticalScrollPosition(LayoutBase *self)
{
	AS3_SELF(self);
	return self->_verticalScrollPosition;
	return NAN;
}

void LayoutBase_set__1010846676verticalScrollPosition(LayoutBase *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_verticalScrollPosition) {
		return;
	}
	self->_verticalScrollPosition = param1;
	LayoutBase_scrollPositionChanged((LayoutBase *)self);
}

bool LayoutBase_get_clipAndEnableScrolling(LayoutBase *self)
{
	AS3_SELF(self);
	return self->_clipAndEnableScrolling;
	return false;
}

void LayoutBase_set_clipAndEnableScrolling(LayoutBase *self, bool param1)
{
	GroupBase *_loc2_ = NULL;
	AS3_SELF(self);
	if (param1 == self->_clipAndEnableScrolling) {
		return;
	}
	self->_clipAndEnableScrolling = param1;
	_loc2_ = LayoutBase_get_target(self);
	if (_loc2_ != NULL) {
		LayoutBase_updateScrollRect((LayoutBase *)self, V_DisplayObject_get_width(_loc2_), V_DisplayObject_get_height(_loc2_));
	}
}

void *LayoutBase_get_typicalLayoutElement(LayoutBase *self)
{
	LayoutBase *_t1;
	AS3_SELF(self);
	if ((!(self->_typicalLayoutElement != NULL) && (LayoutBase_get_target(self) != NULL)) && (V_GroupBase_get_numElements(LayoutBase_get_target(self)) > 0)) {
		_t1 = self, AS3_STORE_FIELD(void *, AS3_NN(LayoutBase *, _t1), AS3_NN(LayoutBase *, _t1)->_typicalLayoutElement, V_GroupBase_getElementAt(LayoutBase_get_target(self), 0));
	}
	return self->_typicalLayoutElement;
	return NULL;
}

void LayoutBase_set_typicalLayoutElement(LayoutBase *self, void *param1)
{
	GroupBase *_loc2_ = NULL;
	AS3_SELF(self);
	if (self->_typicalLayoutElement == param1) {
		return;
	}
	AS3_STORE_FIELD(void *, self, self->_typicalLayoutElement, param1);
	_loc2_ = LayoutBase_get_target(self);
	if (_loc2_ != NULL) {
		V_UIComponent_invalidateSize(_loc2_);
	}
}

DisplayObject *LayoutBase_get_dropIndicator(LayoutBase *self)
{
	AS3_SELF(self);
	return self->_dropIndicator;
	return NULL;
}

void LayoutBase_set_dropIndicator(LayoutBase *self, DisplayObject *param1)
{
	void *_t1;
	void *_t2;
	void *_t3;
	AS3_SELF(self);
	if (self->_dropIndicator != NULL) {
		DisplayLayer_removeDisplayObject((DisplayLayer *)(GroupBase_get_overlay(LayoutBase_get_target(self))), self->_dropIndicator);
	}
	AS3_STORE_FIELD(DisplayObject *, self, self->_dropIndicator, param1);
	if (self->_dropIndicator != NULL) {
		as3_shown_bool(&AS3_NN(DisplayObject *, self->_dropIndicator)->visible, offsetof(DisplayObject, visible), false);
		DisplayLayer_addDisplayObject((DisplayLayer *)(GroupBase_get_overlay(LayoutBase_get_target(self))), self->_dropIndicator, OverlayDepth_DROP_INDICATOR);
		if (as3_is_ILayoutManagerClient((void *)self->_dropIndicator)) {
			_t2 = (void *)(_t1 = (void *)self->_dropIndicator, _t1 == NULL || as3_is_ILayoutManagerClient(_t1) ? (ILayoutManagerClient *)_t1 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t1), "ILayoutManagerClient")), V_ILayoutManager_validateClient(UIComponentGlobals_layoutManager, _t2, true);
		}
		if (as3_is_ILayoutElement((void *)self->_dropIndicator)) {
			V_ILayoutElement_set_includeInLayout((void *)(_t3 = (void *)self->_dropIndicator, _t3 == NULL || as3_is_ILayoutElement(_t3) ? (ILayoutElement *)_t3 : (ILayoutElement *)as3_cast_fail(any_obj(_t3), "ILayoutElement")), false);
		}
	}
}

void LayoutBase_measure(LayoutBase *self)
{
	AS3_SELF(self);
}

void LayoutBase_updateDisplayList(LayoutBase *self, Number param1, Number param2)
{
	AS3_SELF(self);
}

void LayoutBase_elementAdded(LayoutBase *self, int32_t param1)
{
	AS3_SELF(self);
}

void LayoutBase_elementRemoved(LayoutBase *self, int32_t param1)
{
	AS3_SELF(self);
}

void LayoutBase_scrollPositionChanged(LayoutBase *self)
{
	GroupBase *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = LayoutBase_get_target(self);
	if (!(_loc1_ != NULL)) {
		return;
	}
	LayoutBase_updateScrollRect((LayoutBase *)self, V_DisplayObject_get_width(_loc1_), V_DisplayObject_get_height(_loc1_));
}

void LayoutBase_updateScrollRect(LayoutBase *self, Number param1, Number param2)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	GroupBase *_loc3_ = NULL;
	GroupBase *_t1;
	Rectangle *_t2;
	AS3_SELF(self);
	_loc4_ = NAN;
	_loc5_ = NAN;
	_loc3_ = LayoutBase_get_target(self);
	if (!(_loc3_ != NULL)) {
		return;
	}
	if (LayoutBase_get_clipAndEnableScrolling(self)) {
		_loc4_ = LayoutBase_get_horizontalScrollPosition(self);
		_loc5_ = LayoutBase_get_verticalScrollPosition(self);
		_t1 = _loc3_, V_GroupBase_set_scrollRect(_t1, (_t2 = Rectangle_alloc(_loc4_, _loc5_, param1, param2)));
	} else {
		V_GroupBase_set_scrollRect(_loc3_, NULL);
	}
}

int32_t LayoutBase_getNavigationDestinationIndex(LayoutBase *self, int32_t param1, uint32_t param2, bool param3)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	if (!(LayoutBase_get_target(self) != NULL) || (V_GroupBase_get_numElements(LayoutBase_get_target(self)) < 1)) {
		return (-1);
	}
	_t2 = param2;
	_s1 = (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_HOME))) ? 0 : (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_END))) ? 1 : 2;
	switch (_s1) {
	case 0:
		return 0;
	case 1:
		return (int32_t)(uint32_t)(((int64_t)(V_GroupBase_get_numElements(LayoutBase_get_target(self))) - 1));
	case 2:
		return (-1);
		;
	}
	return 0;
}

Rectangle *LayoutBase_getScrollRect(LayoutBase *self)
{
	GroupBase *_loc1_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	AS3_SELF(self);
	_loc1_ = LayoutBase_get_target(self);
	if (!(_loc1_ != NULL) || !(GroupBase_get_clipAndEnableScrolling(_loc1_))) {
		return NULL;
	}
	_loc2_ = GroupBase_get_verticalScrollPosition(_loc1_);
	_loc3_ = GroupBase_get_horizontalScrollPosition(_loc1_);
	return Rectangle_alloc(_loc3_, _loc2_, V_DisplayObject_get_width(_loc1_), V_DisplayObject_get_height(_loc1_));
	return NULL;
}

Rectangle *LayoutBase_getElementBounds(LayoutBase *self, int32_t param1)
{
	GroupBase *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	void *_loc4_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	AS3_SELF(self);
	_loc2_ = LayoutBase_get_target(self);
	if (!(_loc2_ != NULL)) {
		return NULL;
	}
	_loc3_ = V_GroupBase_get_numElements(_loc2_);
	if ((param1 < 0) || (param1 >= _loc3_)) {
		return NULL;
	}
	_loc4_ = V_GroupBase_getElementAt(_loc2_, param1);
	if (!(_loc4_ != NULL) || !(V_ILayoutElement_get_includeInLayout(_loc4_))) {
		return NULL;
	}
	_loc5_ = V_ILayoutElement_getLayoutBoundsX(_loc4_, true);
	_loc6_ = V_ILayoutElement_getLayoutBoundsY(_loc4_, true);
	_loc7_ = V_ILayoutElement_getLayoutBoundsWidth(_loc4_, true);
	_loc8_ = V_ILayoutElement_getLayoutBoundsHeight(_loc4_, true);
	return Rectangle_alloc(_loc5_, _loc6_, _loc7_, _loc8_);
	return NULL;
}

Rectangle *LayoutBase_getElementBoundsLeftOfScrollRect(LayoutBase *self, Rectangle *param1)
{
	Rectangle *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = Rectangle_alloc(0, 0, 0, 0);
	Rectangle_set_left(param1, ((+(Rectangle_get_left(param1))) - 1));
	Rectangle_set_right(_loc2_, Rectangle_get_left(param1));
	return _loc2_;
	return NULL;
}

Rectangle *LayoutBase_getElementBoundsRightOfScrollRect(LayoutBase *self, Rectangle *param1)
{
	Rectangle *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = Rectangle_alloc(0, 0, 0, 0);
	Rectangle_set_left(_loc2_, Rectangle_get_right(param1));
	Rectangle_set_right(_loc2_, (Rectangle_get_right(param1) + 1));
	return _loc2_;
	return NULL;
}

Rectangle *LayoutBase_getElementBoundsAboveScrollRect(LayoutBase *self, Rectangle *param1)
{
	Rectangle *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = Rectangle_alloc(0, 0, 0, 0);
	Rectangle_set_top(param1, ((+(Rectangle_get_top(param1))) - 1));
	Rectangle_set_bottom(_loc2_, Rectangle_get_top(param1));
	return _loc2_;
	return NULL;
}

Rectangle *LayoutBase_getElementBoundsBelowScrollRect(LayoutBase *self, Rectangle *param1)
{
	Rectangle *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = Rectangle_alloc(0, 0, 0, 0);
	Rectangle_set_top(_loc2_, Rectangle_get_bottom(param1));
	Rectangle_set_bottom(_loc2_, (Rectangle_get_bottom(param1) + 1));
	return _loc2_;
	return NULL;
}

Number LayoutBase_getHorizontalScrollPositionDelta(LayoutBase *self, uint32_t param1)
{
	Rectangle *_loc6_ = NULL;
	GroupBase *_loc2_ = NULL;
	Rectangle *_loc3_ = NULL;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc7_ = NAN;
	int _s1;
	uint32_t _t2;
	int _s3;
	uint32_t _t4;
	AS3_SELF(self);
	_loc6_ = NULL;
	_loc2_ = LayoutBase_get_target(self);
	if (!(_loc2_ != NULL)) {
		return 0;
	}
	_loc3_ = LayoutBase_getScrollRect((LayoutBase *)self);
	if (!(_loc3_ != NULL)) {
		return 0;
	}
	if ((_loc3_->x == 0) && (_loc3_->width >= GroupBase_get_contentWidth(_loc2_))) {
		return 0;
	}
	_loc4_ = (GroupBase_get_contentWidth(_loc2_) - Rectangle_get_right(_loc3_));
	_loc5_ = (-(Rectangle_get_left(_loc3_)));
	_t2 = param1;
	_s1 = (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_LEFT))) ? 0 : (_t2 == NavigationUnit_PAGE_LEFT) ? 1 : (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_RIGHT))) ? 2 : (_t2 == NavigationUnit_PAGE_RIGHT) ? 3 : (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_HOME))) ? 4 : (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_END))) ? 5 : 6;
	switch (_s1) {
	case 0:
	case 1:
		_loc6_ = LayoutBase_getElementBoundsLeftOfScrollRect((LayoutBase *)self, _loc3_);
		break;
	case 2:
	case 3:
		_loc6_ = LayoutBase_getElementBoundsRightOfScrollRect((LayoutBase *)self, _loc3_);
		break;
	case 4:
		return _loc5_;
	case 5:
		return _loc4_;
	case 6:
		return 0;
		;
	}
	if (!(_loc6_ != NULL)) {
		return 0;
	}
	_loc7_ = 0;
	_t4 = param1;
	_s3 = (_t4 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_LEFT))) ? 0 : (_t4 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_RIGHT))) ? 1 : (_t4 == NavigationUnit_PAGE_LEFT) ? 2 : (_t4 == NavigationUnit_PAGE_RIGHT) ? 3 : -1;
	switch (_s3) {
	case 0:
		_loc7_ = Math_max((Rectangle_get_left(_loc6_) - Rectangle_get_left(_loc3_)), (-_loc3_->width));
		break;
	case 1:
		_loc7_ = Math_min((Rectangle_get_right(_loc6_) - Rectangle_get_right(_loc3_)), _loc3_->width);
		break;
	case 2:
		_loc7_ = (Rectangle_get_right(_loc6_) - Rectangle_get_right(_loc3_));
		if (_loc7_ >= 0) {
			_loc7_ = Math_max((Rectangle_get_left(_loc6_) - Rectangle_get_left(_loc3_)), (-_loc3_->width));
		}
		break;
	case 3:
		_loc7_ = (Rectangle_get_left(_loc6_) - Rectangle_get_left(_loc3_));
		if (_loc7_ <= 0) {
			_loc7_ = Math_min((Rectangle_get_right(_loc6_) - Rectangle_get_right(_loc3_)), _loc3_->width);
		}
		;
	}
	return Math_min(_loc4_, Math_max(_loc5_, _loc7_));
	return NAN;
}

Number LayoutBase_getVerticalScrollPositionDelta(LayoutBase *self, uint32_t param1)
{
	Rectangle *_loc6_ = NULL;
	GroupBase *_loc2_ = NULL;
	Rectangle *_loc3_ = NULL;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc7_ = NAN;
	int _s1;
	uint32_t _t2;
	int _s3;
	uint32_t _t4;
	AS3_SELF(self);
	_loc6_ = NULL;
	_loc2_ = LayoutBase_get_target(self);
	if (!(_loc2_ != NULL)) {
		return 0;
	}
	_loc3_ = LayoutBase_getScrollRect((LayoutBase *)self);
	if (!(_loc3_ != NULL)) {
		return 0;
	}
	if ((_loc3_->y == 0) && (_loc3_->height >= GroupBase_get_contentHeight(_loc2_))) {
		return 0;
	}
	_loc4_ = (GroupBase_get_contentHeight(_loc2_) - Rectangle_get_bottom(_loc3_));
	_loc5_ = (-(Rectangle_get_top(_loc3_)));
	_t2 = param1;
	_s1 = (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_UP))) ? 0 : (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_PAGE_UP))) ? 1 : (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_DOWN))) ? 2 : (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_PAGE_DOWN))) ? 3 : (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_HOME))) ? 4 : (_t2 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_END))) ? 5 : 6;
	switch (_s1) {
	case 0:
	case 1:
		_loc6_ = LayoutBase_getElementBoundsAboveScrollRect((LayoutBase *)self, _loc3_);
		break;
	case 2:
	case 3:
		_loc6_ = LayoutBase_getElementBoundsBelowScrollRect((LayoutBase *)self, _loc3_);
		break;
	case 4:
		return _loc5_;
	case 5:
		return _loc4_;
	case 6:
		return 0;
		;
	}
	if (!(_loc6_ != NULL)) {
		return 0;
	}
	_loc7_ = 0;
	_t4 = param1;
	_s3 = (_t4 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_UP))) ? 0 : (_t4 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_DOWN))) ? 1 : (_t4 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_PAGE_UP))) ? 2 : (_t4 == (*((NavigationUnit_inited ? (void)0 : NavigationUnit_static_init()), &NavigationUnit_PAGE_DOWN))) ? 3 : -1;
	switch (_s3) {
	case 0:
		_loc7_ = Math_max((Rectangle_get_top(_loc6_) - Rectangle_get_top(_loc3_)), (-_loc3_->height));
		break;
	case 1:
		_loc7_ = Math_min((Rectangle_get_bottom(_loc6_) - Rectangle_get_bottom(_loc3_)), _loc3_->height);
		break;
	case 2:
		_loc7_ = (Rectangle_get_bottom(_loc6_) - Rectangle_get_bottom(_loc3_));
		if (_loc7_ >= 0) {
			_loc7_ = Math_max((Rectangle_get_top(_loc6_) - Rectangle_get_top(_loc3_)), (-_loc3_->height));
		}
		break;
	case 3:
		_loc7_ = (Rectangle_get_top(_loc6_) - Rectangle_get_top(_loc3_));
		if (_loc7_ <= 0) {
			_loc7_ = Math_min((Rectangle_get_bottom(_loc6_) - Rectangle_get_bottom(_loc3_)), _loc3_->height);
		}
		;
	}
	return Math_min(_loc4_, Math_max(_loc5_, _loc7_));
	return NAN;
}

Point *LayoutBase_getScrollPositionDeltaToElement(LayoutBase *self, int32_t param1)
{
	AS3_SELF(self);
	return LayoutBase_getScrollPositionDeltaToElementHelper((LayoutBase *)self, param1, NAN, NAN, NAN, NAN);
	return NULL;
}

Point *LayoutBase_getScrollPositionDeltaToElementHelper(LayoutBase *self, int32_t param1, Number param2, Number param3, Number param4, Number param5)
{
	Rectangle *_loc6_ = NULL;
	Rectangle *_loc7_ = NULL;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_loc6_ = LayoutBase_getElementBounds((LayoutBase *)self, param1);
	if (!(_loc6_ != NULL)) {
		return NULL;
	}
	_loc7_ = LayoutBase_getScrollRect((LayoutBase *)self);
	if (!(_loc7_ != NULL) || !(GroupBase_get_clipAndEnableScrolling(LayoutBase_get_target(self)))) {
		return NULL;
	}
	if ((((isnan((Number)param2) && isnan((Number)param3)) && isnan((Number)param4)) && isnan((Number)param5)) && ((Rectangle_containsRect((Rectangle *)_loc7_, (const Rectangle *)_loc6_) || Rectangle_containsRect((Rectangle *)_loc6_, (const Rectangle *)_loc7_)))) {
		return NULL;
	}
	_loc8_ = (Rectangle_get_left(_loc6_) - Rectangle_get_left(_loc7_));
	_loc9_ = (Rectangle_get_right(_loc6_) - Rectangle_get_right(_loc7_));
	_loc10_ = (Rectangle_get_top(_loc6_) - Rectangle_get_top(_loc7_));
	_loc11_ = (Rectangle_get_bottom(_loc6_) - Rectangle_get_bottom(_loc7_));
	_loc12_ = ((_t1 = Math_abs(_loc8_), (_t1 < Math_abs(_loc9_))) ? _loc8_ : _loc9_);
	_loc13_ = ((_t2 = Math_abs(_loc10_), (_t2 < Math_abs(_loc11_))) ? _loc10_ : _loc11_);
	if (!(isnan((Number)param2))) {
		_loc13_ = (_loc10_ + param2);
	} else if (!(isnan((Number)param3))) {
		_loc13_ = (_loc11_ - param3);
	}
	if (!(isnan((Number)param4))) {
		_loc12_ = (_loc8_ + param4);
	} else if (!(isnan((Number)param5))) {
		_loc12_ = (_loc9_ - param5);
	}
	if ((Rectangle_get_left(_loc6_) >= Rectangle_get_left(_loc7_)) && (Rectangle_get_right(_loc6_) <= Rectangle_get_right(_loc7_))) {
		_loc12_ = 0;
	} else if ((Rectangle_get_bottom(_loc6_) <= Rectangle_get_bottom(_loc7_)) && (Rectangle_get_top(_loc6_) >= Rectangle_get_top(_loc7_))) {
		_loc13_ = 0;
	}
	if ((Rectangle_get_left(_loc6_) <= Rectangle_get_left(_loc7_)) && (Rectangle_get_right(_loc6_) >= Rectangle_get_right(_loc7_))) {
		_loc12_ = 0;
	} else if ((Rectangle_get_bottom(_loc6_) >= Rectangle_get_bottom(_loc7_)) && (Rectangle_get_top(_loc6_) <= Rectangle_get_top(_loc7_))) {
		_loc13_ = 0;
	}
	return Point_alloc(_loc12_, _loc13_);
	return NULL;
}

DropLocation *LayoutBase_calculateDropLocation(LayoutBase *self, DragEvent *param1)
{
	Point *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	DropLocation *_loc4_ = NULL;
	AS3_SELF(self);
	_loc2_ = LayoutBase_globalToLocal((LayoutBase *)self, AS3_NN(DragEvent *, param1)->stageX, AS3_NN(DragEvent *, param1)->stageY);
	_loc3_ = LayoutBase_calculateDropIndex((LayoutBase *)self, _loc2_->x, _loc2_->y);
	if (_loc3_ == (-1)) {
		return NULL;
	}
	_loc4_ = DropLocation_new();
	AS3_STORE_FIELD(DragEvent *, AS3_NN(DropLocation *, _loc4_), AS3_NN(DropLocation *, _loc4_)->dragEvent, param1);
	AS3_STORE_FIELD(Point *, AS3_NN(DropLocation *, _loc4_), AS3_NN(DropLocation *, _loc4_)->dropPoint, _loc2_);
	AS3_NN(DropLocation *, _loc4_)->dropIndex = _loc3_;
	return _loc4_;
	return NULL;
}

void LayoutBase_showDropIndicator(LayoutBase *self, DropLocation *param1)
{
	void *_loc4_ = NULL;
	int32_t _loc2_ = 0;
	Rectangle *_loc3_ = NULL;
	LayoutBase *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc4_ = NULL;
	if (!(self->_dropIndicator != NULL)) {
		return;
	}
	as3_shown_bool(&AS3_NN(DisplayObject *, self->_dropIndicator)->visible, offsetof(DisplayObject, visible), false);
	_loc2_ = 0;
	if (self->_dragScrollTimer != NULL) {
		_loc2_ = AS3_INT((Timer_get_currentCount(self->_dragScrollTimer) * Timer_get_delay(self->_dragScrollTimer)));
	}
	_t1 = self, AS3_STORE_FIELD(Point *, AS3_NN(LayoutBase *, _t1), AS3_NN(LayoutBase *, _t1)->_dragScrollDelta, LayoutBase_calculateDragScrollDelta((LayoutBase *)self, param1, _loc2_));
	if (self->_dragScrollDelta != NULL) {
		AS3_STORE_FIELD(DragEvent *, self, self->_dragScrollEvent, AS3_NN(DropLocation *, param1)->dragEvent);
		if (!(LayoutBase_dragScrollingInProgress((LayoutBase *)self))) {
			LayoutBase_startDragScrolling((LayoutBase *)self);
			return;
		}
		if (self->dragScrollHidesIndicator) {
			return;
		}
	} else {
		LayoutBase_stopDragScrolling((LayoutBase *)self);
	}
	_loc3_ = LayoutBase_calculateDropIndicatorBounds((LayoutBase *)self, param1);
	if (!(_loc3_ != NULL)) {
		return;
	}
	if (as3_is_ILayoutElement((void *)self->_dropIndicator)) {
		_loc4_ = (void *)(_t2 = (void *)self->_dropIndicator, _t2 == NULL || as3_is_ILayoutElement(_t2) ? (ILayoutElement *)_t2 : (ILayoutElement *)as3_cast_fail(any_obj(_t2), "ILayoutElement"));
		V_ILayoutElement_setLayoutBoundsSize(_loc4_, _loc3_->width, _loc3_->height, true);
		V_ILayoutElement_setLayoutBoundsPosition(_loc4_, _loc3_->x, _loc3_->y, true);
	} else {
		V_DisplayObject_set_width(self->_dropIndicator, _loc3_->width);
		V_DisplayObject_set_height(self->_dropIndicator, _loc3_->height);
		as3_shown_num(&AS3_NN(DisplayObject *, self->_dropIndicator)->x, offsetof(DisplayObject, x), _loc3_->x);
		as3_shown_num(&AS3_NN(DisplayObject *, self->_dropIndicator)->y, offsetof(DisplayObject, y), _loc3_->y);
	}
	as3_shown_bool(&AS3_NN(DisplayObject *, self->_dropIndicator)->visible, offsetof(DisplayObject, visible), true);
}

void LayoutBase_hideDropIndicator(LayoutBase *self)
{
	AS3_SELF(self);
	LayoutBase_stopDragScrolling((LayoutBase *)self);
	if (self->_dropIndicator != NULL) {
		as3_shown_bool(&AS3_NN(DisplayObject *, self->_dropIndicator)->visible, offsetof(DisplayObject, visible), false);
	}
}

int32_t LayoutBase_calculateDropIndex(LayoutBase *self, Number param1, Number param2)
{
	AS3_SELF(self);
	return V_GroupBase_get_numElements(LayoutBase_get_target(self));
	return 0;
}

Rectangle *LayoutBase_calculateDropIndicatorBounds(LayoutBase *self, DropLocation *param1)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

Point *LayoutBase_calculateDragScrollDelta(LayoutBase *self, DropLocation *param1, Number param2)
{
	GroupBase *_loc3_ = NULL;
	Rectangle *_loc4_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	AS3_SELF(self);
	_loc3_ = LayoutBase_get_target(self);
	if (V_GroupBase_get_numElements(_loc3_) == 0) {
		return NULL;
	}
	_loc4_ = LayoutBase_getScrollRect((LayoutBase *)self);
	if (!(_loc4_ != NULL)) {
		return NULL;
	}
	_loc5_ = (AS3_NN(DropLocation *, param1)->dropPoint)->x;
	_loc6_ = (AS3_NN(DropLocation *, param1)->dropPoint)->y;
	_loc7_ = Math_min(self->dragScrollRegionSizeHorizontal, ((Number)(V_DisplayObject_get_width(_loc3_)) / 2));
	_loc8_ = Math_min(self->dragScrollRegionSizeVertical, ((Number)(V_DisplayObject_get_height(_loc3_)) / 2));
	if (((((Rectangle_get_left(_loc4_) + _loc7_) < _loc5_) && (_loc5_ < (Rectangle_get_right(_loc4_) - _loc7_))) && ((Rectangle_get_top(_loc4_) + _loc8_) < _loc6_)) && (_loc6_ < (Rectangle_get_bottom(_loc4_) - _loc8_))) {
		return NULL;
	}
	if (param2 < self->dragScrollInitialDelay) {
		return Point_alloc(0, 0);
	}
	param2 -= self->dragScrollInitialDelay;
	_loc9_ = ((Number)(Math_min(param2, 2000)) / 2000);
	_loc9_ = (_loc9_ * 3);
	_loc9_ = (_loc9_ + 1);
	_loc9_ *= ((Number)((_loc9_ * self->dragScrollSpeed) * self->dragScrollInterval) / 50);
	_loc10_ = (-(Rectangle_get_left(_loc4_)));
	_loc11_ = (-(Rectangle_get_top(_loc4_)));
	_loc12_ = (GroupBase_get_contentHeight(LayoutBase_get_target(self)) - Rectangle_get_bottom(_loc4_));
	_loc13_ = (GroupBase_get_contentWidth(LayoutBase_get_target(self)) - Rectangle_get_right(_loc4_));
	_loc14_ = 0;
	_loc15_ = 0;
	if ((_loc10_ != 0) && ((_loc5_ - Rectangle_get_left(_loc4_)) < _loc7_)) {
		_loc14_ = (1 - ((Number)((_loc5_ - Rectangle_get_left(_loc4_))) / _loc7_));
		_loc14_ *= (_loc14_ * _loc9_);
		_loc14_ = ((-(Math_round(_loc14_))) - 1);
	} else if ((_loc13_ != 0) && ((Rectangle_get_right(_loc4_) - _loc5_) < _loc7_)) {
		_loc14_ = (1 - ((Number)((Rectangle_get_right(_loc4_) - _loc5_)) / _loc7_));
		_loc14_ *= (_loc14_ * _loc9_);
		_loc14_ = (Math_round(_loc14_) + 1);
	}
	if ((_loc11_ != 0) && ((_loc6_ - Rectangle_get_top(_loc4_)) < _loc8_)) {
		_loc15_ = (1 - ((Number)((_loc6_ - Rectangle_get_top(_loc4_))) / _loc8_));
		_loc15_ *= (_loc15_ * _loc9_);
		_loc15_ = ((-(Math_round(_loc15_))) - 1);
	} else if ((_loc12_ != 0) && ((Rectangle_get_bottom(_loc4_) - _loc6_) < _loc8_)) {
		_loc15_ = (1 - ((Number)((Rectangle_get_bottom(_loc4_) - _loc6_)) / _loc8_));
		_loc15_ *= (_loc15_ * _loc9_);
		_loc15_ = (Math_round(_loc15_) + 1);
	}
	_loc14_ = Math_max(_loc10_, Math_min(_loc13_, _loc14_));
	_loc15_ = Math_max(_loc11_, Math_min(_loc12_, _loc15_));
	if ((_loc14_ == 0) && (_loc15_ == 0)) {
		return NULL;
	}
	return Point_alloc(_loc14_, _loc15_);
	return NULL;
}

bool LayoutBase_dragScrollingInProgress(LayoutBase *self)
{
	AS3_SELF(self);
	return (self->_dragScrollTimer != NULL);
	return false;
}

void LayoutBase_startDragScrolling(LayoutBase *self)
{
	LayoutBase *_t1;
	AS3_SELF(self);
	if (self->_dragScrollTimer != NULL) {
		return;
	}
	_t1 = self, AS3_STORE_FIELD(Timer *, AS3_NN(LayoutBase *, _t1), AS3_NN(LayoutBase *, _t1)->_dragScrollTimer, Timer_new(self->dragScrollInterval, 0));
	V_EventDispatcher_addEventListener(self->_dragScrollTimer, TimerEvent_TIMER, any_fn(self, (void *)LayoutBase_dragScroll), false, 0, false);
	Timer_start((Timer *)self->_dragScrollTimer);
	LayoutBase_dragScroll((LayoutBase *)self, NULL);
}

void LayoutBase_dragScroll(LayoutBase *self, TimerEvent *param1)
{
	DragEvent *_loc2_ = NULL;
	AS3_SELF(self);
	LayoutBase_set_horizontalScrollPosition(self, (LayoutBase_get_horizontalScrollPosition(self) + self->_dragScrollDelta->x));
	LayoutBase_set_verticalScrollPosition(self, (LayoutBase_get_verticalScrollPosition(self) + self->_dragScrollDelta->y));
	UIComponent_validateNow((UIComponent *)(LayoutBase_get_target(self)));
	_loc2_ = DragEvent_new(DragEvent_DRAG_OVER, AS3_NN(DragEvent *, self->_dragScrollEvent)->bubbles, AS3_NN(DragEvent *, self->_dragScrollEvent)->cancelable, AS3_NN(DragEvent *, self->_dragScrollEvent)->dragInitiator, AS3_NN(DragEvent *, self->_dragScrollEvent)->dragSource, AS3_NN(DragEvent *, self->_dragScrollEvent)->action, AS3_NN(DragEvent *, self->_dragScrollEvent)->ctrlKey, AS3_NN(DragEvent *, self->_dragScrollEvent)->altKey, AS3_NN(DragEvent *, self->_dragScrollEvent)->shiftKey);
	AS3_STORE_WB_ANY(AS3_NN(DragEvent *, _loc2_)->draggedItem, AS3_NN(DragEvent *, self->_dragScrollEvent)->draggedItem);
	AS3_NN(DragEvent *, _loc2_)->localX = AS3_NN(DragEvent *, self->_dragScrollEvent)->localX;
	AS3_NN(DragEvent *, _loc2_)->localY = AS3_NN(DragEvent *, self->_dragScrollEvent)->localY;
	AS3_STORE_WB_ANY(AS3_NN(DragEvent *, _loc2_)->relatedObject, AS3_NN(DragEvent *, self->_dragScrollEvent)->relatedObject);
	dyn_callv_site(&_dx1, &LayoutBase_class, AS3_NN(DragEvent *, self->_dragScrollEvent)->target, "dispatchEvent", 1, (Any[]){any_obj(_loc2_)});
}

void LayoutBase_stopDragScrolling(LayoutBase *self)
{
	AS3_SELF(self);
	if (self->_dragScrollTimer != NULL) {
		Timer_stop((Timer *)self->_dragScrollTimer);
		V_EventDispatcher_removeEventListener(self->_dragScrollTimer, TimerEvent_TIMER, any_fn(self, (void *)LayoutBase_dragScroll), false);
		AS3_STORE_FIELD(Timer *, self, self->_dragScrollTimer, NULL);
	}
	AS3_STORE_FIELD(DragEvent *, self, self->_dragScrollEvent, NULL);
	AS3_STORE_FIELD(Point *, self, self->_dragScrollDelta, NULL);
}

Point *LayoutBase_globalToLocal(LayoutBase *self, Number param1, Number param2)
{
	GroupBase *_loc3_ = NULL;
	DisplayObject *_loc4_ = NULL;
	Point *_loc5_ = NULL;
	Rectangle *_loc6_ = NULL;
	AS3_SELF(self);
	_loc3_ = LayoutBase_get_target(self);
	_loc4_ = (DisplayObject *)V_DisplayObject_get_parent(_loc3_);
	_loc5_ = V_DisplayObject_globalToLocal(_loc4_, Point_alloc(param1, param2));
	_loc5_->x -= V_DisplayObject_get_x(_loc3_);
	_loc5_->y -= V_DisplayObject_get_y(_loc3_);
	_loc6_ = LayoutBase_getScrollRect((LayoutBase *)self);
	if (_loc6_ != NULL) {
		_loc5_->x += _loc6_->x;
		_loc5_->y += _loc6_->y;
	}
	return _loc5_;
	return NULL;
}

void LayoutBase_set_verticalScrollPosition(LayoutBase *self, Number param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = any_num(LayoutBase_get_verticalScrollPosition(self));
	if (!any_strict_eq(_loc2_, any_num(param1))) {
		LayoutBase_set__1010846676verticalScrollPosition(self, param1);
		if (OnDemandEventDispatcher_hasEventListener((OnDemandEventDispatcher *)self, "propertyChange")) {
			OnDemandEventDispatcher_dispatchEvent((OnDemandEventDispatcher *)self, (Event *)PropertyChangeEvent_createUpdateEvent(any_obj(self), any_str("verticalScrollPosition"), _loc2_, any_num(param1)));
		}
	}
}

void LayoutBase_set_horizontalScrollPosition(LayoutBase *self, Number param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = any_num(LayoutBase_get_horizontalScrollPosition(self));
	if (!any_strict_eq(_loc2_, any_num(param1))) {
		LayoutBase_set__754184102horizontalScrollPosition(self, param1);
		if (OnDemandEventDispatcher_hasEventListener((OnDemandEventDispatcher *)self, "propertyChange")) {
			OnDemandEventDispatcher_dispatchEvent((OnDemandEventDispatcher *)self, (Event *)PropertyChangeEvent_createUpdateEvent(any_obj(self), any_str("horizontalScrollPosition"), _loc2_, any_num(param1)));
		}
	}
}

void LayoutBase_static_init(void)
{
}
