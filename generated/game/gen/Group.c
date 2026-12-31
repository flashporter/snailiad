/* spark/components/Group.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const char *Group__IFlexDisplayObject_get_name(void *self);
static void Group__IFlexDisplayObject_set_name(void *self, const char *v);
static Any Group__IFlexDisplayObject_get_opaqueBackground(void *self);
static void Group__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *Group__IFlexDisplayObject_get_scale9Grid(void *self);
static AccessibilityProperties *Group__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void Group__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);

uint32_t Group_ITEM_ORDERED_LAYERING = 0;
uint32_t Group_SPARSE_LAYERING = 1;

static const GameVT Group_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_get_alpha = (void *)UIComponent_get_alpha,
	.DisplayObject_set_alpha = (void *)Group_set_alpha,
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
	.DisplayObject_set_width = (void *)Group_set_width,
	.DisplayObject_get_height = (void *)UIComponent_get_height,
	.DisplayObject_set_height = (void *)Group_set_height,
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
	.DisplayObjectContainer_addChild = (void *)Group_addChild,
	.DisplayObjectContainer_addChildAt = (void *)Group_addChildAt,
	.DisplayObjectContainer_removeChild = (void *)Group_removeChild,
	.DisplayObjectContainer_removeChildAt = (void *)Group_removeChildAt,
	.DisplayObjectContainer_getChildAt = (void *)DisplayObjectContainer_getChildAt,
	.DisplayObjectContainer_getChildByName = (void *)DisplayObjectContainer_getChildByName,
	.DisplayObjectContainer_getChildIndex = (void *)DisplayObjectContainer_getChildIndex,
	.DisplayObjectContainer_setChildIndex = (void *)Group_setChildIndex,
	.DisplayObjectContainer_swapChildrenAt = (void *)Group_swapChildrenAt,
	.DisplayObjectContainer_swapChildren = (void *)Group_swapChildren,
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
	.UIComponent_createChildren = (void *)Group_createChildren,
	.UIComponent_commitProperties = (void *)Group_commitProperties,
	.UIComponent_measure = (void *)GroupBase_measure,
	.UIComponent_updateDisplayList = (void *)Group_updateDisplayList,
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
	.IChildList_addChild = (void *)Group_addChild,
	.IChildList_addChildAt = (void *)Group_addChildAt,
	.IChildList_removeChild = (void *)Group_removeChild,
	.IChildList_removeChildAt = (void *)Group_removeChildAt,
	.IChildList_getChildAt = (void *)DisplayObjectContainer_getChildAt,
	.IChildList_getChildByName = (void *)DisplayObjectContainer_getChildByName,
	.IChildList_getChildIndex = (void *)DisplayObjectContainer_getChildIndex,
	.IChildList_setChildIndex = (void *)Group_setChildIndex,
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
	.IFlexDisplayObject_get_name = (void *)Group__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)Group__IFlexDisplayObject_set_name,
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
	.IFlexDisplayObject_set_alpha = (void *)Group_set_alpha,
	.IFlexDisplayObject_get_width = (void *)UIComponent_get_width,
	.IFlexDisplayObject_set_width = (void *)Group_set_width,
	.IFlexDisplayObject_get_height = (void *)UIComponent_get_height,
	.IFlexDisplayObject_set_height = (void *)Group_set_height,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)DisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)UIComponent_set_cacheAsBitmap,
	.IFlexDisplayObject_get_opaqueBackground = (void *)Group__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)Group__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)GroupBase_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)Group_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)UIComponent_get_filters,
	.IFlexDisplayObject_set_filters = (void *)UIComponent_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)Group_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)Group_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)UIComponent_get_transform,
	.IFlexDisplayObject_set_transform = (void *)UIComponent_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)Group__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)Group_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)GroupBase_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)GroupBase_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)Group__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)Group__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)UIComponent_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)UIComponent_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)UIComponent_move,
	.IFlexDisplayObject_setActualSize = (void *)Group_setActualSize,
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
	.IVisualElement_set_alpha = (void *)Group_set_alpha,
	.IVisualElement_get_width = (void *)UIComponent_get_width,
	.IVisualElement_set_width = (void *)Group_set_width,
	.IVisualElement_get_height = (void *)UIComponent_get_height,
	.IVisualElement_set_height = (void *)Group_set_height,
	.IVisualElement_get_x = (void *)UIComponent_get_x,
	.IVisualElement_set_x = (void *)UIComponent_set_x,
	.IVisualElement_get_y = (void *)UIComponent_get_y,
	.IVisualElement_set_y = (void *)UIComponent_set_y,
	.IVisualElement_get_designLayer = (void *)UIComponent_get_designLayer,
	.IVisualElement_set_designLayer = (void *)UIComponent_set_designLayer,
	.IVisualElement_get_postLayoutTransformOffsets = (void *)UIComponent_get_postLayoutTransformOffsets,
	.IVisualElement_set_postLayoutTransformOffsets = (void *)UIComponent_set_postLayoutTransformOffsets,
	.IVisualElement_get_is3D = (void *)UIComponent_get_is3D,
	.IVisualElementContainer_get_numElements = (void *)Group_get_numElements,
	.IVisualElementContainer_getElementAt = (void *)Group_getElementAt,
	.IVisualElementContainer_addElement = (void *)Group_addElement,
	.IVisualElementContainer_addElementAt = (void *)Group_addElementAt,
	.IVisualElementContainer_removeElement = (void *)Group_removeElement,
	.IVisualElementContainer_removeElementAt = (void *)Group_removeElementAt,
	.IVisualElementContainer_removeAllElements = (void *)Group_removeAllElements,
	.IVisualElementContainer_getElementIndex = (void *)Group_getElementIndex,
	.IVisualElementContainer_setElementIndex = (void *)Group_setElementIndex,
	.IVisualElementContainer_swapElements = (void *)Group_swapElements,
	.IVisualElementContainer_swapElementsAt = (void *)Group_swapElementsAt,
	.DisplayObject_get_visible = (void *)UIComponent_get_visible,
	.DisplayObject_get_blendMode = (void *)Group_get_blendMode,
	.UIComponent_set_blendMode = (void *)Group_set_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)UIComponent_get_doubleClickEnabled,
	.UIComponent_set_enabled = (void *)GroupBase_set_enabled,
	.UIComponent_get_focusPane = (void *)GroupBase_get_focusPane,
	.UIComponent_set_focusPane = (void *)GroupBase_set_focusPane,
	.UIComponent_get_baselinePosition = (void *)GroupBase_get_baselinePosition,
	.UIComponent_invalidateSize = (void *)GroupBase_invalidateSize,
	.UIComponent_invalidateDisplayList = (void *)GroupBase_invalidateDisplayList,
	.UIComponent_validateSize = (void *)Group_validateSize,
	.UIComponent_canSkipMeasurement = (void *)GroupBase_canSkipMeasurement,
	.UIComponent_validateMatrix = (void *)GroupBase_validateMatrix,
	.UIComponent_setActualSize = (void *)Group_setActualSize,
	.UIComponent_childXYChanged = (void *)GroupBase_childXYChanged,
	.UIComponent_regenerateStyleCache = (void *)Group_regenerateStyleCache,
	.UIComponent_notifyStyleChangeInChildren = (void *)Group_notifyStyleChangeInChildren,
	.UIComponent_invalidateLayering = (void *)Group_invalidateLayering,
	.ILayoutManagerClient_get_initialized = (void *)UIComponent_get_initialized,
	.ILayoutManagerClient_set_initialized = (void *)UIComponent_set_initialized,
	.ILayoutManagerClient_get_nestLevel = (void *)UIComponent_get_nestLevel,
	.ILayoutManagerClient_set_nestLevel = (void *)UIComponent_set_nestLevel,
	.ILayoutManagerClient_get_processedDescriptors = (void *)UIComponent_get_processedDescriptors,
	.ILayoutManagerClient_set_processedDescriptors = (void *)UIComponent_set_processedDescriptors,
	.ILayoutManagerClient_get_updateCompletePendingFlag = (void *)UIComponent_get_updateCompletePendingFlag,
	.ILayoutManagerClient_set_updateCompletePendingFlag = (void *)UIComponent_set_updateCompletePendingFlag,
	.ILayoutManagerClient_validateProperties = (void *)UIComponent_validateProperties,
	.ILayoutManagerClient_validateSize = (void *)Group_validateSize,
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
	.IStyleClient_notifyStyleChangeInChildren = (void *)Group_notifyStyleChangeInChildren,
	.IStyleClient_regenerateStyleCache = (void *)Group_regenerateStyleCache,
	.IStyleClient_registerEffects = (void *)UIComponent_registerEffects,
	.IValidatorListener_get_errorString = (void *)UIComponent_get_errorString,
	.IValidatorListener_set_errorString = (void *)UIComponent_set_errorString,
	.IValidatorListener_get_validationSubField = (void *)UIComponent_get_validationSubField,
	.IValidatorListener_set_validationSubField = (void *)UIComponent_set_validationSubField,
	.IValidatorListener_validationResultHandler = (void *)UIComponent_validationResultHandler,
	.GroupBase_set_resizeMode = (void *)Group_set_resizeMode,
	.GroupBase_set_scrollRect = (void *)Group_set_scrollRect,
	.GroupBase_set_hasMouseListeners = (void *)Group_set_hasMouseListeners,
	.GroupBase_get_numElements = (void *)Group_get_numElements,
	.GroupBase_getElementAt = (void *)Group_getElementAt,
	.GroupBase_getElementIndex = (void *)Group_getElementIndex,
	.GroupBase_set_mouseEnabledWhereTransparent = (void *)Group_set_mouseEnabledWhereTransparent,
	.DisplayObject_get_scrollRect = (void *)GroupBase_get_scrollRect,
	.ISharedDisplayObject_get_redrawRequested = (void *)Group_get_redrawRequested,
	.ISharedDisplayObject_set_redrawRequested = (void *)Group_set_redrawRequested,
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
static const As3GcRef Group_gcRefs[] = {
	{(uint16_t)offsetof(Group, _listeners), 1},
	{(uint16_t)offsetof(Group, _dispatchTarget), 1},
	{(uint16_t)offsetof(Group, name), 0},
	{(uint16_t)offsetof(Group, _mask), 0},
	{(uint16_t)offsetof(Group, _maskOwner), 0},
	{(uint16_t)offsetof(Group, _parent), 0},
	{(uint16_t)offsetof(Group, loadedBy), 0},
	{(uint16_t)offsetof(Group, blendMode), 0},
	{(uint16_t)offsetof(Group, ownFilters), 0},
	{(uint16_t)offsetof(Group, scrollRect), 0},
	{(uint16_t)offsetof(Group, opaqueBackground), 1},
	{(uint16_t)offsetof(Group, accessibilityProperties), 1},
	{(uint16_t)offsetof(Group, scale9Grid), 0},
	{(uint16_t)offsetof(Group, _clipBd), 0},
	{(uint16_t)offsetof(Group, _filterBd), 0},
	{(uint16_t)offsetof(Group, _filterSrcBd), 0},
	{(uint16_t)offsetof(Group, _filterLocBd), 0},
	{(uint16_t)offsetof(Group, _cacheBd), 0},
	{(uint16_t)offsetof(Group, _ct), 0},
	{(uint16_t)offsetof(Group, _hitBox), 0},
	{(uint16_t)offsetof(Group, holder), 0},
	{(uint16_t)offsetof(Group, focusRect), 1},
	{(uint16_t)offsetof(Group, contextMenu), 1},
	{(uint16_t)offsetof(Group, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Group, _children), 0},
	{(uint16_t)offsetof(Group, _outline), 0},
	{(uint16_t)offsetof(Group, _still), 0},
	{(uint16_t)offsetof(Group, hitArea), 0},
	{(uint16_t)offsetof(Group, _soundTransform), 0},
	{(uint16_t)offsetof(Group, _graphics), 0},
	{(uint16_t)offsetof(Group, _dropTarget), 0},
	{(uint16_t)offsetof(Group, deferredSetStyles), 1},
	{(uint16_t)offsetof(Group, methodQueue), 0},
	{(uint16_t)offsetof(Group, transitionFromState), 0},
	{(uint16_t)offsetof(Group, transitionToState), 0},
	{(uint16_t)offsetof(Group, oldEmbeddedFontContext), 0},
	{(uint16_t)offsetof(Group, _layoutFeatures), 0},
	{(uint16_t)offsetof(Group, _transform), 0},
	{(uint16_t)offsetof(Group, cachedTextFormat), 0},
	{(uint16_t)offsetof(Group, effectOverlay), 0},
	{(uint16_t)offsetof(Group, automaticRadioButtonGroups), 1},
	{(uint16_t)offsetof(Group, _owner), 0},
	{(uint16_t)offsetof(Group, UIComponent___parent), 0},
	{(uint16_t)offsetof(Group, _blendMode), 0},
	{(uint16_t)offsetof(Group, _filters), 0},
	{(uint16_t)offsetof(Group, _designLayer), 0},
	{(uint16_t)offsetof(Group, _tweeningProperties), 0},
	{(uint16_t)offsetof(Group, _focusManager), 0},
	{(uint16_t)offsetof(Group, _resourceManager), 0},
	{(uint16_t)offsetof(Group, _systemManager), 0},
	{(uint16_t)offsetof(Group, _descriptor), 0},
	{(uint16_t)offsetof(Group, _document), 1},
	{(uint16_t)offsetof(Group, _documentDescriptor), 0},
	{(uint16_t)offsetof(Group, _id), 0},
	{(uint16_t)offsetof(Group, _moduleFactory), 0},
	{(uint16_t)offsetof(Group, _inheritingStyles), 1},
	{(uint16_t)offsetof(Group, _nonInheritingStyles), 1},
	{(uint16_t)offsetof(Group, _styleDeclaration), 0},
	{(uint16_t)offsetof(Group, _cachePolicy), 0},
	{(uint16_t)offsetof(Group, _focusPane), 0},
	{(uint16_t)offsetof(Group, oldLayoutDirection), 0},
	{(uint16_t)offsetof(Group, _instanceIndices), 0},
	{(uint16_t)offsetof(Group, _repeaters), 0},
	{(uint16_t)offsetof(Group, _repeaterIndices), 0},
	{(uint16_t)offsetof(Group, _currentState), 0},
	{(uint16_t)offsetof(Group, requestedCurrentState), 0},
	{(uint16_t)offsetof(Group, _currentStateDeferred), 0},
	{(uint16_t)offsetof(Group, _states), 0},
	{(uint16_t)offsetof(Group, _currentTransition), 0},
	{(uint16_t)offsetof(Group, _transitions), 0},
	{(uint16_t)offsetof(Group, _flexContextMenu), 0},
	{(uint16_t)offsetof(Group, _styleName), 1},
	{(uint16_t)offsetof(Group, _toolTip), 0},
	{(uint16_t)offsetof(Group, _uid), 0},
	{(uint16_t)offsetof(Group, _automationDelegate), 0},
	{(uint16_t)offsetof(Group, _automationName), 0},
	{(uint16_t)offsetof(Group, _errorString), 0},
	{(uint16_t)offsetof(Group, errorArray), 0},
	{(uint16_t)offsetof(Group, errorObjectArray), 0},
	{(uint16_t)offsetof(Group, _validationSubField), 0},
	{(uint16_t)offsetof(Group, _effectsStarted), 0},
	{(uint16_t)offsetof(Group, _affectedProperties), 1},
	{(uint16_t)offsetof(Group, _endingEffectInstances), 0},
	{(uint16_t)offsetof(Group, _layout), 0},
	{(uint16_t)offsetof(Group, _layoutProperties), 1},
	{(uint16_t)offsetof(Group, _overlay), 0},
	{(uint16_t)offsetof(Group, _resizeMode), 0},
	{(uint16_t)offsetof(Group, GroupBase___focusPane), 0},
	{(uint16_t)offsetof(Group, GroupBase___mask), 0},
	{(uint16_t)offsetof(Group, _maskType), 0},
	{(uint16_t)offsetof(Group, originalMaskFilters), 0},
	{(uint16_t)offsetof(Group, Group___blendMode), 0},
	{(uint16_t)offsetof(Group, _mxmlContent), 0},
	{(uint16_t)offsetof(Group, scaleGridStorageVariable), 0},
};
const As3Class Group_class = {
	"Group", &GroupBase_class, (void *(*)(void))Group_new,
	.gvt = &Group_gvt,
	.gcRefs = Group_gcRefs,
	.gcRefCount = 94,
	.qualified = "spark.components::Group",
};

Group *Group_new(void)
{
	if (!Group_inited)
		Group_static_init();
	Group *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Group_class;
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
	self->needsDisplayObjectAssignment = false;
	self->layeringMode = 0;
	self->numGraphicElements = 0;
	AS3_STORE_FIELD(const char *, self, self->Group___blendMode, "auto");
	self->mxmlContentChanged = false;
	self->scaleGridChanged = false;
	self->createChildrenCalled = false;
	self->_redrawRequested = false;
	Group_ctor(self);
	return self;
}

void Group_ctor(Group *self)
{
	SUPER(GroupBase_ctor((GroupBase *)self));
}

void Group_set_resizeMode(Group *self, const char *param1)
{
	AS3_SELF(self);
	if (Group_isValidScaleGrid((Group *)self)) {
		param1 = ResizeMode_SCALE;
	}
	GroupBase_set_resizeMode((GroupBase *)self, param1);
}

void Group_set_scrollRect(Group *self, Rectangle *param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = Group_get_canShareDisplayObject(self);
	GroupBase_set_scrollRect((GroupBase *)self, param1);
	if (((int64_t)self->numGraphicElements > (int64_t)0) && (_loc2_ != Group_get_canShareDisplayObject(self))) {
		Group_invalidateDisplayObjectOrdering((Group *)self);
	}
}

void Group_set_hasMouseListeners(Group *self, bool param1)
{
	AS3_SELF(self);
	if (GroupBase_get_mouseEnabledWhereTransparent((GroupBase *)self)) {
		Group_set_redrawRequested(self, true);
	}
	GroupBase_set_hasMouseListeners((GroupBase *)self, param1);
}

void Group_set_width(Group *self, Number param1)
{
	AS3_SELF(self);
	if (self->_width != param1) {
		if (GroupBase_get_mouseEnabledWhereTransparent((GroupBase *)self) && GroupBase_get_hasMouseListeners((GroupBase *)self)) {
			Group_set_redrawRequested(self, true);
			SUPER(GroupBase_$invalidateDisplayList((GroupBase *)self));
		}
	}
	UIComponent_set_width((UIComponent *)self, param1);
}

void Group_set_height(Group *self, Number param1)
{
	AS3_SELF(self);
	if (self->_height != param1) {
		if (GroupBase_get_mouseEnabledWhereTransparent((GroupBase *)self) && GroupBase_get_hasMouseListeners((GroupBase *)self)) {
			Group_set_redrawRequested(self, true);
			SUPER(GroupBase_$invalidateDisplayList((GroupBase *)self));
		}
	}
	UIComponent_set_height((UIComponent *)self, param1);
}

void Group_set_alpha(Group *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_alpha((UIComponent *)self) == param1) {
		return;
	}
	if (as3_streq(self->Group___blendMode, "auto")) {
		if ((((param1 > 0) && (param1 < 1)) && (((UIComponent_get_alpha((UIComponent *)self) == 0) || (UIComponent_get_alpha((UIComponent *)self) == 1)))) || ((((param1 == 0) || (param1 == 1))) && (((UIComponent_get_alpha((UIComponent *)self) > 0) && (UIComponent_get_alpha((UIComponent *)self) < 1))))) {
			self->Group__blendModeChanged = true;
			Group_invalidateDisplayObjectOrdering((Group *)self);
			UIComponent_invalidateProperties((UIComponent *)self);
		}
	}
	GroupBase_set_alpha((GroupBase *)self, param1);
}

const char *Group_get_blendMode(Group *self)
{
	AS3_SELF(self);
	return self->Group___blendMode;
	return NULL;
}

void Group_set_blendMode(Group *self, const char *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (as3_streq(param1, self->Group___blendMode)) {
		return;
	}
	UIComponent_invalidateProperties((UIComponent *)self);
	self->Group__blendModeChanged = true;
	if (as3_streq(param1, "auto")) {
		AS3_STORE_FIELD(const char *, self, self->Group___blendMode, param1);
		if ((((V_DisplayObject_get_alpha(self) > 0) && (V_DisplayObject_get_alpha(self) < 1)) && !as3_streq(UIComponent_get_blendMode((UIComponent *)self), BlendMode_LAYER)) || ((((V_DisplayObject_get_alpha(self) == 1) || (V_DisplayObject_get_alpha(self) == 0))) && !as3_streq(UIComponent_get_blendMode((UIComponent *)self), BlendMode_NORMAL))) {
			Group_invalidateDisplayObjectOrdering((Group *)self);
		}
	} else {
		_loc2_ = self->Group___blendMode;
		AS3_STORE_FIELD(const char *, self, self->Group___blendMode, param1);
		if (Group_isAIMBlendMode((Group *)self, param1)) {
			self->Group__blendShaderChanged = true;
		}
		if (((as3_streq(_loc2_, BlendMode_NORMAL) || as3_streq(param1, BlendMode_NORMAL))) && !((as3_streq(_loc2_, BlendMode_NORMAL) && as3_streq(param1, BlendMode_NORMAL)))) {
			Group_invalidateDisplayObjectOrdering((Group *)self);
		}
	}
}

void Group_set_mxmlContent(Group *self, As3List *param1)
{
	AS3_SELF(self);
	if (self->createChildrenCalled) {
		Group_setMXMLContent((Group *)self, param1);
	} else {
		self->mxmlContentChanged = true;
		AS3_STORE_FIELD(As3List *, self, self->_mxmlContent, param1);
	}
}

As3List *Group_getMXMLContent(Group *self)
{
	AS3_SELF(self);
	if (self->_mxmlContent != NULL) {
		return List_slice(AS3_NN(As3List *, self->_mxmlContent), 0, 0x7fffffff);
	}
	return NULL;
	return NULL;
}

void Group_setMXMLContent(Group *self, As3List *param1)
{
	Number _loc2_ = NAN;
	int32_t _loc3_ = 0;
	void *_loc4_ = NULL;
	Group *_t1;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	if ((self->_mxmlContent != NULL) && (self->_mxmlContent != param1)) {
		_loc2_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_mxmlContent))) - 1));
		while (_loc2_ >= 0) {
			Group_elementRemoved((Group *)self, ((void *)any_to_obj(List_getN(self->_mxmlContent, _loc2_))), AS3_INT(_loc2_), true);
			_loc2_--;
		}
	}
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Group *, _t1), AS3_NN(Group *, _t1)->_mxmlContent, ((param1 != NULL) ? List_slice(AS3_NN(As3List *, param1), 0, 0x7fffffff) : NULL));
	if (self->_mxmlContent != NULL) {
		_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, self->_mxmlContent)));
		_loc2_ = 0;
		while (_loc2_ < _loc3_) {
			_loc4_ = ((void *)any_to_obj(List_getN(self->_mxmlContent, _loc2_)));
			if ((V_IVisualElement_get_parent(_loc4_) != NULL) && ((void *)V_IVisualElement_get_parent(_loc4_) != (void *)self)) {
				as3_throw(any_obj(Error_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "mxmlElementNoMultipleParents", LIST(any_obj(_loc4_)), NULL), 0)));
			}
			Group_elementAdded((Group *)self, _loc4_, AS3_INT(_loc2_), true);
			_loc2_++;
		}
	}
}

void Group_set_scale9Grid(Group *self, Rectangle *param1)
{
	AS3_SELF(self);
	if (param1 != NULL) {
		Group_set_scaleGridTop(self, Rectangle_get_top(param1));
		Group_set_scaleGridBottom(self, Rectangle_get_bottom(param1));
		Group_set_scaleGridLeft(self, Rectangle_get_left(param1));
		Group_set_scaleGridRight(self, Rectangle_get_right(param1));
	} else {
		Group_set_scaleGridTop(self, NAN);
		Group_set_scaleGridBottom(self, NAN);
		Group_set_scaleGridLeft(self, NAN);
		Group_set_scaleGridRight(self, NAN);
	}
}

Number Group_get_scaleGridBottom(Group *self)
{
	AS3_SELF(self);
	if (self->scaleGridStorageVariable != NULL) {
		return self->scaleGridStorageVariable->height;
	}
	return NAN;
	return NAN;
}

void Group_set_scaleGridBottom(Group *self, Number param1)
{
	Group *_t1;
	AS3_SELF(self);
	if (!(self->scaleGridStorageVariable != NULL)) {
		_t1 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(Group *, _t1), AS3_NN(Group *, _t1)->scaleGridStorageVariable, Rectangle_alloc(NAN, NAN, NAN, NAN));
	}
	if (param1 != self->scaleGridStorageVariable->height) {
		self->scaleGridStorageVariable->height = param1;
		self->scaleGridChanged = true;
		UIComponent_invalidateProperties((UIComponent *)self);
		V_UIComponent_invalidateDisplayList(self);
	}
}

Number Group_get_scaleGridLeft(Group *self)
{
	AS3_SELF(self);
	if (self->scaleGridStorageVariable != NULL) {
		return self->scaleGridStorageVariable->x;
	}
	return NAN;
	return NAN;
}

void Group_set_scaleGridLeft(Group *self, Number param1)
{
	Group *_t1;
	AS3_SELF(self);
	if (!(self->scaleGridStorageVariable != NULL)) {
		_t1 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(Group *, _t1), AS3_NN(Group *, _t1)->scaleGridStorageVariable, Rectangle_alloc(NAN, NAN, NAN, NAN));
	}
	if (param1 != self->scaleGridStorageVariable->x) {
		self->scaleGridStorageVariable->x = param1;
		self->scaleGridChanged = true;
		UIComponent_invalidateProperties((UIComponent *)self);
		V_UIComponent_invalidateDisplayList(self);
	}
}

Number Group_get_scaleGridRight(Group *self)
{
	AS3_SELF(self);
	if (self->scaleGridStorageVariable != NULL) {
		return self->scaleGridStorageVariable->width;
	}
	return NAN;
	return NAN;
}

void Group_set_scaleGridRight(Group *self, Number param1)
{
	Group *_t1;
	AS3_SELF(self);
	if (!(self->scaleGridStorageVariable != NULL)) {
		_t1 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(Group *, _t1), AS3_NN(Group *, _t1)->scaleGridStorageVariable, Rectangle_alloc(NAN, NAN, NAN, NAN));
	}
	if (param1 != self->scaleGridStorageVariable->width) {
		self->scaleGridStorageVariable->width = param1;
		self->scaleGridChanged = true;
		UIComponent_invalidateProperties((UIComponent *)self);
		V_UIComponent_invalidateDisplayList(self);
	}
}

Number Group_get_scaleGridTop(Group *self)
{
	AS3_SELF(self);
	if (self->scaleGridStorageVariable != NULL) {
		return self->scaleGridStorageVariable->y;
	}
	return NAN;
	return NAN;
}

void Group_set_scaleGridTop(Group *self, Number param1)
{
	Group *_t1;
	AS3_SELF(self);
	if (!(self->scaleGridStorageVariable != NULL)) {
		_t1 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(Group *, _t1), AS3_NN(Group *, _t1)->scaleGridStorageVariable, Rectangle_alloc(NAN, NAN, NAN, NAN));
	}
	if (param1 != self->scaleGridStorageVariable->y) {
		self->scaleGridStorageVariable->y = param1;
		self->scaleGridChanged = true;
		UIComponent_invalidateProperties((UIComponent *)self);
		V_UIComponent_invalidateDisplayList(self);
	}
}

bool Group_isValidScaleGrid(Group *self)
{
	AS3_SELF(self);
	return (((!(isnan((Number)(Group_get_scaleGridLeft(self)))) && !(isnan((Number)(Group_get_scaleGridTop(self))))) && !(isnan((Number)(Group_get_scaleGridRight(self))))) && !(isnan((Number)(Group_get_scaleGridBottom(self)))));
	return false;
}

void Group_createChildren(Group *self)
{
	AS3_SELF(self);
	SUPER(GroupBase_createChildren((GroupBase *)self));
	self->createChildrenCalled = true;
	if (self->mxmlContentChanged) {
		self->mxmlContentChanged = false;
		Group_setMXMLContent((Group *)self, self->_mxmlContent);
	}
}

void Group_commitProperties(Group *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	void *_loc3_ = NULL;
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = NULL;
	SUPER(GroupBase_commitProperties((GroupBase *)self));
	self->invalidatePropertiesFlag = false;
	if (self->Group__blendModeChanged) {
		self->Group__blendModeChanged = false;
		if (as3_streq(self->Group___blendMode, "auto")) {
			if ((V_DisplayObject_get_alpha(self) == 0) || (V_DisplayObject_get_alpha(self) == 1)) {
				UIComponent_set_blendMode((UIComponent *)self, BlendMode_NORMAL);
			} else {
				UIComponent_set_blendMode((UIComponent *)self, BlendMode_LAYER);
			}
		} else if (!(Group_isAIMBlendMode((Group *)self, self->Group___blendMode))) {
			UIComponent_set_blendMode((UIComponent *)self, self->Group___blendMode);
		}
		if (self->Group__blendShaderChanged) {
			self->Group__blendShaderChanged = false;
			_t2 = self->Group___blendMode;
			_s1 = as3_streq(_t2, "color") ? 0 : as3_streq(_t2, "colordodge") ? 1 : as3_streq(_t2, "colorburn") ? 2 : as3_streq(_t2, "exclusion") ? 3 : as3_streq(_t2, "hue") ? 4 : as3_streq(_t2, "luminosity") ? 5 : as3_streq(_t2, "saturation") ? 6 : as3_streq(_t2, "softlight") ? 7 : -1;
			switch (_s1) {
			case 0:
				DisplayObject_set_blendShader((DisplayObject *)self, (Shader *)ColorShader_new());
				break;
			case 1:
				DisplayObject_set_blendShader((DisplayObject *)self, (Shader *)ColorDodgeShader_new());
				break;
			case 2:
				DisplayObject_set_blendShader((DisplayObject *)self, (Shader *)ColorBurnShader_new());
				break;
			case 3:
				DisplayObject_set_blendShader((DisplayObject *)self, (Shader *)ExclusionShader_new());
				break;
			case 4:
				DisplayObject_set_blendShader((DisplayObject *)self, (Shader *)HueShader_new());
				break;
			case 5:
				DisplayObject_set_blendShader((DisplayObject *)self, (Shader *)LuminosityShader_new());
				break;
			case 6:
				DisplayObject_set_blendShader((DisplayObject *)self, (Shader *)SaturationShader_new());
				break;
			case 7:
				DisplayObject_set_blendShader((DisplayObject *)self, (Shader *)SoftLightShader_new());
				;
			}
		}
	}
	if (self->invalidatePropertiesFlag) {
		SUPER(GroupBase_commitProperties((GroupBase *)self));
		self->invalidatePropertiesFlag = false;
	}
	if (self->needsDisplayObjectAssignment) {
		self->needsDisplayObjectAssignment = false;
		Group_assignDisplayObjects((Group *)self);
	}
	if (self->scaleGridChanged) {
		if (Group_isValidScaleGrid((Group *)self)) {
			V_GroupBase_set_resizeMode(self, ResizeMode_SCALE);
		}
	}
	if ((int64_t)self->numGraphicElements > (int64_t)0) {
		_loc1_ = V_GroupBase_get_numElements(self);
		_loc2_ = 0;
		while (_loc2_ < _loc1_) {
			_loc3_ = (void *)as3_as_IGraphicElement(V_GroupBase_getElementAt(self, _loc2_));
			if (_loc3_ != NULL) {
				V_IGraphicElement_validateProperties(_loc3_);
			}
			_loc2_++;
		}
	}
}

void Group_validateSize(Group *self, bool param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	void *_loc4_ = NULL;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	if ((int64_t)self->numGraphicElements > (int64_t)0) {
		_loc2_ = V_GroupBase_get_numElements(self);
		_loc3_ = 0;
		while (_loc3_ < _loc2_) {
			_loc4_ = (void *)as3_as_IGraphicElement(V_GroupBase_getElementAt(self, _loc3_));
			if (_loc4_ != NULL) {
				V_IGraphicElement_validateSize(_loc4_);
			}
			_loc3_++;
		}
	}
	SUPER(UIComponent_validateSize((UIComponent *)self, param1));
}

void Group_setActualSize(Group *self, Number param1, Number param2)
{
	AS3_SELF(self);
	if ((self->_width != param1) || (self->_height != param2)) {
		if (GroupBase_get_mouseEnabledWhereTransparent((GroupBase *)self) && GroupBase_get_hasMouseListeners((GroupBase *)self)) {
			Group_set_redrawRequested(self, true);
			SUPER(GroupBase_$invalidateDisplayList((GroupBase *)self));
		}
	}
	SUPER(UIComponent_setActualSize((UIComponent *)self, param1, param2));
}

void Group_updateDisplayList(Group *self, Number param1, Number param2)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	void *_loc6_ = NULL;
	void *_loc7_ = NULL;
	int32_t _loc8_ = 0;
	void *_loc3_ = NULL;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = 0;
	SUPER(GroupBase_updateDisplayList((GroupBase *)self, param1, param2));
	if (self->needsDisplayObjectAssignment && self->invalidatePropertiesFlag) {
		return;
	}
	_loc3_ = (void *)self;
	if (V_ISharedDisplayObject_get_redrawRequested(_loc3_)) {
		Graphics_clear((Graphics *)(Sprite_get_graphics((Sprite *)self)));
		GroupBase_drawBackground((GroupBase *)self);
		if (Group_isValidScaleGrid((Group *)self) && as3_streq(GroupBase_get_resizeMode((GroupBase *)self), ResizeMode_SCALE)) {
			Graphics_lineStyle((Graphics *)(Sprite_get_graphics((Sprite *)self)), NAN, 0, 1, false, "normal", NULL, NULL, 3);
			Graphics_beginFill((Graphics *)(Sprite_get_graphics((Sprite *)self)), 0, 0);
			Graphics_drawRect((Graphics *)(Sprite_get_graphics((Sprite *)self)), 0, 0, 1, 1);
			Graphics_drawRect((Graphics *)(Sprite_get_graphics((Sprite *)self)), (UIComponent_get_measuredWidth((UIComponent *)self) - 1), (UIComponent_get_measuredHeight((UIComponent *)self) - 1), 1, 1);
			Graphics_endFill((Graphics *)(Sprite_get_graphics((Sprite *)self)));
		}
	}
	if ((int64_t)self->numGraphicElements > (int64_t)0) {
		_loc4_ = V_GroupBase_get_numElements(self);
		_loc5_ = 0;
		while (_loc5_ < _loc4_) {
			_loc6_ = (void *)as3_as_IGraphicElement(V_GroupBase_getElementAt(self, _loc5_));
			if (_loc6_ != NULL) {
				if (V_IVisualElement_get_depth(_loc6_) == 0) {
					if (!as3_streq(V_IGraphicElement_get_displayObjectSharingMode(_loc6_), DisplayObjectSharingMode_USES_SHARED_OBJECT)) {
						if (_loc3_ != NULL) {
							V_ISharedDisplayObject_set_redrawRequested(_loc3_, false);
						}
						_loc3_ = (void *)as3_as_ISharedDisplayObject((void *)V_IGraphicElement_get_displayObject(_loc6_));
					}
					if (!(_loc3_ != NULL) || V_ISharedDisplayObject_get_redrawRequested(_loc3_)) {
						V_IGraphicElement_validateDisplayList(_loc6_);
					}
				} else {
					_loc7_ = (void *)as3_as_ISharedDisplayObject((void *)V_IGraphicElement_get_displayObject(_loc6_));
					if (!(_loc7_ != NULL) || V_ISharedDisplayObject_get_redrawRequested(_loc7_)) {
						V_IGraphicElement_validateDisplayList(_loc6_);
						if (_loc7_ != NULL) {
							V_ISharedDisplayObject_set_redrawRequested(_loc7_, false);
						}
					}
				}
			}
			_loc5_++;
		}
	}
	if (_loc3_ != NULL) {
		V_ISharedDisplayObject_set_redrawRequested(_loc3_, false);
	}
	if (self->scaleGridChanged) {
		self->scaleGridChanged = false;
		if (Group_isValidScaleGrid((Group *)self)) {
			_loc8_ = ((self->_overlay != NULL) ? DisplayLayer_get_numDisplayObjects(self->_overlay) : 0);
			if (((int64_t)(V_DisplayObjectContainer_get_numChildren(self)) - _loc8_) > 0) {
				as3_throw(any_obj(Error_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "scaleGridGroupError", NULL, NULL), 0)));
			}
			AS3_STORE_WB(Rectangle *, self->scale9Grid, Rectangle_alloc(Group_get_scaleGridLeft(self), Group_get_scaleGridTop(self), (Group_get_scaleGridRight(self) - Group_get_scaleGridLeft(self)), (Group_get_scaleGridBottom(self) - Group_get_scaleGridTop(self))));
		} else {
			AS3_STORE_WB(Rectangle *, self->scale9Grid, NULL);
		}
	}
}

void Group_notifyStyleChangeInChildren(Group *self, const char *param1, bool param2)
{
	void *_loc5_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	void *_t1;
	AS3_SELF(self);
	_loc5_ = NULL;
	if (self->mxmlContentChanged || !param2) {
		return;
	}
	_loc3_ = V_GroupBase_get_numElements(self);
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc5_ = (void *)as3_as_ISimpleStyleClient(V_GroupBase_getElementAt(self, _loc4_));
		if (_loc5_ != NULL) {
			V_ISimpleStyleClient_styleChanged(_loc5_, param1);
			if (as3_is_IStyleClient(_loc5_)) {
				V_IStyleClient_notifyStyleChangeInChildren((_t1 = _loc5_, _t1 == NULL || as3_is_IStyleClient(_t1) ? (IStyleClient *)_t1 : (IStyleClient *)as3_cast_fail(any_obj(_t1), "IStyleClient")), param1, param2);
			}
		}
		_loc4_++;
	}
}

void Group_regenerateStyleCache(Group *self, bool param1)
{
	void *_loc4_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	void *_t1;
	void *_t2;
	void *_t3;
	void *_t4;
	AS3_SELF(self);
	_loc4_ = NULL;
	UIComponent_initProtoChain((UIComponent *)self);
	_loc2_ = V_GroupBase_get_numElements(self);
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc4_ = V_GroupBase_getElementAt(self, _loc3_);
		if (as3_is_IStyleClient(_loc4_)) {
			if (!any_eq(V_IStyleClient_get_inheritingStyles((_t1 = _loc4_, _t1 == NULL || as3_is_IStyleClient(_t1) ? (IStyleClient *)_t1 : (IStyleClient *)as3_cast_fail(any_obj(_t1), "IStyleClient"))), (*((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), &StyleProtoChain_STYLE_UNINITIALIZED)))) {
				V_IStyleClient_regenerateStyleCache((_t2 = _loc4_, _t2 == NULL || as3_is_IStyleClient(_t2) ? (IStyleClient *)_t2 : (IStyleClient *)as3_cast_fail(any_obj(_t2), "IStyleClient")), param1);
			}
		} else if (as3_is_IUITextField(_loc4_)) {
			if (any_to_bool(V_IUITextField_get_inheritingStyles((_t3 = _loc4_, _t3 == NULL || as3_is_IUITextField(_t3) ? (IUITextField *)_t3 : (IUITextField *)as3_cast_fail(any_obj(_t3), "IUITextField"))))) {
				(StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_initTextField((void *)(_t4 = _loc4_, _t4 == NULL || as3_is_IUITextField(_t4) ? (IUITextField *)_t4 : (IUITextField *)as3_cast_fail(any_obj(_t4), "IUITextField")));
			}
		}
		_loc3_++;
	}
}

int32_t Group_get_numElements(Group *self)
{
	AS3_SELF(self);
	if (self->_mxmlContent == NULL) {
		return 0;
	}
	return (int32_t)(List_length(AS3_NN(As3List *, self->_mxmlContent)));
	return 0;
}

void *Group_getElementAt(Group *self, int32_t param1)
{
	AS3_SELF(self);
	Group_checkForRangeError((Group *)self, param1, false);
	return ((void *)List_getObj(self->_mxmlContent, param1));
	return NULL;
}

void Group_checkForRangeError(Group *self, int32_t param1, bool param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = ((self->_mxmlContent == NULL) ? (-1) : (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_mxmlContent))) - 1)));
	if (param2) {
		_loc3_++;
	}
	if ((param1 < 0) || (param1 > _loc3_)) {
		as3_throw(any_obj(RangeError_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "indexOutOfRange", LIST_NUMS(param1), NULL), 0)));
	}
}

bool Group_isAIMBlendMode(Group *self, const char *param1)
{
	AS3_SELF(self);
	if (((((((as3_streq(param1, "colordodge") || as3_streq(param1, "colorburn")) || as3_streq(param1, "exclusion")) || as3_streq(param1, "softlight")) || as3_streq(param1, "hue")) || as3_streq(param1, "saturation")) || as3_streq(param1, "color")) || as3_streq(param1, "luminosity")) {
		return true;
	}
	return false;
	return false;
}

void *Group_addElement(Group *self, void *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = V_GroupBase_get_numElements(self);
	if ((void *)V_IVisualElement_get_parent(param1) == (void *)self) {
		_loc2_ = (int32_t)(uint32_t)(((int64_t)(V_GroupBase_get_numElements(self)) - 1));
	}
	return Group_addElementAt((Group *)self, param1, _loc2_);
	return NULL;
}

void *Group_addElementAt(Group *self, void *param1, int32_t param2)
{
	DisplayObject *_loc3_ = NULL;
	void *_t1;
	AS3_SELF(self);
	if ((void *)param1 == (void *)self) {
		as3_throw(any_obj(ArgumentError_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "cannotAddYourselfAsYourChild", NULL, NULL), 0)));
	}
	Group_checkForRangeError((Group *)self, param2, true);
	_loc3_ = (DisplayObject *)V_IVisualElement_get_parent(param1);
	if ((void *)_loc3_ == (void *)self) {
		Group_setElementIndex((Group *)self, param1, param2);
		return param1;
	}
	if (as3_is_IVisualElementContainer((void *)_loc3_)) {
		V_IVisualElementContainer_removeElement((_t1 = (void *)_loc3_, _t1 == NULL || as3_is_IVisualElementContainer(_t1) ? (IVisualElementContainer *)_t1 : (IVisualElementContainer *)as3_cast_fail(any_obj(_t1), "IVisualElementContainer")), param1);
	}
	if (self->_mxmlContent == NULL) {
		AS3_STORE_FIELD(As3List *, self, self->_mxmlContent, List_new());
	}
	List_spliceDrop(AS3_NN(As3List *, self->_mxmlContent), param2, 0, LIST(any_obj(param1)));
	if (!self->mxmlContentChanged) {
		Group_elementAdded((Group *)self, param1, param2, true);
	}
	self->scaleGridChanged = true;
	return param1;
	return NULL;
}

void *Group_removeElement(Group *self, void *param1)
{
	AS3_SELF(self);
	return Group_removeElementAt((Group *)self, V_GroupBase_getElementIndex(self, param1));
	return NULL;
}

void *Group_removeElementAt(Group *self, int32_t param1)
{
	void *_loc2_ = NULL;
	AS3_SELF(self);
	Group_checkForRangeError((Group *)self, param1, false);
	_loc2_ = ((void *)List_getObj(self->_mxmlContent, param1));
	if (!self->mxmlContentChanged) {
		Group_elementRemoved((Group *)self, _loc2_, param1, true);
	}
	List_spliceDrop(AS3_NN(As3List *, self->_mxmlContent), param1, 1, NULL);
	return _loc2_;
	return NULL;
}

void Group_removeAllElements(Group *self)
{
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc1_ = (int32_t)(uint32_t)(((int64_t)(V_GroupBase_get_numElements(self)) - 1));
	while (_loc1_ >= 0) {
		Group_removeElementAt((Group *)self, AS3_INT(_loc1_));
		_loc1_--;
	}
}

int32_t Group_getElementIndex(Group *self, void *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = ((self->_mxmlContent != NULL) ? List_indexOf(AS3_NN(As3List *, self->_mxmlContent), any_obj(param1)) : (-1));
	if (_loc2_ == (-1)) {
		as3_throw(any_obj(((ArgumentError *)(void *)V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "elementNotFoundInGroup", LIST(any_obj(param1)), NULL))));
	}
	return _loc2_;
	return 0;
}

void Group_setElementIndex(Group *self, void *param1, int32_t param2)
{
	AS3_SELF(self);
	Group_checkForRangeError((Group *)self, param2, false);
	Group_removeElement((Group *)self, param1);
	Group_addElementAt((Group *)self, param1, param2);
}

void Group_swapElements(Group *self, void *param1, void *param2)
{
	int32_t _t1;
	AS3_SELF(self);
	_t1 = V_GroupBase_getElementIndex(self, param1), Group_swapElementsAt((Group *)self, _t1, V_GroupBase_getElementIndex(self, param2));
}

void Group_swapElementsAt(Group *self, int32_t param1, int32_t param2)
{
	int32_t _loc5_ = 0;
	void *_loc3_ = NULL;
	void *_loc4_ = NULL;
	AS3_SELF(self);
	_loc5_ = 0;
	Group_checkForRangeError((Group *)self, param1, false);
	Group_checkForRangeError((Group *)self, param2, false);
	if (param1 > param2) {
		_loc5_ = param2;
		param2 = param1;
		param1 = _loc5_;
	} else if (param1 == param2) {
		return;
	}
	_loc3_ = ((void *)List_getObj(self->_mxmlContent, param1));
	_loc4_ = ((void *)List_getObj(self->_mxmlContent, param2));
	if (!self->mxmlContentChanged) {
		Group_elementRemoved((Group *)self, _loc3_, param1, false);
		Group_elementRemoved((Group *)self, _loc4_, param2, false);
	}
	List_spliceDrop(AS3_NN(As3List *, self->_mxmlContent), param2, 1, NULL);
	List_spliceDrop(AS3_NN(As3List *, self->_mxmlContent), param1, 1, NULL);
	List_spliceDrop(AS3_NN(As3List *, self->_mxmlContent), param1, 0, LIST(any_obj(_loc4_)));
	List_spliceDrop(AS3_NN(As3List *, self->_mxmlContent), param2, 0, LIST(any_obj(_loc3_)));
	if (!self->mxmlContentChanged) {
		Group_elementAdded((Group *)self, _loc4_, param1, false);
		Group_elementAdded((Group *)self, _loc3_, param2, false);
	}
}

void Group_invalidateLayering(Group *self)
{
	AS3_SELF(self);
	if (self->layeringMode == Group_ITEM_ORDERED_LAYERING) {
		self->layeringMode = Group_SPARSE_LAYERING;
	}
	Group_invalidateDisplayObjectOrdering((Group *)self);
}

void Group_elementAdded(Group *self, void *param1, int32_t param2, bool param3)
{
	void *_t1;
	void *_t2;
	void *_t3;
	void *_t4;
	void *_t5;
	IFlexModule *_t6;
	void *_t7;
	void *_t8;
	void *_t9;
	void *_t10;
	DisplayObject *_t11;
	AS3_SELF(self);
	if (GroupBase_get_layout((GroupBase *)self) != NULL) {
		LayoutBase_elementAdded((LayoutBase *)(GroupBase_get_layout((GroupBase *)self)), param2);
	}
	if (V_IVisualElement_get_depth(param1) != 0) {
		V_UIComponent_invalidateLayering(self);
	}
	if (as3_is_IFlexModule(param1) && (V_IFlexModule_get_moduleFactory((_t1 = param1, _t1 == NULL || as3_is_IFlexModule(_t1) ? (IFlexModule *)_t1 : (IFlexModule *)as3_cast_fail(any_obj(_t1), "IFlexModule"))) == NULL)) {
		if (UIComponent_get_moduleFactory((UIComponent *)self) != NULL) {
			V_IFlexModule_set_moduleFactory((void *)(_t2 = param1, _t2 == NULL || as3_is_IFlexModule(_t2) ? (IFlexModule *)_t2 : (IFlexModule *)as3_cast_fail(any_obj(_t2), "IFlexModule")), UIComponent_get_moduleFactory((UIComponent *)self));
		} else if (as3_is_IFlexModule(any_to_inst(UIComponent_get_document((UIComponent *)self))) && !any_is_null(dyn_get_site(&_dx1, &Group_class, UIComponent_get_document((UIComponent *)self), "moduleFactory"))) {
			V_IFlexModule_set_moduleFactory((void *)(_t3 = param1, _t3 == NULL || as3_is_IFlexModule(_t3) ? (IFlexModule *)_t3 : (IFlexModule *)as3_cast_fail(any_obj(_t3), "IFlexModule")), ((void *)any_to_obj(dyn_get_site(&_dx2, &Group_class, UIComponent_get_document((UIComponent *)self), "moduleFactory"))));
		} else if (as3_is_IFlexModule((void *)V_DisplayObject_get_parent(self)) && (V_IFlexModule_get_moduleFactory((_t4 = param1, _t4 == NULL || as3_is_IFlexModule(_t4) ? (IFlexModule *)_t4 : (IFlexModule *)as3_cast_fail(any_obj(_t4), "IFlexModule"))) != NULL)) {
			_t6 = (_t5 = param1, _t5 == NULL || as3_is_IFlexModule(_t5) ? (IFlexModule *)_t5 : (IFlexModule *)as3_cast_fail(any_obj(_t5), "IFlexModule")), V_IFlexModule_set_moduleFactory((void *)_t6, (_t8 = V_IFlexModule_get_moduleFactory((_t7 = (void *)V_DisplayObject_get_parent(self), _t7 == NULL || as3_is_IFlexModule(_t7) ? (IFlexModule *)_t7 : (IFlexModule *)as3_cast_fail(any_obj(_t7), "IFlexModule")))));
		}
	}
	if ((as3_is_IFontContextComponent(param1) && !(as3_is(param1, &UIComponent_class))) && (V_IFontContextComponent_get_fontContext((_t9 = param1, _t9 == NULL || as3_is_IFontContextComponent(_t9) ? (IFontContextComponent *)_t9 : (IFontContextComponent *)as3_cast_fail(any_obj(_t9), "IFontContextComponent"))) == NULL)) {
		V_IFontContextComponent_set_fontContext((void *)(_t10 = param1, _t10 == NULL || as3_is_IFontContextComponent(_t10) ? (IFontContextComponent *)_t10 : (IFontContextComponent *)as3_cast_fail(any_obj(_t10), "IFontContextComponent")), UIComponent_get_moduleFactory((UIComponent *)self));
	}
	if (as3_is_IGraphicElement(param1)) {
		++self->numGraphicElements;
		Group_addingGraphicElementChild((Group *)self, (void *)as3_as_IGraphicElement(param1));
		Group_invalidateDisplayObjectOrdering((Group *)self);
	} else if (Group_invalidateDisplayObjectOrdering((Group *)self)) {
		Group_addDisplayObjectToDisplayList((Group *)self, ((DisplayObject *)as3_cast((void *)param1, &DisplayObject_class)), (-1));
	} else {
		_t11 = ((DisplayObject *)as3_cast((void *)param1, &DisplayObject_class)), Group_addDisplayObjectToDisplayList((Group *)self, _t11, param2);
	}
	if (param3) {
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, ElementExistenceEvent_ELEMENT_ADD)) {
			V_EventDispatcher_dispatchEvent(self, (Event *)ElementExistenceEvent_new(ElementExistenceEvent_ELEMENT_ADD, false, false, param1, param2));
		}
		if (as3_is_IUIComponent(param1) && V_IEventDispatcher_hasEventListener(param1, FlexEvent_ADD)) {
			V_IEventDispatcher_dispatchEvent(param1, (Event *)FlexEvent_new(FlexEvent_ADD, false, false));
		}
	}
	V_UIComponent_invalidateSize(self);
	V_UIComponent_invalidateDisplayList(self);
}

void Group_elementRemoved(Group *self, void *param1, int32_t param2, bool param3)
{
	DisplayObject *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = AS3_AS(param1, DisplayObject);
	if (param3) {
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, ElementExistenceEvent_ELEMENT_REMOVE)) {
			V_EventDispatcher_dispatchEvent(self, (Event *)ElementExistenceEvent_new(ElementExistenceEvent_ELEMENT_REMOVE, false, false, param1, param2));
		}
		if (as3_is_IUIComponent(param1) && V_IEventDispatcher_hasEventListener(param1, FlexEvent_REMOVE)) {
			V_IEventDispatcher_dispatchEvent(param1, (Event *)FlexEvent_new(FlexEvent_REMOVE, false, false));
		}
	}
	if ((param1 != NULL) && as3_is_IGraphicElement(param1)) {
		--self->numGraphicElements;
		Group_removingGraphicElementChild((Group *)self, (void *)as3_as_IGraphicElement(param1));
	} else if ((_loc4_ != NULL) && ((void *)V_DisplayObject_get_parent(_loc4_) == (void *)self)) {
		SUPER(UIComponent_removeChild((UIComponent *)self, _loc4_));
	}
	Group_invalidateDisplayObjectOrdering((Group *)self);
	V_UIComponent_invalidateSize(self);
	V_UIComponent_invalidateDisplayList(self);
	if (GroupBase_get_layout((GroupBase *)self) != NULL) {
		LayoutBase_elementRemoved((LayoutBase *)(GroupBase_get_layout((GroupBase *)self)), param2);
	}
}

void Group_addingGraphicElementChild(Group *self, void *param1)
{
	void *_t1;
	void *_t2;
	void *_t3;
	AS3_SELF(self);
	if ((V_IGraphicElement_get_displayObject(param1) != NULL) && as3_streq(V_IGraphicElement_get_displayObjectSharingMode(param1), DisplayObjectSharingMode_USES_SHARED_OBJECT)) {
		Group_invalidateGraphicElementDisplayList((Group *)self, param1);
	}
	V_IGraphicElement_parentChanged(param1, self);
	if (as3_is_IStyleClient(param1)) {
		V_IStyleClient_regenerateStyleCache((_t1 = param1, _t1 == NULL || as3_is_IStyleClient(_t1) ? (IStyleClient *)_t1 : (IStyleClient *)as3_cast_fail(any_obj(_t1), "IStyleClient")), true);
	}
	if (as3_is_ISimpleStyleClient(param1)) {
		V_ISimpleStyleClient_styleChanged((_t2 = param1, _t2 == NULL || as3_is_ISimpleStyleClient(_t2) ? (ISimpleStyleClient *)_t2 : (ISimpleStyleClient *)as3_cast_fail(any_obj(_t2), "ISimpleStyleClient")), NULL);
	}
	if (as3_is_IStyleClient(param1)) {
		V_IStyleClient_notifyStyleChangeInChildren((_t3 = param1, _t3 == NULL || as3_is_IStyleClient(_t3) ? (IStyleClient *)_t3 : (IStyleClient *)as3_cast_fail(any_obj(_t3), "IStyleClient")), NULL, true);
	}
}

void Group_removingGraphicElementChild(Group *self, void *param1)
{
	AS3_SELF(self);
	Group_discardDisplayObject((Group *)self, param1);
	V_IGraphicElement_parentChanged(param1, NULL);
}

void Group_discardDisplayObject(Group *self, void *param1)
{
	DisplayObject *_loc2_ = NULL;
	void *_t1;
	AS3_SELF(self);
	_loc2_ = V_IGraphicElement_get_displayObject(param1);
	if (!(_loc2_ != NULL)) {
		return;
	}
	if (!as3_streq(V_IGraphicElement_get_displayObjectSharingMode(param1), DisplayObjectSharingMode_USES_SHARED_OBJECT) && ((void *)V_DisplayObject_get_parent(_loc2_) == (void *)self)) {
		SUPER(UIComponent_removeChild((UIComponent *)self, _loc2_));
		Group_invalidateDisplayObjectOrdering((Group *)self);
	} else if (as3_is_ISharedDisplayObject((void *)_loc2_)) {
		V_ISharedDisplayObject_set_redrawRequested((void *)(_t1 = (void *)_loc2_, _t1 == NULL || as3_is_ISharedDisplayObject(_t1) ? (ISharedDisplayObject *)_t1 : (ISharedDisplayObject *)as3_cast_fail(any_obj(_t1), "ISharedDisplayObject")), true);
		SUPER(GroupBase_$invalidateDisplayList((GroupBase *)self));
	}
}

bool Group_get_canShareDisplayObject(Group *self)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_scrollRect(self) != NULL) {
		return false;
	}
	return (((as3_streq(self->Group___blendMode, "normal") || (as3_streq(self->Group___blendMode, "auto") && (((V_DisplayObject_get_alpha(self) == 0) || (V_DisplayObject_get_alpha(self) == 1)))))) && (self->layeringMode == Group_ITEM_ORDERED_LAYERING));
	return false;
}

bool Group_invalidateDisplayObjectOrdering(Group *self)
{
	AS3_SELF(self);
	if ((self->layeringMode == Group_SPARSE_LAYERING) || ((int64_t)self->numGraphicElements > (int64_t)0)) {
		self->needsDisplayObjectAssignment = true;
		UIComponent_invalidateProperties((UIComponent *)self);
		return true;
	}
	return false;
	return false;
}

void Group_assignDisplayObjects(Group *self)
{
	As3List *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	void *_loc5_ = NULL;
	void *_loc8_ = NULL;
	Number _loc9_ = NAN;
	bool _loc3_ = false;
	int32_t _loc4_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc5_ = NULL;
	_loc8_ = NULL;
	_loc9_ = NAN;
	_loc3_ = false;
	_loc4_ = 0;
	if (Group_get_canShareDisplayObject(self)) {
		_loc5_ = (void *)self;
	}
	_loc6_ = V_GroupBase_get_numElements(self);
	_loc7_ = 0;
	for (; _loc7_ < _loc6_; _loc7_++) {
		_loc8_ = V_GroupBase_getElementAt(self, _loc7_);
		if (self->layeringMode != Group_ITEM_ORDERED_LAYERING) {
			_loc9_ = V_IVisualElement_get_depth(_loc8_);
			if (_loc9_ != 0) {
				if (_loc9_ > 0) {
					if (_loc1_ == NULL) {
						_loc1_ = Vector_make(List_new(), false);
					}
					List_push(AS3_NN(As3List *, _loc1_), any_obj(_loc8_));
				} else {
					if (_loc2_ == NULL) {
						_loc2_ = Vector_make(List_new(), false);
					}
					List_push(AS3_NN(As3List *, _loc2_), any_obj(_loc8_));
				}
				continue;
			}
		}
		_loc4_ = Group_assignDisplayObjectTo((Group *)self, _loc8_, _loc5_, _loc4_);
		_loc5_ = _loc8_;
	}
	if (_loc1_ != NULL) {
		_loc3_ = true;
		(GroupBase_inited ? (void)0 : GroupBase_static_init()), GroupBase_sortOnLayer(_loc1_);
		_loc6_ = (int32_t)(AS3_NN(As3List *, _loc1_)->length);
		_loc7_ = 0;
		while (_loc7_ < _loc6_) {
			_loc4_ = Group_assignDisplayObjectTo((Group *)self, ((void *)List_getObj(_loc1_, _loc7_)), NULL, _loc4_);
			_loc7_++;
		}
	}
	if (_loc2_ != NULL) {
		_loc3_ = true;
		_loc4_ = 0;
		(GroupBase_inited ? (void)0 : GroupBase_static_init()), GroupBase_sortOnLayer(_loc2_);
		_loc6_ = (int32_t)(AS3_NN(As3List *, _loc2_)->length);
		_loc7_ = 0;
		while (_loc7_ < _loc6_) {
			_loc4_ = Group_assignDisplayObjectTo((Group *)self, ((void *)List_getObj(_loc2_, _loc7_)), NULL, _loc4_);
			_loc7_++;
		}
	}
	if (_loc3_ == false) {
		self->layeringMode = Group_ITEM_ORDERED_LAYERING;
	}
	SUPER(GroupBase_$invalidateDisplayList((GroupBase *)self));
}

int32_t Group_assignDisplayObjectTo(Group *self, void *param1, void *param2, int32_t param3)
{
	void *_loc4_ = NULL;
	void *_loc5_ = NULL;
	DisplayObject *_loc6_ = NULL;
	const char *_loc7_ = NULL;
	bool _loc8_ = false;
	DisplayObject *_loc9_ = NULL;
	DisplayObject *_t1;
	void *_t2;
	DisplayObject *_t3;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = false;
	_loc9_ = NULL;
	if (as3_is(param1, &DisplayObject_class)) {
		_t1 = AS3_AS(param1, DisplayObject), SUPER(UIComponent_setChildIndex((UIComponent *)self, _t1, param3++));
	} else if (as3_is_IGraphicElement(param1)) {
		_loc4_ = (void *)(_t2 = param1, _t2 == NULL || as3_is_IGraphicElement(_t2) ? (IGraphicElement *)_t2 : (IGraphicElement *)as3_cast_fail(any_obj(_t2), "IGraphicElement"));
		_loc5_ = (void *)as3_as_IGraphicElement(param2);
		_loc6_ = V_IGraphicElement_get_displayObject(_loc4_);
		_loc7_ = V_IGraphicElement_get_displayObjectSharingMode(_loc4_);
		if ((((_loc5_ != NULL) && V_IGraphicElement_canShareWithNext(_loc5_, _loc4_)) && V_IGraphicElement_canShareWithPrevious(_loc4_, _loc5_)) && V_IGraphicElement_setSharedDisplayObject(_loc4_, V_IGraphicElement_get_displayObject(_loc5_))) {
			if (as3_streq(V_IGraphicElement_get_displayObjectSharingMode(_loc5_), DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT)) {
				V_IGraphicElement_set_displayObjectSharingMode(_loc5_, DisplayObjectSharingMode_OWNS_SHARED_OBJECT);
			}
			V_IGraphicElement_set_displayObjectSharingMode(_loc4_, DisplayObjectSharingMode_USES_SHARED_OBJECT);
		} else if (((void *)param2 == (void *)self) && V_IGraphicElement_setSharedDisplayObject(_loc4_, (DisplayObject *)self)) {
			V_IGraphicElement_set_displayObjectSharingMode(_loc4_, DisplayObjectSharingMode_USES_SHARED_OBJECT);
		} else {
			_loc8_ = !as3_streq(_loc7_, DisplayObjectSharingMode_USES_SHARED_OBJECT);
			_loc9_ = _loc6_;
			if (!_loc8_ || !(_loc9_ != NULL)) {
				_loc9_ = V_IGraphicElement_createDisplayObject(_loc4_);
			}
			if (_loc9_ != NULL) {
				_t3 = _loc9_, Group_addDisplayObjectToDisplayList((Group *)self, _t3, param3++);
			}
			V_IGraphicElement_set_displayObjectSharingMode(_loc4_, DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT);
		}
		Group_invalidateAfterAssignment((Group *)self, _loc4_, _loc7_, _loc6_);
	}
	return param3;
	return 0;
}

void Group_invalidateAfterAssignment(Group *self, void *param1, const char *param2, DisplayObject *param3)
{
	DisplayObject *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc4_ = V_IGraphicElement_get_displayObject(param1);
	_loc5_ = V_IGraphicElement_get_displayObjectSharingMode(param1);
	if ((param3 == _loc4_) && as3_streq(_loc5_, param2)) {
		return;
	}
	if (as3_is_ISharedDisplayObject((void *)_loc4_)) {
		V_ISharedDisplayObject_set_redrawRequested((void *)(_t1 = (void *)_loc4_, _t1 == NULL || as3_is_ISharedDisplayObject(_t1) ? (ISharedDisplayObject *)_t1 : (ISharedDisplayObject *)as3_cast_fail(any_obj(_t1), "ISharedDisplayObject")), true);
	}
	if (as3_is_ISharedDisplayObject((void *)param3)) {
		V_ISharedDisplayObject_set_redrawRequested((void *)(_t2 = (void *)param3, _t2 == NULL || as3_is_ISharedDisplayObject(_t2) ? (ISharedDisplayObject *)_t2 : (ISharedDisplayObject *)as3_cast_fail(any_obj(_t2), "ISharedDisplayObject")), true);
	}
	if ((((param3 != NULL) && ((void *)V_DisplayObject_get_parent(param3) == (void *)self)) && (param3 != _loc4_)) && !as3_streq(param2, DisplayObjectSharingMode_USES_SHARED_OBJECT)) {
		SUPER(UIComponent_removeChild((UIComponent *)self, param3));
	}
}

void Group_addDisplayObjectToDisplayList(Group *self, DisplayObject *param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	DisplayObject *_t1;
	DisplayObject *_t2;
	AS3_SELF(self);
	_loc3_ = ((self->_overlay != NULL) ? DisplayLayer_get_numDisplayObjects(self->_overlay) : 0);
	if ((void *)V_DisplayObject_get_parent(param1) == (void *)self) {
		_t1 = param1, SUPER(UIComponent_setChildIndex((UIComponent *)self, _t1, ((param2 != (-1)) ? param2 : (int32_t)(uint32_t)(((int64_t)((int64_t)(DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self)) - 1) - _loc3_)))));
	} else {
		_t2 = param1, SUPER(UIComponent_addChildAt((UIComponent *)self, _t2, ((param2 != (-1)) ? param2 : (int32_t)(uint32_t)(((int64_t)(DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self)) - _loc3_)))));
	}
}

void Group_invalidateGraphicElementDisplayList(Group *self, void *param1)
{
	void *_t1;
	AS3_SELF(self);
	if (as3_is_ISharedDisplayObject((void *)V_IGraphicElement_get_displayObject(param1))) {
		V_ISharedDisplayObject_set_redrawRequested((void *)(_t1 = (void *)V_IGraphicElement_get_displayObject(param1), _t1 == NULL || as3_is_ISharedDisplayObject(_t1) ? (ISharedDisplayObject *)_t1 : (ISharedDisplayObject *)as3_cast_fail(any_obj(_t1), "ISharedDisplayObject")), true);
	}
	SUPER(GroupBase_$invalidateDisplayList((GroupBase *)self));
}

void Group_invalidateGraphicElementProperties(Group *self, void *param1)
{
	AS3_SELF(self);
	UIComponent_invalidateProperties((UIComponent *)self);
}

void Group_invalidateGraphicElementSize(Group *self, void *param1)
{
	AS3_SELF(self);
	SUPER(GroupBase_$invalidateSize((GroupBase *)self));
}

void Group_invalidateGraphicElementSharing(Group *self, void *param1)
{
	AS3_SELF(self);
	Group_invalidateDisplayObjectOrdering((Group *)self);
}

DisplayObject *Group_addChild(Group *self, DisplayObject *param1)
{
	AS3_SELF(self);
	as3_throw(any_obj(Error_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "addChildError", NULL, NULL), 0)));
	return NULL;
}

DisplayObject *Group_addChildAt(Group *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	as3_throw(any_obj(Error_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "addChildAtError", NULL, NULL), 0)));
	return NULL;
}

DisplayObject *Group_removeChild(Group *self, DisplayObject *param1)
{
	AS3_SELF(self);
	as3_throw(any_obj(Error_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "removeChildError", NULL, NULL), 0)));
	return NULL;
}

DisplayObject *Group_removeChildAt(Group *self, int32_t param1)
{
	AS3_SELF(self);
	as3_throw(any_obj(Error_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "removeChildAtError", NULL, NULL), 0)));
	return NULL;
}

void Group_setChildIndex(Group *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	as3_throw(any_obj(Error_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "setChildIndexError", NULL, NULL), 0)));
}

void Group_swapChildren(Group *self, DisplayObject *param1, DisplayObject *param2)
{
	AS3_SELF(self);
	as3_throw(any_obj(Error_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "swapChildrenError", NULL, NULL), 0)));
}

void Group_swapChildrenAt(Group *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	as3_throw(any_obj(Error_new(V_IResourceManager_getString(UIComponent_get_resourceManager((UIComponent *)self), "components", "swapChildrenAtError", NULL, NULL), 0)));
}

void Group_set_mouseEnabledWhereTransparent(Group *self, bool param1)
{
	AS3_SELF(self);
	if (param1 == GroupBase_get_mouseEnabledWhereTransparent((GroupBase *)self)) {
		return;
	}
	GroupBase_set_mouseEnabledWhereTransparent((GroupBase *)self, param1);
	Group_set_redrawRequested(self, true);
}

bool Group_get_redrawRequested(Group *self)
{
	AS3_SELF(self);
	return self->_redrawRequested;
	return false;
}

void Group_set_redrawRequested(Group *self, bool param1)
{
	AS3_SELF(self);
	self->_redrawRequested = param1;
}

bool Group_inited;
void Group_static_init(void)
{
	if (Group_inited)
		return;
	Group_inited = true;
	GroupBase_static_init();
}

static const char *Group__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void Group__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static Any Group__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void Group__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *Group__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static AccessibilityProperties *Group__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void Group__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
