/* spark/primitives/supportClasses/GraphicElement.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *spark_primitives_supportClasses_GraphicElement_VERSION = "4.1.0.16076";
Number spark_primitives_supportClasses_GraphicElement_DEFAULT_MAX_WIDTH = 10000;
Number spark_primitives_supportClasses_GraphicElement_DEFAULT_MAX_HEIGHT = 10000;
Number spark_primitives_supportClasses_GraphicElement_DEFAULT_MIN_WIDTH = 0;
Number spark_primitives_supportClasses_GraphicElement_DEFAULT_MIN_HEIGHT = 0;
Rectangle *spark_primitives_supportClasses_GraphicElement__strokeExtents;

static const GameVT spark_primitives_supportClasses_GraphicElement_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.IInvalidating_invalidateProperties = (void *)spark_primitives_supportClasses_GraphicElement_invalidateProperties,
	.IInvalidating_invalidateSize = (void *)spark_primitives_supportClasses_GraphicElement_invalidateSize,
	.IInvalidating_invalidateDisplayList = (void *)spark_primitives_supportClasses_GraphicElement_invalidateDisplayList,
	.IInvalidating_validateNow = (void *)spark_primitives_supportClasses_GraphicElement_validateNow,
	.ILayoutDirectionElement_get_layoutDirection = (void *)spark_primitives_supportClasses_GraphicElement_get_layoutDirection,
	.ILayoutDirectionElement_set_layoutDirection = (void *)spark_primitives_supportClasses_GraphicElement_set_layoutDirection,
	.ILayoutDirectionElement_invalidateLayoutDirection = (void *)spark_primitives_supportClasses_GraphicElement_invalidateLayoutDirection,
	.ILayoutElement_get_left = (void *)spark_primitives_supportClasses_GraphicElement_get_left,
	.ILayoutElement_set_left = (void *)spark_primitives_supportClasses_GraphicElement_set_left,
	.ILayoutElement_get_right = (void *)spark_primitives_supportClasses_GraphicElement_get_right,
	.ILayoutElement_set_right = (void *)spark_primitives_supportClasses_GraphicElement_set_right,
	.ILayoutElement_get_top = (void *)spark_primitives_supportClasses_GraphicElement_get_top,
	.ILayoutElement_set_top = (void *)spark_primitives_supportClasses_GraphicElement_set_top,
	.ILayoutElement_get_bottom = (void *)spark_primitives_supportClasses_GraphicElement_get_bottom,
	.ILayoutElement_set_bottom = (void *)spark_primitives_supportClasses_GraphicElement_set_bottom,
	.ILayoutElement_get_horizontalCenter = (void *)spark_primitives_supportClasses_GraphicElement_get_horizontalCenter,
	.ILayoutElement_set_horizontalCenter = (void *)spark_primitives_supportClasses_GraphicElement_set_horizontalCenter,
	.ILayoutElement_get_verticalCenter = (void *)spark_primitives_supportClasses_GraphicElement_get_verticalCenter,
	.ILayoutElement_set_verticalCenter = (void *)spark_primitives_supportClasses_GraphicElement_set_verticalCenter,
	.ILayoutElement_get_baseline = (void *)spark_primitives_supportClasses_GraphicElement_get_baseline,
	.ILayoutElement_set_baseline = (void *)spark_primitives_supportClasses_GraphicElement_set_baseline,
	.ILayoutElement_get_baselinePosition = (void *)spark_primitives_supportClasses_GraphicElement_get_baselinePosition,
	.ILayoutElement_get_percentWidth = (void *)spark_primitives_supportClasses_GraphicElement_get_percentWidth,
	.ILayoutElement_set_percentWidth = (void *)spark_primitives_supportClasses_GraphicElement_set_percentWidth,
	.ILayoutElement_get_percentHeight = (void *)spark_primitives_supportClasses_GraphicElement_get_percentHeight,
	.ILayoutElement_set_percentHeight = (void *)spark_primitives_supportClasses_GraphicElement_set_percentHeight,
	.ILayoutElement_get_includeInLayout = (void *)spark_primitives_supportClasses_GraphicElement_get_includeInLayout,
	.ILayoutElement_set_includeInLayout = (void *)spark_primitives_supportClasses_GraphicElement_set_includeInLayout,
	.ILayoutElement_getPreferredBoundsWidth = (void *)spark_primitives_supportClasses_GraphicElement_getPreferredBoundsWidth,
	.ILayoutElement_getPreferredBoundsHeight = (void *)spark_primitives_supportClasses_GraphicElement_getPreferredBoundsHeight,
	.ILayoutElement_getMinBoundsWidth = (void *)spark_primitives_supportClasses_GraphicElement_getMinBoundsWidth,
	.ILayoutElement_getMinBoundsHeight = (void *)spark_primitives_supportClasses_GraphicElement_getMinBoundsHeight,
	.ILayoutElement_getMaxBoundsWidth = (void *)spark_primitives_supportClasses_GraphicElement_getMaxBoundsWidth,
	.ILayoutElement_getMaxBoundsHeight = (void *)spark_primitives_supportClasses_GraphicElement_getMaxBoundsHeight,
	.ILayoutElement_getBoundsXAtSize = (void *)spark_primitives_supportClasses_GraphicElement_getBoundsXAtSize,
	.ILayoutElement_getBoundsYAtSize = (void *)spark_primitives_supportClasses_GraphicElement_getBoundsYAtSize,
	.ILayoutElement_getLayoutBoundsWidth = (void *)spark_primitives_supportClasses_GraphicElement_getLayoutBoundsWidth,
	.ILayoutElement_getLayoutBoundsHeight = (void *)spark_primitives_supportClasses_GraphicElement_getLayoutBoundsHeight,
	.ILayoutElement_getLayoutBoundsX = (void *)spark_primitives_supportClasses_GraphicElement_getLayoutBoundsX,
	.ILayoutElement_getLayoutBoundsY = (void *)spark_primitives_supportClasses_GraphicElement_getLayoutBoundsY,
	.ILayoutElement_setLayoutBoundsPosition = (void *)spark_primitives_supportClasses_GraphicElement_setLayoutBoundsPosition,
	.ILayoutElement_setLayoutBoundsSize = (void *)spark_primitives_supportClasses_GraphicElement_setLayoutBoundsSize,
	.ILayoutElement_getLayoutMatrix = (void *)spark_primitives_supportClasses_GraphicElement_getLayoutMatrix,
	.ILayoutElement_setLayoutMatrix = (void *)spark_primitives_supportClasses_GraphicElement_setLayoutMatrix,
	.ILayoutElement_get_hasLayoutMatrix3D = (void *)spark_primitives_supportClasses_GraphicElement_get_hasLayoutMatrix3D,
	.ILayoutElement_getLayoutMatrix3D = (void *)spark_primitives_supportClasses_GraphicElement_getLayoutMatrix3D,
	.ILayoutElement_setLayoutMatrix3D = (void *)spark_primitives_supportClasses_GraphicElement_setLayoutMatrix3D,
	.ILayoutElement_transformAround = (void *)spark_primitives_supportClasses_GraphicElement_transformAround,
	.IMXMLObject_initialized = (void *)spark_primitives_supportClasses_GraphicElement_initialized,
	.IVisualElement_get_owner = (void *)spark_primitives_supportClasses_GraphicElement_get_owner,
	.IVisualElement_set_owner = (void *)spark_primitives_supportClasses_GraphicElement_set_owner,
	.IVisualElement_get_parent = (void *)spark_primitives_supportClasses_GraphicElement_get_parent,
	.IVisualElement_get_depth = (void *)spark_primitives_supportClasses_GraphicElement_get_depth,
	.IVisualElement_set_depth = (void *)spark_primitives_supportClasses_GraphicElement_set_depth,
	.IVisualElement_get_visible = (void *)spark_primitives_supportClasses_GraphicElement_get_visible,
	.IVisualElement_set_visible = (void *)spark_primitives_supportClasses_GraphicElement_set_visible,
	.IVisualElement_get_alpha = (void *)spark_primitives_supportClasses_GraphicElement_get_alpha,
	.IVisualElement_set_alpha = (void *)spark_primitives_supportClasses_GraphicElement_set_alpha,
	.IVisualElement_get_width = (void *)spark_primitives_supportClasses_GraphicElement_get_width,
	.IVisualElement_set_width = (void *)spark_primitives_supportClasses_GraphicElement_set_width,
	.IVisualElement_get_height = (void *)spark_primitives_supportClasses_GraphicElement_get_height,
	.IVisualElement_set_height = (void *)spark_primitives_supportClasses_GraphicElement_set_height,
	.IVisualElement_get_x = (void *)spark_primitives_supportClasses_GraphicElement_get_x,
	.IVisualElement_set_x = (void *)spark_primitives_supportClasses_GraphicElement_set_x,
	.IVisualElement_get_y = (void *)spark_primitives_supportClasses_GraphicElement_get_y,
	.IVisualElement_set_y = (void *)spark_primitives_supportClasses_GraphicElement_set_y,
	.IVisualElement_get_designLayer = (void *)spark_primitives_supportClasses_GraphicElement_get_designLayer,
	.IVisualElement_set_designLayer = (void *)spark_primitives_supportClasses_GraphicElement_set_designLayer,
	.IVisualElement_get_postLayoutTransformOffsets = (void *)spark_primitives_supportClasses_GraphicElement_get_postLayoutTransformOffsets,
	.IVisualElement_set_postLayoutTransformOffsets = (void *)spark_primitives_supportClasses_GraphicElement_set_postLayoutTransformOffsets,
	.IVisualElement_get_is3D = (void *)spark_primitives_supportClasses_GraphicElement_get_is3D,
	.IGraphicElement_get_displayObject = (void *)spark_primitives_supportClasses_GraphicElement_get_displayObject,
	.IGraphicElement_get_displayObjectSharingMode = (void *)spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode,
	.IGraphicElement_set_displayObjectSharingMode = (void *)spark_primitives_supportClasses_GraphicElement_set_displayObjectSharingMode,
	.IGraphicElement_createDisplayObject = (void *)spark_primitives_supportClasses_GraphicElement_createDisplayObject,
	.IGraphicElement_setSharedDisplayObject = (void *)spark_primitives_supportClasses_GraphicElement_setSharedDisplayObject,
	.IGraphicElement_canShareWithPrevious = (void *)spark_primitives_supportClasses_GraphicElement_canShareWithPrevious,
	.IGraphicElement_canShareWithNext = (void *)spark_primitives_supportClasses_GraphicElement_canShareWithNext,
	.IGraphicElement_parentChanged = (void *)spark_primitives_supportClasses_GraphicElement_parentChanged,
	.IGraphicElement_validateProperties = (void *)spark_primitives_supportClasses_GraphicElement_validateProperties,
	.IGraphicElement_validateSize = (void *)spark_primitives_supportClasses_GraphicElement_validateSize,
	.IGraphicElement_validateDisplayList = (void *)spark_primitives_supportClasses_GraphicElement_validateDisplayList,
};
static const As3GcRef spark_primitives_supportClasses_GraphicElement_gcRefs[] = {
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _listeners), 1},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _dispatchTarget), 1},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _colorTransform), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _drawnDisplayObject), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, layoutFeatures), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _baseline), 1},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _blendMode), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _bottom), 1},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _owner), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _designLayer), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _parent), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _filters), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _clonedFilters), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _horizontalCenter), 1},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _id), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _left), 1},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _mask), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _maskType), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _right), 1},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _top), 1},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _transform), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _verticalCenter), 1},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _displayObject), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _displayObjectSharingMode), 0},
	{(uint16_t)offsetof(spark_primitives_supportClasses_GraphicElement, _layoutDirection), 0},
};
const As3Class spark_primitives_supportClasses_GraphicElement_class = {
	"GraphicElement", &EventDispatcher_class, (void *(*)(void))spark_primitives_supportClasses_GraphicElement_new,
	.gvt = &spark_primitives_supportClasses_GraphicElement_gvt,
	.gcRefs = spark_primitives_supportClasses_GraphicElement_gcRefs,
	.gcRefCount = 25,
	.qualified = "spark.primitives.supportClasses::GraphicElement",
};

spark_primitives_supportClasses_GraphicElement *spark_primitives_supportClasses_GraphicElement_new(void)
{
	if (!spark_primitives_supportClasses_GraphicElement_inited)
		spark_primitives_supportClasses_GraphicElement_static_init();
	spark_primitives_supportClasses_GraphicElement *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &spark_primitives_supportClasses_GraphicElement_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->invalidatePropertiesFlag = false;
	self->invalidateSizeFlag = false;
	self->invalidateDisplayListFlag = false;
	self->_x = 0;
	self->_y = 0;
	self->_alpha = 1;
	self->_effectiveAlpha = 1;
	self->alphaChanged = false;
	AS3_STORE_WB_ANY(self->_baseline, ANY_NULL);
	AS3_STORE_FIELD(const char *, self, self->_blendMode, "auto");
	self->blendModeExplicitlySet = false;
	AS3_STORE_WB_ANY(self->_bottom, ANY_NULL);
	self->_explicitHeight = NAN;
	self->_explicitWidth = NAN;
	self->_height = 0;
	AS3_STORE_WB_ANY(self->_horizontalCenter, ANY_NULL);
	AS3_STORE_WB_ANY(self->_left, ANY_NULL);
	AS3_STORE_FIELD(const char *, self, self->_maskType, "clip");
	self->_luminosityInvert = false;
	self->_luminosityClip = false;
	self->_maxHeight = NAN;
	self->_maxWidth = NAN;
	self->_measuredHeight = 0;
	self->_measuredWidth = 0;
	self->_measuredX = 0;
	self->_measuredY = 0;
	self->_minHeight = NAN;
	self->_minWidth = NAN;
	self->_percentHeight = NAN;
	self->_percentWidth = NAN;
	AS3_STORE_WB_ANY(self->_right, ANY_NULL);
	AS3_STORE_WB_ANY(self->_top, ANY_NULL);
	AS3_STORE_WB_ANY(self->_verticalCenter, ANY_NULL);
	self->_width = 0;
	self->_visible = true;
	self->_effectiveVisibility = true;
	self->_includeInLayout = true;
	AS3_STORE_FIELD(const char *, self, self->_layoutDirection, NULL);
	spark_primitives_supportClasses_GraphicElement_ctor(self);
	return self;
}

void spark_primitives_supportClasses_GraphicElement_ctor(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_STORE_FIELD(As3List *, self, self->_filters, List_new());
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

TransformOffsets *spark_primitives_supportClasses_GraphicElement_get_postLayoutTransformOffsets(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? NULL : AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures));
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_postLayoutTransformOffsets(spark_primitives_supportClasses_GraphicElement *self, TransformOffsets *param1)
{
	AS3_SELF(self);
	if (param1 != NULL) {
		spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	}
	if (AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures) != NULL) {
		V_EventDispatcher_removeEventListener(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures), Event_CHANGE, any_fn(self, (void *)spark_primitives_supportClasses_GraphicElement_transformOffsetsChangedHandler), false);
	}
	AdvancedLayoutFeatures_set_postLayoutTransformOffsets(self->layoutFeatures, param1);
	if (AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures) != NULL) {
		V_EventDispatcher_addEventListener(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures), Event_CHANGE, any_fn(self, (void *)spark_primitives_supportClasses_GraphicElement_transformOffsetsChangedHandler), false, 0, false);
	}
}

void spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures(spark_primitives_supportClasses_GraphicElement *self)
{
	spark_primitives_supportClasses_GraphicElement *_t1;
	AS3_SELF(self);
	if (self->layoutFeatures != NULL) {
		return;
	}
	_t1 = self, AS3_STORE_FIELD(AdvancedLayoutFeatures *, AS3_NN(spark_primitives_supportClasses_GraphicElement *, _t1), AS3_NN(spark_primitives_supportClasses_GraphicElement *, _t1)->layoutFeatures, AdvancedLayoutFeatures_new());
	AdvancedLayoutFeatures_set_layoutX(self->layoutFeatures, self->_x);
	AdvancedLayoutFeatures_set_layoutY(self->layoutFeatures, self->_y);
	AdvancedLayoutFeatures_set_layoutWidth(self->layoutFeatures, self->_width);
}

void spark_primitives_supportClasses_GraphicElement_invalidateTransform(spark_primitives_supportClasses_GraphicElement *self, bool param1, bool param2)
{
	AS3_SELF(self);
	if (param1) {
		spark_primitives_supportClasses_GraphicElement_invalidateDisplayObjectSharing((spark_primitives_supportClasses_GraphicElement *)self);
	}
	if (self->layoutFeatures != NULL) {
		AS3_NN(AdvancedLayoutFeatures *, self->layoutFeatures)->updatePending = true;
	}
	if (!as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT)) {
		spark_primitives_supportClasses_GraphicElement_invalidateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
	} else {
		spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
	}
	if (param2) {
		spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
	}
}

void spark_primitives_supportClasses_GraphicElement_transformOffsetsChangedHandler(spark_primitives_supportClasses_GraphicElement *self, Event *param1)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, true, true);
}

Number spark_primitives_supportClasses_GraphicElement_get_alpha(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_alpha(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	bool _loc2_ = false;
	mx_geom_Transform *_loc3_ = NULL;
	AS3_SELF(self);
	if (self->_alpha == param1) {
		return;
	}
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	self->_alpha = param1;
	if (spark_primitives_supportClasses_GraphicElement_get_designLayer(self) != NULL) {
		param1 *= DesignLayer_get_effectiveAlpha(spark_primitives_supportClasses_GraphicElement_get_designLayer(self));
	}
	if (as3_streq(self->_blendMode, "auto")) {
		if ((((param1 > 0) && (param1 < 1)) && (((self->_effectiveAlpha == 0) || (self->_effectiveAlpha == 1)))) || ((((param1 == 0) || (param1 == 1))) && (((self->_effectiveAlpha > 0) && (self->_effectiveAlpha < 1))))) {
			self->blendModeChanged = true;
		}
	}
	self->_effectiveAlpha = param1;
	_loc3_ = AS3_AS((void *)self->_transform, mx_geom_Transform);
	if (_loc3_ != NULL) {
		AS3_NN(mx_geom_Transform *, _loc3_)->applyColorTransformAlpha = false;
	}
	if (_loc2_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)) {
		spark_primitives_supportClasses_GraphicElement_invalidateDisplayObjectSharing((spark_primitives_supportClasses_GraphicElement *)self);
	}
	self->alphaChanged = true;
	spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
}

Any spark_primitives_supportClasses_GraphicElement_get_baseline(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_baseline;
	return ANY_NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_baseline(spark_primitives_supportClasses_GraphicElement *self, Any param1)
{
	AS3_SELF(self);
	if (any_eq(self->_baseline, param1)) {
		return;
	}
	AS3_STORE_WB_ANY(self->_baseline, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_baselinePosition(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return 0;
	return NAN;
}

const char *spark_primitives_supportClasses_GraphicElement_get_blendMode(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_blendMode;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_blendMode(spark_primitives_supportClasses_GraphicElement *self, const char *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	if (as3_streq(param1, self->_blendMode)) {
		return;
	}
	_loc2_ = self->_blendMode;
	AS3_STORE_FIELD(const char *, self, self->_blendMode, param1);
	self->blendModeChanged = true;
	if (spark_primitives_supportClasses_GraphicElement_isAIMBlendMode((spark_primitives_supportClasses_GraphicElement *)self, param1)) {
		self->blendShaderChanged = true;
	}
	if (((as3_streq(_loc2_, BlendMode_NORMAL) || as3_streq(param1, BlendMode_NORMAL))) && !((as3_streq(_loc2_, BlendMode_NORMAL) && as3_streq(param1, BlendMode_NORMAL)))) {
		spark_primitives_supportClasses_GraphicElement_invalidateDisplayObjectSharing((spark_primitives_supportClasses_GraphicElement *)self);
	}
	spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
}

Any spark_primitives_supportClasses_GraphicElement_get_bottom(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_bottom;
	return ANY_NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_bottom(spark_primitives_supportClasses_GraphicElement *self, Any param1)
{
	AS3_SELF(self);
	if (any_eq(self->_bottom, param1)) {
		return;
	}
	AS3_STORE_WB_ANY(self->_bottom, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

DisplayObjectContainer *spark_primitives_supportClasses_GraphicElement_get_owner(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->_owner != NULL) ? self->_owner : spark_primitives_supportClasses_GraphicElement_get_parent(self));
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_owner(spark_primitives_supportClasses_GraphicElement *self, DisplayObjectContainer *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(DisplayObjectContainer *, self, self->_owner, param1);
}

DesignLayer *spark_primitives_supportClasses_GraphicElement_get_designLayer(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_designLayer;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_designLayer(spark_primitives_supportClasses_GraphicElement *self, DesignLayer *param1)
{
	AS3_SELF(self);
	if (self->_designLayer != NULL) {
		V_EventDispatcher_removeEventListener(self->_designLayer, "layerPropertyChange", any_fn(self, (void *)spark_primitives_supportClasses_GraphicElement_layer_PropertyChange), false);
	}
	AS3_STORE_FIELD(DesignLayer *, self, self->_designLayer, param1);
	if (self->_designLayer != NULL) {
		V_EventDispatcher_addEventListener(self->_designLayer, "layerPropertyChange", any_fn(self, (void *)spark_primitives_supportClasses_GraphicElement_layer_PropertyChange), false, 0, true);
	}
	self->_effectiveAlpha = ((self->_designLayer != NULL) ? (self->_alpha * DesignLayer_get_effectiveAlpha(self->_designLayer)) : self->_alpha);
	self->_effectiveVisibility = ((self->_designLayer != NULL) ? (self->_visible && DesignLayer_get_effectiveVisibility(self->_designLayer)) : self->_visible);
	self->alphaChanged = true;
	self->visibleChanged = true;
	spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
}

DisplayObjectContainer *spark_primitives_supportClasses_GraphicElement_get_parent(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_parent;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_parentChanged(spark_primitives_supportClasses_GraphicElement *self, Group *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(DisplayObjectContainer *, self, self->_parent, (DisplayObjectContainer *)param1);
	spark_primitives_supportClasses_GraphicElement_invalidateLayoutDirection((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_explicitHeight(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_explicitHeight;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_explicitHeight(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (self->_explicitHeight == param1) {
		return;
	}
	if (!(isnan((Number)param1))) {
		spark_primitives_supportClasses_GraphicElement_set_percentHeight(self, NAN);
	}
	self->_explicitHeight = param1;
	spark_primitives_supportClasses_GraphicElement_invalidateSize((spark_primitives_supportClasses_GraphicElement *)self);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_explicitMaxHeight(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_get_maxHeight(self);
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_explicitMaxHeight(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_maxHeight(self, param1);
}

Number spark_primitives_supportClasses_GraphicElement_get_explicitMaxWidth(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_get_maxWidth(self);
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_explicitMaxWidth(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_maxWidth(self, param1);
}

Number spark_primitives_supportClasses_GraphicElement_get_explicitMinHeight(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_get_minHeight(self);
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_explicitMinHeight(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_minHeight(self, param1);
}

Number spark_primitives_supportClasses_GraphicElement_get_explicitMinWidth(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_get_minWidth(self);
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_explicitMinWidth(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_minWidth(self, param1);
}

Number spark_primitives_supportClasses_GraphicElement_get_explicitWidth(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_explicitWidth;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_explicitWidth(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (self->_explicitWidth == param1) {
		return;
	}
	if (!(isnan((Number)param1))) {
		spark_primitives_supportClasses_GraphicElement_set_percentWidth(self, NAN);
	}
	self->_explicitWidth = param1;
	spark_primitives_supportClasses_GraphicElement_invalidateSize((spark_primitives_supportClasses_GraphicElement *)self);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

As3List *spark_primitives_supportClasses_GraphicElement_get_filters(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return List_slice(AS3_NN(As3List *, self->_filters), 0, 16777215);
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_filters(spark_primitives_supportClasses_GraphicElement *self, As3List *param1)
{
	void *_loc5_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	bool _loc6_ = false;
	void *_t1;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc2_ = 0;
	_loc3_ = ((self->_filters != NULL) ? (int32_t)(List_length(AS3_NN(As3List *, self->_filters))) : 0);
	_loc4_ = ((param1 != NULL) ? (int32_t)(List_length(AS3_NN(As3List *, param1))) : 0);
	if ((_loc3_ == 0) && (_loc4_ == 0)) {
		return;
	}
	_loc2_ = 0;
	while (_loc2_ < _loc3_) {
		_loc5_ = (void *)as3_as_IEventDispatcher(any_to_inst(List_get(self->_filters, _loc2_)));
		if (_loc5_ != NULL) {
			V_IEventDispatcher_removeEventListener(_loc5_, BaseFilter_CHANGE, any_fn(self, (void *)spark_primitives_supportClasses_GraphicElement_filterChangedHandler), false);
		}
		_loc2_++;
	}
	_loc6_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AS3_STORE_FIELD(As3List *, self, self->_filters, param1);
	if (_loc6_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)) {
		spark_primitives_supportClasses_GraphicElement_invalidateDisplayObjectSharing((spark_primitives_supportClasses_GraphicElement *)self);
	}
	AS3_STORE_FIELD(As3List *, self, self->_clonedFilters, List_new());
	_loc2_ = 0;
	while (_loc2_ < _loc4_) {
		if (as3_is_IBitmapFilter(any_to_inst(List_get(param1, _loc2_)))) {
			_loc5_ = (void *)as3_as_IEventDispatcher(any_to_inst(List_get(param1, _loc2_)));
			if (_loc5_ != NULL) {
				V_IEventDispatcher_addEventListener(_loc5_, BaseFilter_CHANGE, any_fn(self, (void *)spark_primitives_supportClasses_GraphicElement_filterChangedHandler), false, 0, false);
			}
			List_push(AS3_NN(As3List *, self->_clonedFilters), any_obj(V_IBitmapFilter_clone((_t1 = ((void *)List_getObj(param1, _loc2_)), _t1 == NULL || as3_is_IBitmapFilter(_t1) ? (IBitmapFilter *)_t1 : (IBitmapFilter *)as3_cast_fail(any_obj(_t1), "IBitmapFilter")))));
		} else {
			List_push(AS3_NN(As3List *, self->_clonedFilters), List_get(param1, _loc2_));
		}
		_loc2_++;
	}
	self->filtersChanged = true;
	spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_height(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_height;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_height(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_explicitHeight(self, param1);
	if (self->_height == param1) {
		return;
	}
	_loc2_ = self->_height;
	self->_height = param1;
	spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "height", any_num(_loc2_), any_num(param1));
	spark_primitives_supportClasses_GraphicElement_invalidateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Any spark_primitives_supportClasses_GraphicElement_get_horizontalCenter(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_horizontalCenter;
	return ANY_NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_horizontalCenter(spark_primitives_supportClasses_GraphicElement *self, Any param1)
{
	AS3_SELF(self);
	if (any_eq(self->_horizontalCenter, param1)) {
		return;
	}
	AS3_STORE_WB_ANY(self->_horizontalCenter, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

const char *spark_primitives_supportClasses_GraphicElement_get_id(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_id;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_id(spark_primitives_supportClasses_GraphicElement *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_id, param1);
}

Any spark_primitives_supportClasses_GraphicElement_get_left(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_left;
	return ANY_NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_left(spark_primitives_supportClasses_GraphicElement *self, Any param1)
{
	AS3_SELF(self);
	if (any_eq(self->_left, param1)) {
		return;
	}
	AS3_STORE_WB_ANY(self->_left, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

DisplayObject *spark_primitives_supportClasses_GraphicElement_get_mask(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_mask;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_mask(spark_primitives_supportClasses_GraphicElement *self, DisplayObject *param1)
{
	UIComponent *_loc2_ = NULL;
	bool _loc3_ = false;
	AS3_SELF(self);
	if (self->_mask == param1) {
		return;
	}
	_loc2_ = AS3_AS((void *)self->_mask, UIComponent);
	_loc3_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AS3_STORE_FIELD(DisplayObject *, self, self->_mask, param1);
	if ((_loc2_ != NULL) && ((void *)UIComponent_get_$parent(_loc2_) == (void *)spark_primitives_supportClasses_GraphicElement_get_displayObject(self))) {
		if (as3_is((void *)V_DisplayObject_get_parent(_loc2_), &UIComponent_class)) {
			UIComponent_childRemoved((UIComponent *)((UIComponent *)as3_cast((void *)(V_DisplayObject_get_parent(_loc2_)), &UIComponent_class)), (DisplayObject *)_loc2_);
		}
		V_DisplayObjectContainer_removeChild(UIComponent_get_$parent(_loc2_), (DisplayObject *)_loc2_);
	}
	if (!(self->_mask != NULL) || (V_DisplayObject_get_parent(self->_mask) != NULL)) {
		if (spark_primitives_supportClasses_GraphicElement_get_drawnDisplayObject(self) != NULL) {
			V_DisplayObject_set_mask(spark_primitives_supportClasses_GraphicElement_get_drawnDisplayObject(self), NULL);
		}
		if (self->_drawnDisplayObject != NULL) {
			if (V_DisplayObject_get_parent(self->_drawnDisplayObject) != NULL) {
				V_DisplayObjectContainer_removeChild(V_DisplayObject_get_parent(self->_drawnDisplayObject), (DisplayObject *)self->_drawnDisplayObject);
			}
			AS3_STORE_FIELD(InvalidatingSprite *, self, self->_drawnDisplayObject, NULL);
		}
	}
	self->maskChanged = true;
	self->maskTypeChanged = true;
	if (_loc3_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)) {
		spark_primitives_supportClasses_GraphicElement_invalidateDisplayObjectSharing((spark_primitives_supportClasses_GraphicElement *)self);
	}
	spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
	spark_primitives_supportClasses_GraphicElement_invalidateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

const char *spark_primitives_supportClasses_GraphicElement_get_maskType(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_maskType;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_maskType(spark_primitives_supportClasses_GraphicElement *self, const char *param1)
{
	AS3_SELF(self);
	if (as3_streq(self->_maskType, param1)) {
		return;
	}
	AS3_STORE_FIELD(const char *, self, self->_maskType, param1);
	self->maskTypeChanged = true;
	spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
}

bool spark_primitives_supportClasses_GraphicElement_get_luminosityInvert(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_luminosityInvert;
	return false;
}

void spark_primitives_supportClasses_GraphicElement_set_luminosityInvert(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	if (self->_luminosityInvert == param1) {
		return;
	}
	self->_luminosityInvert = param1;
	self->luminositySettingsChanged = true;
}

bool spark_primitives_supportClasses_GraphicElement_get_luminosityClip(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_luminosityClip;
	return false;
}

void spark_primitives_supportClasses_GraphicElement_set_luminosityClip(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	if (self->_luminosityClip == param1) {
		return;
	}
	self->_luminosityClip = param1;
	self->luminositySettingsChanged = true;
}

Number spark_primitives_supportClasses_GraphicElement_get_maxHeight(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)self->_maxHeight)) ? self->_maxHeight : spark_primitives_supportClasses_GraphicElement_DEFAULT_MAX_HEIGHT);
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_maxHeight(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (self->_maxHeight == param1) {
		return;
	}
	self->_maxHeight = param1;
	spark_primitives_supportClasses_GraphicElement_invalidateSize((spark_primitives_supportClasses_GraphicElement *)self);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_maxWidth(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)self->_maxWidth)) ? self->_maxWidth : spark_primitives_supportClasses_GraphicElement_DEFAULT_MAX_WIDTH);
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_maxWidth(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (self->_maxWidth == param1) {
		return;
	}
	self->_maxWidth = param1;
	spark_primitives_supportClasses_GraphicElement_invalidateSize((spark_primitives_supportClasses_GraphicElement *)self);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_measuredHeight(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_measuredHeight;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_measuredHeight(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	self->_measuredHeight = param1;
}

Number spark_primitives_supportClasses_GraphicElement_get_measuredWidth(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_measuredWidth;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_measuredWidth(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	self->_measuredWidth = param1;
}

Number spark_primitives_supportClasses_GraphicElement_get_measuredX(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_measuredX;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_measuredX(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	self->_measuredX = param1;
}

Number spark_primitives_supportClasses_GraphicElement_get_measuredY(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_measuredY;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_measuredY(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	self->_measuredY = param1;
}

Number spark_primitives_supportClasses_GraphicElement_get_minHeight(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)self->_minHeight)) ? self->_minHeight : spark_primitives_supportClasses_GraphicElement_DEFAULT_MIN_HEIGHT);
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_minHeight(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (self->_minHeight == param1) {
		return;
	}
	self->_minHeight = param1;
	spark_primitives_supportClasses_GraphicElement_invalidateSize((spark_primitives_supportClasses_GraphicElement *)self);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_minWidth(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)self->_minWidth)) ? self->_minWidth : spark_primitives_supportClasses_GraphicElement_DEFAULT_MIN_WIDTH);
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_minWidth(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (self->_minWidth == param1) {
		return;
	}
	self->_minWidth = param1;
	spark_primitives_supportClasses_GraphicElement_invalidateSize((spark_primitives_supportClasses_GraphicElement *)self);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_percentHeight(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_percentHeight;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_percentHeight(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (self->_percentHeight == param1) {
		return;
	}
	if (!(isnan((Number)param1))) {
		spark_primitives_supportClasses_GraphicElement_set_explicitHeight(self, NAN);
	}
	self->_percentHeight = param1;
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_percentWidth(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_percentWidth;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_percentWidth(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (self->_percentWidth == param1) {
		return;
	}
	if (!(isnan((Number)param1))) {
		spark_primitives_supportClasses_GraphicElement_set_explicitWidth(self, NAN);
	}
	self->_percentWidth = param1;
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Any spark_primitives_supportClasses_GraphicElement_get_right(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_right;
	return ANY_NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_right(spark_primitives_supportClasses_GraphicElement *self, Any param1)
{
	AS3_SELF(self);
	if (any_eq(self->_right, param1)) {
		return;
	}
	AS3_STORE_WB_ANY(self->_right, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_rotationX(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_layoutRotationX(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_rotationX(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_rotationX(self) == param1) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AdvancedLayoutFeatures_set_layoutRotationX(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc2_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
}

Number spark_primitives_supportClasses_GraphicElement_get_rotationY(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_layoutRotationY(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_rotationY(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_rotationY(self) == param1) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AdvancedLayoutFeatures_set_layoutRotationY(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc2_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
}

Number spark_primitives_supportClasses_GraphicElement_get_rotationZ(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_layoutRotationZ(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_rotationZ(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_rotationZ(self) == param1) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AdvancedLayoutFeatures_set_layoutRotationZ(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc2_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
}

Number spark_primitives_supportClasses_GraphicElement_get_rotation(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_layoutRotationZ(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_rotation(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_rotationZ(self, param1);
}

Number spark_primitives_supportClasses_GraphicElement_get_scaleX(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 1 : AdvancedLayoutFeatures_get_layoutScaleX(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_scaleX(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_scaleX(self) == param1) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AdvancedLayoutFeatures_set_layoutScaleX(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc2_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
}

Number spark_primitives_supportClasses_GraphicElement_get_scaleY(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 1 : AdvancedLayoutFeatures_get_layoutScaleY(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_scaleY(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_scaleY(self) == param1) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AdvancedLayoutFeatures_set_layoutScaleY(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc2_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
}

Number spark_primitives_supportClasses_GraphicElement_get_scaleZ(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 1 : AdvancedLayoutFeatures_get_layoutScaleZ(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_scaleZ(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_scaleZ(self) == param1) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AdvancedLayoutFeatures_set_layoutScaleZ(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc2_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
}

Any spark_primitives_supportClasses_GraphicElement_get_top(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_top;
	return ANY_NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_top(spark_primitives_supportClasses_GraphicElement *self, Any param1)
{
	AS3_SELF(self);
	if (any_eq(self->_top, param1)) {
		return;
	}
	AS3_STORE_WB_ANY(self->_top, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Transform *spark_primitives_supportClasses_GraphicElement_get_transform(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (!(self->_transform != NULL)) {
		spark_primitives_supportClasses_GraphicElement_setTransform((spark_primitives_supportClasses_GraphicElement *)self, (Transform *)mx_geom_Transform_new(NULL));
	}
	return self->_transform;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_transform(spark_primitives_supportClasses_GraphicElement *self, Transform *param1)
{
	Matrix *_loc2_ = NULL;
	Matrix3D *_loc3_ = NULL;
	ColorTransform *_loc4_ = NULL;
	mx_geom_Transform *_loc5_ = NULL;
	bool _loc6_ = false;
	ColorTransform *_t1;
	AS3_SELF(self);
	_loc2_ = (((param1 != NULL) && (V_Transform_get_matrix(param1) != NULL)) ? Matrix_clone((Matrix *)(V_Transform_get_matrix(param1))) : NULL);
	_loc3_ = (((param1 != NULL) && (V_Transform_get_matrix3D(param1) != NULL)) ? Matrix3D_clone((Matrix3D *)(V_Transform_get_matrix3D(param1))) : NULL);
	_loc4_ = ((param1 != NULL) ? V_Transform_get_colorTransform(param1) : NULL);
	_loc5_ = AS3_AS((void *)param1, mx_geom_Transform);
	if (_loc5_ != NULL) {
		if (!(AS3_NN(mx_geom_Transform *, _loc5_)->applyMatrix)) {
			_loc2_ = NULL;
		}
		if (!(AS3_NN(mx_geom_Transform *, _loc5_)->applyMatrix3D)) {
			_loc3_ = NULL;
		}
	}
	spark_primitives_supportClasses_GraphicElement_setTransform((spark_primitives_supportClasses_GraphicElement *)self, param1);
	_loc6_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	if (self->_transform != NULL) {
		spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
		if (_loc2_ != NULL) {
			AdvancedLayoutFeatures_set_layoutMatrix(self->layoutFeatures, _loc2_);
		} else if (_loc3_ != NULL) {
			AdvancedLayoutFeatures_set_layoutMatrix3D(self->layoutFeatures, _loc3_);
		}
	}
	_t1 = _loc4_, spark_primitives_supportClasses_GraphicElement_applyColorTransform((spark_primitives_supportClasses_GraphicElement *)self, _t1, ((_loc5_ != NULL) && AS3_NN(mx_geom_Transform *, _loc5_)->applyColorTransformAlpha));
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc6_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
}

void spark_primitives_supportClasses_GraphicElement_setTransform(spark_primitives_supportClasses_GraphicElement *self, Transform *param1)
{
	mx_geom_Transform *_loc2_ = NULL;
	mx_geom_Transform *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = AS3_AS((void *)self->_transform, mx_geom_Transform);
	if (_loc2_ != NULL) {
		mx_geom_Transform_set_target(_loc2_, NULL);
	}
	_loc3_ = AS3_AS((void *)param1, mx_geom_Transform);
	if (_loc3_ != NULL) {
		mx_geom_Transform_set_target(_loc3_, (void *)self);
	}
	AS3_STORE_FIELD(Transform *, self, self->_transform, param1);
}

void spark_primitives_supportClasses_GraphicElement_setColorTransform(spark_primitives_supportClasses_GraphicElement *self, ColorTransform *param1)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_applyColorTransform((spark_primitives_supportClasses_GraphicElement *)self, param1, true);
}

void spark_primitives_supportClasses_GraphicElement_applyColorTransform(spark_primitives_supportClasses_GraphicElement *self, ColorTransform *param1, bool param2)
{
	bool _loc3_ = false;
	spark_primitives_supportClasses_GraphicElement *_t1;
	AS3_SELF(self);
	_loc3_ = false;
	if (self->_colorTransform != param1) {
		_loc3_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
		_t1 = self, AS3_STORE_FIELD(ColorTransform *, AS3_NN(spark_primitives_supportClasses_GraphicElement *, _t1), AS3_NN(spark_primitives_supportClasses_GraphicElement *, _t1)->_colorTransform, as3_copy((ColorTransform[]){{param1->redMultiplier, param1->greenMultiplier, param1->blueMultiplier, param1->alphaMultiplier, param1->redOffset, param1->greenOffset, param1->blueOffset, param1->alphaOffset}}, sizeof(ColorTransform)));
		if (param2) {
			self->_alpha = param1->alphaMultiplier;
			self->_effectiveAlpha = self->_alpha;
		}
		if ((spark_primitives_supportClasses_GraphicElement_get_displayObject(self) != NULL) && as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT)) {
			V_Transform_set_colorTransform(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), self->_colorTransform);
		} else {
			self->colorTransformChanged = true;
			spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
			if (_loc3_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)) {
				spark_primitives_supportClasses_GraphicElement_invalidateDisplayObjectSharing((spark_primitives_supportClasses_GraphicElement *)self);
			}
		}
	}
}

bool spark_primitives_supportClasses_GraphicElement_isAIMBlendMode(spark_primitives_supportClasses_GraphicElement *self, const char *param1)
{
	AS3_SELF(self);
	if (((((((as3_streq(param1, "colordodge") || as3_streq(param1, "colorburn")) || as3_streq(param1, "exclusion")) || as3_streq(param1, "softlight")) || as3_streq(param1, "hue")) || as3_streq(param1, "saturation")) || as3_streq(param1, "color")) || as3_streq(param1, "luminosity")) {
		return true;
	}
	return false;
	return false;
}

void spark_primitives_supportClasses_GraphicElement_transformAround(spark_primitives_supportClasses_GraphicElement *self, Vector3D *param1, Vector3D *param2, Vector3D *param3, Vector3D *param4, Vector3D *param5, Vector3D *param6, Vector3D *param7, bool param8)
{
	bool _loc9_ = false;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc9_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	_loc10_ = AdvancedLayoutFeatures_get_layoutX(self->layoutFeatures);
	_loc11_ = AdvancedLayoutFeatures_get_layoutY(self->layoutFeatures);
	_loc12_ = AdvancedLayoutFeatures_get_layoutZ(self->layoutFeatures);
	AdvancedLayoutFeatures_transformAround((AdvancedLayoutFeatures *)self->layoutFeatures, param1, param2, param3, param4, param5, param6, param7);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc9_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), param8);
	if (_loc10_ != AdvancedLayoutFeatures_get_layoutX(self->layoutFeatures)) {
		spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "x", any_num(_loc10_), any_num(AdvancedLayoutFeatures_get_layoutX(self->layoutFeatures)));
	}
	if (_loc11_ != AdvancedLayoutFeatures_get_layoutY(self->layoutFeatures)) {
		spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "y", any_num(_loc11_), any_num(AdvancedLayoutFeatures_get_layoutY(self->layoutFeatures)));
	}
	if (_loc12_ != AdvancedLayoutFeatures_get_layoutZ(self->layoutFeatures)) {
		spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "z", any_num(_loc12_), any_num(AdvancedLayoutFeatures_get_layoutZ(self->layoutFeatures)));
	}
}

void spark_primitives_supportClasses_GraphicElement_transformPointToParent(spark_primitives_supportClasses_GraphicElement *self, Vector3D *param1, Vector3D *param2, Vector3D *param3)
{
	Point *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	if (self->layoutFeatures != NULL) {
		AdvancedLayoutFeatures_transformPointToParent((AdvancedLayoutFeatures *)self->layoutFeatures, true, param1, param2, param3);
	} else {
		_loc4_ = Point_alloc(0, 0);
		if (param1 != NULL) {
			_loc4_->x = AS3_NN(Vector3D *, param1)->x;
			_loc4_->y = AS3_NN(Vector3D *, param1)->y;
		}
		if (param2 != NULL) {
			AS3_NN(Vector3D *, param2)->x = (_loc4_->x + self->_x);
			AS3_NN(Vector3D *, param2)->y = (_loc4_->y + self->_y);
			AS3_NN(Vector3D *, param2)->z = 0;
		}
		if (param3 != NULL) {
			AS3_NN(Vector3D *, param3)->x = (_loc4_->x + self->_x);
			AS3_NN(Vector3D *, param3)->y = (_loc4_->y + self->_y);
			AS3_NN(Vector3D *, param3)->z = 0;
		}
	}
}

Number spark_primitives_supportClasses_GraphicElement_get_transformX(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_transformX(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_transformX(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_transformX(self) == param1) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	AdvancedLayoutFeatures_set_transformX(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, false, true);
}

Number spark_primitives_supportClasses_GraphicElement_get_transformY(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_transformY(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_transformY(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_transformY(self) == param1) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	AdvancedLayoutFeatures_set_transformY(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, false, true);
}

Number spark_primitives_supportClasses_GraphicElement_get_transformZ(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_transformZ(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_transformZ(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_transformZ(self) == param1) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AdvancedLayoutFeatures_set_transformZ(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc2_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
}

Any spark_primitives_supportClasses_GraphicElement_get_verticalCenter(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_verticalCenter;
	return ANY_NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_verticalCenter(spark_primitives_supportClasses_GraphicElement *self, Any param1)
{
	AS3_SELF(self);
	if (any_eq(self->_verticalCenter, param1)) {
		return;
	}
	AS3_STORE_WB_ANY(self->_verticalCenter, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_width(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_width;
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_width(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_explicitWidth(self, param1);
	if (self->_width == param1) {
		return;
	}
	_loc2_ = self->_width;
	self->_width = param1;
	if (self->layoutFeatures != NULL) {
		AdvancedLayoutFeatures_set_layoutWidth(self->layoutFeatures, param1);
		spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, true, true);
	}
	spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "width", any_num(_loc2_), any_num(param1));
	spark_primitives_supportClasses_GraphicElement_invalidateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_depth(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 0 : AS3_NN(AdvancedLayoutFeatures *, self->layoutFeatures)->depth);
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_depth(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == spark_primitives_supportClasses_GraphicElement_get_depth(self)) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	AS3_NN(AdvancedLayoutFeatures *, self->layoutFeatures)->depth = param1;
	if (as3_is((void *)self->_parent, &UIComponent_class)) {
		V_UIComponent_invalidateLayering(((UIComponent *)as3_cast((void *)self->_parent, &UIComponent_class)));
	}
	spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_x(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->_x : AdvancedLayoutFeatures_get_layoutX(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_x(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_x(self);
	if (_loc2_ == param1) {
		return;
	}
	if (self->layoutFeatures != NULL) {
		AdvancedLayoutFeatures_set_layoutX(self->layoutFeatures, param1);
	} else {
		self->_x = param1;
	}
	spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "x", any_num(_loc2_), any_num(param1));
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, false, true);
}

Number spark_primitives_supportClasses_GraphicElement_get_y(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? self->_y : AdvancedLayoutFeatures_get_layoutY(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_y(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_y(self);
	if (_loc2_ == param1) {
		return;
	}
	if (self->layoutFeatures != NULL) {
		AdvancedLayoutFeatures_set_layoutY(self->layoutFeatures, param1);
	} else {
		self->_y = param1;
	}
	spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "y", any_num(_loc2_), any_num(param1));
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, false, true);
}

Number spark_primitives_supportClasses_GraphicElement_get_z(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_layoutZ(self->layoutFeatures));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_set_z(spark_primitives_supportClasses_GraphicElement *self, Number param1)
{
	Number _loc2_ = NAN;
	bool _loc3_ = false;
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_z(self) == param1) {
		return;
	}
	_loc2_ = spark_primitives_supportClasses_GraphicElement_get_z(self);
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc3_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	AdvancedLayoutFeatures_set_layoutZ(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc3_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
	spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "z", any_num(_loc2_), any_num(param1));
}

bool spark_primitives_supportClasses_GraphicElement_get_visible(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_visible;
	return false;
}

void spark_primitives_supportClasses_GraphicElement_set_visible(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	self->_visible = param1;
	if ((spark_primitives_supportClasses_GraphicElement_get_designLayer(self) != NULL) && !(DesignLayer_get_effectiveVisibility(spark_primitives_supportClasses_GraphicElement_get_designLayer(self)))) {
		param1 = false;
	}
	if (self->_effectiveVisibility == param1) {
		return;
	}
	self->_effectiveVisibility = param1;
	self->visibleChanged = true;
	spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
}

DisplayObject *spark_primitives_supportClasses_GraphicElement_get_displayObject(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_displayObject;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_setDisplayObject(spark_primitives_supportClasses_GraphicElement *self, DisplayObject *param1)
{
	DisplayObject *_loc2_ = NULL;
	AS3_SELF(self);
	if (self->_displayObject == param1) {
		return;
	}
	_loc2_ = self->_displayObject;
	if ((_loc2_ != NULL) && as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT)) {
		V_Transform_set_matrix3D(V_DisplayObject_get_transform(_loc2_), NULL);
	}
	AS3_STORE_FIELD(DisplayObject *, self, self->_displayObject, param1);
	spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "displayObject", any_obj(_loc2_), any_obj(param1));
	self->displayObjectChanged = true;
	spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
}

Number spark_primitives_supportClasses_GraphicElement_get_drawX(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT)) {
		return 0;
	}
	if ((self->layoutFeatures != NULL) && (AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures) != NULL)) {
		return (spark_primitives_supportClasses_GraphicElement_get_x(self) + TransformOffsets_get_x(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures)));
	}
	return spark_primitives_supportClasses_GraphicElement_get_x(self);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_get_drawY(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT)) {
		return 0;
	}
	if ((self->layoutFeatures != NULL) && (AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures) != NULL)) {
		return (spark_primitives_supportClasses_GraphicElement_get_y(self) + TransformOffsets_get_y(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures)));
	}
	return spark_primitives_supportClasses_GraphicElement_get_y(self);
	return NAN;
}

bool spark_primitives_supportClasses_GraphicElement_get_hasComplexLayoutMatrix(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures == NULL) ? false : !((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_isDeltaIdentity(AdvancedLayoutFeatures_get_layoutMatrix(self->layoutFeatures))));
	return false;
}

bool spark_primitives_supportClasses_GraphicElement_get_includeInLayout(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_includeInLayout;
	return false;
}

void spark_primitives_supportClasses_GraphicElement_set_includeInLayout(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	if (self->_includeInLayout == param1) {
		return;
	}
	self->_includeInLayout = true;
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
	self->_includeInLayout = param1;
}

void spark_primitives_supportClasses_GraphicElement_set_displayObjectSharingMode(spark_primitives_supportClasses_GraphicElement *self, const char *param1)
{
	AS3_SELF(self);
	if (as3_streq(param1, self->_displayObjectSharingMode)) {
		return;
	}
	if (!as3_streq(param1, DisplayObjectSharingMode_USES_SHARED_OBJECT) || !as3_streq(self->_displayObjectSharingMode, DisplayObjectSharingMode_USES_SHARED_OBJECT)) {
		self->displayObjectChanged = true;
		spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
	}
	AS3_STORE_FIELD(const char *, self, self->_displayObjectSharingMode, param1);
}

const char *spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_displayObjectSharingMode;
	return NULL;
}

const char *spark_primitives_supportClasses_GraphicElement_get_layoutDirection(spark_primitives_supportClasses_GraphicElement *self)
{
	void *_loc1_ = NULL;
	AS3_SELF(self);
	if (self->_layoutDirection != NULL) {
		return self->_layoutDirection;
	}
	_loc1_ = (void *)as3_as_ILayoutDirectionElement((void *)spark_primitives_supportClasses_GraphicElement_get_parent(self));
	return ((_loc1_ != NULL) ? V_ILayoutDirectionElement_get_layoutDirection(_loc1_) : LayoutDirection_LTR);
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_layoutDirection(spark_primitives_supportClasses_GraphicElement *self, const char *param1)
{
	AS3_SELF(self);
	if (as3_streq(self->_layoutDirection, param1)) {
		return;
	}
	AS3_STORE_FIELD(const char *, self, self->_layoutDirection, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateLayoutDirection((spark_primitives_supportClasses_GraphicElement *)self);
}

void spark_primitives_supportClasses_GraphicElement_invalidateLayoutDirection(spark_primitives_supportClasses_GraphicElement *self)
{
	bool _loc3_ = false;
	void *_loc1_ = NULL;
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc3_ = false;
	_loc1_ = (void *)as3_as_ILayoutDirectionElement((void *)spark_primitives_supportClasses_GraphicElement_get_parent(self));
	if (!(_loc1_ != NULL)) {
		return;
	}
	_loc2_ = ((self->_layoutDirection != NULL) && !as3_streq(self->_layoutDirection, V_ILayoutDirectionElement_get_layoutDirection(_loc1_)));
	if ((self->layoutFeatures != NULL) ? (_loc2_ != AdvancedLayoutFeatures_get_mirror(self->layoutFeatures)) : _loc2_) {
		if (self->layoutFeatures == NULL) {
			spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
		}
		_loc3_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
		AdvancedLayoutFeatures_set_mirror(self->layoutFeatures, _loc2_);
		spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc3_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), true);
	}
}

void spark_primitives_supportClasses_GraphicElement_initialized(spark_primitives_supportClasses_GraphicElement *self, Any param1, const char *param2)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_id(self, param2);
}

Point *spark_primitives_supportClasses_GraphicElement_localToGlobal(spark_primitives_supportClasses_GraphicElement *self, Point *param1)
{
	Point *_loc2_ = NULL;
	AS3_SELF(self);
	if (!(spark_primitives_supportClasses_GraphicElement_get_displayObject(self) != NULL) || !(V_DisplayObject_get_parent(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)) != NULL)) {
		return Point_alloc(spark_primitives_supportClasses_GraphicElement_get_x(self), spark_primitives_supportClasses_GraphicElement_get_y(self));
	}
	_loc2_ = V_DisplayObject_localToGlobal(spark_primitives_supportClasses_GraphicElement_get_displayObject(self), param1);
	if (!(spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self))) {
		_loc2_->x += spark_primitives_supportClasses_GraphicElement_get_drawX(self);
		_loc2_->y += spark_primitives_supportClasses_GraphicElement_get_drawY(self);
	}
	return _loc2_;
	return NULL;
}

DisplayObject *spark_primitives_supportClasses_GraphicElement_createDisplayObject(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_setDisplayObject((spark_primitives_supportClasses_GraphicElement *)self, (DisplayObject *)InvalidatingSprite_new());
	return spark_primitives_supportClasses_GraphicElement_get_displayObject(self);
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_set_alwaysCreateDisplayObject(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = false;
	if (param1 != self->_alwaysCreateDisplayObject) {
		_loc2_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
		self->_alwaysCreateDisplayObject = param1;
		if (_loc2_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)) {
			spark_primitives_supportClasses_GraphicElement_invalidateDisplayObjectSharing((spark_primitives_supportClasses_GraphicElement *)self);
		}
	}
}

bool spark_primitives_supportClasses_GraphicElement_get_alwaysCreateDisplayObject(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return self->_alwaysCreateDisplayObject;
	return false;
}

bool spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(spark_primitives_supportClasses_GraphicElement *self)
{
	TransformOffsets *_loc2_ = NULL;
	bool _loc1_ = false;
	Any _t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = any_to_bool(((_t7 = ((_t6 = ((_t5 = ((_t4 = ((_t3 = ((_t2 = any_bool(spark_primitives_supportClasses_GraphicElement_get_alwaysCreateDisplayObject(self))), any_to_bool(_t2) ? _t2 : ((_t1 = any_obj(self->_filters)), any_to_bool(_t1) ? any_bool(((int64_t)(List_length(AS3_NN(As3List *, self->_filters))) > (int64_t)0)) : _t1))), any_to_bool(_t3) ? _t3 : any_bool((!as3_streq(self->_blendMode, BlendMode_NORMAL) && !as3_streq(self->_blendMode, "auto"))))), any_to_bool(_t4) ? _t4 : any_obj(self->_mask))), any_to_bool(_t5) ? _t5 : any_bool(((self->layoutFeatures != NULL) && (((((((((AdvancedLayoutFeatures_get_layoutScaleX(self->layoutFeatures) != 1) || (AdvancedLayoutFeatures_get_layoutScaleY(self->layoutFeatures) != 1)) || (AdvancedLayoutFeatures_get_layoutScaleZ(self->layoutFeatures) != 1)) || (AdvancedLayoutFeatures_get_layoutRotationX(self->layoutFeatures) != 0)) || (AdvancedLayoutFeatures_get_layoutRotationY(self->layoutFeatures) != 0)) || (AdvancedLayoutFeatures_get_layoutRotationZ(self->layoutFeatures) != 0)) || (AdvancedLayoutFeatures_get_layoutZ(self->layoutFeatures) != 0)) || AdvancedLayoutFeatures_get_mirror(self->layoutFeatures))))))), any_to_bool(_t6) ? _t6 : any_bool((self->_colorTransform != NULL)))), any_to_bool(_t7) ? _t7 : any_bool((self->_effectiveAlpha != 1))));
	if ((self->layoutFeatures != NULL) && (AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures) != NULL)) {
		_loc2_ = AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->layoutFeatures);
		_loc1_ = (_loc1_ || (((((((TransformOffsets_get_scaleX(_loc2_) != 1) || (TransformOffsets_get_scaleY(_loc2_) != 1)) || (TransformOffsets_get_scaleZ(_loc2_) != 1)) || (TransformOffsets_get_rotationX(_loc2_) != 0)) || (TransformOffsets_get_rotationY(_loc2_) != 0)) || (TransformOffsets_get_rotationZ(_loc2_) != 0)) || (TransformOffsets_get_z(_loc2_) != 0)));
	}
	return _loc1_;
	return false;
}

bool spark_primitives_supportClasses_GraphicElement_setSharedDisplayObject(spark_primitives_supportClasses_GraphicElement *self, DisplayObject *param1)
{
	AS3_SELF(self);
	if ((!(as3_is((void *)param1, &Sprite_class)) || self->_alwaysCreateDisplayObject) || spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)) {
		return false;
	}
	spark_primitives_supportClasses_GraphicElement_setDisplayObject((spark_primitives_supportClasses_GraphicElement *)self, param1);
	return true;
	return false;
}

bool spark_primitives_supportClasses_GraphicElement_canShareWithPrevious(spark_primitives_supportClasses_GraphicElement *self, void *param1)
{
	AS3_SELF(self);
	return as3_is(param1, &spark_primitives_supportClasses_GraphicElement_class);
	return false;
}

bool spark_primitives_supportClasses_GraphicElement_canShareWithNext(spark_primitives_supportClasses_GraphicElement *self, void *param1)
{
	AS3_SELF(self);
	return ((as3_is(param1, &spark_primitives_supportClasses_GraphicElement_class) && !self->_alwaysCreateDisplayObject) && !(spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)));
	return false;
}

DisplayObject *spark_primitives_supportClasses_GraphicElement_get_drawnDisplayObject(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->_drawnDisplayObject != NULL) ? (DisplayObject *)self->_drawnDisplayObject : spark_primitives_supportClasses_GraphicElement_get_displayObject(self));
	return NULL;
}

BitmapData *spark_primitives_supportClasses_GraphicElement_captureBitmapData(spark_primitives_supportClasses_GraphicElement *self, bool param1, uint32_t param2, bool param3, Rectangle *param4)
{
	bool _loc5_ = false;
	DisplayObject *_loc6_ = NULL;
	Sprite *_loc7_ = NULL;
	Rectangle *_loc8_ = NULL;
	BitmapData *_loc9_ = NULL;
	Matrix *_loc10_ = NULL;
	void *_t1;
	Number _t2;
	Number _t3;
	Number _t4;
	int32_t _t5;
	int32_t _t6;
	BitmapData *_t7;
	Matrix *_t8;
	ColorTransform *_t9;
	AS3_SELF(self);
	_loc5_ = false;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = NULL;
	_loc9_ = NULL;
	_loc10_ = NULL;
	if (!(self->layoutFeatures != NULL) || !(AdvancedLayoutFeatures_get_is3D(self->layoutFeatures))) {
		_loc5_ = false;
		if (!(spark_primitives_supportClasses_GraphicElement_get_displayObject(self) != NULL) || !as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT)) {
			_loc5_ = true;
			_loc6_ = spark_primitives_supportClasses_GraphicElement_get_displayObject(self);
			spark_primitives_supportClasses_GraphicElement_setDisplayObject((spark_primitives_supportClasses_GraphicElement *)self, (DisplayObject *)InvalidatingSprite_new());
			UIComponent_$addChild((UIComponent *)((UIComponent *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_parent(self)), &UIComponent_class)), spark_primitives_supportClasses_GraphicElement_get_displayObject(self));
			spark_primitives_supportClasses_GraphicElement_invalidateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
			spark_primitives_supportClasses_GraphicElement_validateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
		}
		_loc7_ = ((Sprite *)as3_cast((void *)(V_ISystemManager_getSandboxRoot(V_IUIComponent_get_systemManager((_t1 = (void *)spark_primitives_supportClasses_GraphicElement_get_parent(self), _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent"))))), &Sprite_class));
		_loc8_ = (param3 ? (_t2 = spark_primitives_supportClasses_GraphicElement_getLayoutBoundsX((spark_primitives_supportClasses_GraphicElement *)self, true), _t3 = spark_primitives_supportClasses_GraphicElement_getLayoutBoundsY((spark_primitives_supportClasses_GraphicElement *)self, true), _t4 = spark_primitives_supportClasses_GraphicElement_getLayoutBoundsWidth((spark_primitives_supportClasses_GraphicElement *)self, true), Rectangle_alloc(_t2, _t3, _t4, spark_primitives_supportClasses_GraphicElement_getLayoutBoundsHeight((spark_primitives_supportClasses_GraphicElement *)self, true))) : DisplayObject_getBounds((DisplayObject *)(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), (DisplayObject *)_loc7_));
		_loc9_ = (_t5 = AS3_INT(ceil(_loc8_->width)), _t6 = AS3_INT(ceil(_loc8_->height)), BitmapData_new(_t5, _t6, param1, param2));
		_loc10_ = (param3 ? V_Transform_get_matrix(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self))) : ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_getConcatenatedMatrix(spark_primitives_supportClasses_GraphicElement_get_displayObject(self))));
		if (_loc10_ != NULL) {
			Matrix_translate((Matrix *)_loc10_, (-_loc8_->x), (-_loc8_->y));
		}
		_t7 = _loc9_, _t8 = _loc10_, _t9 = as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), DisplayObject_drawOnto((DisplayObject *)(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), _t7, true, _t8, false, _t9, NULL, param4, false);
		if (_loc5_) {
			UIComponent_$removeChild((UIComponent *)((UIComponent *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_parent(self)), &UIComponent_class)), spark_primitives_supportClasses_GraphicElement_get_displayObject(self));
			spark_primitives_supportClasses_GraphicElement_setDisplayObject((spark_primitives_supportClasses_GraphicElement *)self, _loc6_);
		}
		return _loc9_;
	}
	return spark_primitives_supportClasses_GraphicElement_get3DSnapshot((spark_primitives_supportClasses_GraphicElement *)self, param1, param2, param3);
	return NULL;
}

BitmapData *spark_primitives_supportClasses_GraphicElement_get3DSnapshot(spark_primitives_supportClasses_GraphicElement *self, bool param1, uint32_t param2, bool param3)
{
	Sprite *_loc4_ = NULL;
	DisplayObjectContainer *_loc5_ = NULL;
	Sprite *_loc6_ = NULL;
	Rectangle *_loc7_ = NULL;
	Rectangle *_loc8_ = NULL;
	Matrix3D *_loc9_ = NULL;
	Matrix3D *_loc10_ = NULL;
	Matrix3D *_loc11_ = NULL;
	int32_t _loc12_ = 0;
	Matrix *_loc13_ = NULL;
	BitmapData *_loc14_ = NULL;
	void *_t1;
	BitmapData *_t2;
	Matrix *_t3;
	ColorTransform *_t4;
	AS3_SELF(self);
	_loc4_ = ((Sprite *)as3_cast((void *)(V_IUIComponent_get_systemManager((_t1 = (void *)spark_primitives_supportClasses_GraphicElement_get_parent(self), _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent")))), &Sprite_class));
	_loc5_ = V_DisplayObject_get_parent(spark_primitives_supportClasses_GraphicElement_get_displayObject(self));
	_loc6_ = Sprite_new();
	_loc7_ = DisplayObject_getBounds((DisplayObject *)(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), (DisplayObject *)_loc4_);
	_loc8_ = DisplayObject_getBounds((DisplayObject *)(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), (DisplayObject *)_loc5_);
	_loc9_ = Matrix3D_clone((Matrix3D *)(V_Transform_get_matrix3D(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)))));
	_loc10_ = V_Transform_getRelativeMatrix3D(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), (DisplayObject *)_loc4_);
	_loc11_ = Matrix3D_clone((Matrix3D *)_loc9_);
	_loc12_ = V_DisplayObjectContainer_getChildIndex(_loc5_, spark_primitives_supportClasses_GraphicElement_get_displayObject(self));
	if (as3_is((void *)_loc5_, &Group_class)) {
		UIComponent_$removeChild((UIComponent *)((Group *)as3_cast((void *)_loc5_, &Group_class)), spark_primitives_supportClasses_GraphicElement_get_displayObject(self));
	} else {
		V_DisplayObjectContainer_removeChild(_loc5_, spark_primitives_supportClasses_GraphicElement_get_displayObject(self));
	}
	V_DisplayObjectContainer_addChild(_loc4_, (DisplayObject *)_loc6_);
	V_DisplayObjectContainer_addChild(_loc6_, spark_primitives_supportClasses_GraphicElement_get_displayObject(self));
	if (param3) {
		Matrix3D_set_position(_loc11_, Matrix3D_get_position(_loc10_));
		V_Transform_set_matrix3D(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), _loc11_);
	} else {
		V_Transform_set_matrix3D(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), _loc10_);
	}
	_loc13_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	Matrix_translate((Matrix *)_loc13_, (-(Rectangle_get_left(_loc7_))), (-(Rectangle_get_top(_loc7_))));
	_loc14_ = BitmapData_new(AS3_INT(_loc7_->width), AS3_INT(_loc7_->height), param1, param2);
	_t2 = _loc14_, _t3 = _loc13_, _t4 = as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), DisplayObject_drawOnto((DisplayObject *)_loc6_, _t2, true, _t3, false, _t4, NULL, NULL, true);
	V_DisplayObjectContainer_removeChild(_loc6_, spark_primitives_supportClasses_GraphicElement_get_displayObject(self));
	V_DisplayObjectContainer_removeChild(_loc4_, (DisplayObject *)_loc6_);
	if (as3_is((void *)_loc5_, &Group_class)) {
		UIComponent_$addChildAt((UIComponent *)((Group *)as3_cast((void *)_loc5_, &Group_class)), spark_primitives_supportClasses_GraphicElement_get_displayObject(self), _loc12_);
	} else {
		V_DisplayObjectContainer_addChildAt(_loc5_, spark_primitives_supportClasses_GraphicElement_get_displayObject(self), _loc12_);
	}
	V_Transform_set_matrix3D(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), _loc9_);
	return _loc14_;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_layer_PropertyChange(spark_primitives_supportClasses_GraphicElement *self, PropertyChangeEvent *param1)
{
	bool _loc2_ = false;
	Number _loc3_ = NAN;
	mx_geom_Transform *_loc4_ = NULL;
	int _s1;
	Any _t2;
	AS3_SELF(self);
	_loc2_ = false;
	_loc3_ = NAN;
	_loc4_ = NULL;
	_t2 = AS3_NN(PropertyChangeEvent *, param1)->property;
	_s1 = any_strict_eq(_t2, any_str("effectiveVisibility")) ? 0 : any_strict_eq(_t2, any_str("effectiveAlpha")) ? 1 : -1;
	switch (_s1) {
	case 0:
		_loc2_ = (any_to_bool(AS3_NN(PropertyChangeEvent *, param1)->newValue) && self->_visible);
		if (_loc2_ != self->_effectiveVisibility) {
			self->_effectiveVisibility = _loc2_;
			self->visibleChanged = true;
			spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
		}
		break;
	case 1:
		_loc3_ = (any_to_num(AS3_NN(PropertyChangeEvent *, param1)->newValue) * self->_alpha);
		if (_loc3_ != self->_effectiveAlpha) {
			self->_effectiveAlpha = _loc3_;
			self->alphaChanged = true;
			_loc4_ = AS3_AS((void *)self->_transform, mx_geom_Transform);
			if (_loc4_ != NULL) {
				AS3_NN(mx_geom_Transform *, _loc4_)->applyColorTransformAlpha = false;
			}
			spark_primitives_supportClasses_GraphicElement_invalidateDisplayObjectSharing((spark_primitives_supportClasses_GraphicElement *)self);
			spark_primitives_supportClasses_GraphicElement_invalidateProperties((spark_primitives_supportClasses_GraphicElement *)self);
		}
		;
	}
}

void spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent(spark_primitives_supportClasses_GraphicElement *self, const char *param1, Any param2, Any param3)
{
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "propertyChange")) {
		V_EventDispatcher_dispatchEvent(self, (Event *)PropertyChangeEvent_createUpdateEvent(any_obj(self), any_str(param1), param2, param3));
	}
}

void spark_primitives_supportClasses_GraphicElement_invalidateDisplayObjectSharing(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_parent(self) != NULL) {
		Group_invalidateGraphicElementSharing((Group *)((Group *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_parent(self)), &Group_class)), (void *)self);
	}
}

void spark_primitives_supportClasses_GraphicElement_invalidateProperties(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (self->invalidatePropertiesFlag) {
		return;
	}
	self->invalidatePropertiesFlag = true;
	if (spark_primitives_supportClasses_GraphicElement_get_parent(self) != NULL) {
		Group_invalidateGraphicElementProperties((Group *)((Group *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_parent(self)), &Group_class)), (void *)self);
	}
}

void spark_primitives_supportClasses_GraphicElement_invalidateSize(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (self->invalidateSizeFlag) {
		return;
	}
	self->invalidateSizeFlag = true;
	if (spark_primitives_supportClasses_GraphicElement_get_parent(self) != NULL) {
		Group_invalidateGraphicElementSize((Group *)((Group *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_parent(self)), &Group_class)), (void *)self);
	}
}

void spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList(spark_primitives_supportClasses_GraphicElement *self)
{
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	if (!(spark_primitives_supportClasses_GraphicElement_get_includeInLayout(self))) {
		return;
	}
	if ((spark_primitives_supportClasses_GraphicElement_get_parent(self) != NULL) && as3_is_IInvalidating((void *)spark_primitives_supportClasses_GraphicElement_get_parent(self))) {
		V_IInvalidating_invalidateSize((_t1 = (void *)spark_primitives_supportClasses_GraphicElement_get_parent(self), _t1 == NULL || as3_is_IInvalidating(_t1) ? (IInvalidating *)_t1 : (IInvalidating *)as3_cast_fail(any_obj(_t1), "IInvalidating")));
		V_IInvalidating_invalidateDisplayList((_t2 = (void *)spark_primitives_supportClasses_GraphicElement_get_parent(self), _t2 == NULL || as3_is_IInvalidating(_t2) ? (IInvalidating *)_t2 : (IInvalidating *)as3_cast_fail(any_obj(_t2), "IInvalidating")));
	}
}

void spark_primitives_supportClasses_GraphicElement_invalidateDisplayList(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (self->invalidateDisplayListFlag) {
		return;
	}
	self->invalidateDisplayListFlag = true;
	if (spark_primitives_supportClasses_GraphicElement_get_parent(self) != NULL) {
		Group_invalidateGraphicElementDisplayList((Group *)((Group *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_parent(self)), &Group_class)), (void *)self);
	}
}

void spark_primitives_supportClasses_GraphicElement_validateNow(spark_primitives_supportClasses_GraphicElement *self)
{
	void *_t1;
	AS3_SELF(self);
	if (spark_primitives_supportClasses_GraphicElement_get_parent(self) != NULL) {
		V_ILayoutManager_validateClient(UIComponentGlobals_layoutManager, (void *)(_t1 = (void *)spark_primitives_supportClasses_GraphicElement_get_parent(self), _t1 == NULL || as3_is_ILayoutManagerClient(_t1) ? (ILayoutManagerClient *)_t1 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t1), "ILayoutManagerClient")), false);
	}
}

void spark_primitives_supportClasses_GraphicElement_validateProperties(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (!self->invalidatePropertiesFlag) {
		return;
	}
	spark_primitives_supportClasses_GraphicElement_commitProperties((spark_primitives_supportClasses_GraphicElement *)self);
	self->invalidatePropertiesFlag = false;
	if ((!self->invalidatePropertiesFlag && !self->invalidateSizeFlag) && !self->invalidateDisplayListFlag) {
		spark_primitives_supportClasses_GraphicElement_dispatchUpdateComplete((spark_primitives_supportClasses_GraphicElement *)self);
	}
}

void spark_primitives_supportClasses_GraphicElement_commitProperties(spark_primitives_supportClasses_GraphicElement *self)
{
	mx_geom_Transform *_loc2_ = NULL;
	bool _loc1_ = false;
	int _s1;
	const char *_t2;
	DisplayObject *_t3;
	ColorShader *_t4;
	DisplayObject *_t5;
	ColorDodgeShader *_t6;
	DisplayObject *_t7;
	ColorBurnShader *_t8;
	DisplayObject *_t9;
	ExclusionShader *_t10;
	DisplayObject *_t11;
	HueShader *_t12;
	DisplayObject *_t13;
	LuminosityShader *_t14;
	DisplayObject *_t15;
	SaturationShader *_t16;
	DisplayObject *_t17;
	SoftLightShader *_t18;
	spark_primitives_supportClasses_GraphicElement *_t19;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = false;
	if (!as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_USES_SHARED_OBJECT) && (spark_primitives_supportClasses_GraphicElement_get_displayObject(self) != NULL)) {
		if (self->colorTransformChanged || self->displayObjectChanged) {
			self->colorTransformChanged = false;
			if (self->_colorTransform != NULL) {
				V_Transform_set_colorTransform(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), self->_colorTransform);
			}
		}
		if (self->alphaChanged || self->displayObjectChanged) {
			self->alphaChanged = false;
			_loc2_ = AS3_AS((void *)self->_transform, mx_geom_Transform);
			if (!(_loc2_ != NULL) || !(AS3_NN(mx_geom_Transform *, _loc2_)->applyColorTransformAlpha)) {
				V_DisplayObject_set_alpha(spark_primitives_supportClasses_GraphicElement_get_displayObject(self), self->_effectiveAlpha);
			}
		}
		if (self->blendModeChanged || self->displayObjectChanged) {
			self->blendModeChanged = false;
			if (as3_streq(self->_blendMode, "auto")) {
				if ((spark_primitives_supportClasses_GraphicElement_get_alpha(self) == 0) || (spark_primitives_supportClasses_GraphicElement_get_alpha(self) == 1)) {
					AS3_STORE_WB(const char *, AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->blendMode, BlendMode_NORMAL);
				} else {
					AS3_STORE_WB(const char *, AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->blendMode, BlendMode_LAYER);
				}
			} else if (!(spark_primitives_supportClasses_GraphicElement_isAIMBlendMode((spark_primitives_supportClasses_GraphicElement *)self, self->_blendMode))) {
				AS3_STORE_WB(const char *, AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->blendMode, self->_blendMode);
			} else {
				AS3_STORE_WB(const char *, AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->blendMode, "normal");
			}
			if (self->blendShaderChanged) {
				self->blendShaderChanged = false;
				_t2 = self->_blendMode;
				_s1 = as3_streq(_t2, "color") ? 0 : as3_streq(_t2, "colordodge") ? 1 : as3_streq(_t2, "colorburn") ? 2 : as3_streq(_t2, "exclusion") ? 3 : as3_streq(_t2, "hue") ? 4 : as3_streq(_t2, "luminosity") ? 5 : as3_streq(_t2, "saturation") ? 6 : as3_streq(_t2, "softlight") ? 7 : -1;
				switch (_s1) {
				case 0:
					_t3 = spark_primitives_supportClasses_GraphicElement_get_displayObject(self), DisplayObject_set_blendShader(_t3, (Shader *)(_t4 = ColorShader_new()));
					break;
				case 1:
					_t5 = spark_primitives_supportClasses_GraphicElement_get_displayObject(self), DisplayObject_set_blendShader(_t5, (Shader *)(_t6 = ColorDodgeShader_new()));
					break;
				case 2:
					_t7 = spark_primitives_supportClasses_GraphicElement_get_displayObject(self), DisplayObject_set_blendShader(_t7, (Shader *)(_t8 = ColorBurnShader_new()));
					break;
				case 3:
					_t9 = spark_primitives_supportClasses_GraphicElement_get_displayObject(self), DisplayObject_set_blendShader(_t9, (Shader *)(_t10 = ExclusionShader_new()));
					break;
				case 4:
					_t11 = spark_primitives_supportClasses_GraphicElement_get_displayObject(self), DisplayObject_set_blendShader(_t11, (Shader *)(_t12 = HueShader_new()));
					break;
				case 5:
					_t13 = spark_primitives_supportClasses_GraphicElement_get_displayObject(self), DisplayObject_set_blendShader(_t13, (Shader *)(_t14 = LuminosityShader_new()));
					break;
				case 6:
					_t15 = spark_primitives_supportClasses_GraphicElement_get_displayObject(self), DisplayObject_set_blendShader(_t15, (Shader *)(_t16 = SaturationShader_new()));
					break;
				case 7:
					_t17 = spark_primitives_supportClasses_GraphicElement_get_displayObject(self), DisplayObject_set_blendShader(_t17, (Shader *)(_t18 = SoftLightShader_new()));
					;
				}
			}
		}
		if (self->filtersChanged || self->displayObjectChanged) {
			self->filtersChanged = false;
			if (self->filtersChanged || (self->_clonedFilters != NULL)) {
				V_DisplayObject_set_filters(spark_primitives_supportClasses_GraphicElement_get_displayObject(self), self->_clonedFilters);
			}
		}
		if (self->maskChanged || self->displayObjectChanged) {
			self->maskChanged = false;
			if (self->_mask != NULL) {
				if (!(V_DisplayObject_get_parent(self->_mask) != NULL)) {
					V_DisplayObjectContainer_addChild(((Sprite *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), &Sprite_class)), self->_mask);
					MaskUtil_applyMask(self->_mask, spark_primitives_supportClasses_GraphicElement_get_parent(self));
					if (!(self->_drawnDisplayObject != NULL)) {
						if (as3_is((void *)spark_primitives_supportClasses_GraphicElement_get_displayObject(self), &Sprite_class)) {
							Graphics_clear((Graphics *)(Sprite_get_graphics(((Sprite *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), &Sprite_class)))));
						} else if (as3_is((void *)spark_primitives_supportClasses_GraphicElement_get_displayObject(self), &Shape_class)) {
							Graphics_clear((Graphics *)(Shape_get_graphics(((Shape *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), &Shape_class)))));
						}
						_t19 = self, AS3_STORE_FIELD(InvalidatingSprite *, AS3_NN(spark_primitives_supportClasses_GraphicElement *, _t19), AS3_NN(spark_primitives_supportClasses_GraphicElement *, _t19)->_drawnDisplayObject, InvalidatingSprite_new());
						V_DisplayObjectContainer_addChild(((Sprite *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), &Sprite_class)), (DisplayObject *)self->_drawnDisplayObject);
					}
				}
				V_DisplayObject_set_mask(spark_primitives_supportClasses_GraphicElement_get_drawnDisplayObject(self), self->_mask);
			}
		}
		if (self->luminositySettingsChanged) {
			self->luminositySettingsChanged = false;
			MaskUtil_applyLuminositySettings(self->_mask, self->_maskType, self->_luminosityInvert, self->_luminosityClip);
		}
		if (self->maskTypeChanged || self->displayObjectChanged) {
			self->maskTypeChanged = false;
			MaskUtil_applyMaskType(self->_mask, self->_maskType, self->_luminosityInvert, self->_luminosityClip, spark_primitives_supportClasses_GraphicElement_get_drawnDisplayObject(self));
		}
		if (self->displayObjectChanged) {
			as3_shown_bool(&AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->visible, offsetof(DisplayObject, visible), (as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT) ? self->_effectiveVisibility : true));
		}
		_loc1_ = true;
		self->displayObjectChanged = false;
	}
	if (self->visibleChanged) {
		self->visibleChanged = false;
		if (as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT)) {
			as3_shown_bool(&AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->visible, offsetof(DisplayObject, visible), self->_effectiveVisibility);
		} else {
			spark_primitives_supportClasses_GraphicElement_invalidateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
		}
	}
	if (((self->layoutFeatures == NULL) || AS3_NN(AdvancedLayoutFeatures *, self->layoutFeatures)->updatePending) || _loc1_) {
		spark_primitives_supportClasses_GraphicElement_applyComputedTransform((spark_primitives_supportClasses_GraphicElement *)self);
	}
}

void spark_primitives_supportClasses_GraphicElement_validateSize(spark_primitives_supportClasses_GraphicElement *self)
{
	bool _loc1_ = false;
	AS3_SELF(self);
	if (!self->invalidateSizeFlag) {
		return;
	}
	self->invalidateSizeFlag = false;
	_loc1_ = spark_primitives_supportClasses_GraphicElement_measureSizes((spark_primitives_supportClasses_GraphicElement *)self);
	if (!_loc1_ || !(spark_primitives_supportClasses_GraphicElement_get_includeInLayout(self))) {
		if ((!self->invalidatePropertiesFlag && !self->invalidateSizeFlag) && !self->invalidateDisplayListFlag) {
			spark_primitives_supportClasses_GraphicElement_dispatchUpdateComplete((spark_primitives_supportClasses_GraphicElement *)self);
		}
		return;
	}
	spark_primitives_supportClasses_GraphicElement_invalidateParentSizeAndDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
}

bool spark_primitives_supportClasses_GraphicElement_canSkipMeasurement(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(spark_primitives_supportClasses_GraphicElement_get_explicitWidth(self)))) && !(isnan((Number)(spark_primitives_supportClasses_GraphicElement_get_explicitHeight(self)))));
	return false;
}

bool spark_primitives_supportClasses_GraphicElement_measureSizes(spark_primitives_supportClasses_GraphicElement *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = spark_primitives_supportClasses_GraphicElement_preferredWidthPreTransform((spark_primitives_supportClasses_GraphicElement *)self);
	_loc2_ = spark_primitives_supportClasses_GraphicElement_preferredHeightPreTransform((spark_primitives_supportClasses_GraphicElement *)self);
	_loc3_ = spark_primitives_supportClasses_GraphicElement_get_measuredX(self);
	_loc4_ = spark_primitives_supportClasses_GraphicElement_get_measuredY(self);
	if (!(spark_primitives_supportClasses_GraphicElement_canSkipMeasurement((spark_primitives_supportClasses_GraphicElement *)self))) {
		spark_primitives_supportClasses_GraphicElement_measure((spark_primitives_supportClasses_GraphicElement *)self);
	}
	if (!(isnan((Number)(spark_primitives_supportClasses_GraphicElement_get_explicitMinWidth(self)))) && (spark_primitives_supportClasses_GraphicElement_get_measuredWidth(self) < spark_primitives_supportClasses_GraphicElement_get_explicitMinWidth(self))) {
		spark_primitives_supportClasses_GraphicElement_set_measuredWidth(self, spark_primitives_supportClasses_GraphicElement_get_explicitMinWidth(self));
	}
	if (!(isnan((Number)(spark_primitives_supportClasses_GraphicElement_get_explicitMaxWidth(self)))) && (spark_primitives_supportClasses_GraphicElement_get_measuredWidth(self) > spark_primitives_supportClasses_GraphicElement_get_explicitMaxWidth(self))) {
		spark_primitives_supportClasses_GraphicElement_set_measuredWidth(self, spark_primitives_supportClasses_GraphicElement_get_explicitMaxWidth(self));
	}
	if (!(isnan((Number)(spark_primitives_supportClasses_GraphicElement_get_explicitMinHeight(self)))) && (spark_primitives_supportClasses_GraphicElement_get_measuredHeight(self) < spark_primitives_supportClasses_GraphicElement_get_explicitMinHeight(self))) {
		spark_primitives_supportClasses_GraphicElement_set_measuredHeight(self, spark_primitives_supportClasses_GraphicElement_get_explicitMinHeight(self));
	}
	if (!(isnan((Number)(spark_primitives_supportClasses_GraphicElement_get_explicitMaxHeight(self)))) && (spark_primitives_supportClasses_GraphicElement_get_measuredHeight(self) > spark_primitives_supportClasses_GraphicElement_get_explicitMaxHeight(self))) {
		spark_primitives_supportClasses_GraphicElement_set_measuredHeight(self, spark_primitives_supportClasses_GraphicElement_get_explicitMaxHeight(self));
	}
	if ((((_t1 = _loc1_, (_t1 != spark_primitives_supportClasses_GraphicElement_preferredWidthPreTransform((spark_primitives_supportClasses_GraphicElement *)self))) || (_t2 = _loc2_, (_t2 != spark_primitives_supportClasses_GraphicElement_preferredHeightPreTransform((spark_primitives_supportClasses_GraphicElement *)self)))) || (_loc3_ != spark_primitives_supportClasses_GraphicElement_get_measuredX(self))) || (_loc4_ != spark_primitives_supportClasses_GraphicElement_get_measuredY(self))) {
		return true;
	}
	return false;
	return false;
}

void spark_primitives_supportClasses_GraphicElement_measure(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_measuredWidth(self, 0);
	spark_primitives_supportClasses_GraphicElement_set_measuredHeight(self, 0);
	spark_primitives_supportClasses_GraphicElement_set_measuredX(self, 0);
	spark_primitives_supportClasses_GraphicElement_set_measuredY(self, 0);
}

void spark_primitives_supportClasses_GraphicElement_validateDisplayList(spark_primitives_supportClasses_GraphicElement *self)
{
	bool _loc1_ = false;
	AS3_SELF(self);
	_loc1_ = self->invalidateDisplayListFlag;
	self->invalidateDisplayListFlag = false;
	if ((self->layoutFeatures == NULL) || AS3_NN(AdvancedLayoutFeatures *, self->layoutFeatures)->updatePending) {
		spark_primitives_supportClasses_GraphicElement_applyComputedTransform((spark_primitives_supportClasses_GraphicElement *)self);
	}
	if (!as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_USES_SHARED_OBJECT)) {
		if (as3_is((void *)spark_primitives_supportClasses_GraphicElement_get_drawnDisplayObject(self), &Sprite_class)) {
			Graphics_clear((Graphics *)(Sprite_get_graphics(((Sprite *)as3_cast((void *)(spark_primitives_supportClasses_GraphicElement_get_drawnDisplayObject(self)), &Sprite_class)))));
		}
	}
	spark_primitives_supportClasses_GraphicElement_doUpdateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
	if (((!self->invalidatePropertiesFlag && !self->invalidateSizeFlag) && !self->invalidateDisplayListFlag) && _loc1_) {
		spark_primitives_supportClasses_GraphicElement_dispatchUpdateComplete((spark_primitives_supportClasses_GraphicElement *)self);
	}
}

void spark_primitives_supportClasses_GraphicElement_doUpdateDisplayList(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (self->_effectiveVisibility || as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT)) {
		spark_primitives_supportClasses_GraphicElement_updateDisplayList((spark_primitives_supportClasses_GraphicElement *)self, self->_width, self->_height);
	}
}

void spark_primitives_supportClasses_GraphicElement_updateDisplayList(spark_primitives_supportClasses_GraphicElement *self, Number param1, Number param2)
{
	AS3_SELF(self);
}

void spark_primitives_supportClasses_GraphicElement_dispatchUpdateComplete(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, FlexEvent_UPDATE_COMPLETE)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_UPDATE_COMPLETE, false, false));
	}
}

Number spark_primitives_supportClasses_GraphicElement_getMaxBoundsWidth(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_transformWidthForLayout((spark_primitives_supportClasses_GraphicElement *)self, spark_primitives_supportClasses_GraphicElement_get_maxWidth(self), spark_primitives_supportClasses_GraphicElement_get_maxHeight(self), param1);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getMaxBoundsHeight(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_transformHeightForLayout((spark_primitives_supportClasses_GraphicElement *)self, spark_primitives_supportClasses_GraphicElement_get_maxWidth(self), spark_primitives_supportClasses_GraphicElement_get_maxHeight(self), param1);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getMinBoundsWidth(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_transformWidthForLayout((spark_primitives_supportClasses_GraphicElement *)self, spark_primitives_supportClasses_GraphicElement_get_minWidth(self), spark_primitives_supportClasses_GraphicElement_get_minHeight(self), param1);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getMinBoundsHeight(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_transformHeightForLayout((spark_primitives_supportClasses_GraphicElement *)self, spark_primitives_supportClasses_GraphicElement_get_minWidth(self), spark_primitives_supportClasses_GraphicElement_get_minHeight(self), param1);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getPreferredBoundsWidth(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	return (_t1 = spark_primitives_supportClasses_GraphicElement_preferredWidthPreTransform((spark_primitives_supportClasses_GraphicElement *)self), _t2 = spark_primitives_supportClasses_GraphicElement_preferredHeightPreTransform((spark_primitives_supportClasses_GraphicElement *)self), spark_primitives_supportClasses_GraphicElement_transformWidthForLayout((spark_primitives_supportClasses_GraphicElement *)self, _t1, _t2, param1));
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getPreferredBoundsHeight(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	return (_t1 = spark_primitives_supportClasses_GraphicElement_preferredWidthPreTransform((spark_primitives_supportClasses_GraphicElement *)self), _t2 = spark_primitives_supportClasses_GraphicElement_preferredHeightPreTransform((spark_primitives_supportClasses_GraphicElement *)self), spark_primitives_supportClasses_GraphicElement_transformHeightForLayout((spark_primitives_supportClasses_GraphicElement *)self, _t1, _t2, param1));
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getBoundsXAtSize(spark_primitives_supportClasses_GraphicElement *self, Number param1, Number param2, bool param3)
{
	Rectangle *_loc4_ = NULL;
	Matrix *_loc5_ = NULL;
	Point *_loc6_ = NULL;
	Point *_loc7_ = NULL;
	Number _t1;
	Number _t2;
	Matrix *_t3;
	Number _t4;
	Number _t5;
	AS3_SELF(self);
	_loc4_ = spark_primitives_supportClasses_GraphicElement_getStrokeExtents((spark_primitives_supportClasses_GraphicElement *)self, param3);
	_loc5_ = spark_primitives_supportClasses_GraphicElement_getComplexMatrix((spark_primitives_supportClasses_GraphicElement *)self, param3);
	if (!(_loc5_ != NULL)) {
		return ((Rectangle_get_left(_loc4_) + spark_primitives_supportClasses_GraphicElement_get_measuredX(self)) + spark_primitives_supportClasses_GraphicElement_get_x(self));
	}
	if (!(isnan((Number)param1))) {
		param1 -= _loc4_->width;
	}
	if (!(isnan((Number)param2))) {
		param2 -= _loc4_->height;
	}
	_loc6_ = (_t1 = param1, _t2 = param2, _t3 = _loc5_, _t4 = spark_primitives_supportClasses_GraphicElement_preferredWidthPreTransform((spark_primitives_supportClasses_GraphicElement *)self), _t5 = spark_primitives_supportClasses_GraphicElement_preferredHeightPreTransform((spark_primitives_supportClasses_GraphicElement *)self), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_fitBounds(_t1, _t2, _t3, _t4, _t5, spark_primitives_supportClasses_GraphicElement_get_minWidth(self), spark_primitives_supportClasses_GraphicElement_get_minHeight(self), spark_primitives_supportClasses_GraphicElement_get_maxWidth(self), spark_primitives_supportClasses_GraphicElement_get_maxHeight(self))));
	if (!(_loc6_ != NULL)) {
		_loc6_ = Point_alloc(spark_primitives_supportClasses_GraphicElement_get_minWidth(self), spark_primitives_supportClasses_GraphicElement_get_minHeight(self));
	}
	_loc7_ = Point_alloc(spark_primitives_supportClasses_GraphicElement_get_measuredX(self), spark_primitives_supportClasses_GraphicElement_get_measuredY(self));
	(MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(_loc6_->x, _loc6_->y, _loc5_, _loc7_);
	return (Rectangle_get_left(_loc4_) + _loc7_->x);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getBoundsYAtSize(spark_primitives_supportClasses_GraphicElement *self, Number param1, Number param2, bool param3)
{
	Rectangle *_loc4_ = NULL;
	Matrix *_loc5_ = NULL;
	Point *_loc6_ = NULL;
	Point *_loc7_ = NULL;
	Number _t1;
	Number _t2;
	Matrix *_t3;
	Number _t4;
	Number _t5;
	AS3_SELF(self);
	_loc4_ = spark_primitives_supportClasses_GraphicElement_getStrokeExtents((spark_primitives_supportClasses_GraphicElement *)self, param3);
	_loc5_ = spark_primitives_supportClasses_GraphicElement_getComplexMatrix((spark_primitives_supportClasses_GraphicElement *)self, param3);
	if (!(_loc5_ != NULL)) {
		return ((Rectangle_get_top(_loc4_) + spark_primitives_supportClasses_GraphicElement_get_measuredY(self)) + spark_primitives_supportClasses_GraphicElement_get_y(self));
	}
	if (!(isnan((Number)param1))) {
		param1 -= _loc4_->width;
	}
	if (!(isnan((Number)param2))) {
		param2 -= _loc4_->height;
	}
	_loc6_ = (_t1 = param1, _t2 = param2, _t3 = _loc5_, _t4 = spark_primitives_supportClasses_GraphicElement_preferredWidthPreTransform((spark_primitives_supportClasses_GraphicElement *)self), _t5 = spark_primitives_supportClasses_GraphicElement_preferredHeightPreTransform((spark_primitives_supportClasses_GraphicElement *)self), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_fitBounds(_t1, _t2, _t3, _t4, _t5, spark_primitives_supportClasses_GraphicElement_get_minWidth(self), spark_primitives_supportClasses_GraphicElement_get_minHeight(self), spark_primitives_supportClasses_GraphicElement_get_maxWidth(self), spark_primitives_supportClasses_GraphicElement_get_maxHeight(self))));
	if (!(_loc6_ != NULL)) {
		_loc6_ = Point_alloc(spark_primitives_supportClasses_GraphicElement_get_minWidth(self), spark_primitives_supportClasses_GraphicElement_get_minHeight(self));
	}
	_loc7_ = Point_alloc(spark_primitives_supportClasses_GraphicElement_get_measuredX(self), spark_primitives_supportClasses_GraphicElement_get_measuredY(self));
	(MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(_loc6_->x, _loc6_->y, _loc5_, _loc7_);
	return (Rectangle_get_top(_loc4_) + _loc7_->y);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getLayoutBoundsX(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	Number _loc2_ = NAN;
	Matrix *_loc3_ = NULL;
	Point *_loc4_ = NULL;
	AS3_SELF(self);
	_loc2_ = Rectangle_get_left(spark_primitives_supportClasses_GraphicElement_getStrokeExtents((spark_primitives_supportClasses_GraphicElement *)self, param1));
	_loc3_ = spark_primitives_supportClasses_GraphicElement_getComplexMatrix((spark_primitives_supportClasses_GraphicElement *)self, param1);
	if (!(_loc3_ != NULL)) {
		return ((_loc2_ + spark_primitives_supportClasses_GraphicElement_get_measuredX(self)) + spark_primitives_supportClasses_GraphicElement_get_x(self));
	}
	_loc4_ = Point_alloc(spark_primitives_supportClasses_GraphicElement_get_measuredX(self), spark_primitives_supportClasses_GraphicElement_get_measuredY(self));
	(MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(self->_width, self->_height, _loc3_, _loc4_);
	return (_loc2_ + _loc4_->x);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getLayoutBoundsY(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	Number _loc2_ = NAN;
	Matrix *_loc3_ = NULL;
	Point *_loc4_ = NULL;
	AS3_SELF(self);
	_loc2_ = Rectangle_get_top(spark_primitives_supportClasses_GraphicElement_getStrokeExtents((spark_primitives_supportClasses_GraphicElement *)self, param1));
	_loc3_ = spark_primitives_supportClasses_GraphicElement_getComplexMatrix((spark_primitives_supportClasses_GraphicElement *)self, param1);
	if (!(_loc3_ != NULL)) {
		return ((_loc2_ + spark_primitives_supportClasses_GraphicElement_get_measuredY(self)) + spark_primitives_supportClasses_GraphicElement_get_y(self));
	}
	_loc4_ = Point_alloc(spark_primitives_supportClasses_GraphicElement_get_measuredX(self), spark_primitives_supportClasses_GraphicElement_get_measuredY(self));
	(MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformBounds(self->_width, self->_height, _loc3_, _loc4_);
	return (_loc2_ + _loc4_->y);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getLayoutBoundsWidth(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_transformWidthForLayout((spark_primitives_supportClasses_GraphicElement *)self, self->_width, self->_height, param1);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_getLayoutBoundsHeight(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	return spark_primitives_supportClasses_GraphicElement_transformHeightForLayout((spark_primitives_supportClasses_GraphicElement *)self, self->_width, self->_height, param1);
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_transformWidthForLayout(spark_primitives_supportClasses_GraphicElement *self, Number param1, Number param2, bool param3)
{
	Number _t1;
	AS3_SELF(self);
	if (param3 && spark_primitives_supportClasses_GraphicElement_get_hasComplexLayoutMatrix(self)) {
		param1 = ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformSize(param1, param2, AdvancedLayoutFeatures_get_layoutMatrix(self->layoutFeatures)))->x;
	}
	return (_t1 = param1, (_t1 + (spark_primitives_supportClasses_GraphicElement_getStrokeExtents((spark_primitives_supportClasses_GraphicElement *)self, param3))->width));
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_transformHeightForLayout(spark_primitives_supportClasses_GraphicElement *self, Number param1, Number param2, bool param3)
{
	Number _t1;
	AS3_SELF(self);
	if (param3 && spark_primitives_supportClasses_GraphicElement_get_hasComplexLayoutMatrix(self)) {
		param2 = ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_transformSize(param1, param2, AdvancedLayoutFeatures_get_layoutMatrix(self->layoutFeatures)))->y;
	}
	return (_t1 = param2, (_t1 + (spark_primitives_supportClasses_GraphicElement_getStrokeExtents((spark_primitives_supportClasses_GraphicElement *)self, param3))->height));
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_preferredWidthPreTransform(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return (isnan((Number)(spark_primitives_supportClasses_GraphicElement_get_explicitWidth(self))) ? spark_primitives_supportClasses_GraphicElement_get_measuredWidth(self) : spark_primitives_supportClasses_GraphicElement_get_explicitWidth(self));
	return NAN;
}

Number spark_primitives_supportClasses_GraphicElement_preferredHeightPreTransform(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return (isnan((Number)(spark_primitives_supportClasses_GraphicElement_get_explicitHeight(self))) ? spark_primitives_supportClasses_GraphicElement_get_measuredHeight(self) : spark_primitives_supportClasses_GraphicElement_get_explicitHeight(self));
	return NAN;
}

void spark_primitives_supportClasses_GraphicElement_setLayoutBoundsPosition(spark_primitives_supportClasses_GraphicElement *self, Number param1, Number param2, bool param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	AS3_SELF(self);
	_loc4_ = spark_primitives_supportClasses_GraphicElement_getLayoutBoundsX((spark_primitives_supportClasses_GraphicElement *)self, param3);
	_loc5_ = spark_primitives_supportClasses_GraphicElement_getLayoutBoundsY((spark_primitives_supportClasses_GraphicElement *)self, param3);
	_loc6_ = spark_primitives_supportClasses_GraphicElement_get_x(self);
	_loc7_ = spark_primitives_supportClasses_GraphicElement_get_y(self);
	_loc8_ = ((_loc6_ + param1) - _loc4_);
	_loc9_ = ((_loc7_ + param2) - _loc5_);
	if ((_loc8_ != _loc6_) || (_loc9_ != _loc7_)) {
		if (self->layoutFeatures != NULL) {
			AdvancedLayoutFeatures_set_layoutX(self->layoutFeatures, _loc8_);
			AdvancedLayoutFeatures_set_layoutY(self->layoutFeatures, _loc9_);
			AS3_NN(AdvancedLayoutFeatures *, self->layoutFeatures)->updatePending = true;
		} else {
			self->_x = _loc8_;
			self->_y = _loc9_;
		}
		if (_loc8_ != _loc6_) {
			spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "x", any_num(_loc6_), any_num(_loc8_));
		}
		if (_loc9_ != _loc7_) {
			spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "y", any_num(_loc7_), any_num(_loc9_));
		}
		spark_primitives_supportClasses_GraphicElement_invalidateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
	}
}

void spark_primitives_supportClasses_GraphicElement_setLayoutBoundsSize(spark_primitives_supportClasses_GraphicElement *self, Number param1, Number param2, bool param3)
{
	Matrix *_loc4_ = NULL;
	Rectangle *_loc5_ = NULL;
	Point *_loc6_ = NULL;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _t1;
	Number _t2;
	Matrix *_t3;
	Number _t4;
	Number _t5;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NAN;
	_loc8_ = NAN;
	if (!(isnan((Number)param1)) || !(isnan((Number)param2))) {
		_loc5_ = spark_primitives_supportClasses_GraphicElement_getStrokeExtents((spark_primitives_supportClasses_GraphicElement *)self, param3);
		if (!(isnan((Number)param1))) {
			param1 -= _loc5_->width;
		}
		if (!(isnan((Number)param2))) {
			param2 -= _loc5_->height;
		}
	}
	if (param3 && spark_primitives_supportClasses_GraphicElement_get_hasComplexLayoutMatrix(self)) {
		_loc4_ = AdvancedLayoutFeatures_get_layoutMatrix(self->layoutFeatures);
	}
	if (!(_loc4_ != NULL)) {
		if (isnan((Number)param1)) {
			param1 = spark_primitives_supportClasses_GraphicElement_preferredWidthPreTransform((spark_primitives_supportClasses_GraphicElement *)self);
		}
		if (isnan((Number)param2)) {
			param2 = spark_primitives_supportClasses_GraphicElement_preferredHeightPreTransform((spark_primitives_supportClasses_GraphicElement *)self);
		}
	} else {
		_loc6_ = (_t1 = param1, _t2 = param2, _t3 = _loc4_, _t4 = spark_primitives_supportClasses_GraphicElement_preferredWidthPreTransform((spark_primitives_supportClasses_GraphicElement *)self), _t5 = spark_primitives_supportClasses_GraphicElement_preferredHeightPreTransform((spark_primitives_supportClasses_GraphicElement *)self), ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_fitBounds(_t1, _t2, _t3, _t4, _t5, spark_primitives_supportClasses_GraphicElement_get_minWidth(self), spark_primitives_supportClasses_GraphicElement_get_minHeight(self), spark_primitives_supportClasses_GraphicElement_get_maxWidth(self), spark_primitives_supportClasses_GraphicElement_get_maxHeight(self))));
		if (_loc6_ != NULL) {
			param1 = _loc6_->x;
			param2 = _loc6_->y;
		} else {
			param1 = spark_primitives_supportClasses_GraphicElement_get_minWidth(self);
			param2 = spark_primitives_supportClasses_GraphicElement_get_minHeight(self);
		}
	}
	if ((self->_width != param1) || (self->_height != param2)) {
		_loc7_ = self->_width;
		_loc8_ = self->_height;
		self->_width = param1;
		self->_height = param2;
		if (self->layoutFeatures != NULL) {
			AdvancedLayoutFeatures_set_layoutWidth(self->layoutFeatures, param1);
			spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, true, true);
		}
		if (param1 != _loc7_) {
			spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "width", any_num(_loc7_), any_num(param1));
		}
		if (param2 != _loc8_) {
			spark_primitives_supportClasses_GraphicElement_dispatchPropertyChangeEvent((spark_primitives_supportClasses_GraphicElement *)self, "height", any_num(_loc8_), any_num(param2));
		}
		spark_primitives_supportClasses_GraphicElement_invalidateDisplayList((spark_primitives_supportClasses_GraphicElement *)self);
	}
}

Matrix *spark_primitives_supportClasses_GraphicElement_getLayoutMatrix(spark_primitives_supportClasses_GraphicElement *self)
{
	Matrix *_loc1_ = NULL;
	AS3_SELF(self);
	if (self->layoutFeatures != NULL) {
		return Matrix_clone((Matrix *)(AdvancedLayoutFeatures_get_layoutMatrix(self->layoutFeatures)));
	}
	_loc1_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	Matrix_translate((Matrix *)_loc1_, self->_x, self->_y);
	return _loc1_;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_setLayoutMatrix(spark_primitives_supportClasses_GraphicElement *self, Matrix *param1, bool param2)
{
	bool _loc3_ = false;
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc3_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	if ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_isEqual(AdvancedLayoutFeatures_get_layoutMatrix(self->layoutFeatures), param1)) {
		return;
	}
	AdvancedLayoutFeatures_set_layoutMatrix(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc3_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), param2);
}

bool spark_primitives_supportClasses_GraphicElement_get_hasLayoutMatrix3D(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures != NULL) ? AdvancedLayoutFeatures_get_layoutIs3D(self->layoutFeatures) : false);
	return false;
}

bool spark_primitives_supportClasses_GraphicElement_get_is3D(spark_primitives_supportClasses_GraphicElement *self)
{
	AS3_SELF(self);
	return ((self->layoutFeatures != NULL) ? AdvancedLayoutFeatures_get_is3D(self->layoutFeatures) : false);
	return false;
}

Matrix3D *spark_primitives_supportClasses_GraphicElement_getLayoutMatrix3D(spark_primitives_supportClasses_GraphicElement *self)
{
	Matrix3D *_loc1_ = NULL;
	AS3_SELF(self);
	if (self->layoutFeatures != NULL) {
		return Matrix3D_clone((Matrix3D *)(AdvancedLayoutFeatures_get_layoutMatrix3D(self->layoutFeatures)));
	}
	_loc1_ = Matrix3D_new(NULL);
	Matrix3D_appendTranslation((Matrix3D *)_loc1_, self->_x, self->_y, 0);
	return _loc1_;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_setLayoutMatrix3D(spark_primitives_supportClasses_GraphicElement *self, Matrix3D *param1, bool param2)
{
	bool _loc3_ = false;
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_allocateLayoutFeatures((spark_primitives_supportClasses_GraphicElement *)self);
	_loc3_ = spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self);
	if ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_isEqual3D(AdvancedLayoutFeatures_get_layoutMatrix3D(self->layoutFeatures), param1)) {
		return;
	}
	AdvancedLayoutFeatures_set_layoutMatrix3D(self->layoutFeatures, param1);
	spark_primitives_supportClasses_GraphicElement_invalidateTransform((spark_primitives_supportClasses_GraphicElement *)self, (_loc3_ != spark_primitives_supportClasses_GraphicElement_get_needsDisplayObject(self)), param2);
}

void spark_primitives_supportClasses_GraphicElement_applyComputedTransform(spark_primitives_supportClasses_GraphicElement *self)
{
	Matrix *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (self->layoutFeatures != NULL) {
		AS3_NN(AdvancedLayoutFeatures *, self->layoutFeatures)->updatePending = false;
	}
	if (as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_USES_SHARED_OBJECT) || !(spark_primitives_supportClasses_GraphicElement_get_displayObject(self) != NULL)) {
		return;
	}
	if (self->layoutFeatures != NULL) {
		if (AdvancedLayoutFeatures_get_is3D(self->layoutFeatures)) {
			V_Transform_set_matrix3D(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), AdvancedLayoutFeatures_get_computedMatrix3D(self->layoutFeatures));
		} else {
			_loc1_ = Matrix_clone((Matrix *)(AdvancedLayoutFeatures_get_computedMatrix(self->layoutFeatures)));
			if (as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_SHARED_OBJECT)) {
				_loc1_->tx = 0;
				_loc1_->ty = 0;
			}
			V_Transform_set_matrix(V_DisplayObject_get_transform(spark_primitives_supportClasses_GraphicElement_get_displayObject(self)), _loc1_);
		}
	} else if (as3_streq(spark_primitives_supportClasses_GraphicElement_get_displayObjectSharingMode(self), DisplayObjectSharingMode_OWNS_SHARED_OBJECT)) {
		as3_shown_num(&AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->x, offsetof(DisplayObject, x), 0);
		as3_shown_num(&AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->y, offsetof(DisplayObject, y), 0);
	} else {
		as3_shown_num(&AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->x, offsetof(DisplayObject, x), self->_x);
		as3_shown_num(&AS3_NN(DisplayObject *, spark_primitives_supportClasses_GraphicElement_get_displayObject(self))->y, offsetof(DisplayObject, y), self->_y);
	}
}

Matrix *spark_primitives_supportClasses_GraphicElement_getComplexMatrix(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	return ((param1 && spark_primitives_supportClasses_GraphicElement_get_hasComplexLayoutMatrix(self)) ? AdvancedLayoutFeatures_get_layoutMatrix(self->layoutFeatures) : NULL);
	return NULL;
}

Rectangle *spark_primitives_supportClasses_GraphicElement_getStrokeExtents(spark_primitives_supportClasses_GraphicElement *self, bool param1)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement__strokeExtents->x = 0;
	spark_primitives_supportClasses_GraphicElement__strokeExtents->y = 0;
	spark_primitives_supportClasses_GraphicElement__strokeExtents->width = 0;
	spark_primitives_supportClasses_GraphicElement__strokeExtents->height = 0;
	return spark_primitives_supportClasses_GraphicElement__strokeExtents;
	return NULL;
}

void spark_primitives_supportClasses_GraphicElement_filterChangedHandler(spark_primitives_supportClasses_GraphicElement *self, Event *param1)
{
	AS3_SELF(self);
	spark_primitives_supportClasses_GraphicElement_set_filters(self, self->_filters);
}

bool spark_primitives_supportClasses_GraphicElement_inited;
void spark_primitives_supportClasses_GraphicElement_static_init(void)
{
	if (spark_primitives_supportClasses_GraphicElement_inited)
		return;
	spark_primitives_supportClasses_GraphicElement_inited = true;
	EventDispatcher_static_init();
	spark_primitives_supportClasses_GraphicElement__strokeExtents = Rectangle_alloc(0, 0, 0, 0);
}
