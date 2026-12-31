/* spark/components/supportClasses/GroupBase.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */

static const char *GroupBase__IFlexDisplayObject_get_name(void *self);
static void GroupBase__IFlexDisplayObject_set_name(void *self, const char *v);
static Any GroupBase__IFlexDisplayObject_get_opaqueBackground(void *self);
static void GroupBase__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *GroupBase__IFlexDisplayObject_get_scale9Grid(void *self);
static void GroupBase__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static AccessibilityProperties *GroupBase__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void GroupBase__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);

static const GameVT GroupBase_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_get_alpha = (void *)UIComponent_get_alpha,
	.DisplayObject_set_alpha = (void *)GroupBase_set_alpha,
	.DisplayObject_set_cacheAsBitmap = (void *)UIComponent_set_cacheAsBitmap,
	.DisplayObject_get_mask = (void *)GroupBase_get_mask,
	.DisplayObject_set_mask = (void *)GroupBase_set_mask,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)GroupBase_addEventListener,
	.EventDispatcher_removeEventListener = (void *)GroupBase_removeEventListener,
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
	.DisplayObject_localToGlobal = (void *)GroupBase_localToGlobal,
	.DisplayObject_globalToLocal = (void *)GroupBase_globalToLocal,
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
	.IEventDispatcher_addEventListener = (void *)GroupBase_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)GroupBase_removeEventListener,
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
	.UIComponent_createChildren = (void *)GroupBase_createChildren,
	.UIComponent_commitProperties = (void *)GroupBase_commitProperties,
	.UIComponent_measure = (void *)GroupBase_measure,
	.UIComponent_updateDisplayList = (void *)GroupBase_updateDisplayList,
	.UIComponent_styleChanged = (void *)GroupBase_styleChanged,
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
	.IFlexDisplayObject_get_name = (void *)GroupBase__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)GroupBase__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_get_parent = (void *)UIComponent_get_parent,
	.IFlexDisplayObject_get_mask = (void *)GroupBase_get_mask,
	.IFlexDisplayObject_set_mask = (void *)GroupBase_set_mask,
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
	.IFlexDisplayObject_set_alpha = (void *)GroupBase_set_alpha,
	.IFlexDisplayObject_get_width = (void *)UIComponent_get_width,
	.IFlexDisplayObject_set_width = (void *)UIComponent_set_width,
	.IFlexDisplayObject_get_height = (void *)UIComponent_get_height,
	.IFlexDisplayObject_set_height = (void *)UIComponent_set_height,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)DisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)UIComponent_set_cacheAsBitmap,
	.IFlexDisplayObject_get_opaqueBackground = (void *)GroupBase__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)GroupBase__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)GroupBase_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)GroupBase_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)UIComponent_get_filters,
	.IFlexDisplayObject_set_filters = (void *)UIComponent_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)UIComponent_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)UIComponent_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)UIComponent_get_transform,
	.IFlexDisplayObject_set_transform = (void *)UIComponent_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)GroupBase__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)GroupBase__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)GroupBase_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)GroupBase_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)GroupBase__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)GroupBase__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)UIComponent_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)UIComponent_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)UIComponent_move,
	.IFlexDisplayObject_setActualSize = (void *)UIComponent_setActualSize,
	.IFlexModule_set_moduleFactory = (void *)UIComponent_set_moduleFactory,
	.IFlexModule_get_moduleFactory = (void *)UIComponent_get_moduleFactory,
	.IInvalidating_invalidateProperties = (void *)UIComponent_invalidateProperties,
	.IInvalidating_invalidateSize = (void *)GroupBase_invalidateSize,
	.IInvalidating_invalidateDisplayList = (void *)GroupBase_invalidateDisplayList,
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
	.ILayoutElement_get_baselinePosition = (void *)GroupBase_get_baselinePosition,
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
	.IUIComponent_get_baselinePosition = (void *)GroupBase_get_baselinePosition,
	.IUIComponent_get_document = (void *)UIComponent_get_document,
	.IUIComponent_set_document = (void *)UIComponent_set_document,
	.IUIComponent_get_enabled = (void *)UIComponent_get_enabled,
	.IUIComponent_set_enabled = (void *)GroupBase_set_enabled,
	.IUIComponent_get_explicitHeight = (void *)UIComponent_get_explicitHeight,
	.IUIComponent_set_explicitHeight = (void *)UIComponent_set_explicitHeight,
	.IUIComponent_get_explicitMaxHeight = (void *)UIComponent_get_explicitMaxHeight,
	.IUIComponent_get_explicitMaxWidth = (void *)UIComponent_get_explicitMaxWidth,
	.IUIComponent_get_explicitMinHeight = (void *)UIComponent_get_explicitMinHeight,
	.IUIComponent_get_explicitMinWidth = (void *)UIComponent_get_explicitMinWidth,
	.IUIComponent_get_explicitWidth = (void *)UIComponent_get_explicitWidth,
	.IUIComponent_set_explicitWidth = (void *)UIComponent_set_explicitWidth,
	.IUIComponent_get_focusPane = (void *)GroupBase_get_focusPane,
	.IUIComponent_set_focusPane = (void *)GroupBase_set_focusPane,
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
	.IVisualElement_set_alpha = (void *)GroupBase_set_alpha,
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
	.UIComponent_set_enabled = (void *)GroupBase_set_enabled,
	.UIComponent_get_focusPane = (void *)GroupBase_get_focusPane,
	.UIComponent_set_focusPane = (void *)GroupBase_set_focusPane,
	.UIComponent_get_baselinePosition = (void *)GroupBase_get_baselinePosition,
	.UIComponent_invalidateSize = (void *)GroupBase_invalidateSize,
	.UIComponent_invalidateDisplayList = (void *)GroupBase_invalidateDisplayList,
	.UIComponent_validateSize = (void *)UIComponent_validateSize,
	.UIComponent_canSkipMeasurement = (void *)GroupBase_canSkipMeasurement,
	.UIComponent_validateMatrix = (void *)GroupBase_validateMatrix,
	.UIComponent_setActualSize = (void *)UIComponent_setActualSize,
	.UIComponent_childXYChanged = (void *)GroupBase_childXYChanged,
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
	.ISimpleStyleClient_styleChanged = (void *)GroupBase_styleChanged,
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
	.GroupBase_set_resizeMode = (void *)GroupBase_set_resizeMode,
	.GroupBase_set_scrollRect = (void *)GroupBase_set_scrollRect,
	.GroupBase_set_hasMouseListeners = (void *)GroupBase_set_hasMouseListeners,
	.GroupBase_get_numElements = (void *)GroupBase_get_numElements,
	.GroupBase_getElementAt = (void *)GroupBase_getElementAt,
	.GroupBase_getElementIndex = (void *)GroupBase_getElementIndex,
	.GroupBase_set_mouseEnabledWhereTransparent = (void *)GroupBase_set_mouseEnabledWhereTransparent,
	.DisplayObject_get_scrollRect = (void *)GroupBase_get_scrollRect,
	.IViewport_get_contentWidth = (void *)GroupBase_get_contentWidth,
	.IViewport_get_contentHeight = (void *)GroupBase_get_contentHeight,
	.IViewport_get_horizontalScrollPosition = (void *)GroupBase_get_horizontalScrollPosition,
	.IViewport_set_horizontalScrollPosition = (void *)GroupBase_set_horizontalScrollPosition,
	.IViewport_get_verticalScrollPosition = (void *)GroupBase_get_verticalScrollPosition,
	.IViewport_set_verticalScrollPosition = (void *)GroupBase_set_verticalScrollPosition,
	.IViewport_getHorizontalScrollPositionDelta = (void *)GroupBase_getHorizontalScrollPositionDelta,
	.IViewport_getVerticalScrollPositionDelta = (void *)GroupBase_getVerticalScrollPositionDelta,
	.IViewport_get_clipAndEnableScrolling = (void *)GroupBase_get_clipAndEnableScrolling,
	.IViewport_set_clipAndEnableScrolling = (void *)GroupBase_set_clipAndEnableScrolling,
};
static const As3GcRef GroupBase_gcRefs[] = {
	{(uint16_t)offsetof(GroupBase, _listeners), 1},
	{(uint16_t)offsetof(GroupBase, _dispatchTarget), 1},
	{(uint16_t)offsetof(GroupBase, name), 0},
	{(uint16_t)offsetof(GroupBase, _mask), 0},
	{(uint16_t)offsetof(GroupBase, _maskOwner), 0},
	{(uint16_t)offsetof(GroupBase, _parent), 0},
	{(uint16_t)offsetof(GroupBase, loadedBy), 0},
	{(uint16_t)offsetof(GroupBase, blendMode), 0},
	{(uint16_t)offsetof(GroupBase, ownFilters), 0},
	{(uint16_t)offsetof(GroupBase, scrollRect), 0},
	{(uint16_t)offsetof(GroupBase, opaqueBackground), 1},
	{(uint16_t)offsetof(GroupBase, accessibilityProperties), 1},
	{(uint16_t)offsetof(GroupBase, scale9Grid), 0},
	{(uint16_t)offsetof(GroupBase, _clipBd), 0},
	{(uint16_t)offsetof(GroupBase, _filterBd), 0},
	{(uint16_t)offsetof(GroupBase, _filterSrcBd), 0},
	{(uint16_t)offsetof(GroupBase, _filterLocBd), 0},
	{(uint16_t)offsetof(GroupBase, _cacheBd), 0},
	{(uint16_t)offsetof(GroupBase, _ct), 0},
	{(uint16_t)offsetof(GroupBase, _hitBox), 0},
	{(uint16_t)offsetof(GroupBase, holder), 0},
	{(uint16_t)offsetof(GroupBase, focusRect), 1},
	{(uint16_t)offsetof(GroupBase, contextMenu), 1},
	{(uint16_t)offsetof(GroupBase, accessibilityImplementation), 0},
	{(uint16_t)offsetof(GroupBase, _children), 0},
	{(uint16_t)offsetof(GroupBase, _outline), 0},
	{(uint16_t)offsetof(GroupBase, _still), 0},
	{(uint16_t)offsetof(GroupBase, hitArea), 0},
	{(uint16_t)offsetof(GroupBase, _soundTransform), 0},
	{(uint16_t)offsetof(GroupBase, _graphics), 0},
	{(uint16_t)offsetof(GroupBase, _dropTarget), 0},
	{(uint16_t)offsetof(GroupBase, deferredSetStyles), 1},
	{(uint16_t)offsetof(GroupBase, methodQueue), 0},
	{(uint16_t)offsetof(GroupBase, transitionFromState), 0},
	{(uint16_t)offsetof(GroupBase, transitionToState), 0},
	{(uint16_t)offsetof(GroupBase, oldEmbeddedFontContext), 0},
	{(uint16_t)offsetof(GroupBase, _layoutFeatures), 0},
	{(uint16_t)offsetof(GroupBase, _transform), 0},
	{(uint16_t)offsetof(GroupBase, cachedTextFormat), 0},
	{(uint16_t)offsetof(GroupBase, effectOverlay), 0},
	{(uint16_t)offsetof(GroupBase, automaticRadioButtonGroups), 1},
	{(uint16_t)offsetof(GroupBase, _owner), 0},
	{(uint16_t)offsetof(GroupBase, UIComponent___parent), 0},
	{(uint16_t)offsetof(GroupBase, _blendMode), 0},
	{(uint16_t)offsetof(GroupBase, _filters), 0},
	{(uint16_t)offsetof(GroupBase, _designLayer), 0},
	{(uint16_t)offsetof(GroupBase, _tweeningProperties), 0},
	{(uint16_t)offsetof(GroupBase, _focusManager), 0},
	{(uint16_t)offsetof(GroupBase, _resourceManager), 0},
	{(uint16_t)offsetof(GroupBase, _systemManager), 0},
	{(uint16_t)offsetof(GroupBase, _descriptor), 0},
	{(uint16_t)offsetof(GroupBase, _document), 1},
	{(uint16_t)offsetof(GroupBase, _documentDescriptor), 0},
	{(uint16_t)offsetof(GroupBase, _id), 0},
	{(uint16_t)offsetof(GroupBase, _moduleFactory), 0},
	{(uint16_t)offsetof(GroupBase, _inheritingStyles), 1},
	{(uint16_t)offsetof(GroupBase, _nonInheritingStyles), 1},
	{(uint16_t)offsetof(GroupBase, _styleDeclaration), 0},
	{(uint16_t)offsetof(GroupBase, _cachePolicy), 0},
	{(uint16_t)offsetof(GroupBase, _focusPane), 0},
	{(uint16_t)offsetof(GroupBase, oldLayoutDirection), 0},
	{(uint16_t)offsetof(GroupBase, _instanceIndices), 0},
	{(uint16_t)offsetof(GroupBase, _repeaters), 0},
	{(uint16_t)offsetof(GroupBase, _repeaterIndices), 0},
	{(uint16_t)offsetof(GroupBase, _currentState), 0},
	{(uint16_t)offsetof(GroupBase, requestedCurrentState), 0},
	{(uint16_t)offsetof(GroupBase, _currentStateDeferred), 0},
	{(uint16_t)offsetof(GroupBase, _states), 0},
	{(uint16_t)offsetof(GroupBase, _currentTransition), 0},
	{(uint16_t)offsetof(GroupBase, _transitions), 0},
	{(uint16_t)offsetof(GroupBase, _flexContextMenu), 0},
	{(uint16_t)offsetof(GroupBase, _styleName), 1},
	{(uint16_t)offsetof(GroupBase, _toolTip), 0},
	{(uint16_t)offsetof(GroupBase, _uid), 0},
	{(uint16_t)offsetof(GroupBase, _automationDelegate), 0},
	{(uint16_t)offsetof(GroupBase, _automationName), 0},
	{(uint16_t)offsetof(GroupBase, _errorString), 0},
	{(uint16_t)offsetof(GroupBase, errorArray), 0},
	{(uint16_t)offsetof(GroupBase, errorObjectArray), 0},
	{(uint16_t)offsetof(GroupBase, _validationSubField), 0},
	{(uint16_t)offsetof(GroupBase, _effectsStarted), 0},
	{(uint16_t)offsetof(GroupBase, _affectedProperties), 1},
	{(uint16_t)offsetof(GroupBase, _endingEffectInstances), 0},
	{(uint16_t)offsetof(GroupBase, _layout), 0},
	{(uint16_t)offsetof(GroupBase, _layoutProperties), 1},
	{(uint16_t)offsetof(GroupBase, _overlay), 0},
	{(uint16_t)offsetof(GroupBase, _resizeMode), 0},
	{(uint16_t)offsetof(GroupBase, GroupBase___focusPane), 0},
	{(uint16_t)offsetof(GroupBase, GroupBase___mask), 0},
	{(uint16_t)offsetof(GroupBase, _maskType), 0},
	{(uint16_t)offsetof(GroupBase, originalMaskFilters), 0},
};
const As3Class GroupBase_class = {
	"GroupBase", &UIComponent_class, (void *(*)(void))GroupBase_new,
	.gvt = &GroupBase_gvt,
	.gcRefs = GroupBase_gcRefs,
	.gcRefCount = 91,
	.qualified = "spark.components.supportClasses::GroupBase",
};

