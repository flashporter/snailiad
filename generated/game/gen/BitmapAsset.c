/* mx/core/BitmapAsset.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const char *BitmapAsset__IFlexDisplayObject_get_name(void *self);
static void BitmapAsset__IFlexDisplayObject_set_name(void *self, const char *v);
static bool BitmapAsset__IFlexDisplayObject_get_visible(void *self);
static void BitmapAsset__IFlexDisplayObject_set_visible(void *self, bool v);
static Number BitmapAsset__IFlexDisplayObject_get_alpha(void *self);
static void BitmapAsset__IFlexDisplayObject_set_alpha(void *self, Number v);
static bool BitmapAsset__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void BitmapAsset__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Any BitmapAsset__IFlexDisplayObject_get_opaqueBackground(void *self);
static void BitmapAsset__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *BitmapAsset__IFlexDisplayObject_get_scrollRect(void *self);
static void BitmapAsset__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static As3List *BitmapAsset__IFlexDisplayObject_get_filters(void *self);
static void BitmapAsset__IFlexDisplayObject_set_filters(void *self, As3List *v);
static const char *BitmapAsset__IFlexDisplayObject_get_blendMode(void *self);
static void BitmapAsset__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Rectangle *BitmapAsset__IFlexDisplayObject_get_scale9Grid(void *self);
static void BitmapAsset__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static AccessibilityProperties *BitmapAsset__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void BitmapAsset__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static bool BitmapAsset__DisplayObject_get_visible(void *self);
static Number BitmapAsset__DisplayObject_get_alpha(void *self);
static const char *BitmapAsset__DisplayObject_get_blendMode(void *self);
static As3List *BitmapAsset__DisplayObject_get_filters(void *self);
static Rectangle *BitmapAsset__DisplayObject_get_scrollRect(void *self);

const void *BitmapAsset_FlexVersionClass;
const void *BitmapAsset_MatrixUtilClass;
const char *BitmapAsset_VERSION = "4.1.0.16076";

static const GameVT BitmapAsset_gvt = {
	.DisplayObject_contentRect = (void *)Bitmap_contentRect,
	.DisplayObject_contentBox = (void *)Bitmap_contentBox,
	.DisplayObject_renderContent = (void *)Bitmap_renderContent,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.DisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.DisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)BitmapAsset_get_rotation,
	.DisplayObject_set_rotation = (void *)BitmapAsset_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)BitmapAsset_get_width,
	.DisplayObject_set_width = (void *)BitmapAsset_set_width,
	.DisplayObject_get_height = (void *)BitmapAsset_get_height,
	.DisplayObject_set_height = (void *)BitmapAsset_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)BitmapAsset_get_x,
	.DisplayObject_get_y = (void *)BitmapAsset_get_y,
	.DisplayObject_get_z = (void *)BitmapAsset_get_z,
	.DisplayObject_get_rotationX = (void *)BitmapAsset_get_rotationX,
	.DisplayObject_get_rotationY = (void *)BitmapAsset_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)BitmapAsset_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)BitmapAsset_get_scaleX,
	.DisplayObject_get_scaleY = (void *)BitmapAsset_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)BitmapAsset_get_scaleZ,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.IFlexDisplayObject_get_name = (void *)BitmapAsset__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)BitmapAsset__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_get_visible = (void *)BitmapAsset__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_set_visible = (void *)BitmapAsset__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_x = (void *)BitmapAsset_get_x,
	.IFlexDisplayObject_set_x = (void *)BitmapAsset_set_x,
	.IFlexDisplayObject_get_y = (void *)BitmapAsset_get_y,
	.IFlexDisplayObject_set_y = (void *)BitmapAsset_set_y,
	.IFlexDisplayObject_get_scaleX = (void *)BitmapAsset_get_scaleX,
	.IFlexDisplayObject_set_scaleX = (void *)BitmapAsset_set_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)BitmapAsset_get_scaleY,
	.IFlexDisplayObject_set_scaleY = (void *)BitmapAsset_set_scaleY,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_get_rotation = (void *)BitmapAsset_get_rotation,
	.IFlexDisplayObject_set_rotation = (void *)BitmapAsset_set_rotation,
	.IFlexDisplayObject_get_alpha = (void *)BitmapAsset__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_alpha = (void *)BitmapAsset__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_get_width = (void *)BitmapAsset_get_width,
	.IFlexDisplayObject_set_width = (void *)BitmapAsset_set_width,
	.IFlexDisplayObject_get_height = (void *)BitmapAsset_get_height,
	.IFlexDisplayObject_set_height = (void *)BitmapAsset_set_height,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)BitmapAsset__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)BitmapAsset__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_opaqueBackground = (void *)BitmapAsset__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)BitmapAsset__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)BitmapAsset__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)BitmapAsset__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)BitmapAsset__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_filters = (void *)BitmapAsset__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)BitmapAsset__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)BitmapAsset__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)BitmapAsset__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)BitmapAsset__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)BitmapAsset__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)BitmapAsset__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)BitmapAsset_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)BitmapAsset_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)BitmapAsset_move,
	.IFlexDisplayObject_setActualSize = (void *)BitmapAsset_setActualSize,
	.ILayoutDirectionElement_get_layoutDirection = (void *)BitmapAsset_get_layoutDirection,
	.ILayoutDirectionElement_set_layoutDirection = (void *)BitmapAsset_set_layoutDirection,
	.ILayoutDirectionElement_invalidateLayoutDirection = (void *)BitmapAsset_invalidateLayoutDirection,
	.DisplayObject_get_visible = (void *)BitmapAsset__DisplayObject_get_visible,
	.DisplayObject_get_alpha = (void *)BitmapAsset__DisplayObject_get_alpha,
	.DisplayObject_get_blendMode = (void *)BitmapAsset__DisplayObject_get_blendMode,
	.DisplayObject_get_filters = (void *)BitmapAsset__DisplayObject_get_filters,
	.DisplayObject_get_scrollRect = (void *)BitmapAsset__DisplayObject_get_scrollRect,
};
static const As3GcRef BitmapAsset_gcRefs[] = {
	{(uint16_t)offsetof(BitmapAsset, _listeners), 1},
	{(uint16_t)offsetof(BitmapAsset, _dispatchTarget), 1},
	{(uint16_t)offsetof(BitmapAsset, name), 0},
	{(uint16_t)offsetof(BitmapAsset, _mask), 0},
	{(uint16_t)offsetof(BitmapAsset, _maskOwner), 0},
	{(uint16_t)offsetof(BitmapAsset, _parent), 0},
	{(uint16_t)offsetof(BitmapAsset, loadedBy), 0},
	{(uint16_t)offsetof(BitmapAsset, blendMode), 0},
	{(uint16_t)offsetof(BitmapAsset, filters), 0},
	{(uint16_t)offsetof(BitmapAsset, scrollRect), 0},
	{(uint16_t)offsetof(BitmapAsset, opaqueBackground), 1},
	{(uint16_t)offsetof(BitmapAsset, accessibilityProperties), 1},
	{(uint16_t)offsetof(BitmapAsset, scale9Grid), 0},
	{(uint16_t)offsetof(BitmapAsset, _clipBd), 0},
	{(uint16_t)offsetof(BitmapAsset, _filterBd), 0},
	{(uint16_t)offsetof(BitmapAsset, _cacheBd), 0},
	{(uint16_t)offsetof(BitmapAsset, _ct), 0},
	{(uint16_t)offsetof(BitmapAsset, bitmapData), 0},
	{(uint16_t)offsetof(BitmapAsset, pixelSnapping), 0},
	{(uint16_t)offsetof(BitmapAsset, layoutFeaturesClass), 0},
	{(uint16_t)offsetof(BitmapAsset, layoutFeatures), 0},
	{(uint16_t)offsetof(BitmapAsset, _layoutDirection), 0},
};
const As3Class BitmapAsset_class = {
	"BitmapAsset", &FlexBitmap_class, NULL,
	.gvt = &BitmapAsset_gvt,
	.gcRefs = BitmapAsset_gcRefs,
	.gcRefCount = 22,
};

BitmapAsset *BitmapAsset_new(BitmapData *param1, const char *param2, bool param3)
{
	if (!BitmapAsset_inited)
		BitmapAsset_static_init();
	BitmapAsset *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BitmapAsset_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	self->_height = NAN;
	AS3_STORE_FIELD(const char *, self, self->_layoutDirection, "ltr");
	BitmapAsset_ctor(self, param1, param2, param3);
	return self;
}

void BitmapAsset_ctor(BitmapAsset *self, BitmapData *param1, const char *param2, bool param3)
{
	ApplicationDomain *_loc4_ = NULL;
	_loc4_ = NULL;
	SUPER(FlexBitmap_ctor((FlexBitmap *)self, param1, param2, param3));
	if (BitmapAsset_FlexVersionClass == NULL) {
		_loc4_ = ApplicationDomain_get_currentDomain();
		if (ApplicationDomain_hasDefinition((ApplicationDomain *)_loc4_, "mx.core::FlexVersion")) {
			BitmapAsset_FlexVersionClass = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)_loc4_, "mx.core::FlexVersion"));
		}
	}
	if ((BitmapAsset_FlexVersionClass != NULL) && (any_to_num(dyn_index_in(&BitmapAsset_class, any_classref(BitmapAsset_FlexVersionClass), any_str("compatibilityVersion"))) >= any_to_num(dyn_index_in(&BitmapAsset_class, any_classref(BitmapAsset_FlexVersionClass), any_str("VERSION_4_0"))))) {
		V_EventDispatcher_addEventListener(self, Event_ADDED, any_fn(self, (void *)BitmapAsset_addedHandler), false, 0, false);
	}
}

Number BitmapAsset_get_x(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->x : V_IAssetLayoutFeatures_get_layoutX(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_x(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_x(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		self->x = param1;
	} else {
		V_IAssetLayoutFeatures_set_layoutX(self->layoutFeatures, param1);
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_y(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->y : V_IAssetLayoutFeatures_get_layoutY(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_y(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_y(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		self->y = param1;
	} else {
		V_IAssetLayoutFeatures_set_layoutY(self->layoutFeatures, param1);
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_z(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->z : V_IAssetLayoutFeatures_get_layoutZ(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_z(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_z(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		self->z = param1;
	} else {
		V_IAssetLayoutFeatures_set_layoutZ(self->layoutFeatures, param1);
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_width(BitmapAsset *self)
{
	Point *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (self->layoutFeatures == NULL) {
		return DisplayObject_get_width((DisplayObject *)self);
	}
	if (BitmapAsset_MatrixUtilClass != NULL) {
		_loc1_ = ((Point *)any_to_obj(dyn_call_index_in(&BitmapAsset_class, any_classref(BitmapAsset_MatrixUtilClass), any_str("transformSize"), 3, (Any[]){any_num(V_IAssetLayoutFeatures_get_layoutWidth(self->layoutFeatures)), any_num(self->_height), any_raw(V_Transform_get_matrix(V_DisplayObject_get_transform(self)))})));
	}
	return ((_loc1_ != NULL) ? _loc1_->x : DisplayObject_get_width((DisplayObject *)self));
	return NAN;
}

void BitmapAsset_set_width(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_width(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		DisplayObject_set_width((DisplayObject *)self, param1);
	} else {
		V_IAssetLayoutFeatures_set_layoutWidth(self->layoutFeatures, param1);
		V_IAssetLayoutFeatures_set_layoutScaleX(self->layoutFeatures, ((BitmapAsset_get_measuredWidth(self) != 0) ? ((Number)param1 / (BitmapAsset_get_measuredWidth(self))) : 0));
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_height(BitmapAsset *self)
{
	Point *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (self->layoutFeatures == NULL) {
		return DisplayObject_get_height((DisplayObject *)self);
	}
	if (BitmapAsset_MatrixUtilClass != NULL) {
		_loc1_ = ((Point *)any_to_obj(dyn_call_index_in(&BitmapAsset_class, any_classref(BitmapAsset_MatrixUtilClass), any_str("transformSize"), 3, (Any[]){any_num(V_IAssetLayoutFeatures_get_layoutWidth(self->layoutFeatures)), any_num(self->_height), any_raw(V_Transform_get_matrix(V_DisplayObject_get_transform(self)))})));
	}
	return ((_loc1_ != NULL) ? _loc1_->y : DisplayObject_get_height((DisplayObject *)self));
	return NAN;
}

void BitmapAsset_set_height(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_height(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		DisplayObject_set_height((DisplayObject *)self, param1);
	} else {
		self->_height = param1;
		V_IAssetLayoutFeatures_set_layoutScaleY(self->layoutFeatures, ((BitmapAsset_get_measuredHeight(self) != 0) ? ((Number)param1 / (BitmapAsset_get_measuredHeight(self))) : 0));
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_rotationX(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->rotationX : V_IAssetLayoutFeatures_get_layoutRotationX(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_rotationX(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_rotationX(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		self->rotationX = param1;
	} else {
		V_IAssetLayoutFeatures_set_layoutRotationX(self->layoutFeatures, param1);
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_rotationY(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->rotationY : V_IAssetLayoutFeatures_get_layoutRotationY(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_rotationY(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_rotationY(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		self->rotationY = param1;
	} else {
		V_IAssetLayoutFeatures_set_layoutRotationY(self->layoutFeatures, param1);
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_rotationZ(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->rotationZ : V_IAssetLayoutFeatures_get_layoutRotationZ(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_rotationZ(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_rotationZ(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		self->rotationZ = param1;
	} else {
		V_IAssetLayoutFeatures_set_layoutRotationZ(self->layoutFeatures, param1);
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_rotation(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? DisplayObject_get_rotation((DisplayObject *)self) : V_IAssetLayoutFeatures_get_layoutRotationZ(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_rotation(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_rotation(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		DisplayObject_set_rotation((DisplayObject *)self, param1);
	} else {
		V_IAssetLayoutFeatures_set_layoutRotationZ(self->layoutFeatures, param1);
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_scaleX(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->scaleX : V_IAssetLayoutFeatures_get_layoutScaleX(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_scaleX(BitmapAsset *self, Number param1)
{
	void *_t1;
	Number _t2;
	AS3_SELF(self);
	if (V_DisplayObject_get_scaleX(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		self->scaleX = param1;
	} else {
		V_IAssetLayoutFeatures_set_layoutScaleX(self->layoutFeatures, param1);
		_t1 = self->layoutFeatures, V_IAssetLayoutFeatures_set_layoutWidth(_t1, (_t2 = (Math_abs(param1) * BitmapAsset_get_measuredWidth(self))));
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_scaleY(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->scaleY : V_IAssetLayoutFeatures_get_layoutScaleY(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_scaleY(BitmapAsset *self, Number param1)
{
	BitmapAsset *_t1;
	AS3_SELF(self);
	if (V_DisplayObject_get_scaleY(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		self->scaleY = param1;
	} else {
		V_IAssetLayoutFeatures_set_layoutScaleY(self->layoutFeatures, param1);
		_t1 = self, AS3_NN(BitmapAsset *, _t1)->_height = (Math_abs(param1) * BitmapAsset_get_measuredHeight(self));
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

Number BitmapAsset_get_scaleZ(BitmapAsset *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->scaleZ : V_IAssetLayoutFeatures_get_layoutScaleZ(self->layoutFeatures));
	return NAN;
}

void BitmapAsset_set_scaleZ(BitmapAsset *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_scaleZ(self) == param1) {
		return;
	}
	if (self->layoutFeatures == NULL) {
		self->scaleZ = param1;
	} else {
		V_IAssetLayoutFeatures_set_layoutScaleZ(self->layoutFeatures, param1);
		BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
	}
}

const char *BitmapAsset_get_layoutDirection(BitmapAsset *self)
{
	AS3_SELF(self);
	return self->_layoutDirection;
	return NULL;
}

void BitmapAsset_set_layoutDirection(BitmapAsset *self, const char *param1)
{
	AS3_SELF(self);
	if (as3_streq(param1, self->_layoutDirection)) {
		return;
	}
	AS3_STORE_FIELD(const char *, self, self->_layoutDirection, param1);
	BitmapAsset_invalidateLayoutDirection((BitmapAsset *)self);
}

Number BitmapAsset_get_measuredHeight(BitmapAsset *self)
{
	AS3_SELF(self);
	if (self->bitmapData != NULL) {
		return self->bitmapData->height;
	}
	return 0;
	return NAN;
}

Number BitmapAsset_get_measuredWidth(BitmapAsset *self)
{
	AS3_SELF(self);
	if (self->bitmapData != NULL) {
		return self->bitmapData->width;
	}
	return 0;
	return NAN;
}

void BitmapAsset_invalidateLayoutDirection(BitmapAsset *self)
{
	bool _loc2_ = false;
	DisplayObjectContainer *_loc1_ = NULL;
	void *_t1;
	AS3_SELF(self);
	_loc2_ = false;
	_loc1_ = V_DisplayObject_get_parent(self);
	while (_loc1_ != NULL) {
		if (as3_is_ILayoutDirectionElement((void *)_loc1_)) {
			_loc2_ = ((self->_layoutDirection != NULL) && !as3_streq(self->_layoutDirection, V_ILayoutDirectionElement_get_layoutDirection((_t1 = (void *)_loc1_, _t1 == NULL || as3_is_ILayoutDirectionElement(_t1) ? (ILayoutDirectionElement *)_t1 : (ILayoutDirectionElement *)as3_cast_fail(any_obj(_t1), "ILayoutDirectionElement")))));
			if (_loc2_ && (self->layoutFeatures == NULL)) {
				BitmapAsset_initAdvancedLayoutFeatures((BitmapAsset *)self);
				if (self->layoutFeatures != NULL) {
					V_IAssetLayoutFeatures_set_mirror(self->layoutFeatures, _loc2_);
					BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
				}
			} else if (!_loc2_ && (self->layoutFeatures != NULL)) {
				V_IAssetLayoutFeatures_set_mirror(self->layoutFeatures, _loc2_);
				BitmapAsset_validateTransformMatrix((BitmapAsset *)self);
				AS3_STORE_FIELD(void *, self, self->layoutFeatures, NULL);
			}
			break;
		}
		_loc1_ = V_DisplayObject_get_parent(_loc1_);
	}
}

void BitmapAsset_move(BitmapAsset *self, Number param1, Number param2)
{
	AS3_SELF(self);
	BitmapAsset_set_x(self, param1);
	BitmapAsset_set_y(self, param2);
}

void BitmapAsset_setActualSize(BitmapAsset *self, Number param1, Number param2)
{
	AS3_SELF(self);
	V_DisplayObject_set_width(self, param1);
	V_DisplayObject_set_height(self, param2);
}

void BitmapAsset_addedHandler(BitmapAsset *self, Event *param1)
{
	AS3_SELF(self);
	BitmapAsset_invalidateLayoutDirection((BitmapAsset *)self);
}

void BitmapAsset_initAdvancedLayoutFeatures(BitmapAsset *self)
{
	ApplicationDomain *_loc1_ = NULL;
	void *_loc2_ = NULL;
	BitmapAsset *_t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	if (self->layoutFeaturesClass == NULL) {
		_loc1_ = ApplicationDomain_get_currentDomain();
		if (ApplicationDomain_hasDefinition((ApplicationDomain *)_loc1_, "mx.core::AdvancedLayoutFeatures")) {
			_t1 = self, AS3_STORE_FIELD(const void *, AS3_NN(BitmapAsset *, _t1), AS3_NN(BitmapAsset *, _t1)->layoutFeaturesClass, any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)_loc1_, "mx.core::AdvancedLayoutFeatures")));
		}
		if (BitmapAsset_MatrixUtilClass == NULL) {
			if (ApplicationDomain_hasDefinition((ApplicationDomain *)_loc1_, "mx.utils::MatrixUtil")) {
				BitmapAsset_MatrixUtilClass = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)_loc1_, "mx.utils::MatrixUtil"));
			}
		}
	}
	if (self->layoutFeaturesClass != NULL) {
		_loc2_ = ((void *)any_to_obj(as3_newv(self->layoutFeaturesClass, 0, NULL)));
		V_IAssetLayoutFeatures_set_layoutScaleX(_loc2_, V_DisplayObject_get_scaleX(self));
		V_IAssetLayoutFeatures_set_layoutScaleY(_loc2_, V_DisplayObject_get_scaleY(self));
		V_IAssetLayoutFeatures_set_layoutScaleZ(_loc2_, V_DisplayObject_get_scaleZ(self));
		V_IAssetLayoutFeatures_set_layoutRotationX(_loc2_, V_DisplayObject_get_rotationX(self));
		V_IAssetLayoutFeatures_set_layoutRotationY(_loc2_, V_DisplayObject_get_rotationY(self));
		V_IAssetLayoutFeatures_set_layoutRotationZ(_loc2_, V_DisplayObject_get_rotation(self));
		V_IAssetLayoutFeatures_set_layoutX(_loc2_, V_DisplayObject_get_x(self));
		V_IAssetLayoutFeatures_set_layoutY(_loc2_, V_DisplayObject_get_y(self));
		V_IAssetLayoutFeatures_set_layoutZ(_loc2_, V_DisplayObject_get_z(self));
		V_IAssetLayoutFeatures_set_layoutWidth(_loc2_, V_DisplayObject_get_width(self));
		self->_height = V_DisplayObject_get_height(self);
		AS3_STORE_FIELD(void *, self, self->layoutFeatures, _loc2_);
	}
}

void BitmapAsset_validateTransformMatrix(BitmapAsset *self)
{
	AS3_SELF(self);
	if (self->layoutFeatures != NULL) {
		if (V_IAssetLayoutFeatures_get_is3D(self->layoutFeatures)) {
			V_Transform_set_matrix3D(DisplayObject_get_transform((DisplayObject *)self), V_IAssetLayoutFeatures_get_computedMatrix3D(self->layoutFeatures));
		} else {
			V_Transform_set_matrix(DisplayObject_get_transform((DisplayObject *)self), V_IAssetLayoutFeatures_get_computedMatrix(self->layoutFeatures));
		}
	}
}

bool BitmapAsset_inited;
void BitmapAsset_static_init(void)
{
	if (BitmapAsset_inited)
		return;
	BitmapAsset_inited = true;
	FlexBitmap_static_init();
}

static const char *BitmapAsset__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void BitmapAsset__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static bool BitmapAsset__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static void BitmapAsset__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static Number BitmapAsset__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void BitmapAsset__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static bool BitmapAsset__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void BitmapAsset__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Any BitmapAsset__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void BitmapAsset__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *BitmapAsset__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static void BitmapAsset__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static As3List *BitmapAsset__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static void BitmapAsset__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static const char *BitmapAsset__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static void BitmapAsset__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Rectangle *BitmapAsset__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void BitmapAsset__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static AccessibilityProperties *BitmapAsset__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void BitmapAsset__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static bool BitmapAsset__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static Number BitmapAsset__DisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static const char *BitmapAsset__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static As3List *BitmapAsset__DisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static Rectangle *BitmapAsset__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
