/* mx/controls/ToolTip.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const char *ToolTip__IFlexDisplayObject_get_name(void *self);
static void ToolTip__IFlexDisplayObject_set_name(void *self, const char *v);
static Any ToolTip__IFlexDisplayObject_get_opaqueBackground(void *self);
static void ToolTip__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *ToolTip__IFlexDisplayObject_get_scrollRect(void *self);
static void ToolTip__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static Rectangle *ToolTip__IFlexDisplayObject_get_scale9Grid(void *self);
static void ToolTip__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static AccessibilityProperties *ToolTip__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void ToolTip__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static Rectangle *ToolTip__DisplayObject_get_scrollRect(void *self);

const char *ToolTip_VERSION = "4.1.0.16076";
Number ToolTip_maxWidth = 300;

static const GameVT ToolTip_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_get_alpha = (void *)UIComponent_get_alpha,
	.DisplayObject_set_alpha = (void *)UIComponent_set_alpha,
	.DisplayObject_set_cacheAsBitmap = (void *)UIComponent_set_cacheAsBitmap,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_get_mouseX = (void *)UIComponent_get_mouseX,
	.DisplayObject_get_mouseY = (void *)UIComponent_get_mouseY,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.DisplayObject_get_filters = (void *)UIComponent_get_filters,
	.DisplayObject_set_filters = (void *)UIComponent_set_filters,
	.DisplayObject_get_parent = (void *)UIComponent_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)UIComponent_get_rotation,
	.DisplayObject_set_rotation = (void *)UIComponent_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)UIComponent_get_width,
	.DisplayObject_set_width = (void *)UIComponent_set_width,
	.DisplayObject_get_height = (void *)UIComponent_get_height,
	.DisplayObject_set_height = (void *)UIComponent_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_get_transform = (void *)UIComponent_get_transform,
	.DisplayObject_set_transform = (void *)UIComponent_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.DisplayObjectContainer_get_numChildren = (void *)DisplayObjectContainer_get_numChildren,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.DisplayObjectContainer_getObjectsUnderPoint = (void *)DisplayObjectContainer_getObjectsUnderPoint,
	.DisplayObjectContainer_addChild = (void *)UIComponent_addChild,
	.DisplayObjectContainer_addChildAt = (void *)UIComponent_addChildAt,
	.DisplayObjectContainer_removeChild = (void *)UIComponent_removeChild,
	.DisplayObjectContainer_removeChildAt = (void *)UIComponent_removeChildAt,
	.DisplayObjectContainer_getChildAt = (void *)DisplayObjectContainer_getChildAt,
	.DisplayObjectContainer_getChildByName = (void *)DisplayObjectContainer_getChildByName,
	.DisplayObjectContainer_getChildIndex = (void *)DisplayObjectContainer_getChildIndex,
	.DisplayObjectContainer_setChildIndex = (void *)UIComponent_setChildIndex,
	.DisplayObjectContainer_swapChildrenAt = (void *)DisplayObjectContainer_swapChildrenAt,
	.DisplayObjectContainer_swapChildren = (void *)DisplayObjectContainer_swapChildren,
	.DisplayObjectContainer_contains = (void *)DisplayObjectContainer_contains,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)UIComponent_dispatchEvent,
	.Sprite_stopDrag = (void *)UIComponent_stopDrag,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)UIComponent_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.IAutomationObject_get_automationDelegate = (void *)UIComponent_get_automationDelegate,
	.IAutomationObject_set_automationDelegate = (void *)UIComponent_set_automationDelegate,
	.IAutomationObject_get_automationName = (void *)UIComponent_get_automationName,
	.IAutomationObject_set_automationName = (void *)UIComponent_set_automationName,
	.IAutomationObject_get_automationValue = (void *)UIComponent_get_automationValue,
	.IAutomationObject_get_numAutomationChildren = (void *)UIComponent_get_numAutomationChildren,
	.IAutomationObject_get_showInAutomationHierarchy = (void *)UIComponent_get_showInAutomationHierarchy,
	.IAutomationObject_set_showInAutomationHierarchy = (void *)UIComponent_set_showInAutomationHierarchy,
	.IAutomationObject_get_automationTabularData = (void *)UIComponent_get_automationTabularData,
	.IAutomationObject_get_automationOwner = (void *)UIComponent_get_automationOwner,
	.IAutomationObject_get_automationParent = (void *)UIComponent_get_automationParent,
	.IAutomationObject_get_automationEnabled = (void *)UIComponent_get_automationEnabled,
	.IAutomationObject_get_automationVisible = (void *)UIComponent_get_automationVisible,
	.IAutomationObject_createAutomationIDPart = (void *)UIComponent_createAutomationIDPart,
	.IAutomationObject_createAutomationIDPartWithRequiredProperties = (void *)UIComponent_createAutomationIDPartWithRequiredProperties,
	.IAutomationObject_resolveAutomationIDPart = (void *)UIComponent_resolveAutomationIDPart,
	.IAutomationObject_getAutomationChildAt = (void *)UIComponent_getAutomationChildAt,
	.IAutomationObject_getAutomationChildren = (void *)UIComponent_getAutomationChildren,
	.IAutomationObject_replayAutomatableEvent = (void *)UIComponent_replayAutomatableEvent,
	.UIComponent_createChildren = (void *)ToolTip_createChildren,
	.UIComponent_commitProperties = (void *)ToolTip_commitProperties,
	.UIComponent_measure = (void *)ToolTip_measure,
	.UIComponent_updateDisplayList = (void *)ToolTip_updateDisplayList,
	.UIComponent_styleChanged = (void *)ToolTip_styleChanged,
	.DisplayObject_get_x = (void *)UIComponent_get_x,
	.DisplayObject_get_y = (void *)UIComponent_get_y,
	.DisplayObject_get_z = (void *)UIComponent_get_z,
	.DisplayObject_get_rotationX = (void *)UIComponent_get_rotationX,
	.DisplayObject_get_rotationY = (void *)UIComponent_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)UIComponent_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)UIComponent_get_scaleX,
	.DisplayObject_get_scaleY = (void *)UIComponent_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)UIComponent_get_scaleZ,
	.IChildList_get_numChildren = (void *)DisplayObjectContainer_get_numChildren,
	.IChildList_addChild = (void *)UIComponent_addChild,
	.IChildList_addChildAt = (void *)UIComponent_addChildAt,
	.IChildList_removeChild = (void *)UIComponent_removeChild,
	.IChildList_removeChildAt = (void *)UIComponent_removeChildAt,
	.IChildList_getChildAt = (void *)DisplayObjectContainer_getChildAt,
	.IChildList_getChildByName = (void *)DisplayObjectContainer_getChildByName,
	.IChildList_getChildIndex = (void *)DisplayObjectContainer_getChildIndex,
	.IChildList_setChildIndex = (void *)UIComponent_setChildIndex,
	.IChildList_getObjectsUnderPoint = (void *)DisplayObjectContainer_getObjectsUnderPoint,
	.IChildList_contains = (void *)DisplayObjectContainer_contains,
	.IConstraintClient_getConstraintValue = (void *)UIComponent_getConstraintValue,
	.IConstraintClient_setConstraintValue = (void *)UIComponent_setConstraintValue,
	.IDeferredInstantiationUIComponent_set_cacheHeuristic = (void *)UIComponent_set_cacheHeuristic,
	.IDeferredInstantiationUIComponent_get_cachePolicy = (void *)UIComponent_get_cachePolicy,
	.IDeferredInstantiationUIComponent_get_descriptor = (void *)UIComponent_get_descriptor,
	.IDeferredInstantiationUIComponent_set_descriptor = (void *)UIComponent_set_descriptor,
	.IDeferredInstantiationUIComponent_get_id = (void *)UIComponent_get_id,
	.IDeferredInstantiationUIComponent_set_id = (void *)UIComponent_set_id,
	.IDeferredInstantiationUIComponent_createReferenceOnParentDocument = (void *)UIComponent_createReferenceOnParentDocument,
	.IDeferredInstantiationUIComponent_deleteReferenceOnParentDocument = (void *)UIComponent_deleteReferenceOnParentDocument,
	.IDeferredInstantiationUIComponent_executeBindings = (void *)UIComponent_executeBindings,
	.IDeferredInstantiationUIComponent_registerEffects = (void *)UIComponent_registerEffects,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.IFlexDisplayObject_get_name = (void *)ToolTip__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)ToolTip__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_get_parent = (void *)UIComponent_get_parent,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_get_visible = (void *)UIComponent_get_visible,
	.IFlexDisplayObject_set_visible = (void *)UIComponent_set_visible,
	.IFlexDisplayObject_get_x = (void *)UIComponent_get_x,
	.IFlexDisplayObject_set_x = (void *)UIComponent_set_x,
	.IFlexDisplayObject_get_y = (void *)UIComponent_get_y,
	.IFlexDisplayObject_set_y = (void *)UIComponent_set_y,
	.IFlexDisplayObject_get_scaleX = (void *)UIComponent_get_scaleX,
	.IFlexDisplayObject_set_scaleX = (void *)UIComponent_set_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)UIComponent_get_scaleY,
	.IFlexDisplayObject_set_scaleY = (void *)UIComponent_set_scaleY,
	.IFlexDisplayObject_get_mouseX = (void *)UIComponent_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)UIComponent_get_mouseY,
	.IFlexDisplayObject_get_rotation = (void *)UIComponent_get_rotation,
	.IFlexDisplayObject_set_rotation = (void *)UIComponent_set_rotation,
	.IFlexDisplayObject_get_alpha = (void *)UIComponent_get_alpha,
	.IFlexDisplayObject_set_alpha = (void *)UIComponent_set_alpha,
	.IFlexDisplayObject_get_width = (void *)UIComponent_get_width,
	.IFlexDisplayObject_set_width = (void *)UIComponent_set_width,
	.IFlexDisplayObject_get_height = (void *)UIComponent_get_height,
	.IFlexDisplayObject_set_height = (void *)UIComponent_set_height,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)DisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)UIComponent_set_cacheAsBitmap,
	.IFlexDisplayObject_get_opaqueBackground = (void *)ToolTip__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)ToolTip__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)ToolTip__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)ToolTip__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)UIComponent_get_filters,
	.IFlexDisplayObject_set_filters = (void *)UIComponent_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)UIComponent_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)UIComponent_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)UIComponent_get_transform,
	.IFlexDisplayObject_set_transform = (void *)UIComponent_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)ToolTip__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)ToolTip__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)ToolTip__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)ToolTip__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)UIComponent_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)UIComponent_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)UIComponent_move,
	.IFlexDisplayObject_setActualSize = (void *)UIComponent_setActualSize,
	.IFlexModule_set_moduleFactory = (void *)UIComponent_set_moduleFactory,
	.IFlexModule_get_moduleFactory = (void *)UIComponent_get_moduleFactory,
	.IFontContextComponent_get_fontContext = (void *)ToolTip_get_fontContext,
	.IFontContextComponent_set_fontContext = (void *)ToolTip_set_fontContext,
	.IInvalidating_invalidateProperties = (void *)UIComponent_invalidateProperties,
	.IInvalidating_invalidateSize = (void *)UIComponent_invalidateSize,
	.IInvalidating_invalidateDisplayList = (void *)UIComponent_invalidateDisplayList,
	.IInvalidating_validateNow = (void *)UIComponent_validateNow,
	.ILayoutDirectionElement_get_layoutDirection = (void *)UIComponent_get_layoutDirection,
	.ILayoutDirectionElement_set_layoutDirection = (void *)UIComponent_set_layoutDirection,
	.ILayoutDirectionElement_invalidateLayoutDirection = (void *)UIComponent_invalidateLayoutDirection,
	.ILayoutElement_get_left = (void *)UIComponent_get_left,
	.ILayoutElement_set_left = (void *)UIComponent_set_left,
	.ILayoutElement_get_right = (void *)UIComponent_get_right,
	.ILayoutElement_set_right = (void *)UIComponent_set_right,
	.ILayoutElement_get_top = (void *)UIComponent_get_top,
	.ILayoutElement_set_top = (void *)UIComponent_set_top,
	.ILayoutElement_get_bottom = (void *)UIComponent_get_bottom,
	.ILayoutElement_set_bottom = (void *)UIComponent_set_bottom,
	.ILayoutElement_get_horizontalCenter = (void *)UIComponent_get_horizontalCenter,
	.ILayoutElement_set_horizontalCenter = (void *)UIComponent_set_horizontalCenter,
	.ILayoutElement_get_verticalCenter = (void *)UIComponent_get_verticalCenter,
	.ILayoutElement_set_verticalCenter = (void *)UIComponent_set_verticalCenter,
	.ILayoutElement_get_baseline = (void *)UIComponent_get_baseline,
	.ILayoutElement_set_baseline = (void *)UIComponent_set_baseline,
	.ILayoutElement_get_baselinePosition = (void *)UIComponent_get_baselinePosition,
	.ILayoutElement_get_percentWidth = (void *)UIComponent_get_percentWidth,
	.ILayoutElement_set_percentWidth = (void *)UIComponent_set_percentWidth,
	.ILayoutElement_get_percentHeight = (void *)UIComponent_get_percentHeight,
	.ILayoutElement_set_percentHeight = (void *)UIComponent_set_percentHeight,
	.ILayoutElement_get_includeInLayout = (void *)UIComponent_get_includeInLayout,
	.ILayoutElement_set_includeInLayout = (void *)UIComponent_set_includeInLayout,
	.ILayoutElement_getPreferredBoundsWidth = (void *)UIComponent_getPreferredBoundsWidth,
	.ILayoutElement_getPreferredBoundsHeight = (void *)UIComponent_getPreferredBoundsHeight,
	.ILayoutElement_getMinBoundsWidth = (void *)UIComponent_getMinBoundsWidth,
	.ILayoutElement_getMinBoundsHeight = (void *)UIComponent_getMinBoundsHeight,
	.ILayoutElement_getMaxBoundsWidth = (void *)UIComponent_getMaxBoundsWidth,
	.ILayoutElement_getMaxBoundsHeight = (void *)UIComponent_getMaxBoundsHeight,
	.ILayoutElement_getBoundsXAtSize = (void *)UIComponent_getBoundsXAtSize,
	.ILayoutElement_getBoundsYAtSize = (void *)UIComponent_getBoundsYAtSize,
	.ILayoutElement_getLayoutBoundsWidth = (void *)UIComponent_getLayoutBoundsWidth,
	.ILayoutElement_getLayoutBoundsHeight = (void *)UIComponent_getLayoutBoundsHeight,
	.ILayoutElement_getLayoutBoundsX = (void *)UIComponent_getLayoutBoundsX,
	.ILayoutElement_getLayoutBoundsY = (void *)UIComponent_getLayoutBoundsY,
	.ILayoutElement_setLayoutBoundsPosition = (void *)UIComponent_setLayoutBoundsPosition,
	.ILayoutElement_setLayoutBoundsSize = (void *)UIComponent_setLayoutBoundsSize,
	.ILayoutElement_getLayoutMatrix = (void *)UIComponent_getLayoutMatrix,
	.ILayoutElement_setLayoutMatrix = (void *)UIComponent_setLayoutMatrix,
	.ILayoutElement_get_hasLayoutMatrix3D = (void *)UIComponent_get_hasLayoutMatrix3D,
	.ILayoutElement_getLayoutMatrix3D = (void *)UIComponent_getLayoutMatrix3D,
	.ILayoutElement_setLayoutMatrix3D = (void *)UIComponent_setLayoutMatrix3D,
	.ILayoutElement_transformAround = (void *)UIComponent_transformAround,
	.IRepeaterClient_get_instanceIndices = (void *)UIComponent_get_instanceIndices,
	.IRepeaterClient_set_instanceIndices = (void *)UIComponent_set_instanceIndices,
	.IRepeaterClient_get_isDocument = (void *)UIComponent_get_isDocument,
	.IRepeaterClient_get_repeaterIndices = (void *)UIComponent_get_repeaterIndices,
	.IRepeaterClient_set_repeaterIndices = (void *)UIComponent_set_repeaterIndices,
	.IRepeaterClient_get_repeaters = (void *)UIComponent_get_repeaters,
	.IRepeaterClient_set_repeaters = (void *)UIComponent_set_repeaters,
	.IRepeaterClient_initializeRepeaterArrays = (void *)UIComponent_initializeRepeaterArrays,
	.IStateClient_get_currentState = (void *)UIComponent_get_currentState,
	.IStateClient_set_currentState = (void *)UIComponent_set_currentState,
	.IToolTip_get_screen = (void *)UIComponent_get_screen,
	.IToolTip_get_text = (void *)ToolTip_get_text,
	.IToolTip_set_text = (void *)ToolTip_set_text,
	.IUIComponent_get_baselinePosition = (void *)UIComponent_get_baselinePosition,
	.IUIComponent_get_document = (void *)UIComponent_get_document,
	.IUIComponent_set_document = (void *)UIComponent_set_document,
	.IUIComponent_get_enabled = (void *)UIComponent_get_enabled,
	.IUIComponent_set_enabled = (void *)UIComponent_set_enabled,
	.IUIComponent_get_explicitHeight = (void *)UIComponent_get_explicitHeight,
	.IUIComponent_set_explicitHeight = (void *)UIComponent_set_explicitHeight,
	.IUIComponent_get_explicitMaxHeight = (void *)UIComponent_get_explicitMaxHeight,
	.IUIComponent_get_explicitMaxWidth = (void *)UIComponent_get_explicitMaxWidth,
	.IUIComponent_get_explicitMinHeight = (void *)UIComponent_get_explicitMinHeight,
	.IUIComponent_get_explicitMinWidth = (void *)UIComponent_get_explicitMinWidth,
	.IUIComponent_get_explicitWidth = (void *)UIComponent_get_explicitWidth,
	.IUIComponent_set_explicitWidth = (void *)UIComponent_set_explicitWidth,
	.IUIComponent_get_focusPane = (void *)UIComponent_get_focusPane,
	.IUIComponent_set_focusPane = (void *)UIComponent_set_focusPane,
	.IUIComponent_get_includeInLayout = (void *)UIComponent_get_includeInLayout,
	.IUIComponent_set_includeInLayout = (void *)UIComponent_set_includeInLayout,
	.IUIComponent_get_isPopUp = (void *)UIComponent_get_isPopUp,
	.IUIComponent_set_isPopUp = (void *)UIComponent_set_isPopUp,
	.IUIComponent_get_maxHeight = (void *)UIComponent_get_maxHeight,
	.IUIComponent_get_maxWidth = (void *)UIComponent_get_maxWidth,
	.IUIComponent_get_measuredMinHeight = (void *)UIComponent_get_measuredMinHeight,
	.IUIComponent_set_measuredMinHeight = (void *)UIComponent_set_measuredMinHeight,
	.IUIComponent_get_measuredMinWidth = (void *)UIComponent_get_measuredMinWidth,
	.IUIComponent_set_measuredMinWidth = (void *)UIComponent_set_measuredMinWidth,
	.IUIComponent_get_minHeight = (void *)UIComponent_get_minHeight,
	.IUIComponent_get_minWidth = (void *)UIComponent_get_minWidth,
	.IUIComponent_get_owner = (void *)UIComponent_get_owner,
	.IUIComponent_set_owner = (void *)UIComponent_set_owner,
	.IUIComponent_get_percentHeight = (void *)UIComponent_get_percentHeight,
	.IUIComponent_set_percentHeight = (void *)UIComponent_set_percentHeight,
	.IUIComponent_get_percentWidth = (void *)UIComponent_get_percentWidth,
	.IUIComponent_set_percentWidth = (void *)UIComponent_set_percentWidth,
	.IUIComponent_get_systemManager = (void *)UIComponent_get_systemManager,
	.IUIComponent_set_systemManager = (void *)UIComponent_set_systemManager,
	.IUIComponent_get_tweeningProperties = (void *)UIComponent_get_tweeningProperties,
	.IUIComponent_set_tweeningProperties = (void *)UIComponent_set_tweeningProperties,
	.IUIComponent_initialize = (void *)UIComponent_initialize,
	.IUIComponent_parentChanged = (void *)UIComponent_parentChanged,
	.IUIComponent_getExplicitOrMeasuredWidth = (void *)UIComponent_getExplicitOrMeasuredWidth,
	.IUIComponent_getExplicitOrMeasuredHeight = (void *)UIComponent_getExplicitOrMeasuredHeight,
	.IUIComponent_setVisible = (void *)UIComponent_setVisible,
	.IUIComponent_owns = (void *)UIComponent_owns,
	.IUID_get_uid = (void *)UIComponent_get_uid,
	.IUID_set_uid = (void *)UIComponent_set_uid,
	.IVisualElement_get_owner = (void *)UIComponent_get_owner,
	.IVisualElement_set_owner = (void *)UIComponent_set_owner,
	.IVisualElement_get_parent = (void *)UIComponent_get_parent,
	.IVisualElement_get_depth = (void *)UIComponent_get_depth,
	.IVisualElement_set_depth = (void *)UIComponent_set_depth,
	.IVisualElement_get_visible = (void *)UIComponent_get_visible,
	.IVisualElement_set_visible = (void *)UIComponent_set_visible,
	.IVisualElement_get_alpha = (void *)UIComponent_get_alpha,
	.IVisualElement_set_alpha = (void *)UIComponent_set_alpha,
	.IVisualElement_get_width = (void *)UIComponent_get_width,
	.IVisualElement_set_width = (void *)UIComponent_set_width,
	.IVisualElement_get_height = (void *)UIComponent_get_height,
	.IVisualElement_set_height = (void *)UIComponent_set_height,
	.IVisualElement_get_x = (void *)UIComponent_get_x,
	.IVisualElement_set_x = (void *)UIComponent_set_x,
	.IVisualElement_get_y = (void *)UIComponent_get_y,
	.IVisualElement_set_y = (void *)UIComponent_set_y,
	.IVisualElement_get_designLayer = (void *)UIComponent_get_designLayer,
	.IVisualElement_set_designLayer = (void *)UIComponent_set_designLayer,
	.IVisualElement_get_postLayoutTransformOffsets = (void *)UIComponent_get_postLayoutTransformOffsets,
	.IVisualElement_set_postLayoutTransformOffsets = (void *)UIComponent_set_postLayoutTransformOffsets,
	.IVisualElement_get_is3D = (void *)UIComponent_get_is3D,
	.DisplayObject_get_visible = (void *)UIComponent_get_visible,
	.DisplayObject_get_blendMode = (void *)UIComponent_get_blendMode,
	.UIComponent_set_blendMode = (void *)UIComponent_set_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)UIComponent_get_doubleClickEnabled,
	.UIComponent_set_enabled = (void *)UIComponent_set_enabled,
	.UIComponent_get_focusPane = (void *)UIComponent_get_focusPane,
	.UIComponent_set_focusPane = (void *)UIComponent_set_focusPane,
	.UIComponent_get_baselinePosition = (void *)UIComponent_get_baselinePosition,
	.UIComponent_invalidateSize = (void *)UIComponent_invalidateSize,
	.UIComponent_invalidateDisplayList = (void *)UIComponent_invalidateDisplayList,
	.UIComponent_validateSize = (void *)UIComponent_validateSize,
	.UIComponent_canSkipMeasurement = (void *)UIComponent_canSkipMeasurement,
	.UIComponent_validateMatrix = (void *)UIComponent_validateMatrix,
	.UIComponent_setActualSize = (void *)UIComponent_setActualSize,
	.UIComponent_childXYChanged = (void *)UIComponent_childXYChanged,
	.UIComponent_regenerateStyleCache = (void *)UIComponent_regenerateStyleCache,
	.UIComponent_notifyStyleChangeInChildren = (void *)UIComponent_notifyStyleChangeInChildren,
	.UIComponent_invalidateLayering = (void *)UIComponent_invalidateLayering,
	.ILayoutManagerClient_get_initialized = (void *)UIComponent_get_initialized,
	.ILayoutManagerClient_set_initialized = (void *)UIComponent_set_initialized,
	.ILayoutManagerClient_get_nestLevel = (void *)UIComponent_get_nestLevel,
	.ILayoutManagerClient_set_nestLevel = (void *)UIComponent_set_nestLevel,
	.ILayoutManagerClient_get_processedDescriptors = (void *)UIComponent_get_processedDescriptors,
	.ILayoutManagerClient_set_processedDescriptors = (void *)UIComponent_set_processedDescriptors,
	.ILayoutManagerClient_get_updateCompletePendingFlag = (void *)UIComponent_get_updateCompletePendingFlag,
	.ILayoutManagerClient_set_updateCompletePendingFlag = (void *)UIComponent_set_updateCompletePendingFlag,
	.ILayoutManagerClient_validateProperties = (void *)UIComponent_validateProperties,
	.ILayoutManagerClient_validateSize = (void *)UIComponent_validateSize,
	.ILayoutManagerClient_validateDisplayList = (void *)UIComponent_validateDisplayList,
	.IToolTipManagerClient_get_toolTip = (void *)UIComponent_get_toolTip,
	.IToolTipManagerClient_set_toolTip = (void *)UIComponent_set_toolTip,
	.IAdvancedStyleClient_get_id = (void *)UIComponent_get_id,
	.IAdvancedStyleClient_get_styleParent = (void *)UIComponent_get_styleParent,
	.IAdvancedStyleClient_stylesInitialized = (void *)UIComponent_stylesInitialized,
	.IAdvancedStyleClient_matchesCSSState = (void *)UIComponent_matchesCSSState,
	.IAdvancedStyleClient_matchesCSSType = (void *)UIComponent_matchesCSSType,
	.ISimpleStyleClient_get_styleName = (void *)UIComponent_get_styleName,
	.ISimpleStyleClient_set_styleName = (void *)UIComponent_set_styleName,
	.ISimpleStyleClient_styleChanged = (void *)ToolTip_styleChanged,
	.IStyleClient_get_className = (void *)UIComponent_get_className,
	.IStyleClient_get_inheritingStyles = (void *)UIComponent_get_inheritingStyles,
	.IStyleClient_set_inheritingStyles = (void *)UIComponent_set_inheritingStyles,
	.IStyleClient_get_nonInheritingStyles = (void *)UIComponent_get_nonInheritingStyles,
	.IStyleClient_set_nonInheritingStyles = (void *)UIComponent_set_nonInheritingStyles,
	.IStyleClient_get_styleDeclaration = (void *)UIComponent_get_styleDeclaration,
	.IStyleClient_set_styleDeclaration = (void *)UIComponent_set_styleDeclaration,
	.IStyleClient_getStyle = (void *)UIComponent_getStyle,
	.IStyleClient_setStyle = (void *)UIComponent_setStyle,
	.IStyleClient_clearStyle = (void *)UIComponent_clearStyle,
	.IStyleClient_getClassStyleDeclarations = (void *)UIComponent_getClassStyleDeclarations,
	.IStyleClient_notifyStyleChangeInChildren = (void *)UIComponent_notifyStyleChangeInChildren,
	.IStyleClient_regenerateStyleCache = (void *)UIComponent_regenerateStyleCache,
	.IStyleClient_registerEffects = (void *)UIComponent_registerEffects,
	.IValidatorListener_get_errorString = (void *)UIComponent_get_errorString,
	.IValidatorListener_set_errorString = (void *)UIComponent_set_errorString,
	.IValidatorListener_get_validationSubField = (void *)UIComponent_get_validationSubField,
	.IValidatorListener_set_validationSubField = (void *)UIComponent_set_validationSubField,
	.IValidatorListener_validationResultHandler = (void *)UIComponent_validationResultHandler,
	.DisplayObject_get_scrollRect = (void *)ToolTip__DisplayObject_get_scrollRect,
};
static const As3GcRef ToolTip_gcRefs[] = {
	{(uint16_t)offsetof(ToolTip, _listeners), 1},
	{(uint16_t)offsetof(ToolTip, _dispatchTarget), 1},
	{(uint16_t)offsetof(ToolTip, name), 0},
	{(uint16_t)offsetof(ToolTip, _mask), 0},
	{(uint16_t)offsetof(ToolTip, _maskOwner), 0},
	{(uint16_t)offsetof(ToolTip, _parent), 0},
	{(uint16_t)offsetof(ToolTip, loadedBy), 0},
	{(uint16_t)offsetof(ToolTip, blendMode), 0},
	{(uint16_t)offsetof(ToolTip, ownFilters), 0},
	{(uint16_t)offsetof(ToolTip, scrollRect), 0},
	{(uint16_t)offsetof(ToolTip, opaqueBackground), 1},
	{(uint16_t)offsetof(ToolTip, accessibilityProperties), 1},
	{(uint16_t)offsetof(ToolTip, scale9Grid), 0},
	{(uint16_t)offsetof(ToolTip, _clipBd), 0},
	{(uint16_t)offsetof(ToolTip, _filterBd), 0},
	{(uint16_t)offsetof(ToolTip, _filterSrcBd), 0},
	{(uint16_t)offsetof(ToolTip, _filterLocBd), 0},
	{(uint16_t)offsetof(ToolTip, _cacheBd), 0},
	{(uint16_t)offsetof(ToolTip, _ct), 0},
	{(uint16_t)offsetof(ToolTip, _hitBox), 0},
	{(uint16_t)offsetof(ToolTip, holder), 0},
	{(uint16_t)offsetof(ToolTip, focusRect), 1},
	{(uint16_t)offsetof(ToolTip, contextMenu), 1},
	{(uint16_t)offsetof(ToolTip, accessibilityImplementation), 0},
	{(uint16_t)offsetof(ToolTip, _children), 0},
	{(uint16_t)offsetof(ToolTip, _outline), 0},
	{(uint16_t)offsetof(ToolTip, _still), 0},
	{(uint16_t)offsetof(ToolTip, hitArea), 0},
	{(uint16_t)offsetof(ToolTip, _soundTransform), 0},
	{(uint16_t)offsetof(ToolTip, _graphics), 0},
	{(uint16_t)offsetof(ToolTip, _dropTarget), 0},
	{(uint16_t)offsetof(ToolTip, deferredSetStyles), 1},
	{(uint16_t)offsetof(ToolTip, methodQueue), 0},
	{(uint16_t)offsetof(ToolTip, transitionFromState), 0},
	{(uint16_t)offsetof(ToolTip, transitionToState), 0},
	{(uint16_t)offsetof(ToolTip, oldEmbeddedFontContext), 0},
	{(uint16_t)offsetof(ToolTip, _layoutFeatures), 0},
	{(uint16_t)offsetof(ToolTip, _transform), 0},
	{(uint16_t)offsetof(ToolTip, cachedTextFormat), 0},
	{(uint16_t)offsetof(ToolTip, effectOverlay), 0},
	{(uint16_t)offsetof(ToolTip, automaticRadioButtonGroups), 1},
	{(uint16_t)offsetof(ToolTip, _owner), 0},
	{(uint16_t)offsetof(ToolTip, UIComponent___parent), 0},
	{(uint16_t)offsetof(ToolTip, _blendMode), 0},
	{(uint16_t)offsetof(ToolTip, _filters), 0},
	{(uint16_t)offsetof(ToolTip, _designLayer), 0},
	{(uint16_t)offsetof(ToolTip, _tweeningProperties), 0},
	{(uint16_t)offsetof(ToolTip, _focusManager), 0},
	{(uint16_t)offsetof(ToolTip, _resourceManager), 0},
	{(uint16_t)offsetof(ToolTip, _systemManager), 0},
	{(uint16_t)offsetof(ToolTip, _descriptor), 0},
	{(uint16_t)offsetof(ToolTip, _document), 1},
	{(uint16_t)offsetof(ToolTip, _documentDescriptor), 0},
	{(uint16_t)offsetof(ToolTip, _id), 0},
	{(uint16_t)offsetof(ToolTip, _moduleFactory), 0},
	{(uint16_t)offsetof(ToolTip, _inheritingStyles), 1},
	{(uint16_t)offsetof(ToolTip, _nonInheritingStyles), 1},
	{(uint16_t)offsetof(ToolTip, _styleDeclaration), 0},
	{(uint16_t)offsetof(ToolTip, _cachePolicy), 0},
	{(uint16_t)offsetof(ToolTip, _focusPane), 0},
	{(uint16_t)offsetof(ToolTip, oldLayoutDirection), 0},
	{(uint16_t)offsetof(ToolTip, _instanceIndices), 0},
	{(uint16_t)offsetof(ToolTip, _repeaters), 0},
	{(uint16_t)offsetof(ToolTip, _repeaterIndices), 0},
	{(uint16_t)offsetof(ToolTip, _currentState), 0},
	{(uint16_t)offsetof(ToolTip, requestedCurrentState), 0},
	{(uint16_t)offsetof(ToolTip, _currentStateDeferred), 0},
	{(uint16_t)offsetof(ToolTip, _states), 0},
	{(uint16_t)offsetof(ToolTip, _currentTransition), 0},
	{(uint16_t)offsetof(ToolTip, _transitions), 0},
	{(uint16_t)offsetof(ToolTip, _flexContextMenu), 0},
	{(uint16_t)offsetof(ToolTip, _styleName), 1},
	{(uint16_t)offsetof(ToolTip, _toolTip), 0},
	{(uint16_t)offsetof(ToolTip, _uid), 0},
	{(uint16_t)offsetof(ToolTip, _automationDelegate), 0},
	{(uint16_t)offsetof(ToolTip, _automationName), 0},
	{(uint16_t)offsetof(ToolTip, _errorString), 0},
	{(uint16_t)offsetof(ToolTip, errorArray), 0},
	{(uint16_t)offsetof(ToolTip, errorObjectArray), 0},
	{(uint16_t)offsetof(ToolTip, _validationSubField), 0},
	{(uint16_t)offsetof(ToolTip, _effectsStarted), 0},
	{(uint16_t)offsetof(ToolTip, _affectedProperties), 1},
	{(uint16_t)offsetof(ToolTip, _endingEffectInstances), 0},
	{(uint16_t)offsetof(ToolTip, border), 0},
	{(uint16_t)offsetof(ToolTip, _text), 0},
	{(uint16_t)offsetof(ToolTip, textField), 0},
};
const As3Class ToolTip_class = {
	"ToolTip", &UIComponent_class, (void *(*)(void))ToolTip_new,
	.gvt = &ToolTip_gvt,
	.gcRefs = ToolTip_gcRefs,
	.gcRefCount = 86,
	.qualified = "mx.controls::ToolTip",
};

ToolTip *ToolTip_new(void)
{
	if (!ToolTip_inited)
		ToolTip_static_init();
	ToolTip *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ToolTip_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	AS3_STORE_WB_ANY(self->deferredSetStyles, ANY_NULL);
	self->listeningForRender = false;
	self->hasFocusRect = false;
	self->parentChangedFlag = false;
	self->_initialized = false;
	self->_processedDescriptors = false;
	self->_updateCompletePendingFlag = false;
	self->invalidatePropertiesFlag = false;
	self->invalidateSizeFlag = false;
	self->invalidateDisplayListFlag = false;
	self->setActualSizeCalled = false;
	self->oldX = 0;
	self->oldY = 0;
	self->oldWidth = 0;
	self->oldHeight = 0;
	self->oldMinWidth = NAN;
	self->oldMinHeight = NAN;
	self->oldExplicitWidth = NAN;
	self->oldExplicitHeight = NAN;
	self->oldScaleX = 1;
	self->oldScaleY = 1;
	self->hasFontContextBeenSaved = false;
	AS3_STORE_FIELD(void *, self, self->oldEmbeddedFontContext, NULL);
	self->effectOverlayReferenceCount = 0;
	self->saveBorderColor = true;
	self->origBorderColor = NAN;
	AS3_STORE_WB_ANY(self->automaticRadioButtonGroups, ANY_NULL);
	self->_usingBridge = (-1);
	self->_width = NAN;
	self->_height = NAN;
	self->_scaleX = 1;
	self->_scaleY = 1;
	self->_visible = true;
	self->UIComponent___alpha = 1;
	AS3_STORE_FIELD(const char *, self, self->_blendMode, "normal");
	self->_enabled = false;
	self->_systemManagerDirty = false;
	self->_nestLevel = 0;
	AS3_STORE_WB_ANY(self->_document, ANY_NULL);
	AS3_STORE_FIELD(const char *, self, self->_cachePolicy, "auto");
	self->cacheAsBitmapCount = 0;
	self->_focusEnabled = true;
	self->_hasFocusableChildren = false;
	self->_mouseFocusEnabled = true;
	self->_tabFocusEnabled = true;
	self->_measuredMinWidth = 0;
	self->_measuredMinHeight = 0;
	self->_measuredWidth = 0;
	self->_measuredHeight = 0;
	self->_percentWidth = NAN;
	self->_percentHeight = NAN;
	self->_explicitMinWidth = NAN;
	self->_explicitMinHeight = NAN;
	self->_explicitMaxWidth = NAN;
	self->_explicitMaxHeight = NAN;
	self->_explicitWidth = NAN;
	self->_explicitHeight = NAN;
	self->_hasComplexLayoutMatrix = false;
	self->_includeInLayout = true;
	AS3_STORE_FIELD(const char *, self, self->oldLayoutDirection, "ltr");
	self->playStateTransition = true;
	AS3_STORE_WB_ANY(self->_styleName, ANY_NULL);
	AS3_STORE_FIELD(const char *, self, self->_automationName, NULL);
	self->_showInAutomationHierarchy = true;
	AS3_STORE_FIELD(const char *, self, self->_errorString, "");
	self->errorStringChanged = false;
	self->lastUnscaledWidth = NAN;
	self->lastUnscaledHeight = NAN;
	self->_isEffectStarted = false;
	self->preventDrawFocus = false;
	self->_maintainProjectionCenter = false;
	ToolTip_ctor(self);
	return self;
}

void ToolTip_ctor(ToolTip *self)
{
	SUPER(UIComponent_ctor((UIComponent *)self));
	self->mouseEnabled = false;
}

EdgeMetrics *ToolTip_get_borderMetrics(ToolTip *self)
{
	void *_t1;
	AS3_SELF(self);
	if (as3_is_IRectangularBorder(self->border)) {
		return V_IBorder_get_borderMetrics((_t1 = self->border, _t1 == NULL || as3_is_IRectangularBorder(_t1) ? (IRectangularBorder *)_t1 : (IRectangularBorder *)as3_cast_fail(any_obj(_t1), "IRectangularBorder")));
	}
	return (*((EdgeMetrics_inited ? (void)0 : EdgeMetrics_static_init()), &EdgeMetrics_EMPTY));
	return NULL;
}

void *ToolTip_get_fontContext(ToolTip *self)
{
	AS3_SELF(self);
	return UIComponent_get_moduleFactory((UIComponent *)self);
	return NULL;
}

void ToolTip_set_fontContext(ToolTip *self, void *param1)
{
	AS3_SELF(self);
	UIComponent_set_moduleFactory((UIComponent *)self, param1);
}

const char *ToolTip_get_text(ToolTip *self)
{
	AS3_SELF(self);
	return self->_text;
	return NULL;
}

void ToolTip_set_text(ToolTip *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_text, param1);
	self->textChanged = true;
	UIComponent_invalidateProperties((UIComponent *)self);
	V_UIComponent_invalidateSize(self);
	V_UIComponent_invalidateDisplayList(self);
}

void ToolTip_createChildren(ToolTip *self)
{
	const void *_loc1_ = NULL;
	ToolTip *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	SUPER(UIComponent_createChildren((UIComponent *)self));
	if (!(self->border != NULL)) {
		_loc1_ = any_to_classref(UIComponent_getStyle((UIComponent *)self, "borderSkin"));
		_t1 = self, AS3_STORE_FIELD(void *, AS3_NN(ToolTip *, _t1), AS3_NN(ToolTip *, _t1)->border, ((void *)any_to_obj(as3_newv(_loc1_, 0, NULL))));
		if (as3_is_ISimpleStyleClient(self->border)) {
			V_ISimpleStyleClient_set_styleName((void *)(_t2 = self->border, _t2 == NULL || as3_is_ISimpleStyleClient(_t2) ? (ISimpleStyleClient *)_t2 : (ISimpleStyleClient *)as3_cast_fail(any_obj(_t2), "ISimpleStyleClient")), any_obj(self));
		}
		V_DisplayObjectContainer_addChild(self, ((DisplayObject *)as3_cast((void *)self->border, &DisplayObject_class)));
	}
	ToolTip_createTextField((ToolTip *)self, (-1));
}

void ToolTip_commitProperties(ToolTip *self)
{
	int32_t _loc1_ = 0;
	TextFormat *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NULL;
	SUPER(UIComponent_commitProperties((UIComponent *)self));
	if (UIComponent_hasFontContextChanged((UIComponent *)self) && (self->textField != NULL)) {
		_loc1_ = V_DisplayObjectContainer_getChildIndex(self, ((DisplayObject *)as3_cast((void *)self->textField, &DisplayObject_class)));
		ToolTip_removeTextField((ToolTip *)self);
		ToolTip_createTextField((ToolTip *)self, _loc1_);
		V_UIComponent_invalidateSize(self);
		self->textChanged = true;
	}
	if (self->textChanged) {
		_loc2_ = V_IUITextField_getTextFormat(self->textField, (-1), (-1));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc2_)->leftMargin, any_num(0));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc2_)->rightMargin, any_num(0));
		V_IUITextField_set_defaultTextFormat(self->textField, _loc2_);
		V_IUITextField_set_text(self->textField, self->_text);
		self->textChanged = false;
	}
}

void ToolTip_measure(ToolTip *self)
{
	Number _loc7_ = NAN;
	EdgeMetrics *_loc1_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	AS3_SELF(self);
	_loc7_ = NAN;
	SUPER(UIComponent_measure((UIComponent *)self));
	_loc1_ = ToolTip_get_borderMetrics(self);
	_loc2_ = any_to_num((_t1 = AS3_NN(EdgeMetrics *, _loc1_)->left, any_add(any_num(_t1), UIComponent_getStyle((UIComponent *)self, "paddingLeft"))));
	_loc3_ = any_to_num((_t2 = AS3_NN(EdgeMetrics *, _loc1_)->top, any_add(any_num(_t2), UIComponent_getStyle((UIComponent *)self, "paddingTop"))));
	_loc4_ = any_to_num((_t3 = AS3_NN(EdgeMetrics *, _loc1_)->right, any_add(any_num(_t3), UIComponent_getStyle((UIComponent *)self, "paddingRight"))));
	_loc5_ = any_to_num((_t4 = AS3_NN(EdgeMetrics *, _loc1_)->bottom, any_add(any_num(_t4), UIComponent_getStyle((UIComponent *)self, "paddingBottom"))));
	_loc6_ = (_loc2_ + _loc4_);
	_loc7_ = (_loc3_ + _loc5_);
	V_IUITextField_set_wordWrap(self->textField, false);
	if ((V_IUITextField_get_textWidth(self->textField) + _loc6_) > ToolTip_maxWidth) {
		V_IFlexDisplayObject_set_width(self->textField, (ToolTip_maxWidth - _loc6_));
		V_IUITextField_set_wordWrap(self->textField, true);
	}
	UIComponent_set_measuredWidth((UIComponent *)self, (V_IFlexDisplayObject_get_width(self->textField) + _loc6_));
	UIComponent_set_measuredHeight((UIComponent *)self, (V_IFlexDisplayObject_get_height(self->textField) + _loc7_));
}

void ToolTip_updateDisplayList(ToolTip *self, Number param1, Number param2)
{
	EdgeMetrics *_loc3_ = NULL;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	AS3_SELF(self);
	SUPER(UIComponent_updateDisplayList((UIComponent *)self, param1, param2));
	_loc3_ = ToolTip_get_borderMetrics(self);
	_loc4_ = any_to_num((_t1 = AS3_NN(EdgeMetrics *, _loc3_)->left, any_add(any_num(_t1), UIComponent_getStyle((UIComponent *)self, "paddingLeft"))));
	_loc5_ = any_to_num((_t2 = AS3_NN(EdgeMetrics *, _loc3_)->top, any_add(any_num(_t2), UIComponent_getStyle((UIComponent *)self, "paddingTop"))));
	_loc6_ = any_to_num((_t3 = AS3_NN(EdgeMetrics *, _loc3_)->right, any_add(any_num(_t3), UIComponent_getStyle((UIComponent *)self, "paddingRight"))));
	_loc7_ = any_to_num((_t4 = AS3_NN(EdgeMetrics *, _loc3_)->bottom, any_add(any_num(_t4), UIComponent_getStyle((UIComponent *)self, "paddingBottom"))));
	_loc8_ = (_loc4_ + _loc6_);
	_loc9_ = (_loc5_ + _loc7_);
	V_IFlexDisplayObject_setActualSize(self->border, param1, param2);
	V_IFlexDisplayObject_move(self->textField, _loc4_, _loc5_);
	V_IFlexDisplayObject_setActualSize(self->textField, (param1 - _loc8_), (param2 - _loc9_));
}

void ToolTip_styleChanged(ToolTip *self, const char *param1)
{
	AS3_SELF(self);
	SUPER(UIComponent_styleChanged((UIComponent *)self, param1));
	if ((as3_streq(param1, "borderStyle") || as3_streq(param1, "styleName")) || (param1 == NULL)) {
		V_UIComponent_invalidateDisplayList(self);
	}
}

void ToolTip_createTextField(ToolTip *self, int32_t param1)
{
	ToolTip *_t1;
	void *_t2;
	DisplayObject *_t3;
	AS3_SELF(self);
	if (!(self->textField != NULL)) {
		_t1 = self, AS3_STORE_FIELD(void *, AS3_NN(ToolTip *, _t1), AS3_NN(ToolTip *, _t1)->textField, (void *)(_t2 = ((void *)any_to_obj(UIComponent_createInFontContext((UIComponent *)self, &UITextField_class))), _t2 == NULL || as3_is_IUITextField(_t2) ? (IUITextField *)_t2 : (IUITextField *)as3_cast_fail(any_obj(_t2), "IUITextField")));
		V_IUITextField_set_autoSize(self->textField, TextFieldAutoSize_LEFT);
		V_IUITextField_set_mouseEnabled(self->textField, false);
		V_IUITextField_set_multiline(self->textField, true);
		V_IUITextField_set_selectable(self->textField, false);
		V_IUITextField_set_wordWrap(self->textField, false);
		V_ISimpleStyleClient_set_styleName(self->textField, any_obj(self));
		if (param1 == (-1)) {
			V_DisplayObjectContainer_addChild(self, ((DisplayObject *)as3_cast((void *)self->textField, &DisplayObject_class)));
		} else {
			_t3 = ((DisplayObject *)as3_cast((void *)self->textField, &DisplayObject_class)), V_DisplayObjectContainer_addChildAt(self, _t3, param1);
		}
	}
}

void ToolTip_removeTextField(ToolTip *self)
{
	AS3_SELF(self);
	if (self->textField != NULL) {
		V_DisplayObjectContainer_removeChild(self, ((DisplayObject *)as3_cast((void *)self->textField, &DisplayObject_class)));
		AS3_STORE_FIELD(void *, self, self->textField, NULL);
	}
}

void *ToolTip_getTextField(ToolTip *self)
{
	AS3_SELF(self);
	return self->textField;
	return NULL;
}

bool ToolTip_inited;
void ToolTip_static_init(void)
{
	if (ToolTip_inited)
		return;
	ToolTip_inited = true;
	UIComponent_static_init();
}

static const char *ToolTip__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void ToolTip__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static Any ToolTip__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void ToolTip__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *ToolTip__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static void ToolTip__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static Rectangle *ToolTip__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void ToolTip__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static AccessibilityProperties *ToolTip__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void ToolTip__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static Rectangle *ToolTip__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