GroupBase *GroupBase_new(void)
{
	if (!GroupBase_inited)
		GroupBase_static_init();
	GroupBase *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GroupBase_class;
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
	self->_explicitAlpha = 1;
	self->_explicitMouseChildren = true;
	self->_explicitMouseEnabled = true;
	AS3_STORE_WB_ANY(self->_layoutProperties, any_obj(NULL));
	self->layoutInvalidateSizeFlag = false;
	self->layoutInvalidateDisplayListFlag = false;
	self->clipAndEnableScrollingExplicitlySet = false;
	self->_scrollRectSet = false;
	self->_autoLayout = true;
	AS3_STORE_FIELD(const char *, self, self->_resizeMode, "noScale");
	self->_mouseEnabledWhereTransparent = true;
	self->_hasMouseListeners = false;
	self->_contentWidth = 0;
	self->_contentHeight = 0;
	AS3_STORE_FIELD(const char *, self, self->_maskType, "clip");
	self->_luminosityInvert = false;
	self->_luminosityClip = false;
	GroupBase_ctor(self);
	return self;
}

void GroupBase_ctor(GroupBase *self)
{
	SUPER(UIComponent_ctor((UIComponent *)self));
	UIComponent_set_showInAutomationHierarchy((UIComponent *)self, false);
}

void GroupBase_sortOnLayer(As3List *param1)
{
	void *_loc3_ = NULL;
	Number _loc5_ = NAN;
	Number _loc2_ = NAN;
	int32_t _loc4_ = 0;
	_loc3_ = NULL;
	_loc5_ = 0;
	_loc2_ = (Number)(AS3_NN(As3List *, param1)->length);
	if (_loc2_ <= 1) {
		return;
	}
	_loc4_ = 1;
	while (_loc4_ < _loc2_) {
		_loc5_ = _loc4_;
		while (_loc5_ > 0) {
			if (V_IVisualElement_get_depth(((void *)List_getObj(param1, AS3_INT(_loc5_)))) >= V_IVisualElement_get_depth(((void *)List_getObj(param1, AS3_INT((_loc5_ - 1)))))) {
				break;
			}
			_loc3_ = ((void *)List_getObj(param1, AS3_INT(_loc5_)));
			List_set(param1, AS3_INT(_loc5_), any_obj(((void *)List_getObj(param1, AS3_INT((_loc5_ - 1))))));
			List_set(param1, AS3_INT((_loc5_ - 1)), any_obj(_loc3_));
			_loc5_--;
		}
		_loc4_++;
	}
}

void GroupBase_set_alpha(GroupBase *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_enabled((UIComponent *)self)) {
		UIComponent_set_alpha((UIComponent *)self, param1);
	}
	self->_explicitAlpha = param1;
}

Number GroupBase_get_baselinePosition(GroupBase *self)
{
	AS3_SELF(self);
	if (!(UIComponent_validateBaselinePosition((UIComponent *)self))) {
		return NAN;
	}
	return FTETextUtil_calculateFontBaseline((void *)self, V_DisplayObject_get_height(self), UIComponent_get_moduleFactory((UIComponent *)self));
	return NAN;
}

void GroupBase_set_mouseChildren(GroupBase *self, bool param1)
{
	AS3_SELF(self);
	if (UIComponent_get_enabled((UIComponent *)self)) {
		self->mouseChildren = param1;
	}
	self->_explicitMouseChildren = param1;
}

void GroupBase_set_mouseEnabled(GroupBase *self, bool param1)
{
	AS3_SELF(self);
	if (UIComponent_get_enabled((UIComponent *)self)) {
		self->mouseEnabled = param1;
	}
	self->_explicitMouseEnabled = param1;
}

void GroupBase_set_enabled(GroupBase *self, bool param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = NAN;
	UIComponent_set_enabled((UIComponent *)self, param1);
	self->mouseChildren = (param1 ? self->_explicitMouseChildren : false);
	self->mouseEnabled = (param1 ? self->_explicitMouseEnabled : false);
	if (param1) {
		UIComponent_set_alpha((UIComponent *)self, self->_explicitAlpha);
	} else {
		_loc2_ = any_to_num(UIComponent_getStyle((UIComponent *)self, "disabledAlpha"));
		if (!(isnan((Number)_loc2_))) {
			UIComponent_set_alpha((UIComponent *)self, _loc2_);
		}
	}
}

LayoutBase *GroupBase_get_layout(GroupBase *self)
{
	AS3_SELF(self);
	return self->_layout;
	return NULL;
}

void GroupBase_set_layout(GroupBase *self, LayoutBase *param1)
{
	AS3_SELF(self);
	if (self->_layout == param1) {
		return;
	}
	if (self->_layout != NULL) {
		LayoutBase_set_target(self->_layout, NULL);
		OnDemandEventDispatcher_removeEventListener((OnDemandEventDispatcher *)self->_layout, PropertyChangeEvent_PROPERTY_CHANGE, any_fn(self, (void *)GroupBase_redispatchLayoutEvent), false);
		if (self->clipAndEnableScrollingExplicitlySet) {
			AS3_STORE_WB_ANY(self->_layoutProperties, any_obj(Dict_of(1, "clipAndEnableScrolling", any_bool(LayoutBase_get_clipAndEnableScrolling(self->_layout)))));
		}
	}
	AS3_STORE_FIELD(LayoutBase *, self, self->_layout, param1);
	if (self->_layout != NULL) {
		LayoutBase_set_target(self->_layout, self);
		OnDemandEventDispatcher_addEventListener((OnDemandEventDispatcher *)self->_layout, PropertyChangeEvent_PROPERTY_CHANGE, any_fn(self, (void *)GroupBase_redispatchLayoutEvent), false, 0, false);
		if (any_to_bool(self->_layoutProperties)) {
			if (!any_strict_eq(dyn_get_site(&_dx1, &GroupBase_class, self->_layoutProperties, "clipAndEnableScrolling"), ANY_UNDEF)) {
				LayoutBase_set_clipAndEnableScrolling(param1, dyn_bool_site(&_dx2, &GroupBase_class, self->_layoutProperties, "clipAndEnableScrolling"));
			}
			if (!any_strict_eq(dyn_get_site(&_dx3, &GroupBase_class, self->_layoutProperties, "verticalScrollPosition"), ANY_UNDEF)) {
				LayoutBase_set_verticalScrollPosition(param1, any_to_num(dyn_get_site(&_dx4, &GroupBase_class, self->_layoutProperties, "verticalScrollPosition")));
			}
			if (!any_strict_eq(dyn_get_site(&_dx5, &GroupBase_class, self->_layoutProperties, "horizontalScrollPosition"), ANY_UNDEF)) {
				LayoutBase_set_horizontalScrollPosition(param1, any_to_num(dyn_get_site(&_dx6, &GroupBase_class, self->_layoutProperties, "horizontalScrollPosition")));
			}
			AS3_STORE_WB_ANY(self->_layoutProperties, any_obj(NULL));
		}
	}
	V_UIComponent_invalidateSize(self);
	V_UIComponent_invalidateDisplayList(self);
}

void GroupBase_redispatchLayoutEvent(GroupBase *self, Event *param1)
{
	PropertyChangeEvent *_loc2_ = NULL;
	int _s1;
	Any _t2;
	AS3_SELF(self);
	_loc2_ = AS3_AS((void *)param1, PropertyChangeEvent);
	if (_loc2_ != NULL) {
		_t2 = AS3_NN(PropertyChangeEvent *, _loc2_)->property;
		_s1 = any_strict_eq(_t2, any_str("verticalScrollPosition")) ? 0 : any_strict_eq(_t2, any_str("horizontalScrollPosition")) ? 1 : -1;
		switch (_s1) {
		case 0:
		case 1:
			V_EventDispatcher_dispatchEvent(self, param1);
			;
		}
	}
}

Number GroupBase_get_horizontalScrollPosition(GroupBase *self)
{
	AS3_SELF(self);
	if (self->_layout != NULL) {
		return LayoutBase_get_horizontalScrollPosition(self->_layout);
	}
	if (any_to_bool(self->_layoutProperties) && !any_strict_eq(dyn_get_site(&_dx7, &GroupBase_class, self->_layoutProperties, "horizontalScrollPosition"), ANY_UNDEF)) {
		return any_to_num(dyn_get_site(&_dx8, &GroupBase_class, self->_layoutProperties, "horizontalScrollPosition"));
	}
	return 0;
	return NAN;
}

void GroupBase_set__754184102horizontalScrollPosition(GroupBase *self, Number param1)
{
	AS3_SELF(self);
	if (self->_layout != NULL) {
		LayoutBase_set_horizontalScrollPosition(self->_layout, param1);
	} else if (any_to_bool(self->_layoutProperties)) {
		dyn_set_site(&_dx9, &GroupBase_class, self->_layoutProperties, "horizontalScrollPosition", any_num(param1));
	} else {
		AS3_STORE_WB_ANY(self->_layoutProperties, any_obj(Dict_of(1, "horizontalScrollPosition", any_num(param1))));
	}
}

Number GroupBase_get_verticalScrollPosition(GroupBase *self)
{
	AS3_SELF(self);
	if (self->_layout != NULL) {
		return LayoutBase_get_verticalScrollPosition(self->_layout);
	}
	if (any_to_bool(self->_layoutProperties) && !any_strict_eq(dyn_get_site(&_dx10, &GroupBase_class, self->_layoutProperties, "verticalScrollPosition"), ANY_UNDEF)) {
		return any_to_num(dyn_get_site(&_dx11, &GroupBase_class, self->_layoutProperties, "verticalScrollPosition"));
	}
	return 0;
	return NAN;
}

void GroupBase_set__1010846676verticalScrollPosition(GroupBase *self, Number param1)
{
	AS3_SELF(self);
	if (self->_layout != NULL) {
		LayoutBase_set_verticalScrollPosition(self->_layout, param1);
	} else if (any_to_bool(self->_layoutProperties)) {
		dyn_set_site(&_dx12, &GroupBase_class, self->_layoutProperties, "verticalScrollPosition", any_num(param1));
	} else {
		AS3_STORE_WB_ANY(self->_layoutProperties, any_obj(Dict_of(1, "verticalScrollPosition", any_num(param1))));
	}
}

bool GroupBase_get_clipAndEnableScrolling(GroupBase *self)
{
	AS3_SELF(self);
	if (self->_layout != NULL) {
		return LayoutBase_get_clipAndEnableScrolling(self->_layout);
	}
	if (any_to_bool(self->_layoutProperties) && !any_strict_eq(dyn_get_site(&_dx13, &GroupBase_class, self->_layoutProperties, "clipAndEnableScrolling"), ANY_UNDEF)) {
		return dyn_bool_site(&_dx14, &GroupBase_class, self->_layoutProperties, "clipAndEnableScrolling");
	}
	return false;
	return false;
}

void GroupBase_set_clipAndEnableScrolling(GroupBase *self, bool param1)
{
	AS3_SELF(self);
	self->clipAndEnableScrollingExplicitlySet = true;
	if (self->_layout != NULL) {
		LayoutBase_set_clipAndEnableScrolling(self->_layout, param1);
	} else if (any_to_bool(self->_layoutProperties)) {
		dyn_set_site(&_dx15, &GroupBase_class, self->_layoutProperties, "clipAndEnableScrolling", any_bool(param1));
	} else {
		AS3_STORE_WB_ANY(self->_layoutProperties, any_obj(Dict_of(1, "clipAndEnableScrolling", any_bool(param1))));
	}
	V_UIComponent_invalidateSize(self);
}

Rectangle *GroupBase_get_scrollRect(GroupBase *self)
{
	AS3_SELF(self);
	return (!self->_scrollRectSet ? NULL : self->scrollRect);
	return NULL;
}

void GroupBase_set_scrollRect(GroupBase *self, Rectangle *param1)
{
	AS3_SELF(self);
	if (!self->_scrollRectSet && !(param1 != NULL)) {
		return;
	}
	self->_scrollRectSet = true;
	AS3_STORE_WB(Rectangle *, self->scrollRect, param1);
}

bool GroupBase_get_autoLayout(GroupBase *self)
{
	AS3_SELF(self);
	return self->_autoLayout;
	return false;
}

void GroupBase_set_autoLayout(GroupBase *self, bool param1)
{
	AS3_SELF(self);
	if (self->_autoLayout == param1) {
		return;
	}
	self->_autoLayout = param1;
	if (param1) {
		V_UIComponent_invalidateSize(self);
		V_UIComponent_invalidateDisplayList(self);
		UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	}
}

DisplayLayer *GroupBase_get_overlay(GroupBase *self)
{
	GroupBase *_t1;
	AS3_SELF(self);
	if (!(self->_overlay != NULL)) {
		_t1 = self, AS3_STORE_FIELD(DisplayLayer *, AS3_NN(GroupBase *, _t1), AS3_NN(GroupBase *, _t1)->_overlay, DisplayLayer_new());
		V_EventDispatcher_addEventListener(self->_overlay, DisplayLayerObjectExistenceEvent_OBJECT_ADD, any_fn(self, (void *)GroupBase_overlay_objectAdd), false, 0, false);
		V_EventDispatcher_addEventListener(self->_overlay, DisplayLayerObjectExistenceEvent_OBJECT_REMOVE, any_fn(self, (void *)GroupBase_overlay_objectRemove), false, 0, false);
		UIComponent_invalidateProperties((UIComponent *)self);
	}
	return self->_overlay;
	return NULL;
}

void GroupBase_overlay_objectAdd(GroupBase *self, DisplayLayerObjectExistenceEvent *param1)
{
	AS3_SELF(self);
	SUPER(UIComponent_addChildAt((UIComponent *)self, AS3_NN(DisplayLayerObjectExistenceEvent *, param1)->object, (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)(AS3_NN(DisplayLayerObjectExistenceEvent *, param1)->index_) + (V_DisplayObjectContainer_get_numChildren(self))) - (DisplayLayer_get_numDisplayObjects(self->_overlay))) + 1))));
}

void GroupBase_overlay_objectRemove(GroupBase *self, DisplayLayerObjectExistenceEvent *param1)
{
	AS3_SELF(self);
	SUPER(UIComponent_removeChild((UIComponent *)self, AS3_NN(DisplayLayerObjectExistenceEvent *, param1)->object));
	if (DisplayLayer_get_numDisplayObjects(self->_overlay) == 1) {
		UIComponent_invalidateProperties((UIComponent *)self);
	}
}

void GroupBase_destroyOverlay(GroupBase *self)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_overlay, DisplayLayerObjectExistenceEvent_OBJECT_ADD, any_fn(self, (void *)GroupBase_overlay_objectAdd), false);
	V_EventDispatcher_removeEventListener(self->_overlay, DisplayLayerObjectExistenceEvent_OBJECT_REMOVE, any_fn(self, (void *)GroupBase_overlay_objectRemove), false);
	AS3_STORE_FIELD(DisplayLayer *, self, self->_overlay, NULL);
}

const char *GroupBase_get_resizeMode(GroupBase *self)
{
	AS3_SELF(self);
	return self->_resizeMode;
	return NULL;
}

void GroupBase_set_resizeMode(GroupBase *self, const char *param1)
{
	AS3_SELF(self);
	if (as3_streq(self->_resizeMode, param1)) {
		return;
	}
	if (as3_streq(self->_resizeMode, ResizeMode_SCALE)) {
		UIComponent_setStretchXY((UIComponent *)self, 1, 1);
	}
	AS3_STORE_FIELD(const char *, self, self->_resizeMode, param1);
	V_UIComponent_invalidateSize(self);
	V_UIComponent_invalidateDisplayList(self);
}

bool GroupBase_get_mouseEnabledWhereTransparent(GroupBase *self)
{
	AS3_SELF(self);
	return self->_mouseEnabledWhereTransparent;
	return false;
}

void GroupBase_set_mouseEnabledWhereTransparent(GroupBase *self, bool param1)
{
	AS3_SELF(self);
	if (param1 == self->_mouseEnabledWhereTransparent) {
		return;
	}
	self->_mouseEnabledWhereTransparent = param1;
	if (self->_hasMouseListeners) {
		V_UIComponent_invalidateDisplayList(self);
	}
}

void GroupBase_drawBackground(GroupBase *self)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	if (!self->_mouseEnabledWhereTransparent || !self->_hasMouseListeners) {
		return;
	}
	_loc1_ = (as3_streq(self->_resizeMode, ResizeMode_SCALE) ? UIComponent_get_measuredWidth((UIComponent *)self) : UIComponent_get_unscaledWidth((UIComponent *)self));
	_loc2_ = (as3_streq(self->_resizeMode, ResizeMode_SCALE) ? UIComponent_get_measuredHeight((UIComponent *)self) : UIComponent_get_unscaledHeight((UIComponent *)self));
	if (isnan((Number)_loc1_) || isnan((Number)_loc2_)) {
		return;
	}
	Graphics_clear((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	Graphics_beginFill((Graphics *)(Sprite_get_graphics((Sprite *)self)), 16777215, 0);
	if ((GroupBase_get_layout(self) != NULL) && LayoutBase_get_useVirtualLayout(GroupBase_get_layout(self))) {
		Graphics_drawRect((Graphics *)(Sprite_get_graphics((Sprite *)self)), GroupBase_get_horizontalScrollPosition(self), GroupBase_get_verticalScrollPosition(self), _loc1_, _loc2_);
	} else {
		_loc3_ = 4096;
		_loc4_ = AS3_INT(Math_round(Math_max(_loc1_, GroupBase_get_contentWidth(self))));
		_loc5_ = AS3_INT(Math_round(Math_max(_loc2_, GroupBase_get_contentHeight(self))));
		_loc6_ = 0;
		while (_loc6_ < _loc4_) {
			_loc7_ = 0;
			while (_loc7_ < _loc5_) {
				_loc8_ = AS3_INT(Math_min((Number)(((int64_t)_loc4_ - _loc6_)), _loc3_));
				_loc9_ = AS3_INT(Math_min((Number)(((int64_t)_loc5_ - _loc7_)), _loc3_));
				Graphics_drawRect((Graphics *)(Sprite_get_graphics((Sprite *)self)), _loc6_, _loc7_, _loc8_, _loc9_);
				_loc7_ += _loc3_;
			}
			_loc6_ += _loc3_;
		}
	}
	Graphics_endFill((Graphics *)(Sprite_get_graphics((Sprite *)self)));
}

void GroupBase_set_hasMouseListeners(GroupBase *self, bool param1)
{
	AS3_SELF(self);
	if (self->_mouseEnabledWhereTransparent) {
		GroupBase_$invalidateDisplayList((GroupBase *)self);
	}
	self->_hasMouseListeners = param1;
}

bool GroupBase_get_hasMouseListeners(GroupBase *self)
{
	AS3_SELF(self);
	return self->_hasMouseListeners;
	return false;
}

bool GroupBase_canSkipMeasurement(GroupBase *self)
{
	AS3_SELF(self);
	return (as3_streq(self->_resizeMode, ResizeMode_SCALE) ? false : SUPER(UIComponent_canSkipMeasurement((UIComponent *)self)));
	return false;
}

void GroupBase_invalidateSize(GroupBase *self)
{
	AS3_SELF(self);
	SUPER(UIComponent_invalidateSize((UIComponent *)self));
	self->layoutInvalidateSizeFlag = true;
}

void GroupBase_invalidateDisplayList(GroupBase *self)
{
	AS3_SELF(self);
	SUPER(UIComponent_invalidateDisplayList((UIComponent *)self));
	self->layoutInvalidateDisplayListFlag = true;
}

void GroupBase_childXYChanged(GroupBase *self)
{
	AS3_SELF(self);
	if (GroupBase_get_autoLayout(self)) {
		V_UIComponent_invalidateSize(self);
		V_UIComponent_invalidateDisplayList(self);
	}
}

void GroupBase_$invalidateSize(GroupBase *self)
{
	AS3_SELF(self);
	SUPER(UIComponent_invalidateSize((UIComponent *)self));
}

void GroupBase_$invalidateDisplayList(GroupBase *self)
{
	AS3_SELF(self);
	SUPER(UIComponent_invalidateDisplayList((UIComponent *)self));
}

void GroupBase_createChildren(GroupBase *self)
{
	GroupBase *_t1;
	BasicLayout *_t2;
	AS3_SELF(self);
	SUPER(UIComponent_createChildren((UIComponent *)self));
	if (!(GroupBase_get_layout(self) != NULL)) {
		_t1 = self, GroupBase_set_layout(_t1, (LayoutBase *)(_t2 = BasicLayout_new()));
	}
}

void GroupBase_commitProperties(GroupBase *self)
{
	AS3_SELF(self);
	SUPER(UIComponent_commitProperties((UIComponent *)self));
	if ((self->_overlay != NULL) && (DisplayLayer_get_numDisplayObjects(self->_overlay) == 0)) {
		GroupBase_destroyOverlay((GroupBase *)self);
	}
}

void GroupBase_measure(GroupBase *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	if ((self->_layout != NULL) && self->layoutInvalidateSizeFlag) {
		_loc1_ = UIComponent_get_measuredWidth((UIComponent *)self);
		_loc2_ = UIComponent_get_measuredHeight((UIComponent *)self);
		SUPER(UIComponent_measure((UIComponent *)self));
		self->layoutInvalidateSizeFlag = false;
		V_LayoutBase_measure(self->_layout);
		if (GroupBase_get_clipAndEnableScrolling(self) || as3_streq(GroupBase_get_resizeMode(self), ResizeMode_SCALE)) {
			UIComponent_set_measuredMinWidth((UIComponent *)self, 0);
			UIComponent_set_measuredMinHeight((UIComponent *)self, 0);
		}
		if (as3_streq(self->_resizeMode, ResizeMode_SCALE) && (((UIComponent_get_measuredWidth((UIComponent *)self) != _loc1_) || (UIComponent_get_measuredHeight((UIComponent *)self) != _loc2_)))) {
			V_UIComponent_invalidateDisplayList(self);
		}
	}
}

void GroupBase_validateMatrix(GroupBase *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	if (as3_streq(self->_resizeMode, ResizeMode_SCALE)) {
		_loc1_ = 1;
		_loc2_ = 1;
		if (UIComponent_get_measuredWidth((UIComponent *)self) != 0) {
			_loc1_ = ((Number)(V_DisplayObject_get_width(self)) / (UIComponent_get_measuredWidth((UIComponent *)self)));
		}
		if (UIComponent_get_measuredHeight((UIComponent *)self) != 0) {
			_loc2_ = ((Number)(V_DisplayObject_get_height(self)) / (UIComponent_get_measuredHeight((UIComponent *)self)));
		}
		UIComponent_setStretchXY((UIComponent *)self, _loc1_, _loc2_);
	}
	SUPER(UIComponent_validateMatrix((UIComponent *)self));
}

void GroupBase_updateDisplayList(GroupBase *self, Number param1, Number param2)
{
	ShaderFilter *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	LuminosityMaskShader *_loc6_ = NULL;
	LuminosityMaskShader *_t1;
	int32_t _t2;
	LuminosityMaskShader *_t3;
	int32_t _t4;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = NULL;
	if (as3_streq(self->_resizeMode, ResizeMode_SCALE)) {
		param1 = UIComponent_get_measuredWidth((UIComponent *)self);
		param2 = UIComponent_get_measuredHeight((UIComponent *)self);
	}
	SUPER(UIComponent_updateDisplayList((UIComponent *)self, param1, param2));
	if (self->maskChanged) {
		self->maskChanged = false;
		if (self->GroupBase___mask != NULL) {
			self->maskTypeChanged = true;
			if (!(V_DisplayObject_get_parent(self->GroupBase___mask) != NULL)) {
				DisplayLayer_addDisplayObject((DisplayLayer *)(GroupBase_get_overlay(self)), self->GroupBase___mask, OverlayDepth_MASK);
				MaskUtil_applyMask(self->GroupBase___mask, NULL);
			}
		}
	}
	if (self->luminositySettingsChanged) {
		self->luminositySettingsChanged = false;
		if (((self->GroupBase___mask != NULL) && as3_streq(self->_maskType, MaskType_LUMINOSITY)) && ((int64_t)(List_length(AS3_NN(As3List *, V_DisplayObject_get_filters(self->GroupBase___mask)))) > (int64_t)0)) {
			_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, V_DisplayObject_get_filters(self->GroupBase___mask))));
			_loc4_ = 0;
			while (_loc4_ < _loc5_) {
				if (as3_is(any_to_inst(List_get(V_DisplayObject_get_filters(self->GroupBase___mask), _loc4_)), &ShaderFilter_class) && as3_is((void *)AS3_NN(ShaderFilter *, ((ShaderFilter *)any_cast(List_get(V_DisplayObject_get_filters(self->GroupBase___mask), _loc4_), &ShaderFilter_class)))->shader, &LuminosityMaskShader_class)) {
					_loc3_ = AS3_ITEM_TO(ShaderFilter *, List_get(V_DisplayObject_get_filters(self->GroupBase___mask), _loc4_), List_getObj(V_DisplayObject_get_filters(self->GroupBase___mask), _loc4_), &ShaderFilter_class);
					break;
				}
				_loc4_++;
			}
			if ((_loc3_ != NULL) && as3_is((void *)AS3_NN(ShaderFilter *, _loc3_)->shader, &LuminosityMaskShader_class)) {
				_t1 = ((LuminosityMaskShader *)as3_cast((void *)(AS3_NN(ShaderFilter *, _loc3_)->shader), &LuminosityMaskShader_class)), LuminosityMaskShader_set_mode(_t1, (_t2 = GroupBase_calculateLuminositySettings((GroupBase *)self)));
				List_set(V_DisplayObject_get_filters(self->GroupBase___mask), _loc4_, any_obj(_loc3_));
				V_DisplayObject_set_filters(self->GroupBase___mask, V_DisplayObject_get_filters(self->GroupBase___mask));
			}
		}
	}
	if (self->maskTypeChanged) {
		self->maskTypeChanged = false;
		if (self->GroupBase___mask != NULL) {
			if (as3_streq(self->_maskType, MaskType_CLIP)) {
				V_DisplayObject_set_cacheAsBitmap(self->GroupBase___mask, false);
				AS3_STORE_FIELD(As3List *, self, self->originalMaskFilters, V_DisplayObject_get_filters(self->GroupBase___mask));
				V_DisplayObject_set_filters(self->GroupBase___mask, List_new());
			} else if (as3_streq(self->_maskType, MaskType_ALPHA)) {
				V_DisplayObject_set_cacheAsBitmap(self->GroupBase___mask, true);
				V_DisplayObject_set_cacheAsBitmap((UIComponent *)self, true);
			} else if (as3_streq(self->_maskType, MaskType_LUMINOSITY)) {
				V_DisplayObject_set_cacheAsBitmap(self->GroupBase___mask, true);
				V_DisplayObject_set_cacheAsBitmap((UIComponent *)self, true);
				_loc6_ = LuminosityMaskShader_new();
				_t3 = _loc6_, LuminosityMaskShader_set_mode(_t3, (_t4 = GroupBase_calculateLuminositySettings((GroupBase *)self)));
				_loc3_ = ShaderFilter_new((Shader *)_loc6_);
				V_DisplayObject_set_filters(self->GroupBase___mask, LIST(any_obj(_loc3_)));
			}
		}
	}
	if (self->layoutInvalidateDisplayListFlag) {
		self->layoutInvalidateDisplayListFlag = false;
		if (GroupBase_get_autoLayout(self) && (self->_layout != NULL)) {
			V_LayoutBase_updateDisplayList(self->_layout, param1, param2);
		}
		if (self->_layout != NULL) {
			LayoutBase_updateScrollRect((LayoutBase *)self->_layout, param1, param2);
		}
	}
}

int32_t GroupBase_calculateLuminositySettings(GroupBase *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	if (GroupBase_get_luminosityInvert(self)) {
		_loc1_ += 1;
	}
	if (GroupBase_get_luminosityClip(self)) {
		_loc1_ += 2;
	}
	return _loc1_;
	return 0;
}

void GroupBase_styleChanged(GroupBase *self, const char *param1)
{
	Number _loc3_ = NAN;
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc3_ = NAN;
	SUPER(UIComponent_styleChanged((UIComponent *)self, param1));
	_loc2_ = ((param1 == NULL) || as3_streq(param1, "styleName"));
	if (!(UIComponent_get_enabled((UIComponent *)self)) && ((_loc2_ || as3_streq(param1, "disabledAlpha")))) {
		_loc3_ = any_to_num(UIComponent_getStyle((UIComponent *)self, "disabledAlpha"));
		if (!(isnan((Number)_loc3_))) {
			UIComponent_set_alpha((UIComponent *)self, _loc3_);
		}
	}
}

Point *GroupBase_globalToLocal(GroupBase *self, Point *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Point *_loc4_ = NULL;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc4_ = NULL;
	if (as3_streq(GroupBase_get_resizeMode(self), ResizeMode_SCALE) && (self->_layoutFeatures != NULL)) {
		_loc2_ = AdvancedLayoutFeatures_get_stretchX(self->_layoutFeatures);
		_loc3_ = AdvancedLayoutFeatures_get_stretchY(self->_layoutFeatures);
		AdvancedLayoutFeatures_set_stretchX(self->_layoutFeatures, 1);
		AdvancedLayoutFeatures_set_stretchY(self->_layoutFeatures, 1);
		UIComponent_applyComputedMatrix((UIComponent *)self);
		_loc4_ = SUPER(DisplayObject_globalToLocal((DisplayObject *)self, param1));
		AdvancedLayoutFeatures_set_stretchX(self->_layoutFeatures, _loc2_);
		AdvancedLayoutFeatures_set_stretchY(self->_layoutFeatures, _loc3_);
		UIComponent_applyComputedMatrix((UIComponent *)self);
		return _loc4_;
	}
	return SUPER(DisplayObject_globalToLocal((DisplayObject *)self, param1));
	return NULL;
}

Point *GroupBase_localToGlobal(GroupBase *self, Point *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Point *_loc4_ = NULL;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc4_ = NULL;
	if (as3_streq(GroupBase_get_resizeMode(self), ResizeMode_SCALE) && (self->_layoutFeatures != NULL)) {
		_loc2_ = AdvancedLayoutFeatures_get_stretchX(self->_layoutFeatures);
		_loc3_ = AdvancedLayoutFeatures_get_stretchY(self->_layoutFeatures);
		AdvancedLayoutFeatures_set_stretchX(self->_layoutFeatures, 1);
		AdvancedLayoutFeatures_set_stretchY(self->_layoutFeatures, 1);
		UIComponent_applyComputedMatrix((UIComponent *)self);
		_loc4_ = SUPER(DisplayObject_localToGlobal((DisplayObject *)self, param1));
		AdvancedLayoutFeatures_set_stretchX(self->_layoutFeatures, _loc2_);
		AdvancedLayoutFeatures_set_stretchY(self->_layoutFeatures, _loc3_);
		UIComponent_applyComputedMatrix((UIComponent *)self);
		return _loc4_;
	}
	return SUPER(DisplayObject_localToGlobal((DisplayObject *)self, param1));
	return NULL;
}

Number GroupBase_getHorizontalScrollPositionDelta(GroupBase *self, uint32_t param1)
{
	AS3_SELF(self);
	return ((GroupBase_get_layout(self) != NULL) ? LayoutBase_getHorizontalScrollPositionDelta((LayoutBase *)(GroupBase_get_layout(self)), param1) : 0);
	return NAN;
}

Number GroupBase_getVerticalScrollPositionDelta(GroupBase *self, uint32_t param1)
{
	AS3_SELF(self);
	return ((GroupBase_get_layout(self) != NULL) ? LayoutBase_getVerticalScrollPositionDelta((LayoutBase *)(GroupBase_get_layout(self)), param1) : 0);
	return NAN;
}

Number GroupBase_get_contentWidth(GroupBase *self)
{
	AS3_SELF(self);
	return self->_contentWidth;
	return NAN;
}

void GroupBase_setContentWidth(GroupBase *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	if (param1 == self->_contentWidth) {
		return;
	}
	_loc2_ = self->_contentWidth;
	self->_contentWidth = param1;
	UIComponent_dispatchPropertyChangeEvent((UIComponent *)self, "contentWidth", any_num(_loc2_), any_num(param1));
}

Number GroupBase_get_contentHeight(GroupBase *self)
{
	AS3_SELF(self);
	return self->_contentHeight;
	return NAN;
}

void GroupBase_setContentHeight(GroupBase *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	if (param1 == self->_contentHeight) {
		return;
	}
	_loc2_ = self->_contentHeight;
	self->_contentHeight = param1;
	UIComponent_dispatchPropertyChangeEvent((UIComponent *)self, "contentHeight", any_num(_loc2_), any_num(param1));
}

void GroupBase_setContentSize(GroupBase *self, Number param1, Number param2)
{
	AS3_SELF(self);
	if ((param1 == self->_contentWidth) && (param2 == self->_contentHeight)) {
		return;
	}
	GroupBase_setContentWidth((GroupBase *)self, param1);
	GroupBase_setContentHeight((GroupBase *)self, param2);
}

void GroupBase_addEventListener(GroupBase *self, const char *param1, Any param2, bool param3, int32_t param4, bool param5)
{
	AS3_SELF(self);
	SUPER(DisplayObject_addEventListener((DisplayObject *)self, param1, param2, param3, param4, param5));
	if (((((((((as3_streq(param1, MouseEvent_CLICK) || as3_streq(param1, MouseEvent_DOUBLE_CLICK)) || as3_streq(param1, MouseEvent_MOUSE_DOWN)) || as3_streq(param1, MouseEvent_MOUSE_MOVE)) || as3_streq(param1, MouseEvent_MOUSE_OVER)) || as3_streq(param1, MouseEvent_MOUSE_OUT)) || as3_streq(param1, MouseEvent_ROLL_OUT)) || as3_streq(param1, MouseEvent_ROLL_OVER)) || as3_streq(param1, MouseEvent_MOUSE_UP)) || as3_streq(param1, MouseEvent_MOUSE_WHEEL)) {
		if (self->mouseEventReferenceCount++ == 0) {
			V_GroupBase_set_hasMouseListeners(self, true);
		}
	}
}

void GroupBase_removeEventListener(GroupBase *self, const char *param1, Any param2, bool param3)
{
	AS3_SELF(self);
	SUPER(DisplayObject_removeEventListener((DisplayObject *)self, param1, param2, param3));
	if (((((((((as3_streq(param1, MouseEvent_CLICK) || as3_streq(param1, MouseEvent_DOUBLE_CLICK)) || as3_streq(param1, MouseEvent_MOUSE_DOWN)) || as3_streq(param1, MouseEvent_MOUSE_MOVE)) || as3_streq(param1, MouseEvent_MOUSE_OVER)) || as3_streq(param1, MouseEvent_MOUSE_OUT)) || as3_streq(param1, MouseEvent_ROLL_OUT)) || as3_streq(param1, MouseEvent_ROLL_OVER)) || as3_streq(param1, MouseEvent_MOUSE_UP)) || as3_streq(param1, MouseEvent_MOUSE_WHEEL)) {
		if (--self->mouseEventReferenceCount == 0) {
			V_GroupBase_set_hasMouseListeners(self, false);
		}
	}
}

void GroupBase_$addEventListener(GroupBase *self, const char *param1, Any param2, bool param3, int32_t param4, bool param5)
{
	AS3_SELF(self);
	SUPER(DisplayObject_addEventListener((DisplayObject *)self, param1, param2, param3, param4, param5));
}

void GroupBase_$removeEventListener(GroupBase *self, const char *param1, Any param2, bool param3)
{
	AS3_SELF(self);
	SUPER(DisplayObject_removeEventListener((DisplayObject *)self, param1, param2, param3));
}

Sprite *GroupBase_get_focusPane(GroupBase *self)
{
	AS3_SELF(self);
	return self->GroupBase___focusPane;
	return NULL;
}

void GroupBase_set_focusPane(GroupBase *self, Sprite *param1)
{
	AS3_SELF(self);
	if (param1 != NULL) {
		DisplayLayer_addDisplayObject((DisplayLayer *)(GroupBase_get_overlay(self)), (DisplayObject *)param1, OverlayDepth_FOCUS_PANE);
		as3_shown_num(&AS3_NN(Sprite *, param1)->x, offsetof(Sprite, x), 0);
		as3_shown_num(&AS3_NN(Sprite *, param1)->y, offsetof(Sprite, y), 0);
		AS3_STORE_FIELD(Rectangle *, AS3_NN(Sprite *, param1), AS3_NN(Sprite *, param1)->scrollRect, NULL);
		AS3_STORE_FIELD(Sprite *, self, self->GroupBase___focusPane, param1);
	} else {
		DisplayLayer_removeDisplayObject((DisplayLayer *)(GroupBase_get_overlay(self)), (DisplayObject *)self->GroupBase___focusPane);
		AS3_STORE_FIELD(Sprite *, self, self->GroupBase___focusPane, NULL);
	}
}

int32_t GroupBase_get_numElements(GroupBase *self)
{
	AS3_SELF(self);
	return (-1);
	return 0;
}

void *GroupBase_getElementAt(GroupBase *self, int32_t param1)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

void *GroupBase_getVirtualElementAt(GroupBase *self, int32_t param1, Number param2, Number param3)
{
	AS3_SELF(self);
	return V_GroupBase_getElementAt(self, param1);
	return NULL;
}

int32_t GroupBase_getElementIndex(GroupBase *self, void *param1)
{
	AS3_SELF(self);
	return (-1);
	return 0;
}

DisplayObject *GroupBase_get_mask(GroupBase *self)
{
	AS3_SELF(self);
	return self->GroupBase___mask;
	return NULL;
}

void GroupBase_set_mask(GroupBase *self, DisplayObject *param1)
{
	AS3_SELF(self);
	if (self->GroupBase___mask != param1) {
		if ((self->GroupBase___mask != NULL) && ((void *)V_DisplayObject_get_parent(self->GroupBase___mask) == (void *)self)) {
			DisplayLayer_removeDisplayObject((DisplayLayer *)(GroupBase_get_overlay(self)), self->GroupBase___mask);
		}
		AS3_STORE_FIELD(DisplayObject *, self, self->GroupBase___mask, param1);
		self->maskChanged = true;
		V_UIComponent_invalidateDisplayList(self);
	}
	DisplayObject_set_mask((DisplayObject *)self, param1);
}

const char *GroupBase_get_maskType(GroupBase *self)
{
	AS3_SELF(self);
	return self->_maskType;
	return NULL;
}

void GroupBase_set_maskType(GroupBase *self, const char *param1)
{
	AS3_SELF(self);
	if (!as3_streq(self->_maskType, param1)) {
		AS3_STORE_FIELD(const char *, self, self->_maskType, param1);
		self->maskTypeChanged = true;
		V_UIComponent_invalidateDisplayList(self);
	}
}

bool GroupBase_get_luminosityInvert(GroupBase *self)
{
	AS3_SELF(self);
	return self->_luminosityInvert;
	return false;
}

void GroupBase_set_luminosityInvert(GroupBase *self, bool param1)
{
	AS3_SELF(self);
	if (self->_luminosityInvert == param1) {
		return;
	}
	self->_luminosityInvert = param1;
	self->luminositySettingsChanged = true;
	V_UIComponent_invalidateDisplayList(self);
}

bool GroupBase_get_luminosityClip(GroupBase *self)
{
	AS3_SELF(self);
	return self->_luminosityClip;
	return false;
}

void GroupBase_set_luminosityClip(GroupBase *self, bool param1)
{
	AS3_SELF(self);
	if (self->_luminosityClip == param1) {
		return;
	}
	self->_luminosityClip = param1;
	self->luminositySettingsChanged = true;
	V_UIComponent_invalidateDisplayList(self);
}

void GroupBase_set_verticalScrollPosition(GroupBase *self, Number param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = any_num(GroupBase_get_verticalScrollPosition(self));
	if (!any_strict_eq(_loc2_, any_num(param1))) {
		GroupBase_set__1010846676verticalScrollPosition(self, param1);
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "propertyChange")) {
			V_EventDispatcher_dispatchEvent(self, (Event *)PropertyChangeEvent_createUpdateEvent(any_obj(self), any_str("verticalScrollPosition"), _loc2_, any_num(param1)));
		}
	}
}

void GroupBase_set_horizontalScrollPosition(GroupBase *self, Number param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = any_num(GroupBase_get_horizontalScrollPosition(self));
	if (!any_strict_eq(_loc2_, any_num(param1))) {
		GroupBase_set__754184102horizontalScrollPosition(self, param1);
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "propertyChange")) {
			V_EventDispatcher_dispatchEvent(self, (Event *)PropertyChangeEvent_createUpdateEvent(any_obj(self), any_str("horizontalScrollPosition"), _loc2_, any_num(param1)));
		}
	}
}

bool GroupBase_inited;
void GroupBase_static_init(void)
{
	if (GroupBase_inited)
		return;
	GroupBase_inited = true;
	UIComponent_static_init();
}

static const char *GroupBase__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void GroupBase__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static Any GroupBase__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void GroupBase__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *GroupBase__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void GroupBase__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static AccessibilityProperties *GroupBase__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void GroupBase__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
