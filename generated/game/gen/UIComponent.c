/* mx/core/UIComponent.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */
static As3DynSite _dx51; /* a dynamic access's site */
static As3DynSite _dx52; /* a dynamic access's site */
static As3DynSite _dx53; /* a dynamic access's site */
static As3DynSite _dx54; /* a dynamic access's site */
static As3DynSite _dx55; /* a dynamic access's site */
static As3DynSite _dx56; /* a dynamic access's site */
static As3DynSite _dx57; /* a dynamic access's site */
static As3DynSite _dx58; /* a dynamic access's site */
static As3DynSite _dx59; /* a dynamic access's site */
static As3DynSite _dx60; /* a dynamic access's site */
static As3DynSite _dx61; /* a dynamic access's site */
static As3DynSite _dx62; /* a dynamic access's site */
static As3DynSite _dx63; /* a dynamic access's site */
static As3DynSite _dx64; /* a dynamic access's site */
static As3DynSite _dx65; /* a dynamic access's site */
static As3DynSite _dx66; /* a dynamic access's site */
static As3DynSite _dx67; /* a dynamic access's site */
static As3DynSite _dx68; /* a dynamic access's site */
static As3DynSite _dx69; /* a dynamic access's site */
static As3DynSite _dx70; /* a dynamic access's site */
static As3DynSite _dx71; /* a dynamic access's site */
static As3DynSite _dx72; /* a dynamic access's site */
static As3DynSite _dx73; /* a dynamic access's site */
static As3DynSite _dx74; /* a dynamic access's site */
static As3DynSite _dx75; /* a dynamic access's site */
static As3DynSite _dx76; /* a dynamic access's site */
static As3DynSite _dx77; /* a dynamic access's site */
static As3DynSite _dx78; /* a dynamic access's site */
static As3DynSite _dx79; /* a dynamic access's site */
static As3DynSite _dx80; /* a dynamic access's site */
static As3DynSite _dx81; /* a dynamic access's site */
static As3DynSite _dx82; /* a dynamic access's site */
static As3DynSite _dx83; /* a dynamic access's site */
static As3DynSite _dx84; /* a dynamic access's site */
static As3DynSite _dx85; /* a dynamic access's site */
static As3DynSite _dx86; /* a dynamic access's site */
static As3DynSite _dx87; /* a dynamic access's site */
static As3DynSite _dx88; /* a dynamic access's site */
static As3DynSite _dx89; /* a dynamic access's site */
static As3DynSite _dx90; /* a dynamic access's site */
static As3DynSite _dx91; /* a dynamic access's site */

static const char *UIComponent__IFlexDisplayObject_get_name(void *self);
static void UIComponent__IFlexDisplayObject_set_name(void *self, const char *v);
static Any UIComponent__IFlexDisplayObject_get_opaqueBackground(void *self);
static void UIComponent__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *UIComponent__IFlexDisplayObject_get_scrollRect(void *self);
static void UIComponent__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static Rectangle *UIComponent__IFlexDisplayObject_get_scale9Grid(void *self);
static void UIComponent__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static AccessibilityProperties *UIComponent__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void UIComponent__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static Rectangle *UIComponent__DisplayObject_get_scrollRect(void *self);

Any UIComponent_createAccessibilityImplementation = {.tag = ANY_T_NULL};
bool UIComponent_noEmbeddedFonts;
void *UIComponent__embeddedFontRegistry;
const void *UIComponent_compositeEffectType;
Any UIComponent_dispatchEventHook = {.tag = ANY_T_NULL};
Point *UIComponent_xformPt;
const char *UIComponent_VERSION = "4.1.0.16076";
Number UIComponent_DEFAULT_MEASURED_WIDTH = 160;
Number UIComponent_DEFAULT_MEASURED_MIN_WIDTH = 40;
Number UIComponent_DEFAULT_MEASURED_HEIGHT = 22;
Number UIComponent_DEFAULT_MEASURED_MIN_HEIGHT = 22;
Number UIComponent_DEFAULT_MAX_WIDTH = 10000;
Number UIComponent_DEFAULT_MAX_HEIGHT = 10000;
bool UIComponent_compositeEffectLoaded = false;
QName *UIComponent_fakeMouseX;
QName *UIComponent_fakeMouseY;

static const GameVT UIComponent_gvt = {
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
	.UIComponent_createChildren = (void *)UIComponent_createChildren,
	.UIComponent_commitProperties = (void *)UIComponent_commitProperties,
	.UIComponent_measure = (void *)UIComponent_measure,
	.UIComponent_updateDisplayList = (void *)UIComponent_updateDisplayList,
	.UIComponent_styleChanged = (void *)UIComponent_styleChanged,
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
	.IFlexDisplayObject_get_name = (void *)UIComponent__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)UIComponent__IFlexDisplayObject_set_name,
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
	.IFlexDisplayObject_get_opaqueBackground = (void *)UIComponent__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)UIComponent__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)UIComponent__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)UIComponent__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)UIComponent_get_filters,
	.IFlexDisplayObject_set_filters = (void *)UIComponent_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)UIComponent_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)UIComponent_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)UIComponent_get_transform,
	.IFlexDisplayObject_set_transform = (void *)UIComponent_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)UIComponent__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)UIComponent__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)UIComponent__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)UIComponent__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)UIComponent_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)UIComponent_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)UIComponent_move,
	.IFlexDisplayObject_setActualSize = (void *)UIComponent_setActualSize,
	.IFlexModule_set_moduleFactory = (void *)UIComponent_set_moduleFactory,
	.IFlexModule_get_moduleFactory = (void *)UIComponent_get_moduleFactory,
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
	.ISimpleStyleClient_styleChanged = (void *)UIComponent_styleChanged,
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
	.DisplayObject_get_scrollRect = (void *)UIComponent__DisplayObject_get_scrollRect,
};
static const As3GcRef UIComponent_gcRefs[] = {
	{(uint16_t)offsetof(UIComponent, _listeners), 1},
	{(uint16_t)offsetof(UIComponent, _dispatchTarget), 1},
	{(uint16_t)offsetof(UIComponent, name), 0},
	{(uint16_t)offsetof(UIComponent, _mask), 0},
	{(uint16_t)offsetof(UIComponent, _maskOwner), 0},
	{(uint16_t)offsetof(UIComponent, _parent), 0},
	{(uint16_t)offsetof(UIComponent, loadedBy), 0},
	{(uint16_t)offsetof(UIComponent, blendMode), 0},
	{(uint16_t)offsetof(UIComponent, ownFilters), 0},
	{(uint16_t)offsetof(UIComponent, scrollRect), 0},
	{(uint16_t)offsetof(UIComponent, opaqueBackground), 1},
	{(uint16_t)offsetof(UIComponent, accessibilityProperties), 1},
	{(uint16_t)offsetof(UIComponent, scale9Grid), 0},
	{(uint16_t)offsetof(UIComponent, _clipBd), 0},
	{(uint16_t)offsetof(UIComponent, _filterBd), 0},
	{(uint16_t)offsetof(UIComponent, _filterSrcBd), 0},
	{(uint16_t)offsetof(UIComponent, _filterLocBd), 0},
	{(uint16_t)offsetof(UIComponent, _cacheBd), 0},
	{(uint16_t)offsetof(UIComponent, _ct), 0},
	{(uint16_t)offsetof(UIComponent, _hitBox), 0},
	{(uint16_t)offsetof(UIComponent, holder), 0},
	{(uint16_t)offsetof(UIComponent, focusRect), 1},
	{(uint16_t)offsetof(UIComponent, contextMenu), 1},
	{(uint16_t)offsetof(UIComponent, accessibilityImplementation), 0},
	{(uint16_t)offsetof(UIComponent, _children), 0},
	{(uint16_t)offsetof(UIComponent, _outline), 0},
	{(uint16_t)offsetof(UIComponent, _still), 0},
	{(uint16_t)offsetof(UIComponent, hitArea), 0},
	{(uint16_t)offsetof(UIComponent, _soundTransform), 0},
	{(uint16_t)offsetof(UIComponent, _graphics), 0},
	{(uint16_t)offsetof(UIComponent, _dropTarget), 0},
	{(uint16_t)offsetof(UIComponent, deferredSetStyles), 1},
	{(uint16_t)offsetof(UIComponent, methodQueue), 0},
	{(uint16_t)offsetof(UIComponent, transitionFromState), 0},
	{(uint16_t)offsetof(UIComponent, transitionToState), 0},
	{(uint16_t)offsetof(UIComponent, oldEmbeddedFontContext), 0},
	{(uint16_t)offsetof(UIComponent, _layoutFeatures), 0},
	{(uint16_t)offsetof(UIComponent, _transform), 0},
	{(uint16_t)offsetof(UIComponent, cachedTextFormat), 0},
	{(uint16_t)offsetof(UIComponent, effectOverlay), 0},
	{(uint16_t)offsetof(UIComponent, automaticRadioButtonGroups), 1},
	{(uint16_t)offsetof(UIComponent, _owner), 0},
	{(uint16_t)offsetof(UIComponent, UIComponent___parent), 0},
	{(uint16_t)offsetof(UIComponent, _blendMode), 0},
	{(uint16_t)offsetof(UIComponent, _filters), 0},
	{(uint16_t)offsetof(UIComponent, _designLayer), 0},
	{(uint16_t)offsetof(UIComponent, _tweeningProperties), 0},
	{(uint16_t)offsetof(UIComponent, _focusManager), 0},
	{(uint16_t)offsetof(UIComponent, _resourceManager), 0},
	{(uint16_t)offsetof(UIComponent, _systemManager), 0},
	{(uint16_t)offsetof(UIComponent, _descriptor), 0},
	{(uint16_t)offsetof(UIComponent, _document), 1},
	{(uint16_t)offsetof(UIComponent, _documentDescriptor), 0},
	{(uint16_t)offsetof(UIComponent, _id), 0},
	{(uint16_t)offsetof(UIComponent, _moduleFactory), 0},
	{(uint16_t)offsetof(UIComponent, _inheritingStyles), 1},
	{(uint16_t)offsetof(UIComponent, _nonInheritingStyles), 1},
	{(uint16_t)offsetof(UIComponent, _styleDeclaration), 0},
	{(uint16_t)offsetof(UIComponent, _cachePolicy), 0},
	{(uint16_t)offsetof(UIComponent, _focusPane), 0},
	{(uint16_t)offsetof(UIComponent, oldLayoutDirection), 0},
	{(uint16_t)offsetof(UIComponent, _instanceIndices), 0},
	{(uint16_t)offsetof(UIComponent, _repeaters), 0},
	{(uint16_t)offsetof(UIComponent, _repeaterIndices), 0},
	{(uint16_t)offsetof(UIComponent, _currentState), 0},
	{(uint16_t)offsetof(UIComponent, requestedCurrentState), 0},
	{(uint16_t)offsetof(UIComponent, _currentStateDeferred), 0},
	{(uint16_t)offsetof(UIComponent, _states), 0},
	{(uint16_t)offsetof(UIComponent, _currentTransition), 0},
	{(uint16_t)offsetof(UIComponent, _transitions), 0},
	{(uint16_t)offsetof(UIComponent, _flexContextMenu), 0},
	{(uint16_t)offsetof(UIComponent, _styleName), 1},
	{(uint16_t)offsetof(UIComponent, _toolTip), 0},
	{(uint16_t)offsetof(UIComponent, _uid), 0},
	{(uint16_t)offsetof(UIComponent, _automationDelegate), 0},
	{(uint16_t)offsetof(UIComponent, _automationName), 0},
	{(uint16_t)offsetof(UIComponent, _errorString), 0},
	{(uint16_t)offsetof(UIComponent, errorArray), 0},
	{(uint16_t)offsetof(UIComponent, errorObjectArray), 0},
	{(uint16_t)offsetof(UIComponent, _validationSubField), 0},
	{(uint16_t)offsetof(UIComponent, _effectsStarted), 0},
	{(uint16_t)offsetof(UIComponent, _affectedProperties), 1},
	{(uint16_t)offsetof(UIComponent, _endingEffectInstances), 0},
};
const As3Class UIComponent_class = {
	"UIComponent", &FlexSprite_class, (void *(*)(void))UIComponent_new,
	.gvt = &UIComponent_gvt,
	.gcRefs = UIComponent_gcRefs,
	.gcRefCount = 83,
	.qualified = "mx.core::UIComponent",
};

UIComponent *UIComponent_new(void)
{
	if (!UIComponent_inited)
		UIComponent_static_init();
	UIComponent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UIComponent_class;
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
	UIComponent_ctor(self);
	return self;
}

void UIComponent_ctor(UIComponent *self)
{
	AS3_STORE_FIELD(As3List *, self, self->methodQueue, List_new());
	AS3_STORE_FIELD(void *, self, self->_resourceManager, ResourceManager_getInstance());
	AS3_STORE_WB_ANY(self->_inheritingStyles, (*((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), &StyleProtoChain_STYLE_UNINITIALIZED)));
	AS3_STORE_WB_ANY(self->_nonInheritingStyles, (*((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), &StyleProtoChain_STYLE_UNINITIALIZED)));
	AS3_STORE_FIELD(As3List *, self, self->_states, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_transitions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_effectsStarted, List_new());
	AS3_STORE_WB_ANY(self->_affectedProperties, any_obj(Dict_new()));
	AS3_STORE_FIELD(As3List *, self, self->_endingEffectInstances, List_new());
	SUPER(FlexSprite_ctor((FlexSprite *)self));
	AS3_STORE_WB_ANY(self->focusRect, any_bool(false));
	InteractiveObject_set_tabEnabled((InteractiveObject *)self, as3_is_IFocusManagerComponent((void *)self));
	UIComponent_set_tabFocusEnabled(self, as3_is_IFocusManagerComponent((void *)self));
	V_UIComponent_set_enabled(self, true);
	UIComponent_set_$visible(self, false);
	V_EventDispatcher_addEventListener(self, Event_ADDED, any_fn(self, (void *)UIComponent_addedHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self, Event_REMOVED, any_fn(self, (void *)UIComponent_removedHandler), false, 0, false);
	if (as3_is_IFocusManagerComponent((void *)self)) {
		V_EventDispatcher_addEventListener(self, FocusEvent_FOCUS_IN, any_fn(self, (void *)UIComponent_focusInHandler), false, 0, false);
		V_EventDispatcher_addEventListener(self, FocusEvent_FOCUS_OUT, any_fn(self, (void *)UIComponent_focusOutHandler), false, 0, false);
		V_EventDispatcher_addEventListener(self, KeyboardEvent_KEY_DOWN, any_fn(self, (void *)UIComponent_keyDownHandler), false, 0, false);
		V_EventDispatcher_addEventListener(self, KeyboardEvent_KEY_UP, any_fn(self, (void *)UIComponent_keyUpHandler), false, 0, false);
	}
	UIComponent_resourcesChanged((UIComponent *)self);
	V_IEventDispatcher_addEventListener(UIComponent_get_resourceManager(self), Event_CHANGE, any_fn(self, (void *)UIComponent_resourceManager_changeHandler), false, 0, true);
	self->_width = DisplayObject_get_width((DisplayObject *)self);
	self->_height = DisplayObject_get_height((DisplayObject *)self);
}

void *UIComponent_get_embeddedFontRegistry(void)
{
	void *_t2;
	if (!(UIComponent__embeddedFontRegistry != NULL) && !UIComponent_noEmbeddedFonts) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				UIComponent__embeddedFontRegistry = (void *)(_t2 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.core::IEmbeddedFontRegistry")))), _t2 == NULL || as3_is_IEmbeddedFontRegistry(_t2) ? (IEmbeddedFontRegistry *)_t2 : (IEmbeddedFontRegistry *)as3_cast_fail(any_obj(_t2), "IEmbeddedFontRegistry"));
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				UIComponent_noEmbeddedFonts = true;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
	return UIComponent__embeddedFontRegistry;
	return NULL;
}

void UIComponent_suspendBackgroundProcessing(void)
{
	++UIComponentGlobals_callLaterSuspendCount;
}

void UIComponent_resumeBackgroundProcessing(void)
{
	void *_loc1_ = NULL;
	_loc1_ = NULL;
	if (UIComponentGlobals_callLaterSuspendCount > 0) {
		--UIComponentGlobals_callLaterSuspendCount;
		if (UIComponentGlobals_callLaterSuspendCount == 0) {
			_loc1_ = ((void *)List_getObj((*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)), 0));
			if ((_loc1_ != NULL) && (V_ISystemManager_get_stage(_loc1_) != NULL)) {
				Stage_invalidate((Stage *)(V_ISystemManager_get_stage(_loc1_)));
			}
		}
	}
}

bool UIComponent_get_initialized(UIComponent *self)
{
	AS3_SELF(self);
	return self->_initialized;
	return false;
}

void UIComponent_set_initialized(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->_initialized = param1;
	if (param1) {
		UIComponent_setVisible((UIComponent *)self, self->_visible, true);
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_CREATION_COMPLETE, false, false));
	}
}

bool UIComponent_get_processedDescriptors(UIComponent *self)
{
	AS3_SELF(self);
	return self->_processedDescriptors;
	return false;
}

void UIComponent_set_processedDescriptors(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->_processedDescriptors = param1;
	if (param1) {
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_INITIALIZE, false, false));
	}
}

bool UIComponent_get_updateCompletePendingFlag(UIComponent *self)
{
	AS3_SELF(self);
	return self->_updateCompletePendingFlag;
	return false;
}

void UIComponent_set_updateCompletePendingFlag(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->_updateCompletePendingFlag = param1;
}

bool UIComponent_get_accessibilityEnabled(UIComponent *self)
{
	AS3_SELF(self);
	return (any_to_bool(self->accessibilityProperties) ? !(dyn_bool_site(&_dx1, &UIComponent_class, self->accessibilityProperties, "silent")) : true);
	return false;
}

void UIComponent_set_accessibilityEnabled(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	if (!Capabilities_hasAccessibility) {
		return;
	}
	if (!(any_to_bool(self->accessibilityProperties))) {
		AS3_STORE_WB_ANY(self->accessibilityProperties, any_obj(AccessibilityProperties_new()));
	}
	dyn_set_site(&_dx2, &UIComponent_class, self->accessibilityProperties, "silent", any_bool(!param1));
	Accessibility_updateProperties();
}

const char *UIComponent_get_accessibilityName(UIComponent *self)
{
	AS3_SELF(self);
	return any_coerce_str((any_to_bool(self->accessibilityProperties) ? dyn_get_site(&_dx3, &UIComponent_class, self->accessibilityProperties, "name") : any_str("")));
	return NULL;
}

void UIComponent_set_accessibilityName(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	if (!Capabilities_hasAccessibility) {
		return;
	}
	if (!(any_to_bool(self->accessibilityProperties))) {
		AS3_STORE_WB_ANY(self->accessibilityProperties, any_obj(AccessibilityProperties_new()));
	}
	dyn_set_site(&_dx4, &UIComponent_class, self->accessibilityProperties, "name", any_str(param1));
	Accessibility_updateProperties();
}

const char *UIComponent_get_accessibilityDescription(UIComponent *self)
{
	AS3_SELF(self);
	return any_coerce_str((any_to_bool(self->accessibilityProperties) ? dyn_get_site(&_dx5, &UIComponent_class, self->accessibilityProperties, "description") : any_str("")));
	return NULL;
}

void UIComponent_set_accessibilityDescription(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	if (!Capabilities_hasAccessibility) {
		return;
	}
	if (!(any_to_bool(self->accessibilityProperties))) {
		AS3_STORE_WB_ANY(self->accessibilityProperties, any_obj(AccessibilityProperties_new()));
	}
	dyn_set_site(&_dx6, &UIComponent_class, self->accessibilityProperties, "description", any_str(param1));
	Accessibility_updateProperties();
}

const char *UIComponent_get_accessibilityShortcut(UIComponent *self)
{
	AS3_SELF(self);
	return any_coerce_str((any_to_bool(self->accessibilityProperties) ? dyn_get_site(&_dx7, &UIComponent_class, self->accessibilityProperties, "shortcut") : any_str("")));
	return NULL;
}

void UIComponent_set_accessibilityShortcut(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	if (!Capabilities_hasAccessibility) {
		return;
	}
	if (!(any_to_bool(self->accessibilityProperties))) {
		AS3_STORE_WB_ANY(self->accessibilityProperties, any_obj(AccessibilityProperties_new()));
	}
	dyn_set_site(&_dx8, &UIComponent_class, self->accessibilityProperties, "shortcut", any_str(param1));
	Accessibility_updateProperties();
}

bool UIComponent_get_usingBridge(UIComponent *self)
{
	Any _loc1_ = ANY_NULL;
	AS3_SELF(self);
	if (self->_usingBridge == 0) {
		return false;
	}
	if (self->_usingBridge == 1) {
		return true;
	}
	if (!(self->_systemManager != NULL)) {
		return false;
	}
	_loc1_ = V_IFlexModuleFactory_getImplementation(self->_systemManager, "mx.managers.IMarshallPlanSystemManager");
	if (!(any_to_bool(_loc1_))) {
		self->_usingBridge = 0;
		return false;
	}
	if (any_to_bool(dyn_callv_site(&_dx9, &UIComponent_class, _loc1_, "useSWFBridge", 0, NULL))) {
		self->_usingBridge = 1;
		return true;
	}
	self->_usingBridge = 0;
	return false;
	return false;
}

DisplayObjectContainer *UIComponent_get_owner(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_owner != NULL) ? self->_owner : V_DisplayObject_get_parent(self));
	return NULL;
}

void UIComponent_set_owner(UIComponent *self, DisplayObjectContainer *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(DisplayObjectContainer *, self, self->_owner, param1);
}

DisplayObjectContainer *UIComponent_get_parent(UIComponent *self)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ DisplayObjectContainer *_ret = ((self->UIComponent___parent != NULL) ? self->UIComponent___parent : DisplayObject_get_parent((DisplayObject *)self));
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
			SecurityError *e = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return NULL;
	return NULL;
}

Number UIComponent_get_x(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? self->x : AdvancedLayoutFeatures_get_layoutX(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_x(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_x(self) == param1) {
		return;
	}
	if (self->_layoutFeatures == NULL) {
		self->x = param1;
	} else {
		AdvancedLayoutFeatures_set_layoutX(self->_layoutFeatures, param1);
		UIComponent_invalidateTransform((UIComponent *)self);
	}
	UIComponent_invalidateProperties((UIComponent *)self);
	if ((V_DisplayObject_get_parent(self) != NULL) && as3_is((void *)V_DisplayObject_get_parent(self), &UIComponent_class)) {
		V_UIComponent_childXYChanged(((UIComponent *)as3_cast((void *)(V_DisplayObject_get_parent(self)), &UIComponent_class)));
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "xChanged")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("xChanged", false, false));
	}
}

Number UIComponent_get_z(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? self->z : AdvancedLayoutFeatures_get_layoutZ(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_z(UIComponent *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (V_DisplayObject_get_z(self) == param1) {
		return;
	}
	_loc2_ = UIComponent_get_is3D(self);
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	AdvancedLayoutFeatures_set_layoutZ(self->_layoutFeatures, param1);
	UIComponent_invalidateTransform((UIComponent *)self);
	UIComponent_invalidateProperties((UIComponent *)self);
	if (_loc2_ != UIComponent_get_is3D(self)) {
		V_UIComponent_validateMatrix(self);
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "zChanged")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("zChanged", false, false));
	}
}

Number UIComponent_get_transformX(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_transformX(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_transformX(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_transformX(self) == param1) {
		return;
	}
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	AdvancedLayoutFeatures_set_transformX(self->_layoutFeatures, param1);
	UIComponent_invalidateTransform((UIComponent *)self);
	UIComponent_invalidateProperties((UIComponent *)self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
}

Number UIComponent_get_transformY(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_transformY(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_transformY(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_transformY(self) == param1) {
		return;
	}
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	AdvancedLayoutFeatures_set_transformY(self->_layoutFeatures, param1);
	UIComponent_invalidateTransform((UIComponent *)self);
	UIComponent_invalidateProperties((UIComponent *)self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
}

Number UIComponent_get_transformZ(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? 0 : AdvancedLayoutFeatures_get_transformZ(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_transformZ(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_transformZ(self) == param1) {
		return;
	}
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	AdvancedLayoutFeatures_set_transformZ(self->_layoutFeatures, param1);
	UIComponent_invalidateTransform((UIComponent *)self);
	UIComponent_invalidateProperties((UIComponent *)self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
}

Number UIComponent_get_rotation(UIComponent *self)
{
	AS3_SELF(self);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		return DisplayObject_get_rotation((DisplayObject *)self);
	}
	return ((self->_layoutFeatures == NULL) ? DisplayObject_get_rotation((DisplayObject *)self) : AdvancedLayoutFeatures_get_layoutRotationZ(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_rotation(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		DisplayObject_set_rotation((DisplayObject *)self, param1);
		return;
	}
	if (V_DisplayObject_get_rotation(self) == param1) {
		return;
	}
	self->_hasComplexLayoutMatrix = true;
	if (self->_layoutFeatures == NULL) {
		DisplayObject_set_rotation((DisplayObject *)self, ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_clampRotation(param1)));
	} else {
		AdvancedLayoutFeatures_set_layoutRotationZ(self->_layoutFeatures, param1);
	}
	UIComponent_invalidateTransform((UIComponent *)self);
	UIComponent_invalidateProperties((UIComponent *)self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
}

Number UIComponent_get_rotationZ(UIComponent *self)
{
	AS3_SELF(self);
	return V_DisplayObject_get_rotation(self);
	return NAN;
}

void UIComponent_set_rotationZ(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	V_DisplayObject_set_rotation(self, param1);
}

Number UIComponent_get_rotationX(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? self->rotationX : AdvancedLayoutFeatures_get_layoutRotationX(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_rotationX(UIComponent *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (V_DisplayObject_get_rotationX(self) == param1) {
		return;
	}
	_loc2_ = UIComponent_get_is3D(self);
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	AdvancedLayoutFeatures_set_layoutRotationX(self->_layoutFeatures, param1);
	UIComponent_invalidateTransform((UIComponent *)self);
	UIComponent_invalidateProperties((UIComponent *)self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	if (_loc2_ != UIComponent_get_is3D(self)) {
		V_UIComponent_validateMatrix(self);
	}
}

Number UIComponent_get_rotationY(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? self->rotationY : AdvancedLayoutFeatures_get_layoutRotationY(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_rotationY(UIComponent *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (V_DisplayObject_get_rotationY(self) == param1) {
		return;
	}
	_loc2_ = UIComponent_get_is3D(self);
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	AdvancedLayoutFeatures_set_layoutRotationY(self->_layoutFeatures, param1);
	UIComponent_invalidateTransform((UIComponent *)self);
	UIComponent_invalidateProperties((UIComponent *)self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	if (_loc2_ != UIComponent_get_is3D(self)) {
		V_UIComponent_validateMatrix(self);
	}
}

Number UIComponent_get_y(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? self->y : AdvancedLayoutFeatures_get_layoutY(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_y(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_y(self) == param1) {
		return;
	}
	if (self->_layoutFeatures == NULL) {
		self->y = param1;
	} else {
		AdvancedLayoutFeatures_set_layoutY(self->_layoutFeatures, param1);
		UIComponent_invalidateTransform((UIComponent *)self);
	}
	UIComponent_invalidateProperties((UIComponent *)self);
	if ((V_DisplayObject_get_parent(self) != NULL) && as3_is((void *)V_DisplayObject_get_parent(self), &UIComponent_class)) {
		V_UIComponent_childXYChanged(((UIComponent *)as3_cast((void *)(V_DisplayObject_get_parent(self)), &UIComponent_class)));
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "yChanged")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("yChanged", false, false));
	}
}

Number UIComponent_get_width(UIComponent *self)
{
	AS3_SELF(self);
	return self->_width;
	return NAN;
}

void UIComponent_set_width(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_explicitWidth(self) != param1) {
		UIComponent_set_explicitWidth(self, param1);
		V_UIComponent_invalidateSize(self);
	}
	if (self->_width != param1) {
		UIComponent_invalidateProperties((UIComponent *)self);
		V_UIComponent_invalidateDisplayList(self);
		UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
		self->_width = param1;
		if (self->_layoutFeatures != NULL) {
			AdvancedLayoutFeatures_set_layoutWidth(self->_layoutFeatures, self->_width);
			UIComponent_invalidateTransform((UIComponent *)self);
		}
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "widthChanged")) {
			V_EventDispatcher_dispatchEvent(self, Event_new("widthChanged", false, false));
		}
	}
}

Number UIComponent_get_height(UIComponent *self)
{
	AS3_SELF(self);
	return self->_height;
	return NAN;
}

void UIComponent_set_height(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_explicitHeight(self) != param1) {
		UIComponent_set_explicitHeight(self, param1);
		V_UIComponent_invalidateSize(self);
	}
	if (self->_height != param1) {
		UIComponent_invalidateProperties((UIComponent *)self);
		V_UIComponent_invalidateDisplayList(self);
		UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
		self->_height = param1;
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "heightChanged")) {
			V_EventDispatcher_dispatchEvent(self, Event_new("heightChanged", false, false));
		}
	}
}

Number UIComponent_get_scaleX(UIComponent *self)
{
	AS3_SELF(self);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		return self->_scaleX;
	}
	return ((self->_layoutFeatures == NULL) ? self->scaleX : AdvancedLayoutFeatures_get_layoutScaleX(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_scaleX(UIComponent *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = NAN;
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		if (self->_scaleX == param1) {
			return;
		}
		self->_scaleX = param1;
		UIComponent_invalidateProperties((UIComponent *)self);
		V_UIComponent_invalidateSize(self);
	} else {
		_loc2_ = ((self->_layoutFeatures == NULL) ? V_DisplayObject_get_scaleX(self) : AdvancedLayoutFeatures_get_layoutScaleX(self->_layoutFeatures));
		if (_loc2_ == param1) {
			return;
		}
		self->_hasComplexLayoutMatrix = true;
		if (self->_layoutFeatures == NULL) {
			self->scaleX = param1;
		} else {
			AdvancedLayoutFeatures_set_layoutScaleX(self->_layoutFeatures, param1);
		}
		UIComponent_invalidateTransform((UIComponent *)self);
		UIComponent_invalidateProperties((UIComponent *)self);
		UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	}
	V_EventDispatcher_dispatchEvent(self, Event_new("scaleXChanged", false, false));
}

Number UIComponent_get_scaleY(UIComponent *self)
{
	AS3_SELF(self);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		return self->_scaleY;
	}
	return ((self->_layoutFeatures == NULL) ? self->scaleY : AdvancedLayoutFeatures_get_layoutScaleY(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_scaleY(UIComponent *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = NAN;
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		if (self->_scaleY == param1) {
			return;
		}
		self->_scaleY = param1;
		UIComponent_invalidateProperties((UIComponent *)self);
		V_UIComponent_invalidateSize(self);
	} else {
		_loc2_ = ((self->_layoutFeatures == NULL) ? V_DisplayObject_get_scaleY(self) : AdvancedLayoutFeatures_get_layoutScaleY(self->_layoutFeatures));
		if (_loc2_ == param1) {
			return;
		}
		self->_hasComplexLayoutMatrix = true;
		if (self->_layoutFeatures == NULL) {
			self->scaleY = param1;
		} else {
			AdvancedLayoutFeatures_set_layoutScaleY(self->_layoutFeatures, param1);
		}
		UIComponent_invalidateTransform((UIComponent *)self);
		UIComponent_invalidateProperties((UIComponent *)self);
		UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	}
	V_EventDispatcher_dispatchEvent(self, Event_new("scaleYChanged", false, false));
}

Number UIComponent_get_scaleZ(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? self->scaleZ : AdvancedLayoutFeatures_get_layoutScaleZ(self->_layoutFeatures));
	return NAN;
}

void UIComponent_set_scaleZ(UIComponent *self, Number param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	if (V_DisplayObject_get_scaleZ(self) == param1) {
		return;
	}
	_loc2_ = UIComponent_get_is3D(self);
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	self->_hasComplexLayoutMatrix = true;
	AdvancedLayoutFeatures_set_layoutScaleZ(self->_layoutFeatures, param1);
	UIComponent_invalidateTransform((UIComponent *)self);
	UIComponent_invalidateProperties((UIComponent *)self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	if (_loc2_ != UIComponent_get_is3D(self)) {
		V_UIComponent_validateMatrix(self);
	}
	V_EventDispatcher_dispatchEvent(self, Event_new("scaleZChanged", false, false));
}

Number UIComponent_get_$scaleX(UIComponent *self)
{
	AS3_SELF(self);
	return self->scaleX;
	return NAN;
}

void UIComponent_set_$scaleX(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	self->scaleX = param1;
}

Number UIComponent_get_$scaleY(UIComponent *self)
{
	AS3_SELF(self);
	return self->scaleY;
	return NAN;
}

void UIComponent_set_$scaleY(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	self->scaleY = param1;
}

bool UIComponent_get_visible(UIComponent *self)
{
	AS3_SELF(self);
	return self->_visible;
	return false;
}

void UIComponent_set_visible(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	UIComponent_setVisible((UIComponent *)self, param1, false);
}

void UIComponent_setVisible(UIComponent *self, bool param1, bool param2)
{
	AS3_SELF(self);
	self->_visible = param1;
	if (!(UIComponent_get_initialized(self))) {
		return;
	}
	if ((UIComponent_get_designLayer(self) != NULL) && !(DesignLayer_get_effectiveVisibility(UIComponent_get_designLayer(self)))) {
		param1 = false;
	}
	if (UIComponent_get_$visible(self) == param1) {
		return;
	}
	UIComponent_set_$visible(self, param1);
	if (!param2) {
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new((param1 ? FlexEvent_SHOW : FlexEvent_HIDE), false, false));
	}
}

Number UIComponent_get_alpha(UIComponent *self)
{
	AS3_SELF(self);
	return ((Number)(AS3_INT((self->UIComponent___alpha * 256))) / 256);
	return NAN;
}

void UIComponent_set_alpha(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (self->UIComponent___alpha != param1) {
		self->UIComponent___alpha = param1;
		if (UIComponent_get_designLayer(self) != NULL) {
			param1 *= DesignLayer_get_effectiveAlpha(UIComponent_get_designLayer(self));
		}
		UIComponent_set_$alpha(self, param1);
		V_EventDispatcher_dispatchEvent(self, Event_new("alphaChanged", false, false));
	}
}

const char *UIComponent_get_blendMode(UIComponent *self)
{
	AS3_SELF(self);
	return self->_blendMode;
	return NULL;
}

void UIComponent_set_blendMode(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	if (!as3_streq(self->_blendMode, param1)) {
		AS3_STORE_FIELD(const char *, self, self->_blendMode, param1);
		self->blendModeChanged = true;
		if (((((((as3_streq(param1, "colordodge") || as3_streq(param1, "colorburn")) || as3_streq(param1, "exclusion")) || as3_streq(param1, "softlight")) || as3_streq(param1, "hue")) || as3_streq(param1, "saturation")) || as3_streq(param1, "color")) || as3_streq(param1, "luminosity")) {
			self->blendShaderChanged = true;
		}
		UIComponent_invalidateProperties((UIComponent *)self);
	}
}

bool UIComponent_get_doubleClickEnabled(UIComponent *self)
{
	AS3_SELF(self);
	return self->doubleClickEnabled;
	return false;
}

void UIComponent_set_doubleClickEnabled(UIComponent *self, bool param1)
{
	void *_loc2_ = NULL;
	InteractiveObject *_loc4_ = NULL;
	int32_t _loc3_ = 0;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc4_ = NULL;
	self->doubleClickEnabled = param1;
	if (as3_is_IRawChildrenContainer((void *)self)) {
		_loc2_ = V_IRawChildrenContainer_get_rawChildren((_t1 = (void *)self, _t1 == NULL || as3_is_IRawChildrenContainer(_t1) ? (IRawChildrenContainer *)_t1 : (IRawChildrenContainer *)as3_cast_fail(any_obj(_t1), "IRawChildrenContainer")));
	} else {
		_loc2_ = (void *)(_t2 = (void *)self, _t2 == NULL || as3_is_IChildList(_t2) ? (IChildList *)_t2 : (IChildList *)as3_cast_fail(any_obj(_t2), "IChildList"));
	}
	_loc3_ = 0;
	while (_loc3_ < V_IChildList_get_numChildren(_loc2_)) {
		_loc4_ = AS3_AS((void *)V_IChildList_getChildAt(_loc2_, _loc3_), InteractiveObject);
		if (_loc4_ != NULL) {
			AS3_NN(InteractiveObject *, _loc4_)->doubleClickEnabled = param1;
		}
		_loc3_++;
	}
}

bool UIComponent_get_enabled(UIComponent *self)
{
	AS3_SELF(self);
	return self->_enabled;
	return false;
}

void UIComponent_set_enabled(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->_enabled = param1;
	AS3_STORE_FIELD(UITextFormat *, self, self->cachedTextFormat, NULL);
	V_UIComponent_invalidateDisplayList(self);
	V_EventDispatcher_dispatchEvent(self, Event_new("enabledChanged", false, false));
}

void UIComponent_set_cacheAsBitmap(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	DisplayObject_set_cacheAsBitmap((DisplayObject *)self, param1);
	self->cacheAsBitmapCount = (param1 ? 1 : 0);
}

As3List *UIComponent_get_filters(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_filters != NULL) ? self->_filters : DisplayObject_get_filters((DisplayObject *)self));
	return NULL;
}

void UIComponent_set_filters(UIComponent *self, As3List *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	void *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	void *_t1;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	if (self->_filters != NULL) {
		_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_filters)));
		_loc3_ = 0;
		while (_loc3_ < _loc2_) {
			_loc4_ = (void *)as3_as_IEventDispatcher(any_to_inst(List_get(self->_filters, _loc3_)));
			if (_loc4_ != NULL) {
				V_IEventDispatcher_removeEventListener(_loc4_, BaseFilter_CHANGE, any_fn(self, (void *)UIComponent_filterChangeHandler), false);
			}
			_loc3_++;
		}
	}
	AS3_STORE_FIELD(As3List *, self, self->_filters, param1);
	_loc5_ = List_new();
	if (self->_filters != NULL) {
		_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_filters)));
		_loc3_ = 0;
		while (_loc3_ < _loc2_) {
			if (as3_is_IBitmapFilter(any_to_inst(List_get(self->_filters, _loc3_)))) {
				_loc4_ = (void *)as3_as_IEventDispatcher(any_to_inst(List_get(self->_filters, _loc3_)));
				if (_loc4_ != NULL) {
					V_IEventDispatcher_addEventListener(_loc4_, BaseFilter_CHANGE, any_fn(self, (void *)UIComponent_filterChangeHandler), false, 0, false);
				}
				List_push(AS3_NN(As3List *, _loc5_), any_obj(V_IBitmapFilter_clone((_t1 = ((void *)List_getObj(self->_filters, _loc3_)), _t1 == NULL || as3_is_IBitmapFilter(_t1) ? (IBitmapFilter *)_t1 : (IBitmapFilter *)as3_cast_fail(any_obj(_t1), "IBitmapFilter")))));
			} else {
				List_push(AS3_NN(As3List *, _loc5_), List_get(self->_filters, _loc3_));
			}
			_loc3_++;
		}
	}
	DisplayObject_set_filters((DisplayObject *)self, _loc5_);
}

DesignLayer *UIComponent_get_designLayer(UIComponent *self)
{
	AS3_SELF(self);
	return self->_designLayer;
	return NULL;
}

void UIComponent_set_designLayer(UIComponent *self, DesignLayer *param1)
{
	AS3_SELF(self);
	if (self->_designLayer != NULL) {
		V_EventDispatcher_removeEventListener(self->_designLayer, "layerPropertyChange", any_fn(self, (void *)UIComponent_layer_PropertyChange), false);
	}
	AS3_STORE_FIELD(DesignLayer *, self, self->_designLayer, param1);
	if (self->_designLayer != NULL) {
		V_EventDispatcher_addEventListener(self->_designLayer, "layerPropertyChange", any_fn(self, (void *)UIComponent_layer_PropertyChange), false, 0, true);
	}
	UIComponent_set_$alpha(self, ((self->_designLayer != NULL) ? (self->UIComponent___alpha * DesignLayer_get_effectiveAlpha(self->_designLayer)) : self->UIComponent___alpha));
	UIComponent_set_$visible(self, ((UIComponent_get_designLayer(self) != NULL) ? (self->_visible && DesignLayer_get_effectiveVisibility(self->_designLayer)) : self->_visible));
}

Number UIComponent_get_$alpha(UIComponent *self)
{
	AS3_SELF(self);
	return DisplayObject_get_alpha((DisplayObject *)self);
	return NAN;
}

void UIComponent_set_$alpha(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	DisplayObject_set_alpha((DisplayObject *)self, param1);
}

const char *UIComponent_get_$blendMode(UIComponent *self)
{
	AS3_SELF(self);
	return self->blendMode;
	return NULL;
}

void UIComponent_set_$blendMode(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_WB(const char *, self->blendMode, param1);
}

void UIComponent_set_$blendShader(UIComponent *self, Shader *param1)
{
	AS3_SELF(self);
	DisplayObject_set_blendShader((DisplayObject *)self, param1);
}

DisplayObjectContainer *UIComponent_get_$parent(UIComponent *self)
{
	AS3_SELF(self);
	return DisplayObject_get_parent((DisplayObject *)self);
	return NULL;
}

Number UIComponent_get_$x(UIComponent *self)
{
	AS3_SELF(self);
	return self->x;
	return NAN;
}

void UIComponent_set_$x(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	self->x = param1;
}

Number UIComponent_get_$y(UIComponent *self)
{
	AS3_SELF(self);
	return self->y;
	return NAN;
}

void UIComponent_set_$y(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	self->y = param1;
}

Number UIComponent_get_$width(UIComponent *self)
{
	AS3_SELF(self);
	return DisplayObject_get_width((DisplayObject *)self);
	return NAN;
}

void UIComponent_set_$width(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	DisplayObject_set_width((DisplayObject *)self, param1);
}

Number UIComponent_get_$height(UIComponent *self)
{
	AS3_SELF(self);
	return DisplayObject_get_height((DisplayObject *)self);
	return NAN;
}

void UIComponent_set_$height(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	DisplayObject_set_height((DisplayObject *)self, param1);
}

bool UIComponent_get_$visible(UIComponent *self)
{
	AS3_SELF(self);
	return self->visible;
	return false;
}

void UIComponent_set_$visible(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->visible = param1;
}

Number UIComponent_get_contentMouseX(UIComponent *self)
{
	AS3_SELF(self);
	return V_DisplayObject_get_mouseX(self);
	return NAN;
}

Number UIComponent_get_contentMouseY(UIComponent *self)
{
	AS3_SELF(self);
	return V_DisplayObject_get_mouseY(self);
	return NAN;
}

As3List *UIComponent_get_tweeningProperties(UIComponent *self)
{
	AS3_SELF(self);
	return self->_tweeningProperties;
	return NULL;
}

void UIComponent_set_tweeningProperties(UIComponent *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_tweeningProperties, param1);
}

void *UIComponent_get_cursorManager(UIComponent *self)
{
	void *_loc2_ = NULL;
	DisplayObject *_loc1_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = (DisplayObject *)V_DisplayObject_get_parent(self);
	while (_loc1_ != NULL) {
		if (as3_is_IUIComponent((void *)_loc1_) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(_loc1_), any_str("cursorManager"))) {
			return ((void *)any_to_obj(dyn_index_in(&UIComponent_class, any_obj(_loc1_), any_str("cursorManager"))));
		}
		_loc1_ = (DisplayObject *)V_DisplayObject_get_parent(_loc1_);
	}
	return CursorManager_getInstance();
	return NULL;
}

void *UIComponent_get_focusManager(UIComponent *self)
{
	DisplayObject *_loc1_ = NULL;
	void *_t1;
	AS3_SELF(self);
	if (self->_focusManager != NULL) {
		return self->_focusManager;
	}
	_loc1_ = (DisplayObject *)V_DisplayObject_get_parent(self);
	while (_loc1_ != NULL) {
		if (as3_is_IFocusManagerContainer((void *)_loc1_)) {
			return V_IFocusManagerContainer_get_focusManager((_t1 = (void *)_loc1_, _t1 == NULL || as3_is_IFocusManagerContainer(_t1) ? (IFocusManagerContainer *)_t1 : (IFocusManagerContainer *)as3_cast_fail(any_obj(_t1), "IFocusManagerContainer")));
		}
		_loc1_ = (DisplayObject *)V_DisplayObject_get_parent(_loc1_);
	}
	return NULL;
	return NULL;
}

void UIComponent_set_focusManager(UIComponent *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_focusManager, param1);
	V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_ADD_FOCUS_MANAGER, false, false));
}

void *UIComponent_get_resourceManager(UIComponent *self)
{
	AS3_SELF(self);
	return self->_resourceManager;
	return NULL;
}

void *UIComponent_get_styleManager(UIComponent *self)
{
	AS3_SELF(self);
	return StyleManager_getStyleManager(UIComponent_get_moduleFactory(self));
	return NULL;
}

void *UIComponent_get_systemManager(UIComponent *self)
{
	DisplayObject *_loc1_ = NULL;
	DisplayObjectContainer *_loc2_ = NULL;
	void *_loc3_ = NULL;
	UIComponent *_t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc3_ = NULL;
	if (!(self->_systemManager != NULL) || self->_systemManagerDirty) {
		_loc1_ = DisplayObject_get_root((DisplayObject *)self);
		if (!(((self->_systemManager != NULL) && V_ISystemManager_get_isProxy(self->_systemManager)))) {
			if ((_loc1_ != NULL) && !(as3_is((void *)_loc1_, &Stage_class))) {
				AS3_STORE_FIELD(void *, self, self->_systemManager, (void *)as3_as_ISystemManager((void *)_loc1_));
			} else if (_loc1_ != NULL) {
				_t1 = self, AS3_STORE_FIELD(void *, AS3_NN(UIComponent *, _t1), AS3_NN(UIComponent *, _t1)->_systemManager, (void *)as3_as_ISystemManager((void *)V_DisplayObjectContainer_getChildAt(((Stage *)as3_cast((void *)_loc1_, &Stage_class)), 0)));
			} else {
				_loc2_ = V_DisplayObject_get_parent(self);
				while (_loc2_ != NULL) {
					_loc3_ = (void *)as3_as_IUIComponent((void *)_loc2_);
					if (_loc3_ != NULL) {
						AS3_STORE_FIELD(void *, self, self->_systemManager, V_IUIComponent_get_systemManager(_loc3_));
						break;
					}
					if (as3_is_ISystemManager((void *)_loc2_)) {
						AS3_STORE_FIELD(void *, self, self->_systemManager, (void *)as3_as_ISystemManager((void *)_loc2_));
						break;
					}
					_loc2_ = V_DisplayObject_get_parent(_loc2_);
				}
			}
		}
		self->_systemManagerDirty = false;
	}
	return self->_systemManager;
	return NULL;
}

void UIComponent_set_systemManager(UIComponent *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_systemManager, param1);
	self->_systemManagerDirty = false;
}

void *UIComponent_getNonNullSystemManager(UIComponent *self)
{
	void *_loc1_ = NULL;
	void *_t1;
	AS3_SELF(self);
	_loc1_ = UIComponent_get_systemManager(self);
	if (!(_loc1_ != NULL)) {
		_loc1_ = (void *)(_t1 = (void *)((SystemManager_inited ? (void)0 : SystemManager_static_init()), SystemManager_getSWFRoot(any_obj(self))), _t1 == NULL || as3_is_ISystemManager(_t1) ? (ISystemManager *)_t1 : (ISystemManager *)as3_cast_fail(any_obj(_t1), "ISystemManager"));
	}
	if (!(_loc1_ != NULL)) {
		return ((void *)List_getObj((*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)), 0));
	}
	return _loc1_;
	return NULL;
}

void UIComponent_invalidateSystemManager(UIComponent *self)
{
	UIComponent *_loc4_ = NULL;
	void *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc1_ = (void *)(as3_is_IRawChildrenContainer((void *)self) ? V_IRawChildrenContainer_get_rawChildren((_t1 = (void *)self, _t1 == NULL || as3_is_IRawChildrenContainer(_t1) ? (IRawChildrenContainer *)_t1 : (IRawChildrenContainer *)as3_cast_fail(any_obj(_t1), "IRawChildrenContainer"))) : (_t2 = (void *)self, _t2 == NULL || as3_is_IChildList(_t2) ? (IChildList *)_t2 : (IChildList *)as3_cast_fail(any_obj(_t2), "IChildList")));
	_loc2_ = V_IChildList_get_numChildren(_loc1_);
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc4_ = AS3_AS((void *)V_IChildList_getChildAt(_loc1_, _loc3_), UIComponent);
		if (_loc4_ != NULL) {
			UIComponent_invalidateSystemManager((UIComponent *)_loc4_);
		}
		_loc3_++;
	}
	self->_systemManagerDirty = true;
}

int32_t UIComponent_get_nestLevel(UIComponent *self)
{
	AS3_SELF(self);
	return self->_nestLevel;
	return 0;
}

void UIComponent_set_nestLevel(UIComponent *self, int32_t param1)
{
	void *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	void *_loc5_ = NULL;
	void *_loc6_ = NULL;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = NULL;
	if ((param1 > 1) && (self->_nestLevel != param1)) {
		self->_nestLevel = param1;
		UIComponent_updateCallbacks((UIComponent *)self);
		_loc2_ = (void *)(as3_is_IRawChildrenContainer((void *)self) ? V_IRawChildrenContainer_get_rawChildren((_t1 = (void *)self, _t1 == NULL || as3_is_IRawChildrenContainer(_t1) ? (IRawChildrenContainer *)_t1 : (IRawChildrenContainer *)as3_cast_fail(any_obj(_t1), "IRawChildrenContainer"))) : (_t2 = (void *)self, _t2 == NULL || as3_is_IChildList(_t2) ? (IChildList *)_t2 : (IChildList *)as3_cast_fail(any_obj(_t2), "IChildList")));
		_loc3_ = V_IChildList_get_numChildren(_loc2_);
		_loc4_ = 0;
		while (_loc4_ < _loc3_) {
			_loc5_ = (void *)as3_as_ILayoutManagerClient((void *)V_IChildList_getChildAt(_loc2_, _loc4_));
			if (_loc5_ != NULL) {
				V_ILayoutManagerClient_set_nestLevel(_loc5_, (int32_t)(uint32_t)(((int64_t)param1 + 1)));
			} else {
				_loc6_ = (void *)as3_as_IUITextField((void *)V_IChildList_getChildAt(_loc2_, _loc4_));
				if (_loc6_ != NULL) {
					V_IUITextField_set_nestLevel(_loc6_, (int32_t)(uint32_t)(((int64_t)param1 + 1)));
				}
			}
			_loc4_++;
		}
	}
}

UIComponentDescriptor *UIComponent_get_descriptor(UIComponent *self)
{
	AS3_SELF(self);
	return self->_descriptor;
	return NULL;
}

void UIComponent_set_descriptor(UIComponent *self, UIComponentDescriptor *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(UIComponentDescriptor *, self, self->_descriptor, param1);
}

Any UIComponent_get_document(UIComponent *self)
{
	AS3_SELF(self);
	return self->_document;
	return ANY_NULL;
}

void UIComponent_set_document(UIComponent *self, Any param1)
{
	void *_loc4_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc2_ = V_DisplayObjectContainer_get_numChildren(self);
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc4_ = (void *)as3_as_IUIComponent((void *)V_DisplayObjectContainer_getChildAt(self, _loc3_));
		if (_loc4_ != NULL) {
			if (any_eq(V_IUIComponent_get_document(_loc4_), self->_document) || any_eq(V_IUIComponent_get_document(_loc4_), FlexGlobals_topLevelApplication)) {
				V_IUIComponent_set_document(_loc4_, param1);
			}
		}
		_loc3_++;
	}
	AS3_STORE_WB_ANY(self->_document, param1);
}

UIComponentDescriptor *UIComponent_get_documentDescriptor(UIComponent *self)
{
	AS3_SELF(self);
	return self->_documentDescriptor;
	return NULL;
}

const char *UIComponent_get_id(UIComponent *self)
{
	AS3_SELF(self);
	return self->_id;
	return NULL;
}

void UIComponent_set_id(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_id, param1);
}

bool UIComponent_get_isDocument(UIComponent *self)
{
	AS3_SELF(self);
	return any_eq(UIComponent_get_document(self), any_obj(self));
	return false;
}

Any UIComponent_get_parentApplication(UIComponent *self)
{
	UIComponent *_loc2_ = NULL;
	Any _loc1_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = V_ISystemManager_get_document(UIComponent_get_systemManager(self));
	if (any_eq(_loc1_, any_obj(self))) {
		_loc2_ = AS3_AS(any_to_inst(dyn_get_site(&_dx11, &UIComponent_class, dyn_get_site(&_dx10, &UIComponent_class, _loc1_, "systemManager"), "parent")), UIComponent);
		_loc1_ = ((_loc2_ != NULL) ? V_ISystemManager_get_document(UIComponent_get_systemManager(_loc2_)) : any_obj(NULL));
	}
	return _loc1_;
	return ANY_NULL;
}

Any UIComponent_get_parentDocument(UIComponent *self)
{
	void *_loc1_ = NULL;
	void *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	if (any_eq(UIComponent_get_document(self), any_obj(self))) {
		_loc1_ = (void *)as3_as_IUIComponent((void *)V_DisplayObject_get_parent(self));
		if (_loc1_ != NULL) {
			return V_IUIComponent_get_document(_loc1_);
		}
		_loc2_ = (void *)as3_as_ISystemManager((void *)V_DisplayObject_get_parent(self));
		if (_loc2_ != NULL) {
			return V_ISystemManager_get_document(_loc2_);
		}
		return any_obj(NULL);
	}
	return UIComponent_get_document(self);
	return ANY_NULL;
}

Rectangle *UIComponent_get_screen(UIComponent *self)
{
	void *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = UIComponent_get_systemManager(self);
	return ((_loc1_ != NULL) ? V_ISystemManager_get_screen(_loc1_) : NULL);
	return NULL;
}

void *UIComponent_get_moduleFactory(UIComponent *self)
{
	AS3_SELF(self);
	return self->_moduleFactory;
	return NULL;
}

void UIComponent_set_moduleFactory(UIComponent *self, void *param1)
{
	void *_loc4_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc2_ = V_DisplayObjectContainer_get_numChildren(self);
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc4_ = (void *)as3_as_IFlexModule((void *)V_DisplayObjectContainer_getChildAt(self, _loc3_));
		if (_loc4_ != NULL) {
			if ((V_IFlexModule_get_moduleFactory(_loc4_) == NULL) || (V_IFlexModule_get_moduleFactory(_loc4_) == self->_moduleFactory)) {
				V_IFlexModule_set_moduleFactory(_loc4_, param1);
			}
		}
		_loc3_++;
	}
	AS3_STORE_FIELD(void *, self, self->_moduleFactory, param1);
	UIComponent_setDeferredStyles((UIComponent *)self);
}

Any UIComponent_get_inheritingStyles(UIComponent *self)
{
	AS3_SELF(self);
	return self->_inheritingStyles;
	return ANY_NULL;
}

void UIComponent_set_inheritingStyles(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_inheritingStyles, param1);
}

Any UIComponent_get_nonInheritingStyles(UIComponent *self)
{
	AS3_SELF(self);
	return self->_nonInheritingStyles;
	return ANY_NULL;
}

void UIComponent_set_nonInheritingStyles(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_nonInheritingStyles, param1);
}

CSSStyleDeclaration *UIComponent_get_styleDeclaration(UIComponent *self)
{
	AS3_SELF(self);
	return self->_styleDeclaration;
	return NULL;
}

void UIComponent_set_styleDeclaration(UIComponent *self, CSSStyleDeclaration *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(CSSStyleDeclaration *, self, self->_styleDeclaration, param1);
}

const char *UIComponent_get_cachePolicy(UIComponent *self)
{
	AS3_SELF(self);
	return self->_cachePolicy;
	return NULL;
}

void UIComponent_set_cachePolicy(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	if (!as3_streq(self->_cachePolicy, param1)) {
		AS3_STORE_FIELD(const char *, self, self->_cachePolicy, param1);
		if (as3_streq(param1, UIComponentCachePolicy_OFF)) {
			V_DisplayObject_set_cacheAsBitmap(self, false);
		} else if (as3_streq(param1, UIComponentCachePolicy_ON)) {
			V_DisplayObject_set_cacheAsBitmap(self, true);
		} else {
			V_DisplayObject_set_cacheAsBitmap(self, (self->cacheAsBitmapCount > 0));
		}
	}
}

void UIComponent_set_cacheHeuristic(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	if (as3_streq(self->_cachePolicy, UIComponentCachePolicy_AUTO)) {
		if (param1) {
			++self->cacheAsBitmapCount;
		} else if (self->cacheAsBitmapCount != 0) {
			--self->cacheAsBitmapCount;
		}
		DisplayObject_set_cacheAsBitmap((DisplayObject *)self, (self->cacheAsBitmapCount != 0));
	}
}

Sprite *UIComponent_get_focusPane(UIComponent *self)
{
	AS3_SELF(self);
	return self->_focusPane;
	return NULL;
}

void UIComponent_set_focusPane(UIComponent *self, Sprite *param1)
{
	AS3_SELF(self);
	if (param1 != NULL) {
		V_DisplayObjectContainer_addChild(self, (DisplayObject *)param1);
		as3_shown_num(&AS3_NN(Sprite *, param1)->x, offsetof(Sprite, x), 0);
		as3_shown_num(&AS3_NN(Sprite *, param1)->y, offsetof(Sprite, y), 0);
		AS3_STORE_FIELD(Rectangle *, AS3_NN(Sprite *, param1), AS3_NN(Sprite *, param1)->scrollRect, NULL);
		AS3_STORE_FIELD(Sprite *, self, self->_focusPane, param1);
	} else {
		V_DisplayObjectContainer_removeChild(self, (DisplayObject *)self->_focusPane);
		V_DisplayObject_set_mask((DisplayObject *)self->_focusPane, NULL);
		AS3_STORE_FIELD(Sprite *, self, self->_focusPane, NULL);
	}
}

bool UIComponent_get_focusEnabled(UIComponent *self)
{
	AS3_SELF(self);
	return self->_focusEnabled;
	return false;
}

void UIComponent_set_focusEnabled(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->_focusEnabled = param1;
}

bool UIComponent_get_hasFocusableChildren(UIComponent *self)
{
	AS3_SELF(self);
	return self->_hasFocusableChildren;
	return false;
}

void UIComponent_set_hasFocusableChildren(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	if (param1 != self->_hasFocusableChildren) {
		self->_hasFocusableChildren = param1;
		V_EventDispatcher_dispatchEvent(self, Event_new("hasFocusableChildrenChange", false, false));
	}
}

bool UIComponent_get_mouseFocusEnabled(UIComponent *self)
{
	AS3_SELF(self);
	return self->_mouseFocusEnabled;
	return false;
}

void UIComponent_set_mouseFocusEnabled(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->_mouseFocusEnabled = param1;
}

bool UIComponent_get_tabFocusEnabled(UIComponent *self)
{
	AS3_SELF(self);
	return self->_tabFocusEnabled;
	return false;
}

void UIComponent_set_tabFocusEnabled(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	if (param1 != self->_tabFocusEnabled) {
		self->_tabFocusEnabled = param1;
		V_EventDispatcher_dispatchEvent(self, Event_new("tabFocusEnabledChange", false, false));
	}
}

Number UIComponent_get_measuredMinWidth(UIComponent *self)
{
	AS3_SELF(self);
	return self->_measuredMinWidth;
	return NAN;
}

void UIComponent_set_measuredMinWidth(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	self->_measuredMinWidth = param1;
}

Number UIComponent_get_measuredMinHeight(UIComponent *self)
{
	AS3_SELF(self);
	return self->_measuredMinHeight;
	return NAN;
}

void UIComponent_set_measuredMinHeight(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	self->_measuredMinHeight = param1;
}

Number UIComponent_get_measuredWidth(UIComponent *self)
{
	AS3_SELF(self);
	return self->_measuredWidth;
	return NAN;
}

void UIComponent_set_measuredWidth(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	self->_measuredWidth = param1;
}

Number UIComponent_get_measuredHeight(UIComponent *self)
{
	AS3_SELF(self);
	return self->_measuredHeight;
	return NAN;
}

void UIComponent_set_measuredHeight(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	self->_measuredHeight = param1;
}

Number UIComponent_get_percentWidth(UIComponent *self)
{
	AS3_SELF(self);
	return self->_percentWidth;
	return NAN;
}

void UIComponent_set_percentWidth(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (self->_percentWidth == param1) {
		return;
	}
	if (!(isnan((Number)param1))) {
		self->_explicitWidth = NAN;
	}
	self->_percentWidth = param1;
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
}

Number UIComponent_get_percentHeight(UIComponent *self)
{
	AS3_SELF(self);
	return self->_percentHeight;
	return NAN;
}

void UIComponent_set_percentHeight(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (self->_percentHeight == param1) {
		return;
	}
	if (!(isnan((Number)param1))) {
		self->_explicitHeight = NAN;
	}
	self->_percentHeight = param1;
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
}

Number UIComponent_get_minWidth(UIComponent *self)
{
	AS3_SELF(self);
	if (!(isnan((Number)(UIComponent_get_explicitMinWidth(self))))) {
		return UIComponent_get_explicitMinWidth(self);
	}
	return UIComponent_get_measuredMinWidth(self);
	return NAN;
}

void UIComponent_set_minWidth(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_explicitMinWidth(self) == param1) {
		return;
	}
	UIComponent_set_explicitMinWidth(self, param1);
}

Number UIComponent_get_minHeight(UIComponent *self)
{
	AS3_SELF(self);
	if (!(isnan((Number)(UIComponent_get_explicitMinHeight(self))))) {
		return UIComponent_get_explicitMinHeight(self);
	}
	return UIComponent_get_measuredMinHeight(self);
	return NAN;
}

void UIComponent_set_minHeight(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_explicitMinHeight(self) == param1) {
		return;
	}
	UIComponent_set_explicitMinHeight(self, param1);
}

Number UIComponent_get_maxWidth(UIComponent *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(UIComponent_get_explicitMaxWidth(self)))) ? UIComponent_get_explicitMaxWidth(self) : UIComponent_DEFAULT_MAX_WIDTH);
	return NAN;
}

void UIComponent_set_maxWidth(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_explicitMaxWidth(self) == param1) {
		return;
	}
	UIComponent_set_explicitMaxWidth(self, param1);
}

Number UIComponent_get_maxHeight(UIComponent *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(UIComponent_get_explicitMaxHeight(self)))) ? UIComponent_get_explicitMaxHeight(self) : UIComponent_DEFAULT_MAX_HEIGHT);
	return NAN;
}

void UIComponent_set_maxHeight(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (UIComponent_get_explicitMaxHeight(self) == param1) {
		return;
	}
	UIComponent_set_explicitMaxHeight(self, param1);
}

Number UIComponent_get_explicitMinWidth(UIComponent *self)
{
	AS3_SELF(self);
	return self->_explicitMinWidth;
	return NAN;
}

void UIComponent_set_explicitMinWidth(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (self->_explicitMinWidth == param1) {
		return;
	}
	self->_explicitMinWidth = param1;
	V_UIComponent_invalidateSize(self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new("explicitMinWidthChanged", false, false));
}

Number UIComponent_get_explicitMinHeight(UIComponent *self)
{
	AS3_SELF(self);
	return self->_explicitMinHeight;
	return NAN;
}

void UIComponent_set_explicitMinHeight(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (self->_explicitMinHeight == param1) {
		return;
	}
	self->_explicitMinHeight = param1;
	V_UIComponent_invalidateSize(self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new("explicitMinHeightChanged", false, false));
}

Number UIComponent_get_explicitMaxWidth(UIComponent *self)
{
	AS3_SELF(self);
	return self->_explicitMaxWidth;
	return NAN;
}

void UIComponent_set_explicitMaxWidth(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (self->_explicitMaxWidth == param1) {
		return;
	}
	self->_explicitMaxWidth = param1;
	V_UIComponent_invalidateSize(self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new("explicitMaxWidthChanged", false, false));
}

Number UIComponent_get_explicitMaxHeight(UIComponent *self)
{
	AS3_SELF(self);
	return self->_explicitMaxHeight;
	return NAN;
}

void UIComponent_set_explicitMaxHeight(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (self->_explicitMaxHeight == param1) {
		return;
	}
	self->_explicitMaxHeight = param1;
	V_UIComponent_invalidateSize(self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new("explicitMaxHeightChanged", false, false));
}

Number UIComponent_get_explicitWidth(UIComponent *self)
{
	AS3_SELF(self);
	return self->_explicitWidth;
	return NAN;
}

void UIComponent_set_explicitWidth(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (self->_explicitWidth == param1) {
		return;
	}
	if (!(isnan((Number)param1))) {
		self->_percentWidth = NAN;
	}
	self->_explicitWidth = param1;
	V_UIComponent_invalidateSize(self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new("explicitWidthChanged", false, false));
}

Number UIComponent_get_explicitHeight(UIComponent *self)
{
	AS3_SELF(self);
	return self->_explicitHeight;
	return NAN;
}

void UIComponent_set_explicitHeight(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (self->_explicitHeight == param1) {
		return;
	}
	if (!(isnan((Number)param1))) {
		self->_percentHeight = NAN;
	}
	self->_explicitHeight = param1;
	V_UIComponent_invalidateSize(self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new("explicitHeightChanged", false, false));
}

bool UIComponent_get_hasComplexLayoutMatrix(UIComponent *self)
{
	UIComponent *_t1;
	AS3_SELF(self);
	if (!self->_hasComplexLayoutMatrix) {
		return false;
	}
	if (self->_layoutFeatures == NULL) {
		_t1 = self, AS3_NN(UIComponent *, _t1)->_hasComplexLayoutMatrix = !((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_isDeltaIdentity(V_Transform_get_matrix(DisplayObject_get_transform((DisplayObject *)self))));
		return self->_hasComplexLayoutMatrix;
	}
	return !((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_isDeltaIdentity(AdvancedLayoutFeatures_get_layoutMatrix(self->_layoutFeatures)));
	return false;
}

bool UIComponent_get_includeInLayout(UIComponent *self)
{
	AS3_SELF(self);
	return self->_includeInLayout;
	return false;
}

void UIComponent_set_includeInLayout(UIComponent *self, bool param1)
{
	void *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (self->_includeInLayout != param1) {
		self->_includeInLayout = param1;
		_loc2_ = (void *)as3_as_IInvalidating((void *)V_DisplayObject_get_parent(self));
		if (_loc2_ != NULL) {
			V_IInvalidating_invalidateSize(_loc2_);
			V_IInvalidating_invalidateDisplayList(_loc2_);
		}
		V_EventDispatcher_dispatchEvent(self, Event_new("includeInLayoutChanged", false, false));
	}
}

const char *UIComponent_get_layoutDirection(UIComponent *self)
{
	AS3_SELF(self);
	return any_coerce_str(UIComponent_getStyle((UIComponent *)self, "layoutDirection"));
	return NULL;
}

void UIComponent_set_layoutDirection(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	if (param1 == NULL) {
		UIComponent_setStyle((UIComponent *)self, "layoutDirection", ANY_UNDEF);
	} else {
		UIComponent_setStyle((UIComponent *)self, "layoutDirection", any_str(param1));
	}
}

int32_t UIComponent_get_instanceIndex(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_instanceIndices != NULL) ? AS3_INT(any_to_num(List_getN(self->_instanceIndices, (Number)(((int64_t)(List_length(AS3_NN(As3List *, self->_instanceIndices))) - 1))))) : (-1));
	return 0;
}

As3List *UIComponent_get_instanceIndices(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_instanceIndices != NULL) ? List_slice(AS3_NN(As3List *, self->_instanceIndices), 0, 16777215) : NULL);
	return NULL;
}

void UIComponent_set_instanceIndices(UIComponent *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_instanceIndices, param1);
}

void *UIComponent_get_repeater(UIComponent *self)
{
	AS3_SELF(self);
	return ((void *)any_to_obj(((self->_repeaters != NULL) ? List_getN(self->_repeaters, (Number)(((int64_t)(List_length(AS3_NN(As3List *, self->_repeaters))) - 1))) : any_obj(NULL))));
	return NULL;
}

As3List *UIComponent_get_repeaters(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_repeaters != NULL) ? List_slice(AS3_NN(As3List *, self->_repeaters), 0, 16777215) : List_new());
	return NULL;
}

void UIComponent_set_repeaters(UIComponent *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_repeaters, param1);
}

int32_t UIComponent_get_repeaterIndex(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_repeaterIndices != NULL) ? AS3_INT(any_to_num(List_getN(self->_repeaterIndices, (Number)(((int64_t)(List_length(AS3_NN(As3List *, self->_repeaterIndices))) - 1))))) : (-1));
	return 0;
}

As3List *UIComponent_get_repeaterIndices(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_repeaterIndices != NULL) ? List_slice(AS3_NN(As3List *, self->_repeaterIndices), 0, 16777215) : List_new());
	return NULL;
}

void UIComponent_set_repeaterIndices(UIComponent *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_repeaterIndices, param1);
}

const char *UIComponent_get_currentState(UIComponent *self)
{
	AS3_SELF(self);
	return (self->_currentStateChanged ? self->requestedCurrentState : self->_currentState);
	return NULL;
}

void UIComponent_set_currentState(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	UIComponent_setCurrentState((UIComponent *)self, param1, true);
}

const char *UIComponent_get_currentStateDeferred(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_currentStateDeferred != NULL) ? self->_currentStateDeferred : UIComponent_get_currentState(self));
	return NULL;
}

void UIComponent_set_currentStateDeferred(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_currentStateDeferred, param1);
	if (param1 != NULL) {
		UIComponent_invalidateProperties((UIComponent *)self);
	}
}

As3List *UIComponent_get_states(UIComponent *self)
{
	AS3_SELF(self);
	return self->_states;
	return NULL;
}

void UIComponent_set_states(UIComponent *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_states, param1);
}

As3List *UIComponent_get_transitions(UIComponent *self)
{
	AS3_SELF(self);
	return self->_transitions;
	return NULL;
}

void UIComponent_set_transitions(UIComponent *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_transitions, param1);
}

Number UIComponent_get_baselinePosition(UIComponent *self)
{
	TextLineMetrics *_loc1_ = NULL;
	AS3_SELF(self);
	if (!(UIComponent_validateBaselinePosition((UIComponent *)self))) {
		return NAN;
	}
	_loc1_ = UIComponent_measureText((UIComponent *)self, "Wj");
	if (V_DisplayObject_get_height(self) < ((2 + AS3_NN(TextLineMetrics *, _loc1_)->ascent) + 2)) {
		return AS3_INT((V_DisplayObject_get_height(self) + ((Number)((AS3_NN(TextLineMetrics *, _loc1_)->ascent - V_DisplayObject_get_height(self))) / 2)));
	}
	return (2 + AS3_NN(TextLineMetrics *, _loc1_)->ascent);
	return NAN;
}

const char *UIComponent_get_className(UIComponent *self)
{
	AS3_SELF(self);
	return NameUtil_getUnqualifiedClassName(any_obj(self));
	return NULL;
}

As3List *UIComponent_get_activeEffects(UIComponent *self)
{
	AS3_SELF(self);
	return self->_effectsStarted;
	return NULL;
}

void *UIComponent_get_flexContextMenu(UIComponent *self)
{
	AS3_SELF(self);
	return self->_flexContextMenu;
	return NULL;
}

void UIComponent_set_flexContextMenu(UIComponent *self, void *param1)
{
	AS3_SELF(self);
	if (self->_flexContextMenu != NULL) {
		V_IFlexContextMenu_unsetContextMenu(self->_flexContextMenu, (InteractiveObject *)self);
	}
	AS3_STORE_FIELD(void *, self, self->_flexContextMenu, param1);
	if (param1 != NULL) {
		V_IFlexContextMenu_setContextMenu(self->_flexContextMenu, (InteractiveObject *)self);
	}
}

Any UIComponent_get_styleName(UIComponent *self)
{
	AS3_SELF(self);
	return self->_styleName;
	return ANY_NULL;
}

void UIComponent_set_styleName(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	if (any_strict_eq(self->_styleName, param1)) {
		return;
	}
	AS3_STORE_WB_ANY(self->_styleName, param1);
	if (any_eq(UIComponent_get_inheritingStyles(self), (*((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), &StyleProtoChain_STYLE_UNINITIALIZED)))) {
		return;
	}
	V_UIComponent_regenerateStyleCache(self, true);
	UIComponent_initThemeColor((UIComponent *)self);
	V_UIComponent_styleChanged(self, "styleName");
	V_UIComponent_notifyStyleChangeInChildren(self, "styleName", true);
}

const char *UIComponent_get_toolTip(UIComponent *self)
{
	AS3_SELF(self);
	return self->_toolTip;
	return NULL;
}

void UIComponent_set_toolTip(UIComponent *self, const char *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = self->_toolTip;
	AS3_STORE_FIELD(const char *, self, self->_toolTip, param1);
	(ToolTipManager_inited ? (void)0 : ToolTipManager_static_init()), ToolTipManager_registerToolTip((DisplayObject *)self, _loc2_, param1);
	V_EventDispatcher_dispatchEvent(self, Event_new("toolTipChanged", false, false));
}

const char *UIComponent_get_uid(UIComponent *self)
{
	UIComponent *_t1;
	AS3_SELF(self);
	if (!(as3_str_truthy(self->_uid))) {
		_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(UIComponent *, _t1), AS3_NN(UIComponent *, _t1)->_uid, FlexSprite_toString((FlexSprite *)self));
	}
	return self->_uid;
	return NULL;
}

void UIComponent_set_uid(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_uid, param1);
}

const char *UIComponent_get_indexedID(UIComponent *self)
{
	const char *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	As3StrOwn _loc1__own = {0};
	AS3_SELF(self);
	_loc1_ = UIComponent_get_id(self);
	_loc2_ = UIComponent_get_instanceIndices(self);
	if (_loc2_ != NULL) {
		_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, AS3_CAT("[", List_join(AS3_NN(As3List *, _loc2_), "]["), "]"));
	}
	return _loc1_;
	return NULL;
}

bool UIComponent_get_isPopUp(UIComponent *self)
{
	AS3_SELF(self);
	return self->_isPopUp;
	return false;
}

void UIComponent_set_isPopUp(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->_isPopUp = param1;
}

Any UIComponent_get_automationDelegate(UIComponent *self)
{
	AS3_SELF(self);
	return any_obj(self->_automationDelegate);
	return ANY_NULL;
}

void UIComponent_set_automationDelegate(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_automationDelegate, (void *)as3_as_IAutomationObject(any_to_inst(param1)));
}

const char *UIComponent_get_automationName(UIComponent *self)
{
	AS3_SELF(self);
	if (as3_str_truthy(self->_automationName)) {
		return self->_automationName;
	}
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return any_coerce_str(dyn_get_site(&_dx12, &UIComponent_class, UIComponent_get_automationDelegate(self), "automationName"));
	}
	return "";
	return NULL;
}

void UIComponent_set_automationName(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_automationName, param1);
}

As3List *UIComponent_get_automationValue(UIComponent *self)
{
	AS3_SELF(self);
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return ((As3List *)any_to_obj(dyn_get_site(&_dx13, &UIComponent_class, UIComponent_get_automationDelegate(self), "automationValue")));
	}
	return List_new();
	return NULL;
}

bool UIComponent_get_showInAutomationHierarchy(UIComponent *self)
{
	AS3_SELF(self);
	return self->_showInAutomationHierarchy;
	return false;
}

void UIComponent_set_showInAutomationHierarchy(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->_showInAutomationHierarchy = param1;
}

const char *UIComponent_get_errorString(UIComponent *self)
{
	AS3_SELF(self);
	return self->_errorString;
	return NULL;
}

void UIComponent_set_errorString(UIComponent *self, const char *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = self->_errorString;
	AS3_STORE_FIELD(const char *, self, self->_errorString, param1);
	(ToolTipManager_inited ? (void)0 : ToolTipManager_static_init()), ToolTipManager_registerErrorString((DisplayObject *)self, _loc2_, param1);
	self->errorStringChanged = true;
	UIComponent_invalidateProperties((UIComponent *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new("errorStringChanged", false, false));
}

void UIComponent_setBorderColorForErrorString(UIComponent *self)
{
	void *_loc1_ = NULL;
	DisplayObject *_loc2_ = NULL;
	UIComponent *_t1;
	AS3_SELF(self);
	if (!(as3_str_truthy(self->_errorString)) || (as3_strlen(AS3_NN(const char *, self->_errorString)) == 0)) {
		if (!(isnan((Number)self->origBorderColor))) {
			UIComponent_setStyle((UIComponent *)self, "borderColor", any_num(self->origBorderColor));
			self->saveBorderColor = true;
		}
	} else {
		if (self->saveBorderColor) {
			self->saveBorderColor = false;
			_t1 = self, AS3_NN(UIComponent *, _t1)->origBorderColor = any_to_num(UIComponent_getStyle((UIComponent *)self, "borderColor"));
		}
		UIComponent_setStyle((UIComponent *)self, "borderColor", UIComponent_getStyle((UIComponent *)self, "errorColor"));
	}
	V_UIComponent_styleChanged(self, "themeColor");
	_loc1_ = UIComponent_get_focusManager(self);
	_loc2_ = ((_loc1_ != NULL) ? ((DisplayObject *)as3_cast((void *)(V_IFocusManager_getFocus(_loc1_)), &DisplayObject_class)) : NULL);
	if (((_loc1_ != NULL) && V_IFocusManager_get_showFocusIndicator(_loc1_)) && ((void *)_loc2_ == (void *)self)) {
		UIComponent_drawFocus((UIComponent *)self, true);
	}
}

const char *UIComponent_get_validationSubField(UIComponent *self)
{
	AS3_SELF(self);
	return self->_validationSubField;
	return NULL;
}

void UIComponent_set_validationSubField(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_validationSubField, param1);
}

DisplayObject *UIComponent_addChild(UIComponent *self, DisplayObject *param1)
{
	DisplayObjectContainer *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = V_DisplayObject_get_parent(param1);
	if ((_loc2_ != NULL) && !(as3_is((void *)_loc2_, &Loader_class))) {
		V_DisplayObjectContainer_removeChild(_loc2_, param1);
	}
	_loc3_ = (((self->effectOverlayReferenceCount != 0) && ((void *)param1 != (void *)self->effectOverlay)) ? AS3_INT(Math_max(0, (Number)(((int64_t)(DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self)) - 1)))) : DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self));
	UIComponent_addingChild((UIComponent *)self, param1);
	UIComponent_$addChildAt((UIComponent *)self, param1, _loc3_);
	UIComponent_childAdded((UIComponent *)self, param1);
	return param1;
	return NULL;
}

DisplayObject *UIComponent_addChildAt(UIComponent *self, DisplayObject *param1, int32_t param2)
{
	DisplayObjectContainer *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = V_DisplayObject_get_parent(param1);
	if ((_loc3_ != NULL) && !(as3_is((void *)_loc3_, &Loader_class))) {
		V_DisplayObjectContainer_removeChild(_loc3_, param1);
	}
	if ((self->effectOverlayReferenceCount != 0) && ((void *)param1 != (void *)self->effectOverlay)) {
		param2 = AS3_INT(Math_min(param2, Math_max(0, (Number)(((int64_t)(DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self)) - 1)))));
	}
	UIComponent_addingChild((UIComponent *)self, param1);
	UIComponent_$addChildAt((UIComponent *)self, param1, param2);
	UIComponent_childAdded((UIComponent *)self, param1);
	return param1;
	return NULL;
}

DisplayObject *UIComponent_removeChild(UIComponent *self, DisplayObject *param1)
{
	AS3_SELF(self);
	UIComponent_removingChild((UIComponent *)self, param1);
	UIComponent_$removeChild((UIComponent *)self, param1);
	UIComponent_childRemoved((UIComponent *)self, param1);
	return param1;
	return NULL;
}

DisplayObject *UIComponent_removeChildAt(UIComponent *self, int32_t param1)
{
	DisplayObject *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = V_DisplayObjectContainer_getChildAt(self, param1);
	UIComponent_removingChild((UIComponent *)self, _loc2_);
	UIComponent_$removeChild((UIComponent *)self, _loc2_);
	UIComponent_childRemoved((UIComponent *)self, _loc2_);
	return _loc2_;
	return NULL;
}

void UIComponent_setChildIndex(UIComponent *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	if ((self->effectOverlayReferenceCount != 0) && ((void *)param1 != (void *)self->effectOverlay)) {
		param2 = AS3_INT(Math_min(param2, Math_max(0, (Number)(((int64_t)(DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self)) - 2)))));
	}
	SUPER(DisplayObjectContainer_setChildIndex((DisplayObjectContainer *)self, param1, param2));
}

void UIComponent_stopDrag(UIComponent *self)
{
	AS3_SELF(self);
	SUPER(Sprite_stopDrag((Sprite *)self));
	UIComponent_invalidateProperties((UIComponent *)self);
	V_EventDispatcher_dispatchEvent(self, Event_new("xChanged", false, false));
	V_EventDispatcher_dispatchEvent(self, Event_new("yChanged", false, false));
}

DisplayObject *UIComponent_$addChild(UIComponent *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_addChild((DisplayObjectContainer *)self, param1));
	return NULL;
}

DisplayObject *UIComponent_$addChildAt(UIComponent *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self, param1, param2));
	return NULL;
}

DisplayObject *UIComponent_$removeChild(UIComponent *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, param1));
	return NULL;
}

DisplayObject *UIComponent_$removeChildAt(UIComponent *self, int32_t param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_removeChildAt((DisplayObjectContainer *)self, param1));
	return NULL;
}

void UIComponent_$setChildIndex(UIComponent *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	SUPER(DisplayObjectContainer_setChildIndex((DisplayObjectContainer *)self, param1, param2));
}

void UIComponent_updateCallbacks(UIComponent *self)
{
	AS3_SELF(self);
	if (self->invalidateDisplayListFlag) {
		V_ILayoutManager_invalidateDisplayList(UIComponentGlobals_layoutManager, (void *)self);
	}
	if (self->invalidateSizeFlag) {
		V_ILayoutManager_invalidateSize(UIComponentGlobals_layoutManager, (void *)self);
	}
	if (self->invalidatePropertiesFlag) {
		V_ILayoutManager_invalidateProperties(UIComponentGlobals_layoutManager, (void *)self);
	}
	if ((UIComponent_get_systemManager(self) != NULL) && (((V_ISystemManager_get_stage(self->_systemManager) != NULL) || UIComponent_get_usingBridge(self)))) {
		if (((int64_t)(List_length(AS3_NN(As3List *, self->methodQueue))) > (int64_t)0) && !self->listeningForRender) {
			V_IEventDispatcher_addEventListener(self->_systemManager, FlexEvent_RENDER, any_fn(self, (void *)UIComponent_callLaterDispatcher), false, 0, false);
			V_IEventDispatcher_addEventListener(self->_systemManager, FlexEvent_ENTER_FRAME, any_fn(self, (void *)UIComponent_callLaterDispatcher), false, 0, false);
			self->listeningForRender = true;
		}
		if (V_ISystemManager_get_stage(self->_systemManager) != NULL) {
			Stage_invalidate((Stage *)(V_ISystemManager_get_stage(self->_systemManager)));
		}
	}
}

void UIComponent_parentChanged(UIComponent *self, DisplayObjectContainer *param1)
{
	AS3_SELF(self);
	if (!(param1 != NULL)) {
		AS3_STORE_FIELD(DisplayObjectContainer *, self, self->UIComponent___parent, NULL);
		self->_nestLevel = 0;
	} else if (as3_is_IStyleClient((void *)param1)) {
		AS3_STORE_FIELD(DisplayObjectContainer *, self, self->UIComponent___parent, param1);
	} else if (as3_is_ISystemManager((void *)param1)) {
		AS3_STORE_FIELD(DisplayObjectContainer *, self, self->UIComponent___parent, param1);
	} else {
		AS3_STORE_FIELD(DisplayObjectContainer *, self, self->UIComponent___parent, V_DisplayObject_get_parent(param1));
	}
	self->parentChangedFlag = true;
}

void UIComponent_addingChild(UIComponent *self, DisplayObject *param1)
{
	void *_t1;
	void *_t2;
	void *_t3;
	void *_t4;
	void *_t5;
	void *_t6;
	void *_t7;
	IFlexModule *_t8;
	void *_t9;
	void *_t10;
	void *_t11;
	void *_t12;
	void *_t13;
	void *_t14;
	void *_t15;
	void *_t16;
	void *_t17;
	void *_t18;
	void *_t19;
	void *_t20;
	AS3_SELF(self);
	if (as3_is_IUIComponent((void *)param1) && !(any_to_bool(V_IUIComponent_get_document((_t1 = (void *)param1, _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent")))))) {
		V_IUIComponent_set_document((void *)(_t2 = (void *)param1, _t2 == NULL || as3_is_IUIComponent(_t2) ? (IUIComponent *)_t2 : (IUIComponent *)as3_cast_fail(any_obj(_t2), "IUIComponent")), (any_to_bool(UIComponent_get_document(self)) ? UIComponent_get_document(self) : FlexGlobals_topLevelApplication));
	}
	if (as3_is_IFlexModule((void *)param1) && (V_IFlexModule_get_moduleFactory((_t3 = (void *)param1, _t3 == NULL || as3_is_IFlexModule(_t3) ? (IFlexModule *)_t3 : (IFlexModule *)as3_cast_fail(any_obj(_t3), "IFlexModule"))) == NULL)) {
		if (UIComponent_get_moduleFactory(self) != NULL) {
			V_IFlexModule_set_moduleFactory((void *)(_t4 = (void *)param1, _t4 == NULL || as3_is_IFlexModule(_t4) ? (IFlexModule *)_t4 : (IFlexModule *)as3_cast_fail(any_obj(_t4), "IFlexModule")), UIComponent_get_moduleFactory(self));
		} else if (as3_is_IFlexModule(any_to_inst(UIComponent_get_document(self))) && !any_is_null(dyn_get_site(&_dx14, &UIComponent_class, UIComponent_get_document(self), "moduleFactory"))) {
			V_IFlexModule_set_moduleFactory((void *)(_t5 = (void *)param1, _t5 == NULL || as3_is_IFlexModule(_t5) ? (IFlexModule *)_t5 : (IFlexModule *)as3_cast_fail(any_obj(_t5), "IFlexModule")), ((void *)any_to_obj(dyn_get_site(&_dx15, &UIComponent_class, UIComponent_get_document(self), "moduleFactory"))));
		} else if (as3_is_IFlexModule((void *)V_DisplayObject_get_parent(self)) && (V_IFlexModule_get_moduleFactory((_t6 = (void *)V_DisplayObject_get_parent(self), _t6 == NULL || as3_is_IFlexModule(_t6) ? (IFlexModule *)_t6 : (IFlexModule *)as3_cast_fail(any_obj(_t6), "IFlexModule"))) != NULL)) {
			_t8 = (_t7 = (void *)param1, _t7 == NULL || as3_is_IFlexModule(_t7) ? (IFlexModule *)_t7 : (IFlexModule *)as3_cast_fail(any_obj(_t7), "IFlexModule")), V_IFlexModule_set_moduleFactory((void *)_t8, (_t10 = V_IFlexModule_get_moduleFactory((_t9 = (void *)V_DisplayObject_get_parent(self), _t9 == NULL || as3_is_IFlexModule(_t9) ? (IFlexModule *)_t9 : (IFlexModule *)as3_cast_fail(any_obj(_t9), "IFlexModule")))));
		}
	}
	if ((as3_is_IFontContextComponent((void *)param1) && as3_is((void *)(intptr_t)(!(param1 != NULL)), &UIComponent_class)) && (V_IFontContextComponent_get_fontContext((_t11 = (void *)param1, _t11 == NULL || as3_is_IFontContextComponent(_t11) ? (IFontContextComponent *)_t11 : (IFontContextComponent *)as3_cast_fail(any_obj(_t11), "IFontContextComponent"))) == NULL)) {
		V_IFontContextComponent_set_fontContext((void *)(_t12 = (void *)param1, _t12 == NULL || as3_is_IFontContextComponent(_t12) ? (IFontContextComponent *)_t12 : (IFontContextComponent *)as3_cast_fail(any_obj(_t12), "IFontContextComponent")), UIComponent_get_moduleFactory(self));
	}
	if (as3_is_IUIComponent((void *)param1)) {
		V_IUIComponent_parentChanged((_t13 = (void *)param1, _t13 == NULL || as3_is_IUIComponent(_t13) ? (IUIComponent *)_t13 : (IUIComponent *)as3_cast_fail(any_obj(_t13), "IUIComponent")), (DisplayObjectContainer *)self);
	}
	if (as3_is_ILayoutManagerClient((void *)param1)) {
		V_ILayoutManagerClient_set_nestLevel((void *)(_t14 = (void *)param1, _t14 == NULL || as3_is_ILayoutManagerClient(_t14) ? (ILayoutManagerClient *)_t14 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t14), "ILayoutManagerClient")), (int32_t)(uint32_t)(((int64_t)(UIComponent_get_nestLevel(self)) + 1)));
	} else if (as3_is_IUITextField((void *)param1)) {
		V_IUITextField_set_nestLevel((void *)(_t15 = (void *)param1, _t15 == NULL || as3_is_IUITextField(_t15) ? (IUITextField *)_t15 : (IUITextField *)as3_cast_fail(any_obj(_t15), "IUITextField")), (int32_t)(uint32_t)(((int64_t)(UIComponent_get_nestLevel(self)) + 1)));
	}
	if (as3_is((void *)param1, &InteractiveObject_class)) {
		if (V_InteractiveObject_get_doubleClickEnabled(self)) {
			AS3_NN(InteractiveObject *, ((InteractiveObject *)as3_cast((void *)param1, &InteractiveObject_class)))->doubleClickEnabled = true;
		}
	}
	if (as3_is_IStyleClient((void *)param1)) {
		V_IStyleClient_regenerateStyleCache((_t16 = (void *)param1, _t16 == NULL || as3_is_IStyleClient(_t16) ? (IStyleClient *)_t16 : (IStyleClient *)as3_cast_fail(any_obj(_t16), "IStyleClient")), true);
	} else if (as3_is_IUITextField((void *)param1) && any_to_bool(V_IUITextField_get_inheritingStyles((_t17 = (void *)param1, _t17 == NULL || as3_is_IUITextField(_t17) ? (IUITextField *)_t17 : (IUITextField *)as3_cast_fail(any_obj(_t17), "IUITextField"))))) {
		(StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_initTextField((void *)(_t18 = (void *)param1, _t18 == NULL || as3_is_IUITextField(_t18) ? (IUITextField *)_t18 : (IUITextField *)as3_cast_fail(any_obj(_t18), "IUITextField")));
	}
	if (as3_is_ISimpleStyleClient((void *)param1)) {
		V_ISimpleStyleClient_styleChanged((_t19 = (void *)param1, _t19 == NULL || as3_is_ISimpleStyleClient(_t19) ? (ISimpleStyleClient *)_t19 : (ISimpleStyleClient *)as3_cast_fail(any_obj(_t19), "ISimpleStyleClient")), NULL);
	}
	if (as3_is_IStyleClient((void *)param1)) {
		V_IStyleClient_notifyStyleChangeInChildren((_t20 = (void *)param1, _t20 == NULL || as3_is_IStyleClient(_t20) ? (IStyleClient *)_t20 : (IStyleClient *)as3_cast_fail(any_obj(_t20), "IStyleClient")), NULL, true);
	}
	if (as3_is((void *)param1, &UIComponent_class)) {
		UIComponent_initThemeColor((UIComponent *)((UIComponent *)as3_cast((void *)param1, &UIComponent_class)));
	}
	if (as3_is((void *)param1, &UIComponent_class)) {
		UIComponent_stylesInitialized((UIComponent *)((UIComponent *)as3_cast((void *)param1, &UIComponent_class)));
	}
}

void UIComponent_childAdded(UIComponent *self, DisplayObject *param1)
{
	void *_t1;
	AS3_SELF(self);
	if (as3_is((void *)param1, &UIComponent_class)) {
		if (!(UIComponent_get_initialized(((UIComponent *)as3_cast((void *)param1, &UIComponent_class))))) {
			UIComponent_initialize((UIComponent *)((UIComponent *)as3_cast((void *)param1, &UIComponent_class)));
		}
	} else if (as3_is_IUIComponent((void *)param1)) {
		V_IUIComponent_initialize((_t1 = (void *)param1, _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent")));
	}
}

void UIComponent_removingChild(UIComponent *self, DisplayObject *param1)
{
	AS3_SELF(self);
}

void UIComponent_childRemoved(UIComponent *self, DisplayObject *param1)
{
	void *_t1;
	void *_t2;
	void *_t3;
	AS3_SELF(self);
	if (as3_is_IUIComponent((void *)param1)) {
		if (!any_eq(V_IUIComponent_get_document((_t1 = (void *)param1, _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent"))), any_obj(param1))) {
			V_IUIComponent_set_document((void *)(_t2 = (void *)param1, _t2 == NULL || as3_is_IUIComponent(_t2) ? (IUIComponent *)_t2 : (IUIComponent *)as3_cast_fail(any_obj(_t2), "IUIComponent")), any_obj(NULL));
		}
		V_IUIComponent_parentChanged((_t3 = (void *)param1, _t3 == NULL || as3_is_IUIComponent(_t3) ? (IUIComponent *)_t3 : (IUIComponent *)as3_cast_fail(any_obj(_t3), "IUIComponent")), NULL);
	}
}

void UIComponent_initialize(UIComponent *self)
{
	AS3_SELF(self);
	if (UIComponent_get_initialized(self)) {
		return;
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_PREINITIALIZE, false, false));
	V_UIComponent_createChildren(self);
	UIComponent_childrenCreated((UIComponent *)self);
	UIComponent_initializeAccessibility((UIComponent *)self);
	UIComponent_initializationComplete((UIComponent *)self);
}

void UIComponent_initializationComplete(UIComponent *self)
{
	AS3_SELF(self);
	UIComponent_set_processedDescriptors(self, true);
}

void UIComponent_initializeAccessibility(UIComponent *self)
{
	AS3_SELF(self);
	if (!any_is_null(UIComponent_createAccessibilityImplementation)) {
		any_callv(UIComponent_createAccessibilityImplementation, 1, (Any[]){any_obj(self)});
	}
}

void UIComponent_initializeRepeaterArrays(UIComponent *self, void *param1)
{
	AS3_SELF(self);
	if ((((param1 != NULL) && (V_IRepeaterClient_get_instanceIndices(param1) != NULL)) && ((!(V_IRepeaterClient_get_isDocument(param1)) || !any_eq(any_obj(param1), AS3_NN(UIComponentDescriptor *, UIComponent_get_descriptor(self))->document)))) && !(self->_instanceIndices != NULL)) {
		AS3_STORE_FIELD(As3List *, self, self->_instanceIndices, V_IRepeaterClient_get_instanceIndices(param1));
		AS3_STORE_FIELD(As3List *, self, self->_repeaters, V_IRepeaterClient_get_repeaters(param1));
		AS3_STORE_FIELD(As3List *, self, self->_repeaterIndices, V_IRepeaterClient_get_repeaterIndices(param1));
	}
}

void UIComponent_createChildren(UIComponent *self)
{
	AS3_SELF(self);
}

void UIComponent_childrenCreated(UIComponent *self)
{
	AS3_SELF(self);
	UIComponent_invalidateProperties((UIComponent *)self);
	V_UIComponent_invalidateSize(self);
	V_UIComponent_invalidateDisplayList(self);
}

void UIComponent_invalidateProperties(UIComponent *self)
{
	AS3_SELF(self);
	if (!self->invalidatePropertiesFlag) {
		self->invalidatePropertiesFlag = true;
		if ((V_DisplayObject_get_parent(self) != NULL) && (UIComponentGlobals_layoutManager != NULL)) {
			V_ILayoutManager_invalidateProperties(UIComponentGlobals_layoutManager, (void *)self);
		}
	}
}

void UIComponent_invalidateSize(UIComponent *self)
{
	AS3_SELF(self);
	if (!self->invalidateSizeFlag) {
		self->invalidateSizeFlag = true;
		if ((V_DisplayObject_get_parent(self) != NULL) && (UIComponentGlobals_layoutManager != NULL)) {
			V_ILayoutManager_invalidateSize(UIComponentGlobals_layoutManager, (void *)self);
		}
	}
}

void UIComponent_invalidateParentSizeAndDisplayList(UIComponent *self)
{
	void *_loc1_ = NULL;
	AS3_SELF(self);
	if (!(UIComponent_get_includeInLayout(self))) {
		return;
	}
	_loc1_ = (void *)as3_as_IInvalidating((void *)V_DisplayObject_get_parent(self));
	if (!(_loc1_ != NULL)) {
		return;
	}
	V_IInvalidating_invalidateSize(_loc1_);
	V_IInvalidating_invalidateDisplayList(_loc1_);
}

void UIComponent_invalidateDisplayList(UIComponent *self)
{
	AS3_SELF(self);
	if (!self->invalidateDisplayListFlag) {
		self->invalidateDisplayListFlag = true;
		if (UIComponent_isOnDisplayList((UIComponent *)self) && (UIComponentGlobals_layoutManager != NULL)) {
			V_ILayoutManager_invalidateDisplayList(UIComponentGlobals_layoutManager, (void *)self);
		}
	}
}

void UIComponent_invalidateTransform(UIComponent *self)
{
	AS3_SELF(self);
	if ((self->_layoutFeatures != NULL) && (AS3_NN(AdvancedLayoutFeatures *, self->_layoutFeatures)->updatePending == false)) {
		AS3_NN(AdvancedLayoutFeatures *, self->_layoutFeatures)->updatePending = true;
		if ((UIComponent_isOnDisplayList((UIComponent *)self) && (UIComponentGlobals_layoutManager != NULL)) && (self->invalidateDisplayListFlag == false)) {
			V_ILayoutManager_invalidateDisplayList(UIComponentGlobals_layoutManager, (void *)self);
		}
	}
}

void UIComponent_invalidateLayoutDirection(UIComponent *self)
{
	void *_loc1_ = NULL;
	int32_t _loc4_ = 0;
	void *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	void *_loc7_ = NULL;
	int32_t _loc8_ = 0;
	DisplayObject *_loc9_ = NULL;
	const char *_loc2_ = NULL;
	bool _loc3_ = false;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc7_ = NULL;
	_loc8_ = 0;
	_loc9_ = NULL;
	_loc1_ = (void *)as3_as_ILayoutDirectionElement((void *)V_DisplayObject_get_parent(self));
	_loc2_ = UIComponent_get_layoutDirection(self);
	_loc3_ = ((_loc1_ != NULL) ? !as3_streq(V_ILayoutDirectionElement_get_layoutDirection(_loc1_), _loc2_) : !as3_streq(LayoutDirection_LTR, _loc2_));
	if ((self->_layoutFeatures != NULL) ? (_loc3_ != AdvancedLayoutFeatures_get_mirror(self->_layoutFeatures)) : _loc3_) {
		if (self->_layoutFeatures == NULL) {
			UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
		}
		AdvancedLayoutFeatures_set_mirror(self->_layoutFeatures, _loc3_);
		AdvancedLayoutFeatures_set_layoutWidth(self->_layoutFeatures, self->_width);
		UIComponent_invalidateTransform((UIComponent *)self);
	}
	if (!as3_streq(self->oldLayoutDirection, UIComponent_get_layoutDirection(self))) {
		if (as3_is_IVisualElementContainer((void *)self)) {
			_loc5_ = (void *)(_t1 = (void *)self, _t1 == NULL || as3_is_IVisualElementContainer(_t1) ? (IVisualElementContainer *)_t1 : (IVisualElementContainer *)as3_cast_fail(any_obj(_t1), "IVisualElementContainer"));
			_loc6_ = V_IVisualElementContainer_get_numElements(_loc5_);
			_loc4_ = 0;
			while (_loc4_ < _loc6_) {
				_loc7_ = V_IVisualElementContainer_getElementAt(_loc5_, _loc4_);
				if (((_loc7_ != NULL)) && !(as3_is_IStyleClient(_loc7_))) {
					V_ILayoutDirectionElement_invalidateLayoutDirection(_loc7_);
				}
				_loc4_++;
			}
		} else {
			_loc8_ = V_DisplayObjectContainer_get_numChildren(self);
			_loc4_ = 0;
			while (_loc4_ < _loc8_) {
				_loc9_ = V_DisplayObjectContainer_getChildAt(self, _loc4_);
				if (!(as3_is_IStyleClient((void *)_loc9_)) && as3_is_ILayoutDirectionElement((void *)_loc9_)) {
					V_ILayoutDirectionElement_invalidateLayoutDirection((_t2 = (void *)_loc9_, _t2 == NULL || as3_is_ILayoutDirectionElement(_t2) ? (ILayoutDirectionElement *)_t2 : (ILayoutDirectionElement *)as3_cast_fail(any_obj(_t2), "ILayoutDirectionElement")));
				}
				_loc4_++;
			}
		}
	}
}

void UIComponent_transformOffsetsChangedHandler(UIComponent *self, Event *param1)
{
	AS3_SELF(self);
	UIComponent_invalidateTransform((UIComponent *)self);
}

bool UIComponent_isOnDisplayList(UIComponent *self)
{
	DisplayObjectContainer *volatile p = NULL;
	AS3_SELF(self);
	p = NULL;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			p = ((self->UIComponent___parent != NULL) ? self->UIComponent___parent : DisplayObject_get_parent((DisplayObject *)self));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
			SecurityError *e = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
			(void)e;
			return true;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return ((p != NULL) ? true : false);
	return false;
}

void UIComponent_stylesInitialized(UIComponent *self)
{
	AS3_SELF(self);
}

void UIComponent_styleChanged(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	(StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_styleChanged((void *)self, param1);
	if (as3_str_truthy(param1) && !as3_streq(param1, "styleName")) {
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, AS3_CAT(param1, "Changed"))) {
			V_EventDispatcher_dispatchEvent(self, Event_new(AS3_CAT(param1, "Changed"), false, false));
		}
	} else if (EventDispatcher_hasEventListener((EventDispatcher *)self, "allStylesChanged")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("allStylesChanged", false, false));
	}
}

void UIComponent_validateNow(UIComponent *self)
{
	AS3_SELF(self);
	V_ILayoutManager_validateClient(UIComponentGlobals_layoutManager, (void *)self, false);
}

bool UIComponent_validateBaselinePosition(UIComponent *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	if (!(V_DisplayObject_get_parent(self) != NULL)) {
		return false;
	}
	if (!self->setActualSizeCalled && (((V_DisplayObject_get_width(self) == 0) || (V_DisplayObject_get_height(self) == 0)))) {
		UIComponent_validateNow((UIComponent *)self);
		_loc1_ = UIComponent_getExplicitOrMeasuredWidth((UIComponent *)self);
		_loc2_ = UIComponent_getExplicitOrMeasuredHeight((UIComponent *)self);
		V_UIComponent_setActualSize(self, _loc1_, _loc2_);
	}
	UIComponent_validateNow((UIComponent *)self);
	return true;
	return false;
}

void UIComponent_callLater(UIComponent *self, Any param1, As3List *param2)
{
	void *_loc3_ = NULL;
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->methodQueue), any_obj(MethodQueueElement_new(param1, param2)));
	_loc3_ = UIComponent_get_systemManager(self);
	if ((_loc3_ != NULL) && (((V_ISystemManager_get_stage(_loc3_) != NULL) || UIComponent_get_usingBridge(self)))) {
		if (!self->listeningForRender) {
			V_IEventDispatcher_addEventListener(_loc3_, FlexEvent_RENDER, any_fn(self, (void *)UIComponent_callLaterDispatcher), false, 0, false);
			V_IEventDispatcher_addEventListener(_loc3_, FlexEvent_ENTER_FRAME, any_fn(self, (void *)UIComponent_callLaterDispatcher), false, 0, false);
			self->listeningForRender = true;
		}
		if (V_ISystemManager_get_stage(_loc3_) != NULL) {
			Stage_invalidate((Stage *)(V_ISystemManager_get_stage(_loc3_)));
		}
	}
}

void UIComponent_cancelAllCallLaters(UIComponent *self)
{
	void *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = UIComponent_get_systemManager(self);
	if ((_loc1_ != NULL) && (((V_ISystemManager_get_stage(_loc1_) != NULL) || UIComponent_get_usingBridge(self)))) {
		if (self->listeningForRender) {
			V_IEventDispatcher_removeEventListener(_loc1_, FlexEvent_RENDER, any_fn(self, (void *)UIComponent_callLaterDispatcher), false);
			V_IEventDispatcher_removeEventListener(_loc1_, FlexEvent_ENTER_FRAME, any_fn(self, (void *)UIComponent_callLaterDispatcher), false);
			self->listeningForRender = false;
		}
	}
	List_spliceDrop(AS3_NN(As3List *, self->methodQueue), 0, 16777215, NULL);
}

void UIComponent_validateProperties(UIComponent *self)
{
	AS3_SELF(self);
	if (self->invalidatePropertiesFlag) {
		V_UIComponent_commitProperties(self);
		self->invalidatePropertiesFlag = false;
	}
}

void UIComponent_commitProperties(UIComponent *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	const char *_loc3_ = NULL;
	UIComponent *_loc4_ = NULL;
	int _s1;
	const char *_t2;
	UIComponent *_t3;
	ColorShader *_t4;
	UIComponent *_t5;
	ColorDodgeShader *_t6;
	UIComponent *_t7;
	ColorBurnShader *_t8;
	UIComponent *_t9;
	ExclusionShader *_t10;
	UIComponent *_t11;
	HueShader *_t12;
	UIComponent *_t13;
	LuminosityShader *_t14;
	UIComponent *_t15;
	SaturationShader *_t16;
	UIComponent *_t17;
	SoftLightShader *_t18;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		if (self->_scaleX != self->oldScaleX) {
			_loc1_ = Math_abs(((Number)self->_scaleX / self->oldScaleX));
			if (!(isnan((Number)(UIComponent_get_explicitMinWidth(self))))) {
				UIComponent_set_explicitMinWidth(self, (UIComponent_get_explicitMinWidth(self) * _loc1_));
			}
			if (!(isnan((Number)(UIComponent_get_explicitWidth(self))))) {
				UIComponent_set_explicitWidth(self, (UIComponent_get_explicitWidth(self) * _loc1_));
			}
			if (!(isnan((Number)(UIComponent_get_explicitMaxWidth(self))))) {
				UIComponent_set_explicitMaxWidth(self, (UIComponent_get_explicitMaxWidth(self) * _loc1_));
			}
			self->_width *= _loc1_;
			self->scaleX = (self->oldScaleX = self->_scaleX);
		}
		if (self->_scaleY != self->oldScaleY) {
			_loc2_ = Math_abs(((Number)self->_scaleY / self->oldScaleY));
			if (!(isnan((Number)(UIComponent_get_explicitMinHeight(self))))) {
				UIComponent_set_explicitMinHeight(self, (UIComponent_get_explicitMinHeight(self) * _loc2_));
			}
			if (!(isnan((Number)(UIComponent_get_explicitHeight(self))))) {
				UIComponent_set_explicitHeight(self, (UIComponent_get_explicitHeight(self) * _loc2_));
			}
			if (!(isnan((Number)(UIComponent_get_explicitMaxHeight(self))))) {
				UIComponent_set_explicitMaxHeight(self, (UIComponent_get_explicitMaxHeight(self) * _loc2_));
			}
			self->_height *= _loc2_;
			self->scaleY = (self->oldScaleY = self->_scaleY);
		}
	} else {
		if (self->_currentStateDeferred != NULL) {
			_loc3_ = self->_currentStateDeferred;
			AS3_STORE_FIELD(const char *, self, self->_currentStateDeferred, NULL);
			UIComponent_set_currentState(self, _loc3_);
		}
		self->oldScaleX = V_DisplayObject_get_scaleX(self);
		self->oldScaleY = V_DisplayObject_get_scaleY(self);
	}
	if (self->_currentStateChanged && !(UIComponent_get_initialized(self))) {
		self->_currentStateChanged = false;
		UIComponent_commitCurrentState((UIComponent *)self);
	}
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) >= FlexVersion_VERSION_4_0) {
		_loc4_ = AS3_AS((void *)V_DisplayObject_get_parent(self), UIComponent);
		if ((!as3_streq(self->oldLayoutDirection, UIComponent_get_layoutDirection(self)) || self->parentChangedFlag) || ((_loc4_ != NULL) && !as3_streq(UIComponent_get_layoutDirection(_loc4_), AS3_NN(UIComponent *, _loc4_)->oldLayoutDirection))) {
			UIComponent_invalidateLayoutDirection((UIComponent *)self);
		}
	}
	if ((V_DisplayObject_get_x(self) != self->oldX) || (V_DisplayObject_get_y(self) != self->oldY)) {
		UIComponent_dispatchMoveEvent((UIComponent *)self);
	}
	if ((V_DisplayObject_get_width(self) != self->oldWidth) || (V_DisplayObject_get_height(self) != self->oldHeight)) {
		UIComponent_dispatchResizeEvent((UIComponent *)self);
	}
	if (self->errorStringChanged) {
		self->errorStringChanged = false;
		UIComponent_setBorderColorForErrorString((UIComponent *)self);
	}
	if (self->blendModeChanged) {
		self->blendModeChanged = false;
		if (!self->blendShaderChanged) {
			UIComponent_set_$blendMode(self, self->_blendMode);
		} else {
			self->blendShaderChanged = false;
			UIComponent_set_$blendMode(self, BlendMode_NORMAL);
			_t2 = self->_blendMode;
			_s1 = as3_streq(_t2, "color") ? 0 : as3_streq(_t2, "colordodge") ? 1 : as3_streq(_t2, "colorburn") ? 2 : as3_streq(_t2, "exclusion") ? 3 : as3_streq(_t2, "hue") ? 4 : as3_streq(_t2, "luminosity") ? 5 : as3_streq(_t2, "saturation") ? 6 : as3_streq(_t2, "softlight") ? 7 : -1;
			switch (_s1) {
			case 0:
				_t3 = self, UIComponent_set_$blendShader(_t3, (Shader *)(_t4 = ColorShader_new()));
				break;
			case 1:
				_t5 = self, UIComponent_set_$blendShader(_t5, (Shader *)(_t6 = ColorDodgeShader_new()));
				break;
			case 2:
				_t7 = self, UIComponent_set_$blendShader(_t7, (Shader *)(_t8 = ColorBurnShader_new()));
				break;
			case 3:
				_t9 = self, UIComponent_set_$blendShader(_t9, (Shader *)(_t10 = ExclusionShader_new()));
				break;
			case 4:
				_t11 = self, UIComponent_set_$blendShader(_t11, (Shader *)(_t12 = HueShader_new()));
				break;
			case 5:
				_t13 = self, UIComponent_set_$blendShader(_t13, (Shader *)(_t14 = LuminosityShader_new()));
				break;
			case 6:
				_t15 = self, UIComponent_set_$blendShader(_t15, (Shader *)(_t16 = SaturationShader_new()));
				break;
			case 7:
				_t17 = self, UIComponent_set_$blendShader(_t17, (Shader *)(_t18 = SoftLightShader_new()));
				;
			}
		}
	}
	self->parentChangedFlag = false;
}

void UIComponent_validateSize(UIComponent *self, bool param1)
{
	int32_t _loc2_ = 0;
	DisplayObject *_loc3_ = NULL;
	bool _loc4_ = false;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = false;
	if (param1) {
		_loc2_ = 0;
		while (_loc2_ < V_DisplayObjectContainer_get_numChildren(self)) {
			_loc3_ = V_DisplayObjectContainer_getChildAt(self, _loc2_);
			if (as3_is_ILayoutManagerClient((void *)_loc3_)) {
				V_ILayoutManagerClient_validateSize((as3_as_ILayoutManagerClient((void *)_loc3_)), true);
			}
			_loc2_++;
		}
	}
	if (self->invalidateSizeFlag) {
		_loc4_ = UIComponent_measureSizes((UIComponent *)self);
		if ((_loc4_) && UIComponent_get_includeInLayout(self)) {
			V_UIComponent_invalidateDisplayList(self);
			UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
		}
	}
}

bool UIComponent_canSkipMeasurement(UIComponent *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(UIComponent_get_explicitWidth(self)))) && !(isnan((Number)(UIComponent_get_explicitHeight(self)))));
	return false;
}

bool UIComponent_measureSizes(UIComponent *self)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	bool _loc1_ = false;
	UIComponent *_t1;
	UIComponent *_t2;
	UIComponent *_t3;
	UIComponent *_t4;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc5_ = NAN;
	_loc1_ = false;
	if (!self->invalidateSizeFlag) {
		return _loc1_;
	}
	if (V_UIComponent_canSkipMeasurement(self)) {
		self->invalidateSizeFlag = false;
		self->_measuredMinWidth = 0;
		self->_measuredMinHeight = 0;
	} else {
		_loc4_ = Math_abs(V_DisplayObject_get_scaleX(self));
		_loc5_ = Math_abs(V_DisplayObject_get_scaleY(self));
		if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
			if (_loc4_ != 1) {
				self->_measuredMinWidth /= _loc4_;
				self->_measuredWidth /= _loc4_;
			}
			if (_loc5_ != 1) {
				self->_measuredMinHeight /= _loc5_;
				self->_measuredHeight /= _loc5_;
			}
		}
		V_UIComponent_measure(self);
		self->invalidateSizeFlag = false;
		if (!(isnan((Number)(UIComponent_get_explicitMinWidth(self)))) && (UIComponent_get_measuredWidth(self) < UIComponent_get_explicitMinWidth(self))) {
			UIComponent_set_measuredWidth(self, UIComponent_get_explicitMinWidth(self));
		}
		if (!(isnan((Number)(UIComponent_get_explicitMaxWidth(self)))) && (UIComponent_get_measuredWidth(self) > UIComponent_get_explicitMaxWidth(self))) {
			UIComponent_set_measuredWidth(self, UIComponent_get_explicitMaxWidth(self));
		}
		if (!(isnan((Number)(UIComponent_get_explicitMinHeight(self)))) && (UIComponent_get_measuredHeight(self) < UIComponent_get_explicitMinHeight(self))) {
			UIComponent_set_measuredHeight(self, UIComponent_get_explicitMinHeight(self));
		}
		if (!(isnan((Number)(UIComponent_get_explicitMaxHeight(self)))) && (UIComponent_get_measuredHeight(self) > UIComponent_get_explicitMaxHeight(self))) {
			UIComponent_set_measuredHeight(self, UIComponent_get_explicitMaxHeight(self));
		}
		if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
			if (_loc4_ != 1) {
				self->_measuredMinWidth *= _loc4_;
				self->_measuredWidth *= _loc4_;
			}
			if (_loc5_ != 1) {
				self->_measuredMinHeight *= _loc5_;
				self->_measuredHeight *= _loc5_;
			}
		}
	}
	UIComponent_adjustSizesForScaleChanges((UIComponent *)self);
	if (isnan((Number)self->oldMinWidth)) {
		_t1 = self, AS3_NN(UIComponent *, _t1)->oldMinWidth = (!(isnan((Number)(UIComponent_get_explicitMinWidth(self)))) ? UIComponent_get_explicitMinWidth(self) : UIComponent_get_measuredMinWidth(self));
		_t2 = self, AS3_NN(UIComponent *, _t2)->oldMinHeight = (!(isnan((Number)(UIComponent_get_explicitMinHeight(self)))) ? UIComponent_get_explicitMinHeight(self) : UIComponent_get_measuredMinHeight(self));
		_t3 = self, AS3_NN(UIComponent *, _t3)->oldExplicitWidth = (!(isnan((Number)(UIComponent_get_explicitWidth(self)))) ? UIComponent_get_explicitWidth(self) : UIComponent_get_measuredWidth(self));
		_t4 = self, AS3_NN(UIComponent *, _t4)->oldExplicitHeight = (!(isnan((Number)(UIComponent_get_explicitHeight(self)))) ? UIComponent_get_explicitHeight(self) : UIComponent_get_measuredHeight(self));
		_loc1_ = true;
	} else {
		_loc3_ = (!(isnan((Number)(UIComponent_get_explicitMinWidth(self)))) ? UIComponent_get_explicitMinWidth(self) : UIComponent_get_measuredMinWidth(self));
		if (_loc3_ != self->oldMinWidth) {
			self->oldMinWidth = _loc3_;
			_loc1_ = true;
		}
		_loc3_ = (!(isnan((Number)(UIComponent_get_explicitMinHeight(self)))) ? UIComponent_get_explicitMinHeight(self) : UIComponent_get_measuredMinHeight(self));
		if (_loc3_ != self->oldMinHeight) {
			self->oldMinHeight = _loc3_;
			_loc1_ = true;
		}
		_loc3_ = (!(isnan((Number)(UIComponent_get_explicitWidth(self)))) ? UIComponent_get_explicitWidth(self) : UIComponent_get_measuredWidth(self));
		if (_loc3_ != self->oldExplicitWidth) {
			self->oldExplicitWidth = _loc3_;
			_loc1_ = true;
		}
		_loc3_ = (!(isnan((Number)(UIComponent_get_explicitHeight(self)))) ? UIComponent_get_explicitHeight(self) : UIComponent_get_measuredHeight(self));
		if (_loc3_ != self->oldExplicitHeight) {
			self->oldExplicitHeight = _loc3_;
			_loc1_ = true;
		}
	}
	return _loc1_;
	return false;
}

void UIComponent_measure(UIComponent *self)
{
	AS3_SELF(self);
	UIComponent_set_measuredMinWidth(self, 0);
	UIComponent_set_measuredMinHeight(self, 0);
	UIComponent_set_measuredWidth(self, 0);
	UIComponent_set_measuredHeight(self, 0);
}

void UIComponent_adjustSizesForScaleChanges(UIComponent *self)
{
	Number _loc3_ = NAN;
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc3_ = NAN;
	_loc1_ = V_DisplayObject_get_scaleX(self);
	_loc2_ = V_DisplayObject_get_scaleY(self);
	if (_loc1_ != self->oldScaleX) {
		if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
			_loc3_ = Math_abs(((Number)_loc1_ / self->oldScaleX));
			if (as3_truthy(UIComponent_get_explicitMinWidth(self))) {
				UIComponent_set_explicitMinWidth(self, (UIComponent_get_explicitMinWidth(self) * _loc3_));
			}
			if (!(isnan((Number)(UIComponent_get_explicitWidth(self))))) {
				UIComponent_set_explicitWidth(self, (UIComponent_get_explicitWidth(self) * _loc3_));
			}
			if (as3_truthy(UIComponent_get_explicitMaxWidth(self))) {
				UIComponent_set_explicitMaxWidth(self, (UIComponent_get_explicitMaxWidth(self) * _loc3_));
			}
		}
		self->oldScaleX = _loc1_;
	}
	if (_loc2_ != self->oldScaleY) {
		if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
			_loc3_ = Math_abs(((Number)_loc2_ / self->oldScaleY));
			if (as3_truthy(UIComponent_get_explicitMinHeight(self))) {
				UIComponent_set_explicitMinHeight(self, (UIComponent_get_explicitMinHeight(self) * _loc3_));
			}
			if (as3_truthy(UIComponent_get_explicitHeight(self))) {
				UIComponent_set_explicitHeight(self, (UIComponent_get_explicitHeight(self) * _loc3_));
			}
			if (as3_truthy(UIComponent_get_explicitMaxHeight(self))) {
				UIComponent_set_explicitMaxHeight(self, (UIComponent_get_explicitMaxHeight(self) * _loc3_));
			}
		}
		self->oldScaleY = _loc2_;
	}
}

Number UIComponent_getExplicitOrMeasuredWidth(UIComponent *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(UIComponent_get_explicitWidth(self)))) ? UIComponent_get_explicitWidth(self) : UIComponent_get_measuredWidth(self));
	return NAN;
}

Number UIComponent_getExplicitOrMeasuredHeight(UIComponent *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(UIComponent_get_explicitHeight(self)))) ? UIComponent_get_explicitHeight(self) : UIComponent_get_measuredHeight(self));
	return NAN;
}

Number UIComponent_get_unscaledWidth(UIComponent *self)
{
	Number _t1;
	AS3_SELF(self);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		return (_t1 = V_DisplayObject_get_width(self), ((Number)_t1 / (Math_abs(V_DisplayObject_get_scaleX(self)))));
	}
	return V_DisplayObject_get_width(self);
	return NAN;
}

Number UIComponent_getUnscaledWidth(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_get_unscaledWidth(self);
	return NAN;
}

void UIComponent_setUnscaledWidth(UIComponent *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = param1;
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc2_ *= Math_abs(self->oldScaleX);
	}
	if (self->_explicitWidth == _loc2_) {
		return;
	}
	if (!(isnan((Number)_loc2_))) {
		self->_percentWidth = NAN;
	}
	self->_explicitWidth = _loc2_;
	V_UIComponent_invalidateSize(self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
}

Number UIComponent_get_unscaledHeight(UIComponent *self)
{
	Number _t1;
	AS3_SELF(self);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		return (_t1 = V_DisplayObject_get_height(self), ((Number)_t1 / (Math_abs(V_DisplayObject_get_scaleY(self)))));
	}
	return V_DisplayObject_get_height(self);
	return NAN;
}

Number UIComponent_getUnscaledHeight(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_get_unscaledHeight(self);
	return NAN;
}

void UIComponent_setUnscaledHeight(UIComponent *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = param1;
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		_loc2_ *= Math_abs(self->oldScaleY);
	}
	if (self->_explicitHeight == _loc2_) {
		return;
	}
	if (!(isnan((Number)_loc2_))) {
		self->_percentHeight = NAN;
	}
	self->_explicitHeight = _loc2_;
	V_UIComponent_invalidateSize(self);
	UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
}

TextLineMetrics *UIComponent_measureText(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	return UITextFormat_measureText((UITextFormat *)(UIComponent_determineTextFormatFromStyles((UIComponent *)self)), param1, true);
	return NULL;
}

TextLineMetrics *UIComponent_measureHTMLText(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	return UITextFormat_measureHTMLText((UITextFormat *)(UIComponent_determineTextFormatFromStyles((UIComponent *)self)), param1, true);
	return NULL;
}

void UIComponent_validateMatrix(UIComponent *self)
{
	PerspectiveProjection *_loc1_ = NULL;
	PerspectiveProjection *_t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	if ((self->_layoutFeatures != NULL) && (AS3_NN(AdvancedLayoutFeatures *, self->_layoutFeatures)->updatePending == true)) {
		UIComponent_applyComputedMatrix((UIComponent *)self);
	}
	if (self->_maintainProjectionCenter) {
		_loc1_ = V_Transform_get_perspectiveProjection(DisplayObject_get_transform((DisplayObject *)self));
		if (_loc1_ != NULL) {
			_t1 = _loc1_, AS3_STORE_FIELD(Point *, AS3_NN(PerspectiveProjection *, _t1), AS3_NN(PerspectiveProjection *, _t1)->projectionCenter, Point_alloc(((Number)(UIComponent_get_unscaledWidth(self)) / 2), ((Number)(UIComponent_get_unscaledHeight(self)) / 2)));
		}
	}
}

void UIComponent_validateDisplayList(UIComponent *self)
{
	void *_loc1_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NAN;
	_loc3_ = NAN;
	AS3_STORE_FIELD(const char *, self, self->oldLayoutDirection, UIComponent_get_layoutDirection(self));
	if (self->invalidateDisplayListFlag) {
		_loc1_ = (void *)as3_as_ISystemManager((void *)V_DisplayObject_get_parent(self));
		if (_loc1_ != NULL) {
			if (V_ISystemManager_get_isProxy(_loc1_) || ((_loc1_ == V_ISystemManager_get_topLevelSystemManager(UIComponent_get_systemManager(self))) && !any_eq(V_ISystemManager_get_document(_loc1_), any_obj(self)))) {
				_t1 = UIComponent_getExplicitOrMeasuredWidth((UIComponent *)self), V_UIComponent_setActualSize(self, _t1, UIComponent_getExplicitOrMeasuredHeight((UIComponent *)self));
			}
		}
		V_UIComponent_validateMatrix(self);
		_loc2_ = V_DisplayObject_get_width(self);
		_loc3_ = V_DisplayObject_get_height(self);
		if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
			_loc2_ = ((V_DisplayObject_get_scaleX(self) == 0) ? 0 : ((Number)(V_DisplayObject_get_width(self)) / (V_DisplayObject_get_scaleX(self))));
			_loc3_ = ((V_DisplayObject_get_scaleY(self) == 0) ? 0 : ((Number)(V_DisplayObject_get_height(self)) / (V_DisplayObject_get_scaleY(self))));
			if (Math_abs((_loc2_ - self->lastUnscaledWidth)) < 0.00001) {
				_loc2_ = self->lastUnscaledWidth;
			}
			if (Math_abs((_loc3_ - self->lastUnscaledHeight)) < 0.00001) {
				_loc3_ = self->lastUnscaledHeight;
			}
		}
		V_UIComponent_updateDisplayList(self, _loc2_, _loc3_);
		self->lastUnscaledWidth = _loc2_;
		self->lastUnscaledHeight = _loc3_;
		self->invalidateDisplayListFlag = false;
	} else {
		V_UIComponent_validateMatrix(self);
	}
}

void UIComponent_updateDisplayList(UIComponent *self, Number param1, Number param2)
{
	AS3_SELF(self);
}

Any UIComponent_getConstraintValue(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	return UIComponent_getStyle((UIComponent *)self, param1);
	return ANY_UNDEF;
}

void UIComponent_setConstraintValue(UIComponent *self, const char *param1, Any param2)
{
	AS3_SELF(self);
	UIComponent_setStyle((UIComponent *)self, param1, param2);
}

Any UIComponent_get_left(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_getConstraintValue((UIComponent *)self, "left");
	return ANY_NULL;
}

void UIComponent_set_left(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	UIComponent_setConstraintValue((UIComponent *)self, "left", (!any_is_null(param1) ? param1 : ANY_UNDEF));
}

Any UIComponent_get_right(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_getConstraintValue((UIComponent *)self, "right");
	return ANY_NULL;
}

void UIComponent_set_right(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	UIComponent_setConstraintValue((UIComponent *)self, "right", (!any_is_null(param1) ? param1 : ANY_UNDEF));
}

Any UIComponent_get_top(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_getConstraintValue((UIComponent *)self, "top");
	return ANY_NULL;
}

void UIComponent_set_top(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	UIComponent_setConstraintValue((UIComponent *)self, "top", (!any_is_null(param1) ? param1 : ANY_UNDEF));
}

Any UIComponent_get_bottom(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_getConstraintValue((UIComponent *)self, "bottom");
	return ANY_NULL;
}

void UIComponent_set_bottom(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	UIComponent_setConstraintValue((UIComponent *)self, "bottom", (!any_is_null(param1) ? param1 : ANY_UNDEF));
}

Any UIComponent_get_horizontalCenter(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_getConstraintValue((UIComponent *)self, "horizontalCenter");
	return ANY_NULL;
}

void UIComponent_set_horizontalCenter(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	UIComponent_setConstraintValue((UIComponent *)self, "horizontalCenter", (!any_is_null(param1) ? param1 : ANY_UNDEF));
}

Any UIComponent_get_verticalCenter(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_getConstraintValue((UIComponent *)self, "verticalCenter");
	return ANY_NULL;
}

void UIComponent_set_verticalCenter(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	UIComponent_setConstraintValue((UIComponent *)self, "verticalCenter", (!any_is_null(param1) ? param1 : ANY_UNDEF));
}

Any UIComponent_get_baseline(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_getConstraintValue((UIComponent *)self, "baseline");
	return ANY_NULL;
}

void UIComponent_set_baseline(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	UIComponent_setConstraintValue((UIComponent *)self, "baseline", (!any_is_null(param1) ? param1 : ANY_UNDEF));
}

Matrix *UIComponent_horizontalGradientMatrix(UIComponent *self, Number param1, Number param2, Number param3, Number param4)
{
	AS3_SELF(self);
	Matrix_createGradientBox((Matrix *)(*((UIComponentGlobals_inited ? (void)0 : UIComponentGlobals_static_init()), &UIComponentGlobals_tempMatrix)), param3, param4, 0, param1, param2);
	return (*((UIComponentGlobals_inited ? (void)0 : UIComponentGlobals_static_init()), &UIComponentGlobals_tempMatrix));
	return NULL;
}

Matrix *UIComponent_verticalGradientMatrix(UIComponent *self, Number param1, Number param2, Number param3, Number param4)
{
	AS3_SELF(self);
	Matrix_createGradientBox((Matrix *)(*((UIComponentGlobals_inited ? (void)0 : UIComponentGlobals_static_init()), &UIComponentGlobals_tempMatrix)), param3, param4, ((Number)Math_PI / 2), param1, param2);
	return (*((UIComponentGlobals_inited ? (void)0 : UIComponentGlobals_static_init()), &UIComponentGlobals_tempMatrix));
	return NULL;
}

void UIComponent_drawRoundRect(UIComponent *self, Number param1, Number param2, Number param3, Number param4, Any param5, Any param6, Any param7, Any param8, const char *param9, As3List *param10, Any param11)
{
	Number _loc13_ = NAN;
	As3List *_loc14_ = NULL;
	Matrix *_loc15_ = NULL;
	Any _loc16_ = ANY_NULL;
	Graphics *_loc12_ = NULL;
	Number _t1;
	Number _t2;
	Number _t3;
	uint32_t _t4;
	AS3_SELF(self);
	_loc13_ = NAN;
	_loc14_ = NULL;
	_loc15_ = NULL;
	_loc16_ = any_obj(NULL);
	_loc12_ = Sprite_get_graphics((Sprite *)self);
	if (!(as3_truthy(param3)) || !(as3_truthy(param4))) {
		return;
	}
	if (!any_strict_eq(param6, any_obj(NULL))) {
		if (as3_is(any_to_inst(param6), &As3List_class)) {
			if (as3_is(any_to_inst(param7), &As3List_class)) {
				_loc14_ = (As3List *)as3_as(any_to_inst(param7), &As3List_class);
			} else {
				_loc14_ = LIST(param7, param7);
			}
			if (!(param10 != NULL)) {
				param10 = LIST_NUMS(0, 255);
			}
			_loc15_ = NULL;
			if (any_to_bool(param8)) {
				if (((Matrix *)any_as_Matrix(param8)) != NULL) {
					_loc15_ = ((Matrix *)any_to_obj(param8));
				} else {
					_loc15_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
					if (any_is_num(param8)) {
						_t1 = param3, _t2 = param4, _t3 = ((Number)(any_to_num(param8) * Math_PI) / 180), Matrix_createGradientBox((Matrix *)_loc15_, _t1, _t2, _t3, param1, param2);
					} else {
						Matrix_createGradientBox((Matrix *)_loc15_, any_to_num(dyn_get_site(&_dx16, &UIComponent_class, param8, "w")), any_to_num(dyn_get_site(&_dx17, &UIComponent_class, param8, "h")), any_to_num(dyn_get_site(&_dx18, &UIComponent_class, param8, "r")), any_to_num(dyn_get_site(&_dx19, &UIComponent_class, param8, "x")), any_to_num(dyn_get_site(&_dx20, &UIComponent_class, param8, "y")));
					}
				}
			}
			if (as3_streq(param9, GradientType_RADIAL)) {
				Graphics_beginGradientFill((Graphics *)_loc12_, GradientType_RADIAL, (As3List *)as3_as(any_to_inst(param6), &As3List_class), _loc14_, param10, _loc15_, "pad", "rgb", 0);
			} else {
				Graphics_beginGradientFill((Graphics *)_loc12_, GradientType_LINEAR, (As3List *)as3_as(any_to_inst(param6), &As3List_class), _loc14_, param10, _loc15_, "pad", "rgb", 0);
			}
		} else {
			_t4 = AS3_UINT(any_to_num(param6)), Graphics_beginFill((Graphics *)_loc12_, _t4, any_to_num(param7));
		}
	}
	if (!(any_to_bool(param5))) {
		Graphics_drawRect((Graphics *)_loc12_, param1, param2, param3, param4);
	} else if (any_is_num(param5)) {
		_loc13_ = (any_to_num(param5) * 2);
		Graphics_drawRoundRect((Graphics *)_loc12_, param1, param2, param3, param4, _loc13_, _loc13_);
	} else {
		GraphicsUtil_drawRoundRectComplex(_loc12_, param1, param2, param3, param4, any_to_num(dyn_get_site(&_dx21, &UIComponent_class, param5, "tl")), any_to_num(dyn_get_site(&_dx22, &UIComponent_class, param5, "tr")), any_to_num(dyn_get_site(&_dx23, &UIComponent_class, param5, "bl")), any_to_num(dyn_get_site(&_dx24, &UIComponent_class, param5, "br")));
	}
	if (any_to_bool(param11)) {
		_loc16_ = dyn_get_site(&_dx25, &UIComponent_class, param11, "r");
		if (any_is_num(_loc16_)) {
			_loc13_ = (any_to_num(_loc16_) * 2);
			Graphics_drawRoundRect((Graphics *)_loc12_, any_to_num(dyn_get_site(&_dx26, &UIComponent_class, param11, "x")), any_to_num(dyn_get_site(&_dx27, &UIComponent_class, param11, "y")), any_to_num(dyn_get_site(&_dx28, &UIComponent_class, param11, "w")), any_to_num(dyn_get_site(&_dx29, &UIComponent_class, param11, "h")), _loc13_, _loc13_);
		} else {
			GraphicsUtil_drawRoundRectComplex(_loc12_, any_to_num(dyn_get_site(&_dx30, &UIComponent_class, param11, "x")), any_to_num(dyn_get_site(&_dx31, &UIComponent_class, param11, "y")), any_to_num(dyn_get_site(&_dx32, &UIComponent_class, param11, "w")), any_to_num(dyn_get_site(&_dx33, &UIComponent_class, param11, "h")), any_to_num(dyn_get_site(&_dx34, &UIComponent_class, _loc16_, "tl")), any_to_num(dyn_get_site(&_dx35, &UIComponent_class, _loc16_, "tr")), any_to_num(dyn_get_site(&_dx36, &UIComponent_class, _loc16_, "bl")), any_to_num(dyn_get_site(&_dx37, &UIComponent_class, _loc16_, "br")));
		}
	}
	if (!any_strict_eq(param6, any_obj(NULL))) {
		Graphics_endFill((Graphics *)_loc12_);
	}
}

void UIComponent_move(UIComponent *self, Number param1, Number param2)
{
	bool _loc3_ = false;
	AS3_SELF(self);
	_loc3_ = false;
	if (param1 != V_DisplayObject_get_x(self)) {
		if (self->_layoutFeatures == NULL) {
			self->x = param1;
		} else {
			AdvancedLayoutFeatures_set_layoutX(self->_layoutFeatures, param1);
		}
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "xChanged")) {
			V_EventDispatcher_dispatchEvent(self, Event_new("xChanged", false, false));
		}
		_loc3_ = true;
	}
	if (param2 != V_DisplayObject_get_y(self)) {
		if (self->_layoutFeatures == NULL) {
			self->y = param2;
		} else {
			AdvancedLayoutFeatures_set_layoutY(self->_layoutFeatures, param2);
		}
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "yChanged")) {
			V_EventDispatcher_dispatchEvent(self, Event_new("yChanged", false, false));
		}
		_loc3_ = true;
	}
	if (_loc3_) {
		UIComponent_invalidateTransform((UIComponent *)self);
		UIComponent_dispatchMoveEvent((UIComponent *)self);
	}
}

void UIComponent_setActualSize(UIComponent *self, Number param1, Number param2)
{
	bool _loc3_ = false;
	AS3_SELF(self);
	_loc3_ = false;
	if (self->_width != param1) {
		self->_width = param1;
		if (self->_layoutFeatures != NULL) {
			AdvancedLayoutFeatures_set_layoutWidth(self->_layoutFeatures, param1);
			UIComponent_invalidateTransform((UIComponent *)self);
		}
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "widthChanged")) {
			V_EventDispatcher_dispatchEvent(self, Event_new("widthChanged", false, false));
		}
		_loc3_ = true;
	}
	if (self->_height != param2) {
		self->_height = param2;
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "heightChanged")) {
			V_EventDispatcher_dispatchEvent(self, Event_new("heightChanged", false, false));
		}
		_loc3_ = true;
	}
	if (_loc3_) {
		V_UIComponent_invalidateDisplayList(self);
		UIComponent_dispatchResizeEvent((UIComponent *)self);
	}
	self->setActualSizeCalled = true;
}

Point *UIComponent_contentToGlobal(UIComponent *self, Point *param1)
{
	AS3_SELF(self);
	return V_DisplayObject_localToGlobal(self, param1);
	return NULL;
}

Point *UIComponent_globalToContent(UIComponent *self, Point *param1)
{
	AS3_SELF(self);
	return V_DisplayObject_globalToLocal(self, param1);
	return NULL;
}

Point *UIComponent_contentToLocal(UIComponent *self, Point *param1)
{
	AS3_SELF(self);
	return param1;
	return NULL;
}

Point *UIComponent_localToContent(UIComponent *self, Point *param1)
{
	AS3_SELF(self);
	return param1;
	return NULL;
}

InteractiveObject *UIComponent_getFocus(UIComponent *self)
{
	void *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = UIComponent_get_systemManager(self);
	if (!(_loc1_ != NULL)) {
		return NULL;
	}
	if (UIComponentGlobals_nextFocusObject != NULL) {
		return UIComponentGlobals_nextFocusObject;
	}
	if (V_ISystemManager_get_stage(_loc1_) != NULL) {
		return Stage_get_focus(V_ISystemManager_get_stage(_loc1_));
	}
	return NULL;
	return NULL;
}

void UIComponent_setFocus(UIComponent *self)
{
	void *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = UIComponent_get_systemManager(self);
	if ((_loc1_ != NULL) && (((V_ISystemManager_get_stage(_loc1_) != NULL) || UIComponent_get_usingBridge(self)))) {
		if (UIComponentGlobals_callLaterDispatcherCount == 0) {
			Stage_set_focus(V_ISystemManager_get_stage(_loc1_), (InteractiveObject *)self);
			UIComponentGlobals_nextFocusObject = NULL;
		} else {
			UIComponentGlobals_nextFocusObject = (InteractiveObject *)self;
			V_IEventDispatcher_addEventListener(_loc1_, FlexEvent_ENTER_FRAME, any_fn(self, (void *)UIComponent_setFocusLater), false, 0, false);
		}
	} else {
		UIComponentGlobals_nextFocusObject = (InteractiveObject *)self;
		UIComponent_callLater((UIComponent *)self, any_fn(self, (void *)UIComponent_setFocusLater), NULL);
	}
}

DisplayObject *UIComponent_getFocusObject(UIComponent *self)
{
	void *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = UIComponent_get_focusManager(self);
	if (!(_loc1_ != NULL) || !(V_IFocusManager_get_focusPane(_loc1_) != NULL)) {
		return NULL;
	}
	return ((V_DisplayObjectContainer_get_numChildren(V_IFocusManager_get_focusPane(_loc1_)) == 0) ? NULL : V_DisplayObjectContainer_getChildAt(V_IFocusManager_get_focusPane(_loc1_), 0));
	return NULL;
}

void UIComponent_drawFocus(UIComponent *self, bool param1)
{
	DisplayObjectContainer *_loc4_ = NULL;
	const void *_loc5_ = NULL;
	DisplayObject *_loc2_ = NULL;
	Sprite *_loc3_ = NULL;
	void *_t1;
	void *_t2;
	void *_t3;
	void *_t4;
	void *_t5;
	void *_t6;
	void *_t7;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NULL;
	if (!(V_DisplayObject_get_parent(self) != NULL)) {
		return;
	}
	_loc2_ = UIComponent_getFocusObject((UIComponent *)self);
	_loc3_ = ((UIComponent_get_focusManager(self) != NULL) ? V_IFocusManager_get_focusPane(UIComponent_get_focusManager(self)) : NULL);
	if (param1 && !self->preventDrawFocus) {
		_loc4_ = V_DisplayObject_get_parent(_loc3_);
		if (_loc4_ != V_DisplayObject_get_parent(self)) {
			if (_loc4_ != NULL) {
				if (as3_is_ISystemManager((void *)_loc4_)) {
					V_ISystemManager_set_focusPane((void *)(_t1 = (void *)_loc4_, _t1 == NULL || as3_is_ISystemManager(_t1) ? (ISystemManager *)_t1 : (ISystemManager *)as3_cast_fail(any_obj(_t1), "ISystemManager")), NULL);
				} else {
					V_IUIComponent_set_focusPane((void *)(_t2 = (void *)_loc4_, _t2 == NULL || as3_is_IUIComponent(_t2) ? (IUIComponent *)_t2 : (IUIComponent *)as3_cast_fail(any_obj(_t2), "IUIComponent")), NULL);
				}
			}
			if (as3_is_ISystemManager((void *)V_DisplayObject_get_parent(self))) {
				V_ISystemManager_set_focusPane((void *)(_t3 = (void *)V_DisplayObject_get_parent(self), _t3 == NULL || as3_is_ISystemManager(_t3) ? (ISystemManager *)_t3 : (ISystemManager *)as3_cast_fail(any_obj(_t3), "ISystemManager")), _loc3_);
			} else {
				V_IUIComponent_set_focusPane((void *)(_t4 = (void *)V_DisplayObject_get_parent(self), _t4 == NULL || as3_is_IUIComponent(_t4) ? (IUIComponent *)_t4 : (IUIComponent *)as3_cast_fail(any_obj(_t4), "IUIComponent")), _loc3_);
			}
		}
		_loc5_ = any_to_classref(UIComponent_getStyle((UIComponent *)self, "focusSkin"));
		if (!(_loc5_ != NULL)) {
			return;
		}
		if ((_loc2_ != NULL) && !(as3_is_value(any_obj(_loc2_), any_classref(_loc5_)))) {
			V_DisplayObjectContainer_removeChild(_loc3_, _loc2_);
			_loc2_ = NULL;
		}
		if (!(_loc2_ != NULL)) {
			_loc2_ = AS3_ANY_TO(DisplayObject *, as3_newv(_loc5_, 0, NULL), &DisplayObject_class);
			AS3_STORE_FIELD(const char *, AS3_NN(DisplayObject *, _loc2_), AS3_NN(DisplayObject *, _loc2_)->name, "focus");
			V_DisplayObjectContainer_addChild(_loc3_, _loc2_);
		}
		if (as3_is_ILayoutManagerClient((void *)_loc2_)) {
			V_ILayoutManagerClient_set_nestLevel((void *)(_t5 = (void *)_loc2_, _t5 == NULL || as3_is_ILayoutManagerClient(_t5) ? (ILayoutManagerClient *)_t5 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t5), "ILayoutManagerClient")), UIComponent_get_nestLevel(self));
		}
		if (as3_is_ISimpleStyleClient((void *)_loc2_)) {
			V_ISimpleStyleClient_set_styleName((void *)(_t6 = (void *)_loc2_, _t6 == NULL || as3_is_ISimpleStyleClient(_t6) ? (ISimpleStyleClient *)_t6 : (ISimpleStyleClient *)as3_cast_fail(any_obj(_t6), "ISimpleStyleClient")), any_obj(self));
		}
		V_EventDispatcher_addEventListener(self, MoveEvent_MOVE, any_fn(self, (void *)UIComponent_focusObj_moveHandler), true, 0, false);
		V_EventDispatcher_addEventListener(self, MoveEvent_MOVE, any_fn(self, (void *)UIComponent_focusObj_moveHandler), false, 0, false);
		V_EventDispatcher_addEventListener(self, ResizeEvent_RESIZE, any_fn(self, (void *)UIComponent_focusObj_resizeHandler), true, 0, false);
		V_EventDispatcher_addEventListener(self, ResizeEvent_RESIZE, any_fn(self, (void *)UIComponent_focusObj_resizeHandler), false, 0, false);
		V_EventDispatcher_addEventListener(self, Event_REMOVED, any_fn(self, (void *)UIComponent_focusObj_removedHandler), true, 0, false);
		as3_shown_bool(&AS3_NN(DisplayObject *, _loc2_)->visible, offsetof(DisplayObject, visible), true);
		self->hasFocusRect = true;
		UIComponent_adjustFocusRect((UIComponent *)self, NULL);
	} else if (self->hasFocusRect) {
		self->hasFocusRect = false;
		if (_loc2_ != NULL) {
			as3_shown_bool(&AS3_NN(DisplayObject *, _loc2_)->visible, offsetof(DisplayObject, visible), false);
			if (as3_is_ISimpleStyleClient((void *)_loc2_)) {
				V_ISimpleStyleClient_set_styleName((void *)(_t7 = (void *)_loc2_, _t7 == NULL || as3_is_ISimpleStyleClient(_t7) ? (ISimpleStyleClient *)_t7 : (ISimpleStyleClient *)as3_cast_fail(any_obj(_t7), "ISimpleStyleClient")), any_obj(NULL));
			}
		}
		V_EventDispatcher_removeEventListener(self, MoveEvent_MOVE, any_fn(self, (void *)UIComponent_focusObj_moveHandler), false);
		V_EventDispatcher_removeEventListener(self, MoveEvent_MOVE, any_fn(self, (void *)UIComponent_focusObj_moveHandler), true);
		V_EventDispatcher_removeEventListener(self, ResizeEvent_RESIZE, any_fn(self, (void *)UIComponent_focusObj_resizeHandler), true);
		V_EventDispatcher_removeEventListener(self, ResizeEvent_RESIZE, any_fn(self, (void *)UIComponent_focusObj_resizeHandler), false);
		V_EventDispatcher_removeEventListener(self, Event_REMOVED, any_fn(self, (void *)UIComponent_focusObj_removedHandler), true);
	}
}

void UIComponent_adjustFocusRect(UIComponent *self, DisplayObject *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Point *_loc8_ = NULL;
	Number _loc9_ = NAN;
	void *_loc4_ = NULL;
	void *_loc5_ = NULL;
	Number _t1;
	Number _t2;
	void *_t3;
	void *_t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	Number _t10;
	Number _t11;
	void *_t12;
	void *_t13;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc6_ = NAN;
	_loc7_ = NAN;
	_loc8_ = NULL;
	_loc9_ = NAN;
	if (!(param1 != NULL)) {
		param1 = (DisplayObject *)self;
	}
	if (as3_is((void *)param1, &UIComponent_class)) {
		_loc2_ = (_t1 = UIComponent_get_unscaledWidth(((UIComponent *)as3_cast((void *)param1, &UIComponent_class))), (_t1 * Math_abs(AS3_NN(DisplayObject *, param1)->scaleX)));
		_loc3_ = (_t2 = UIComponent_get_unscaledHeight(((UIComponent *)as3_cast((void *)param1, &UIComponent_class))), (_t2 * Math_abs(AS3_NN(DisplayObject *, param1)->scaleY)));
	} else {
		_loc2_ = V_DisplayObject_get_width(param1);
		_loc3_ = V_DisplayObject_get_height(param1);
	}
	if (isnan((Number)_loc2_) || isnan((Number)_loc3_)) {
		return;
	}
	_loc4_ = UIComponent_get_focusManager(self);
	if (!(_loc4_ != NULL)) {
		return;
	}
	_loc5_ = (void *)(_t3 = (void *)UIComponent_getFocusObject((UIComponent *)self), _t3 == NULL || as3_is_IFlexDisplayObject(_t3) ? (IFlexDisplayObject *)_t3 : (IFlexDisplayObject *)as3_cast_fail(any_obj(_t3), "IFlexDisplayObject"));
	if (_loc5_ != NULL) {
		if (as3_str_truthy(UIComponent_get_errorString(self)) && !as3_streq(UIComponent_get_errorString(self), "")) {
			_loc6_ = any_to_num(UIComponent_getStyle((UIComponent *)self, "errorColor"));
		} else if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
			_loc6_ = any_to_num(UIComponent_getStyle((UIComponent *)self, "themeColor"));
		} else {
			_loc6_ = any_to_num(UIComponent_getStyle((UIComponent *)self, "focusColor"));
		}
		_loc7_ = any_to_num(UIComponent_getStyle((UIComponent *)self, "focusThickness"));
		if (as3_is_IStyleClient(_loc5_)) {
			V_IStyleClient_setStyle((_t4 = _loc5_, _t4 == NULL || as3_is_IStyleClient(_t4) ? (IStyleClient *)_t4 : (IStyleClient *)as3_cast_fail(any_obj(_t4), "IStyleClient")), "focusColor", any_num(_loc6_));
		}
		V_IFlexDisplayObject_setActualSize(_loc5_, (_loc2_ + (2 * _loc7_)), (_loc3_ + (2 * _loc7_)));
		if (as3_truthy(V_DisplayObject_get_rotation(self))) {
			_loc9_ = ((Number)(V_DisplayObject_get_rotation(self) * Math_PI) / 180);
			_loc8_ = (_t8 = (_t5 = AS3_NN(DisplayObject *, param1)->x, (_t5 - (_t6 = _loc7_, (_t6 * ((_t7 = cos(_loc9_), (_t7 - sin(_loc9_)))))))), Point_alloc(_t8, (_t9 = AS3_NN(DisplayObject *, param1)->y, (_t9 - (_t10 = _loc7_, (_t10 * ((_t11 = cos(_loc9_), (_t11 + sin(_loc9_))))))))));
			V_DisplayObject_set_rotation(((DisplayObject *)as3_cast((void *)_loc5_, &DisplayObject_class)), V_DisplayObject_get_rotation(self));
		} else {
			_loc8_ = Point_alloc((AS3_NN(DisplayObject *, param1)->x - _loc7_), (AS3_NN(DisplayObject *, param1)->y - _loc7_));
			V_DisplayObject_set_rotation(((DisplayObject *)as3_cast((void *)_loc5_, &DisplayObject_class)), 0);
		}
		if ((void *)V_DisplayObject_get_parent(param1) == (void *)self) {
			_loc8_->x += V_DisplayObject_get_x(self);
			_loc8_->y += V_DisplayObject_get_y(self);
		}
		if ((void *)param1 != (void *)self) {
			if ((self->_layoutFeatures != NULL) && AdvancedLayoutFeatures_get_mirror(self->_layoutFeatures)) {
				_loc8_->x += (V_DisplayObject_get_width(self) - V_DisplayObject_get_width(param1));
			}
		}
		_loc8_ = V_DisplayObject_localToGlobal(V_DisplayObject_get_parent(self), _loc8_);
		_loc8_ = V_DisplayObject_globalToLocal(V_DisplayObject_get_parent(self), _loc8_);
		V_IFlexDisplayObject_move(_loc5_, _loc8_->x, _loc8_->y);
		if (as3_is_IInvalidating(_loc5_)) {
			V_IInvalidating_validateNow((_t12 = _loc5_, _t12 == NULL || as3_is_IInvalidating(_t12) ? (IInvalidating *)_t12 : (IInvalidating *)as3_cast_fail(any_obj(_t12), "IInvalidating")));
		} else if (as3_is_IProgrammaticSkin(_loc5_)) {
			V_IProgrammaticSkin_validateNow((_t13 = _loc5_, _t13 == NULL || as3_is_IProgrammaticSkin(_t13) ? (IProgrammaticSkin *)_t13 : (IProgrammaticSkin *)as3_cast_fail(any_obj(_t13), "IProgrammaticSkin")));
		}
	}
}

void UIComponent_dispatchPropertyChangeEvent(UIComponent *self, const char *param1, Any param2, Any param3)
{
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "propertyChange")) {
		V_EventDispatcher_dispatchEvent(self, (Event *)PropertyChangeEvent_createUpdateEvent(any_obj(self), any_str(param1), param2, param3));
	}
}

void UIComponent_dispatchMoveEvent(UIComponent *self)
{
	MoveEvent *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, MoveEvent_MOVE)) {
		_loc1_ = MoveEvent_new(MoveEvent_MOVE, false, false, NAN, NAN);
		AS3_NN(MoveEvent *, _loc1_)->oldX = self->oldX;
		AS3_NN(MoveEvent *, _loc1_)->oldY = self->oldY;
		V_EventDispatcher_dispatchEvent(self, (Event *)_loc1_);
	}
	self->oldX = V_DisplayObject_get_x(self);
	self->oldY = V_DisplayObject_get_y(self);
}

void UIComponent_dispatchResizeEvent(UIComponent *self)
{
	ResizeEvent *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, ResizeEvent_RESIZE)) {
		_loc1_ = ResizeEvent_new(ResizeEvent_RESIZE, false, false, NAN, NAN);
		AS3_NN(ResizeEvent *, _loc1_)->oldWidth = self->oldWidth;
		AS3_NN(ResizeEvent *, _loc1_)->oldHeight = self->oldHeight;
		V_EventDispatcher_dispatchEvent(self, (Event *)_loc1_);
	}
	self->oldWidth = V_DisplayObject_get_width(self);
	self->oldHeight = V_DisplayObject_get_height(self);
}

void UIComponent_childXYChanged(UIComponent *self)
{
	AS3_SELF(self);
}

uint32_t UIComponent_mapKeycodeForLayoutDirection(UIComponent *self, KeyboardEvent *param1, bool param2)
{
	uint32_t _loc3_ = 0;
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = AS3_NN(KeyboardEvent *, param1)->keyCode;
	_t2 = _loc3_;
	_s1 = (_t2 == Keyboard_DOWN) ? 0 : (_t2 == Keyboard_RIGHT) ? 1 : (_t2 == Keyboard_UP) ? 2 : (_t2 == Keyboard_LEFT) ? 3 : -1;
	switch (_s1) {
	case 0:
		if (param2 && as3_streq(UIComponent_get_layoutDirection(self), LayoutDirection_RTL)) {
			_loc3_ = Keyboard_LEFT;
		}
		break;
	case 1:
		if (as3_streq(UIComponent_get_layoutDirection(self), LayoutDirection_RTL)) {
			_loc3_ = Keyboard_LEFT;
		}
		break;
	case 2:
		if (param2 && as3_streq(UIComponent_get_layoutDirection(self), LayoutDirection_RTL)) {
			_loc3_ = Keyboard_RIGHT;
		}
		break;
	case 3:
		if (as3_streq(UIComponent_get_layoutDirection(self), LayoutDirection_RTL)) {
			_loc3_ = Keyboard_RIGHT;
		}
		;
	}
	return _loc3_;
	return 0;
}

void UIComponent_setCurrentState(UIComponent *self, const char *param1, bool param2)
{
	UIComponent *_t1;
	AS3_SELF(self);
	param1 = (UIComponent_isBaseState((UIComponent *)self, param1) ? UIComponent_getDefaultState((UIComponent *)self) : param1);
	if (!as3_streq(param1, UIComponent_get_currentState(self)) && !((UIComponent_isBaseState((UIComponent *)self, param1) && UIComponent_isBaseState((UIComponent *)self, UIComponent_get_currentState(self))))) {
		AS3_STORE_FIELD(const char *, self, self->requestedCurrentState, param1);
		_t1 = self, AS3_NN(UIComponent *, _t1)->playStateTransition = ((as3_is_IStateClient2((void *)self) && UIComponent_isBaseState((UIComponent *)self, UIComponent_get_currentState(self))) ? false : param2);
		if (UIComponent_get_initialized(self)) {
			UIComponent_commitCurrentState((UIComponent *)self);
		} else {
			self->_currentStateChanged = true;
			UIComponent_invalidateProperties((UIComponent *)self);
		}
	}
}

bool UIComponent_hasState(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	return (UIComponent_getState((UIComponent *)self, param1, false) != NULL);
	return false;
}

bool UIComponent_isBaseState(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	return (!(as3_str_truthy(param1)) || as3_streq(param1, ""));
	return false;
}

const char *UIComponent_getDefaultState(UIComponent *self)
{
	AS3_SELF(self);
	return any_coerce_str(((as3_is_IStateClient2((void *)self) && ((int64_t)(List_length(AS3_NN(As3List *, UIComponent_get_states(self)))) > (int64_t)0)) ? dyn_get_site(&_dx38, &UIComponent_class, List_get(UIComponent_get_states(self), 0), "name") : any_obj(NULL)));
	return NULL;
}

void UIComponent_commitCurrentState(UIComponent *self)
{
	StateChangeEvent *_loc3_ = NULL;
	Number _loc6_ = NAN;
	Transition *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	const char *_loc4_ = NULL;
	State *_loc5_ = NULL;
	Number _t1;
	void *_t2;
	Number _t3;
	Number _t4;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc6_ = NAN;
	_loc1_ = (self->playStateTransition ? UIComponent_getTransition((UIComponent *)self, self->_currentState, self->requestedCurrentState) : NULL);
	_loc2_ = UIComponent_findCommonBaseState((UIComponent *)self, self->_currentState, self->requestedCurrentState);
	_loc4_ = (as3_str_truthy(self->_currentState) ? self->_currentState : "");
	_loc5_ = UIComponent_getState((UIComponent *)self, self->requestedCurrentState, true);
	if (self->_currentTransition != NULL) {
		if ((AS3_NN(Transition *, self->_currentTransition)->autoReverse && as3_streq(self->transitionFromState, self->requestedCurrentState)) && as3_streq(self->transitionToState, self->_currentState)) {
			if (V_IEffect_get_duration(AS3_NN(Transition *, self->_currentTransition)->effect) == 0) {
				_loc6_ = 0;
			} else {
				_loc6_ = (_t1 = V_IEffect_get_playheadTime(AS3_NN(Transition *, self->_currentTransition)->effect), ((Number)_t1 / (UIComponent_getTotalDuration((UIComponent *)self, AS3_NN(Transition *, self->_currentTransition)->effect))));
			}
		}
		V_IEffect_end(AS3_NN(Transition *, self->_currentTransition)->effect, NULL);
	}
	UIComponent_initializeState((UIComponent *)self, self->requestedCurrentState);
	if (_loc1_ != NULL) {
		V_IEffect_captureStartValues(AS3_NN(Transition *, _loc1_)->effect);
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, StateChangeEvent_CURRENT_STATE_CHANGING)) {
		_loc3_ = StateChangeEvent_new(StateChangeEvent_CURRENT_STATE_CHANGING, false, false, NULL, NULL);
		AS3_STORE_FIELD(const char *, AS3_NN(StateChangeEvent *, _loc3_), AS3_NN(StateChangeEvent *, _loc3_)->oldState, _loc4_);
		AS3_STORE_FIELD(const char *, AS3_NN(StateChangeEvent *, _loc3_), AS3_NN(StateChangeEvent *, _loc3_)->newState, (as3_str_truthy(self->requestedCurrentState) ? self->requestedCurrentState : ""));
		V_EventDispatcher_dispatchEvent(self, (Event *)_loc3_);
	}
	if (UIComponent_isBaseState((UIComponent *)self, self->_currentState) && EventDispatcher_hasEventListener((EventDispatcher *)self, FlexEvent_EXIT_STATE)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_EXIT_STATE, false, false));
	}
	UIComponent_removeState((UIComponent *)self, self->_currentState, _loc2_);
	AS3_STORE_FIELD(const char *, self, self->_currentState, self->requestedCurrentState);
	UIComponent_stateChanged((UIComponent *)self, _loc4_, self->_currentState, true);
	if (UIComponent_isBaseState((UIComponent *)self, UIComponent_get_currentState(self))) {
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, FlexEvent_ENTER_STATE)) {
			V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_ENTER_STATE, false, false));
		}
	} else {
		UIComponent_applyState((UIComponent *)self, self->_currentState, _loc2_);
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, StateChangeEvent_CURRENT_STATE_CHANGE)) {
		_loc3_ = StateChangeEvent_new(StateChangeEvent_CURRENT_STATE_CHANGE, false, false, NULL, NULL);
		AS3_STORE_FIELD(const char *, AS3_NN(StateChangeEvent *, _loc3_), AS3_NN(StateChangeEvent *, _loc3_)->oldState, _loc4_);
		AS3_STORE_FIELD(const char *, AS3_NN(StateChangeEvent *, _loc3_), AS3_NN(StateChangeEvent *, _loc3_)->newState, (as3_str_truthy(self->_currentState) ? self->_currentState : ""));
		V_EventDispatcher_dispatchEvent(self, (Event *)_loc3_);
	}
	if (_loc1_ != NULL) {
		V_ILayoutManager_validateNow(UIComponentGlobals_layoutManager);
		AS3_STORE_FIELD(Transition *, self, self->_currentTransition, _loc1_);
		AS3_STORE_FIELD(const char *, self, self->transitionFromState, _loc4_);
		AS3_STORE_FIELD(const char *, self, self->transitionToState, self->_currentState);
		V_IEventDispatcher_addEventListener(AS3_NN(Transition *, _loc1_)->effect, EffectEvent_EFFECT_END, any_fn(self, (void *)UIComponent_transition_effectEndHandler), false, 0, false);
		V_IEffect_play(AS3_NN(Transition *, _loc1_)->effect, NULL, false);
		if (!(isnan((Number)_loc6_)) && (V_IEffect_get_duration(AS3_NN(Transition *, _loc1_)->effect) != 0)) {
			_t2 = AS3_NN(Transition *, _loc1_)->effect, V_IEffect_set_playheadTime(_t2, (_t4 = (_t3 = ((1 - _loc6_)), (_t3 * UIComponent_getTotalDuration((UIComponent *)self, AS3_NN(Transition *, _loc1_)->effect)))));
		}
	}
}

Number UIComponent_getTotalDuration(UIComponent *self, void *param1)
{
	Number _loc2_ = NAN;
	Any _loc3_ = ANY_NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = any_obj(param1);
	if (!UIComponent_compositeEffectLoaded) {
		UIComponent_compositeEffectLoaded = true;
		if (ApplicationDomain_hasDefinition((ApplicationDomain *)(ApplicationDomain_get_currentDomain()), "mx.effects.CompositeEffect")) {
			UIComponent_compositeEffectType = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)(ApplicationDomain_get_currentDomain()), "mx.effects.CompositeEffect"));
		}
	}
	if ((UIComponent_compositeEffectType != NULL) && as3_is_value(any_obj(param1), any_classref(UIComponent_compositeEffectType))) {
		_loc2_ = any_to_num(dyn_get_site(&_dx39, &UIComponent_class, _loc3_, "compositeDuration"));
	} else {
		_loc2_ = V_IEffect_get_duration(param1);
	}
	_loc4_ = (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param1), any_str("repeatDelay")) ? AS3_INT(any_to_num(dyn_get_site(&_dx40, &UIComponent_class, _loc3_, "repeatDelay"))) : 0);
	_loc5_ = (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param1), any_str("repeatCount")) ? AS3_INT(any_to_num(dyn_get_site(&_dx41, &UIComponent_class, _loc3_, "repeatCount"))) : 0);
	_loc6_ = (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param1), any_str("startDelay")) ? AS3_INT(any_to_num(dyn_get_site(&_dx42, &UIComponent_class, _loc3_, "startDelay"))) : 0);
	return (((_loc2_ * _loc5_) + ((Number)_loc4_ * (((int64_t)_loc5_ - 1)))) + _loc6_);
	return NAN;
}

void UIComponent_transition_effectEndHandler(UIComponent *self, EffectEvent *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Transition *, self, self->_currentTransition, NULL);
}

State *UIComponent_getState(UIComponent *self, const char *param1, bool param2)
{
	const char *_loc4_ = NULL;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc4_ = NULL;
	if (!(UIComponent_get_states(self) != NULL) || UIComponent_isBaseState((UIComponent *)self, param1)) {
		return NULL;
	}
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, UIComponent_get_states(self))))) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx43, &UIComponent_class, List_get(UIComponent_get_states(self), _loc3_), "name")), param1)) {
			return AS3_ITEM_TO(State *, List_get(UIComponent_get_states(self), _loc3_), List_getObj(UIComponent_get_states(self), _loc3_), &State_class);
		}
		_loc3_++;
	}
	if (param2) {
		_loc4_ = V_IResourceManager_getString(UIComponent_get_resourceManager(self), "core", "stateUndefined", LIST(any_str(param1)), NULL);
		as3_throw(any_obj(ArgumentError_new(_loc4_, 0)));
	}
	return NULL;
	return NULL;
}

const char *UIComponent_findCommonBaseState(UIComponent *self, const char *param1, const char *param2)
{
	State *_loc3_ = NULL;
	State *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	As3List *_loc6_ = NULL;
	const char *_loc7_ = NULL;
	AS3_SELF(self);
	_loc3_ = UIComponent_getState((UIComponent *)self, param1, true);
	_loc4_ = UIComponent_getState((UIComponent *)self, param2, true);
	if (!(_loc3_ != NULL) || !(_loc4_ != NULL)) {
		return "";
	}
	if (UIComponent_isBaseState((UIComponent *)self, AS3_NN(State *, _loc3_)->basedOn) && UIComponent_isBaseState((UIComponent *)self, AS3_NN(State *, _loc4_)->basedOn)) {
		return "";
	}
	_loc5_ = UIComponent_getBaseStates((UIComponent *)self, _loc3_);
	_loc6_ = UIComponent_getBaseStates((UIComponent *)self, _loc4_);
	_loc7_ = "";
	while (any_eq(List_getN(_loc5_, (Number)(((int64_t)(List_length(AS3_NN(As3List *, _loc5_))) - 1))), List_getN(_loc6_, (Number)(((int64_t)(List_length(AS3_NN(As3List *, _loc6_))) - 1))))) {
		_loc7_ = any_coerce_str(List_pop(AS3_NN(As3List *, _loc5_)));
		List_pop(AS3_NN(As3List *, _loc6_));
		if (!(List_length(AS3_NN(As3List *, _loc5_)) != 0) || !(List_length(AS3_NN(As3List *, _loc6_)) != 0)) {
			break;
		}
	}
	if ((List_length(AS3_NN(As3List *, _loc5_)) != 0) && as3_streq(any_to_str(List_getN(_loc5_, (Number)(((int64_t)(List_length(AS3_NN(As3List *, _loc5_))) - 1)))), AS3_NN(State *, _loc4_)->name)) {
		_loc7_ = AS3_NN(State *, _loc4_)->name;
	} else if ((List_length(AS3_NN(As3List *, _loc6_)) != 0) && as3_streq(any_to_str(List_getN(_loc6_, (Number)(((int64_t)(List_length(AS3_NN(As3List *, _loc6_))) - 1)))), AS3_NN(State *, _loc3_)->name)) {
		_loc7_ = AS3_NN(State *, _loc3_)->name;
	}
	return _loc7_;
	return NULL;
}

As3List *UIComponent_getBaseStates(UIComponent *self, State *param1)
{
	As3List *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = List_new();
	while ((param1 != NULL) && as3_str_truthy(AS3_NN(State *, param1)->basedOn)) {
		List_push(AS3_NN(As3List *, _loc2_), any_str(AS3_NN(State *, param1)->basedOn));
		param1 = UIComponent_getState((UIComponent *)self, AS3_NN(State *, param1)->basedOn, true);
	}
	return _loc2_;
	return NULL;
}

void UIComponent_removeState(UIComponent *self, const char *param1, const char *param2)
{
	As3List *_loc4_ = NULL;
	Number _loc5_ = NAN;
	State *_loc3_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc3_ = UIComponent_getState((UIComponent *)self, param1, true);
	if (as3_streq(param1, param2)) {
		return;
	}
	if (_loc3_ != NULL) {
		State_dispatchExitState((State *)_loc3_);
		_loc4_ = AS3_NN(State *, _loc3_)->overrides;
		_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
		while (as3_truthy(_loc5_)) {
			dyn_callv_site(&_dx44, &UIComponent_class, List_getN(_loc4_, (_loc5_ - 1)), "remove", 1, (Any[]){any_obj(self)});
			_loc5_--;
		}
		if (!as3_streq(AS3_NN(State *, _loc3_)->basedOn, param2)) {
			UIComponent_removeState((UIComponent *)self, AS3_NN(State *, _loc3_)->basedOn, param2);
		}
	}
}

void UIComponent_applyState(UIComponent *self, const char *param1, const char *param2)
{
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	State *_loc3_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc3_ = UIComponent_getState((UIComponent *)self, param1, true);
	if (as3_streq(param1, param2)) {
		return;
	}
	if (_loc3_ != NULL) {
		if (!as3_streq(AS3_NN(State *, _loc3_)->basedOn, param2)) {
			UIComponent_applyState((UIComponent *)self, AS3_NN(State *, _loc3_)->basedOn, param2);
		}
		_loc4_ = AS3_NN(State *, _loc3_)->overrides;
		_loc5_ = 0;
		while ((int64_t)_loc5_ < (int64_t)(List_length(AS3_NN(As3List *, _loc4_)))) {
			dyn_callv_site(&_dx45, &UIComponent_class, List_get(_loc4_, _loc5_), "apply", 1, (Any[]){any_obj(self)});
			_loc5_++;
		}
		State_dispatchEnterState((State *)_loc3_);
	}
}

void UIComponent_initializeState(UIComponent *self, const char *param1)
{
	State *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = UIComponent_getState((UIComponent *)self, param1, true);
	while (_loc2_ != NULL) {
		State_initialize((State *)_loc2_);
		_loc2_ = UIComponent_getState((UIComponent *)self, AS3_NN(State *, _loc2_)->basedOn, true);
	}
}

Transition *UIComponent_getTransition(UIComponent *self, const char *param1, const char *param2)
{
	Transition *_loc6_ = NULL;
	Transition *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc6_ = NULL;
	_loc3_ = NULL;
	_loc4_ = 0;
	if (!(UIComponent_get_transitions(self) != NULL)) {
		return NULL;
	}
	if (!(as3_str_truthy(param1))) {
		param1 = "";
	}
	if (!(as3_str_truthy(param2))) {
		param2 = "";
	}
	_loc5_ = 0;
	while ((int64_t)_loc5_ < (int64_t)(List_length(AS3_NN(As3List *, UIComponent_get_transitions(self))))) {
		_loc6_ = AS3_ITEM_TO(Transition *, List_get(UIComponent_get_transitions(self), _loc5_), List_getObj(UIComponent_get_transitions(self), _loc5_), &Transition_class);
		if ((as3_streq(AS3_NN(Transition *, _loc6_)->fromState, "*") && as3_streq(AS3_NN(Transition *, _loc6_)->toState, "*")) && (_loc4_ < 1)) {
			_loc3_ = _loc6_;
			_loc4_ = 1;
		} else if ((as3_streq(AS3_NN(Transition *, _loc6_)->fromState, param1) && as3_streq(AS3_NN(Transition *, _loc6_)->toState, "*")) && (_loc4_ < 2)) {
			_loc3_ = _loc6_;
			_loc4_ = 2;
		} else if ((as3_streq(AS3_NN(Transition *, _loc6_)->fromState, "*") && as3_streq(AS3_NN(Transition *, _loc6_)->toState, param2)) && (_loc4_ < 3)) {
			_loc3_ = _loc6_;
			_loc4_ = 3;
		} else if ((as3_streq(AS3_NN(Transition *, _loc6_)->fromState, param1) && as3_streq(AS3_NN(Transition *, _loc6_)->toState, param2)) && (_loc4_ < 4)) {
			_loc3_ = _loc6_;
			_loc4_ = 4;
			break;
		}
		_loc5_++;
	}
	if ((_loc3_ != NULL) && !(AS3_NN(Transition *, _loc3_)->effect != NULL)) {
		_loc3_ = NULL;
	}
	return _loc3_;
	return NULL;
}

const char *UIComponent_get_currentCSSState(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_get_currentState(self);
	return NULL;
}

void *UIComponent_get_styleParent(UIComponent *self)
{
	AS3_SELF(self);
	return (void *)as3_as_IAdvancedStyleClient((void *)V_DisplayObject_get_parent(self));
	return NULL;
}

bool UIComponent_matchesCSSState(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	return as3_streq(UIComponent_get_currentCSSState(self), param1);
	return false;
}

bool UIComponent_matchesCSSType(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	return ((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_matchesCSSType((void *)self, param1));
	return false;
}

void UIComponent_initProtoChain(UIComponent *self)
{
	AS3_SELF(self);
	(StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_initProtoChain((void *)self);
}

As3List *UIComponent_getClassStyleDeclarations(UIComponent *self)
{
	AS3_SELF(self);
	return ((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_getClassStyleDeclarations((void *)self));
	return NULL;
}

void UIComponent_regenerateStyleCache(UIComponent *self, bool param1)
{
	Any _loc5_ = ANY_NULL;
	void *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	void *_t1;
	void *_t2;
	void *_t3;
	void *_t4;
	void *_t5;
	void *_t6;
	AS3_SELF(self);
	_loc5_ = any_obj(NULL);
	UIComponent_initProtoChain((UIComponent *)self);
	_loc2_ = (void *)(as3_is_IRawChildrenContainer((void *)self) ? V_IRawChildrenContainer_get_rawChildren((_t1 = (void *)self, _t1 == NULL || as3_is_IRawChildrenContainer(_t1) ? (IRawChildrenContainer *)_t1 : (IRawChildrenContainer *)as3_cast_fail(any_obj(_t1), "IRawChildrenContainer"))) : (_t2 = (void *)self, _t2 == NULL || as3_is_IChildList(_t2) ? (IChildList *)_t2 : (IChildList *)as3_cast_fail(any_obj(_t2), "IChildList")));
	_loc3_ = V_IChildList_get_numChildren(_loc2_);
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc5_ = any_obj(V_IChildList_getChildAt(_loc2_, _loc4_));
		if (as3_is_IStyleClient(any_to_inst(_loc5_))) {
			if (!any_eq(V_IStyleClient_get_inheritingStyles((_t3 = ((void *)any_to_obj(_loc5_)), _t3 == NULL || as3_is_IStyleClient(_t3) ? (IStyleClient *)_t3 : (IStyleClient *)as3_cast_fail(any_obj(_t3), "IStyleClient"))), (*((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), &StyleProtoChain_STYLE_UNINITIALIZED)))) {
				V_IStyleClient_regenerateStyleCache((_t4 = ((void *)any_to_obj(_loc5_)), _t4 == NULL || as3_is_IStyleClient(_t4) ? (IStyleClient *)_t4 : (IStyleClient *)as3_cast_fail(any_obj(_t4), "IStyleClient")), param1);
			}
		} else if (as3_is_IUITextField(any_to_inst(_loc5_))) {
			if (any_to_bool(V_IUITextField_get_inheritingStyles((_t5 = ((void *)any_to_obj(_loc5_)), _t5 == NULL || as3_is_IUITextField(_t5) ? (IUITextField *)_t5 : (IUITextField *)as3_cast_fail(any_obj(_t5), "IUITextField"))))) {
				(StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_initTextField((void *)(_t6 = ((void *)any_to_obj(_loc5_)), _t6 == NULL || as3_is_IUITextField(_t6) ? (IUITextField *)_t6 : (IUITextField *)as3_cast_fail(any_obj(_t6), "IUITextField")));
			}
		}
		_loc4_++;
	}
}

void UIComponent_stateChanged(UIComponent *self, const char *param1, const char *param2, bool param3)
{
	AS3_SELF(self);
	if ((as3_str_truthy(UIComponent_get_currentCSSState(self)) && !as3_streq(param1, param2)) && ((V_IStyleManager2_hasPseudoCondition(UIComponent_get_styleManager(self), param1) || V_IStyleManager2_hasPseudoCondition(UIComponent_get_styleManager(self), param2)))) {
		V_UIComponent_regenerateStyleCache(self, param3);
		UIComponent_initThemeColor((UIComponent *)self);
		V_UIComponent_styleChanged(self, NULL);
		V_UIComponent_notifyStyleChangeInChildren(self, NULL, param3);
	}
}

Any UIComponent_getStyle(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	if (!(UIComponent_get_moduleFactory(self) != NULL)) {
		if (any_to_bool(self->deferredSetStyles) && !any_strict_eq(dyn_index_in(&UIComponent_class, self->deferredSetStyles, any_str(param1)), ANY_UNDEF)) {
			return dyn_index_in(&UIComponent_class, self->deferredSetStyles, any_str(param1));
		}
	}
	return (any_to_bool(dyn_index_in(&UIComponent_class, V_IStyleManager_get_inheritingStyles(UIComponent_get_styleManager(self)), any_str(param1))) ? dyn_index_in(&UIComponent_class, self->_inheritingStyles, any_str(param1)) : dyn_index_in(&UIComponent_class, self->_nonInheritingStyles, any_str(param1)));
	return ANY_UNDEF;
}

void UIComponent_setStyle(UIComponent *self, const char *param1, Any param2)
{
	UIComponent *_t1;
	AS3_SELF(self);
	if (UIComponent_get_moduleFactory(self) != NULL) {
		(StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_setStyle((void *)self, param1, param2);
	} else {
		if (!(any_to_bool(self->deferredSetStyles))) {
			_t1 = self, AS3_STORE_WB_ANY(AS3_NN(UIComponent *, _t1)->deferredSetStyles, any_obj(Dict_new()));
		}
		dyn_index_set_in(&UIComponent_class, self->deferredSetStyles, any_str(param1), param2);
	}
}

void UIComponent_setDeferredStyles(UIComponent *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (!(any_to_bool(self->deferredSetStyles))) {
		return;
	}
	for (_o1 = self->deferredSetStyles, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		(StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_setStyle((void *)self, _loc1_, dyn_index_in(&UIComponent_class, self->deferredSetStyles, any_str(_loc1_)));
	}
	AS3_STORE_WB_ANY(self->deferredSetStyles, any_obj(NULL));
}

void UIComponent_clearStyle(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	UIComponent_setStyle((UIComponent *)self, param1, ANY_UNDEF);
}

void UIComponent_notifyStyleChangeInChildren(UIComponent *self, const char *param1, bool param2)
{
	void *_loc5_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	void *_t1;
	AS3_SELF(self);
	_loc5_ = NULL;
	AS3_STORE_FIELD(UITextFormat *, self, self->cachedTextFormat, NULL);
	_loc3_ = V_DisplayObjectContainer_get_numChildren(self);
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc5_ = (void *)as3_as_ISimpleStyleClient((void *)V_DisplayObjectContainer_getChildAt(self, _loc4_));
		if (_loc5_ != NULL) {
			V_ISimpleStyleClient_styleChanged(_loc5_, param1);
			if (as3_is_IStyleClient(_loc5_)) {
				V_IStyleClient_notifyStyleChangeInChildren((_t1 = _loc5_, _t1 == NULL || as3_is_IStyleClient(_t1) ? (IStyleClient *)_t1 : (IStyleClient *)as3_cast_fail(any_obj(_t1), "IStyleClient")), param1, param2);
			}
		}
		_loc4_++;
	}
}

bool UIComponent_initThemeColor(UIComponent *self)
{
	Any _loc2_ = ANY_NULL;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	As3List *_loc6_ = NULL;
	CSSStyleDeclaration *_loc7_ = NULL;
	Any _loc8_ = ANY_NULL;
	As3List *_loc9_ = NULL;
	CSSStyleDeclaration *_loc10_ = NULL;
	Any _loc1_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc5_ = 0;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = any_obj(NULL);
	_loc9_ = NULL;
	_loc10_ = NULL;
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) >= FlexVersion_VERSION_4_0) {
		return true;
	}
	_loc1_ = self->_styleName;
	if (self->_styleDeclaration != NULL) {
		_loc2_ = CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)self->_styleDeclaration, "themeColor");
		_loc3_ = any_to_num(CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)self->_styleDeclaration, "rollOverColor"));
		_loc4_ = any_to_num(CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)self->_styleDeclaration, "selectionColor"));
	}
	if (V_IStyleManager2_hasAdvancedSelectors(UIComponent_get_styleManager(self))) {
		if (any_strict_eq(_loc2_, any_obj(NULL)) || !(V_IStyleManager_isValidStyleValue(UIComponent_get_styleManager(self), _loc2_))) {
			_loc6_ = ((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_getMatchingStyleDeclarations((void *)self, NULL));
			_loc5_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, _loc6_))) - 1));
			while (_loc5_ >= 0) {
				_loc7_ = AS3_ANY_TO(CSSStyleDeclaration *, List_getN(_loc6_, _loc5_), &CSSStyleDeclaration_class);
				if (_loc7_ != NULL) {
					_loc2_ = CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)_loc7_, "themeColor");
					_loc3_ = any_to_num(CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)_loc7_, "rollOverColor"));
					_loc4_ = any_to_num(CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)_loc7_, "selectionColor"));
				}
				if (!any_strict_eq(_loc2_, any_obj(NULL)) && V_IStyleManager_isValidStyleValue(UIComponent_get_styleManager(self), _loc2_)) {
					break;
				}
				_loc5_--;
			}
		}
	} else {
		if (((any_strict_eq(_loc2_, any_obj(NULL)) || !(V_IStyleManager_isValidStyleValue(UIComponent_get_styleManager(self), _loc2_)))) && ((any_to_bool(_loc1_) && !(as3_is_ISimpleStyleClient(any_to_inst(_loc1_)))))) {
			_loc8_ = (any_is_str(_loc1_) ? any_obj(V_IStyleManager2_getMergedStyleDeclaration(UIComponent_get_styleManager(self), AS3_CAT(".", any_to_str(_loc1_)))) : _loc1_);
			if (any_to_bool(_loc8_)) {
				_loc2_ = dyn_callv_site(&_dx46, &UIComponent_class, _loc8_, "getStyle", 1, (Any[]){any_str("themeColor")});
				_loc3_ = any_to_num(dyn_callv_site(&_dx47, &UIComponent_class, _loc8_, "getStyle", 1, (Any[]){any_str("rollOverColor")}));
				_loc4_ = any_to_num(dyn_callv_site(&_dx48, &UIComponent_class, _loc8_, "getStyle", 1, (Any[]){any_str("selectionColor")}));
			}
		}
		if (any_strict_eq(_loc2_, any_obj(NULL)) || !(V_IStyleManager_isValidStyleValue(UIComponent_get_styleManager(self), _loc2_))) {
			_loc9_ = UIComponent_getClassStyleDeclarations((UIComponent *)self);
			_loc5_ = 0;
			while (_loc5_ < List_length(AS3_NN(As3List *, _loc9_))) {
				_loc10_ = AS3_ANY_TO(CSSStyleDeclaration *, List_getN(_loc9_, _loc5_), &CSSStyleDeclaration_class);
				if (_loc10_ != NULL) {
					_loc2_ = CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)_loc10_, "themeColor");
					_loc3_ = any_to_num(CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)_loc10_, "rollOverColor"));
					_loc4_ = any_to_num(CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)_loc10_, "selectionColor"));
				}
				if (!any_strict_eq(_loc2_, any_obj(NULL)) && V_IStyleManager_isValidStyleValue(UIComponent_get_styleManager(self), _loc2_)) {
					break;
				}
				_loc5_++;
			}
		}
	}
	if (((!any_strict_eq(_loc2_, any_obj(NULL)) && V_IStyleManager_isValidStyleValue(UIComponent_get_styleManager(self), _loc2_)) && isnan((Number)_loc3_)) && isnan((Number)_loc4_)) {
		UIComponent_setThemeColor((UIComponent *)self, _loc2_);
		return true;
	}
	return (((!any_strict_eq(_loc2_, any_obj(NULL)) && V_IStyleManager_isValidStyleValue(UIComponent_get_styleManager(self), _loc2_)) && !(isnan((Number)_loc3_))) && !(isnan((Number)_loc4_)));
	return false;
}

void UIComponent_setThemeColor(UIComponent *self, Any param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	AS3_SELF(self);
	_loc2_ = NAN;
	if (any_is_str(any_num(_loc2_))) {
		_loc2_ = parseInt(any_String(param1));
	} else {
		_loc2_ = any_to_num(param1);
	}
	if (isnan((Number)_loc2_)) {
		_loc2_ = (Number)(V_IStyleManager_getColorName(UIComponent_get_styleManager(self), param1));
	}
	_loc3_ = (Number)(ColorUtil_adjustBrightness2(AS3_UINT(_loc2_), 50));
	_loc4_ = (Number)(ColorUtil_adjustBrightness2(AS3_UINT(_loc2_), 70));
	UIComponent_setStyle((UIComponent *)self, "selectionColor", any_num(_loc3_));
	UIComponent_setStyle((UIComponent *)self, "rollOverColor", any_num(_loc4_));
}

UITextFormat *UIComponent_determineTextFormatFromStyles(UIComponent *self)
{
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	UITextFormat *_loc1_ = NULL;
	void *_t1;
	UITextFormat *_t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc1_ = self->cachedTextFormat;
	if (!(_loc1_ != NULL)) {
		_loc2_ = StringUtil_trimArrayElements(any_coerce_str(dyn_get_site(&_dx49, &UIComponent_class, self->_inheritingStyles, "fontFamily")), ",");
		_loc1_ = (_t1 = UIComponent_getNonNullSystemManager((UIComponent *)self), UITextFormat_new(_t1, _loc2_, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL)));
		UITextFormat_set_moduleFactory(_loc1_, UIComponent_get_moduleFactory(self));
		_loc3_ = any_coerce_str(dyn_get_site(&_dx50, &UIComponent_class, self->_inheritingStyles, "textAlign"));
		if (as3_streq(_loc3_, "start")) {
			_loc3_ = TextFormatAlign_LEFT;
		} else if (as3_streq(_loc3_, "end")) {
			_loc3_ = TextFormatAlign_RIGHT;
		}
		AS3_STORE_FIELD(const char *, AS3_NN(UITextFormat *, _loc1_), AS3_NN(UITextFormat *, _loc1_)->align, _loc3_);
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->bold, any_bool(as3_streq(any_to_str(dyn_get_site(&_dx51, &UIComponent_class, self->_inheritingStyles, "fontWeight")), "bold")));
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->color, (UIComponent_get_enabled(self) ? dyn_get_site(&_dx52, &UIComponent_class, self->_inheritingStyles, "color") : dyn_get_site(&_dx53, &UIComponent_class, self->_inheritingStyles, "disabledColor")));
		AS3_STORE_FIELD(const char *, AS3_NN(UITextFormat *, _loc1_), AS3_NN(UITextFormat *, _loc1_)->font, _loc2_);
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->indent, dyn_get_site(&_dx54, &UIComponent_class, self->_inheritingStyles, "textIndent"));
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->italic, any_bool(as3_streq(any_to_str(dyn_get_site(&_dx55, &UIComponent_class, self->_inheritingStyles, "fontStyle")), "italic")));
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->kerning, dyn_get_site(&_dx56, &UIComponent_class, self->_inheritingStyles, "kerning"));
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->leading, dyn_get_site(&_dx57, &UIComponent_class, self->_nonInheritingStyles, "leading"));
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->leftMargin, dyn_get_site(&_dx58, &UIComponent_class, self->_nonInheritingStyles, "paddingLeft"));
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->letterSpacing, dyn_get_site(&_dx59, &UIComponent_class, self->_inheritingStyles, "letterSpacing"));
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->rightMargin, dyn_get_site(&_dx60, &UIComponent_class, self->_nonInheritingStyles, "paddingRight"));
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->size, dyn_get_site(&_dx61, &UIComponent_class, self->_inheritingStyles, "fontSize"));
		AS3_STORE_WB_ANY(AS3_NN(UITextFormat *, _loc1_)->underline, any_bool(as3_streq(any_to_str(dyn_get_site(&_dx62, &UIComponent_class, self->_nonInheritingStyles, "textDecoration")), "underline")));
		AS3_STORE_FIELD(const char *, AS3_NN(UITextFormat *, _loc1_), AS3_NN(UITextFormat *, _loc1_)->antiAliasType, any_coerce_str(dyn_get_site(&_dx63, &UIComponent_class, self->_inheritingStyles, "fontAntiAliasType")));
		AS3_STORE_FIELD(const char *, AS3_NN(UITextFormat *, _loc1_), AS3_NN(UITextFormat *, _loc1_)->gridFitType, any_coerce_str(dyn_get_site(&_dx64, &UIComponent_class, self->_inheritingStyles, "fontGridFitType")));
		AS3_NN(UITextFormat *, _loc1_)->sharpness = any_to_num(dyn_get_site(&_dx65, &UIComponent_class, self->_inheritingStyles, "fontSharpness"));
		AS3_NN(UITextFormat *, _loc1_)->thickness = any_to_num(dyn_get_site(&_dx66, &UIComponent_class, self->_inheritingStyles, "fontThickness"));
		_t2 = _loc1_, AS3_NN(UITextFormat *, _t2)->useFTE = (as3_streq(UIComponent_getTextFieldClassName((UIComponent *)self), "mx.core::UIFTETextField") || as3_streq(UIComponent_getTextInputClassName((UIComponent *)self), "mx.controls::MXFTETextInput"));
		if (AS3_NN(UITextFormat *, _loc1_)->useFTE) {
			AS3_STORE_FIELD(const char *, AS3_NN(UITextFormat *, _loc1_), AS3_NN(UITextFormat *, _loc1_)->direction, any_coerce_str(dyn_get_site(&_dx67, &UIComponent_class, self->_inheritingStyles, "direction")));
			AS3_STORE_FIELD(const char *, AS3_NN(UITextFormat *, _loc1_), AS3_NN(UITextFormat *, _loc1_)->locale, any_coerce_str(dyn_get_site(&_dx68, &UIComponent_class, self->_inheritingStyles, "locale")));
		}
		AS3_STORE_FIELD(UITextFormat *, self, self->cachedTextFormat, _loc1_);
	}
	return _loc1_;
	return NULL;
}

void UIComponent_executeBindings(UIComponent *self, bool param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = (((UIComponent_get_descriptor(self) != NULL) && any_to_bool(AS3_NN(UIComponentDescriptor *, UIComponent_get_descriptor(self))->document)) ? AS3_NN(UIComponentDescriptor *, UIComponent_get_descriptor(self))->document : UIComponent_get_parentDocument(self));
	(BindingManager_inited ? (void)0 : BindingManager_static_init()), BindingManager_executeBindings(_loc2_, UIComponent_get_id(self), any_obj(self));
}

void UIComponent_registerEffects(UIComponent *self, As3List *param1)
{
	const char *_loc4_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc4_ = ((EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_getEventForEffectTrigger(any_coerce_str(List_get(param1, _loc3_))));
		if ((_loc4_ != NULL) && !as3_streq(_loc4_, "")) {
			V_EventDispatcher_addEventListener(self, _loc4_, any_fn(NULL, (void *)EffectManager_eventHandler), false, EventPriority_EFFECT, false);
		}
		_loc3_++;
	}
}

void UIComponent_addOverlay(UIComponent *self, uint32_t param1, RoundedRectangle *param2)
{
	UIComponent *_t1;
	AS3_SELF(self);
	if (!(self->effectOverlay != NULL)) {
		self->effectOverlayColor = param1;
		_t1 = self, AS3_STORE_FIELD(UIComponent *, AS3_NN(UIComponent *, _t1), AS3_NN(UIComponent *, _t1)->effectOverlay, UIComponent_new());
		AS3_STORE_WB(const char *, AS3_NN(UIComponent *, self->effectOverlay)->name, "overlay");
		UIComponent_set_$visible(self->effectOverlay, true);
		UIComponent_fillOverlay((UIComponent *)self, self->effectOverlay, param1, param2);
		UIComponent_attachOverlay((UIComponent *)self);
		if (!(param2 != NULL)) {
			V_EventDispatcher_addEventListener(self, ResizeEvent_RESIZE, any_fn(self, (void *)UIComponent_overlay_resizeHandler), false, 0, false);
		}
		UIComponent_set_x(self->effectOverlay, 0);
		UIComponent_set_y(self->effectOverlay, 0);
		V_UIComponent_invalidateDisplayList(self);
		self->effectOverlayReferenceCount = 1;
	} else {
		++self->effectOverlayReferenceCount;
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)ChildExistenceChangedEvent_new(ChildExistenceChangedEvent_OVERLAY_CREATED, true, false, (DisplayObject *)self->effectOverlay));
}

void UIComponent_attachOverlay(UIComponent *self)
{
	AS3_SELF(self);
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)self->effectOverlay);
}

void UIComponent_fillOverlay(UIComponent *self, UIComponent *param1, uint32_t param2, RoundedRectangle *param3)
{
	Graphics *_loc4_ = NULL;
	AS3_SELF(self);
	if (!(param3 != NULL)) {
		param3 = RoundedRectangle_new(0, 0, UIComponent_get_unscaledWidth(self), UIComponent_get_unscaledHeight(self), 0);
	}
	_loc4_ = Sprite_get_graphics((Sprite *)param1);
	Graphics_clear((Graphics *)_loc4_);
	Graphics_beginFill((Graphics *)_loc4_, param2, 1);
	Graphics_drawRoundRect((Graphics *)_loc4_, param3->x, param3->y, param3->width, param3->height, (AS3_NN(RoundedRectangle *, param3)->cornerRadius * 2), (AS3_NN(RoundedRectangle *, param3)->cornerRadius * 2));
	Graphics_endFill((Graphics *)_loc4_);
}

void UIComponent_removeOverlay(UIComponent *self)
{
	AS3_SELF(self);
	if (((self->effectOverlayReferenceCount > 0) && (--self->effectOverlayReferenceCount == 0)) && (self->effectOverlay != NULL)) {
		V_EventDispatcher_removeEventListener(self, ResizeEvent_RESIZE, any_fn(self, (void *)UIComponent_overlay_resizeHandler), false);
		if (SUPER(DisplayObjectContainer_getChildByName((DisplayObjectContainer *)self, "overlay")) != NULL) {
			UIComponent_$removeChild((UIComponent *)self, (DisplayObject *)self->effectOverlay);
		}
		AS3_STORE_FIELD(UIComponent *, self, self->effectOverlay, NULL);
	}
}

void UIComponent_overlay_resizeHandler(UIComponent *self, Event *param1)
{
	AS3_SELF(self);
	UIComponent_fillOverlay((UIComponent *)self, self->effectOverlay, self->effectOverlayColor, NULL);
}

bool UIComponent_get_isEffectStarted(UIComponent *self)
{
	AS3_SELF(self);
	return self->_isEffectStarted;
	return false;
}

void UIComponent_set_isEffectStarted(UIComponent *self, bool param1)
{
	AS3_SELF(self);
	self->_isEffectStarted = param1;
}

void UIComponent_effectStarted(UIComponent *self, void *param1)
{
	const char *_loc4_ = NULL;
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc4_ = NULL;
	List_push(AS3_NN(As3List *, self->_effectsStarted), any_obj(param1));
	_loc2_ = V_IEffect_getAffectedProperties(V_IEffectInstance_get_effect(param1));
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, _loc2_)))) {
		_loc4_ = any_coerce_str(List_get(_loc2_, _loc3_));
		if (any_eq(dyn_index_in(&UIComponent_class, self->_affectedProperties, any_str(_loc4_)), ANY_UNDEF)) {
			dyn_index_set_in(&UIComponent_class, self->_affectedProperties, any_str(_loc4_), any_obj(List_new()));
		}
		dyn_callv_site(&_dx69, &UIComponent_class, dyn_index_in(&UIComponent_class, self->_affectedProperties, any_str(_loc4_)), "push", 1, (Any[]){any_obj(param1)});
		_loc3_++;
	}
	UIComponent_set_isEffectStarted(self, true);
	if (V_IEffectInstance_get_hideFocusRing(param1)) {
		self->preventDrawFocus = true;
		UIComponent_drawFocus((UIComponent *)self, false);
	}
}

void UIComponent_effectFinished(UIComponent *self, void *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_endingEffectInstances), any_obj(param1));
	UIComponent_invalidateProperties((UIComponent *)self);
	V_IEventDispatcher_addEventListener(UIComponentGlobals_layoutManager, FlexEvent_UPDATE_COMPLETE, any_fn(self, (void *)UIComponent_updateCompleteHandler), false, 0, true);
}

void UIComponent_endEffectsStarted(UIComponent *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = (int32_t)(List_length(AS3_NN(As3List *, self->_effectsStarted)));
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		dyn_callv_site(&_dx70, &UIComponent_class, List_get(self->_effectsStarted, _loc2_), "end", 0, NULL);
		_loc2_++;
	}
}

void UIComponent_updateCompleteHandler(UIComponent *self, FlexEvent *param1)
{
	AS3_SELF(self);
	V_IEventDispatcher_removeEventListener(UIComponentGlobals_layoutManager, FlexEvent_UPDATE_COMPLETE, any_fn(self, (void *)UIComponent_updateCompleteHandler), false);
	UIComponent_processEffectFinished((UIComponent *)self, self->_endingEffectInstances);
	AS3_STORE_FIELD(As3List *, self, self->_endingEffectInstances, List_new());
}

void UIComponent_processEffectFinished(UIComponent *self, As3List *param1)
{
	int32_t _loc3_ = 0;
	void *_loc4_ = NULL;
	void *_loc5_ = NULL;
	As3List *_loc6_ = NULL;
	int32_t _loc7_ = 0;
	const char *_loc8_ = NULL;
	int32_t _loc9_ = 0;
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = 0;
	_loc8_ = NULL;
	_loc9_ = 0;
	_loc2_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->_effectsStarted))) - 1));
	for (; _loc2_ >= 0; _loc2_--) {
		_loc3_ = 0;
		while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, param1)))) {
			_loc4_ = ((void *)List_getObj(param1, _loc3_));
			if (any_eq(any_obj(_loc4_), List_getN(self->_effectsStarted, _loc2_))) {
				_loc5_ = ((void *)any_to_obj(List_getN(self->_effectsStarted, _loc2_)));
				List_spliceDrop(AS3_NN(As3List *, self->_effectsStarted), AS3_INT(_loc2_), 1, NULL);
				_loc6_ = V_IEffect_getAffectedProperties(V_IEffectInstance_get_effect(_loc5_));
				_loc7_ = 0;
				while ((int64_t)_loc7_ < (int64_t)(List_length(AS3_NN(As3List *, _loc6_)))) {
					_loc8_ = any_coerce_str(List_get(_loc6_, _loc7_));
					if (!any_eq(dyn_index_in(&UIComponent_class, self->_affectedProperties, any_str(_loc8_)), ANY_UNDEF)) {
						_loc9_ = 0;
						while (_loc9_ < any_to_num(dyn_get_site(&_dx71, &UIComponent_class, dyn_index_in(&UIComponent_class, self->_affectedProperties, any_str(_loc8_)), "length"))) {
							if (any_eq(dyn_index_in(&UIComponent_class, dyn_index_in(&UIComponent_class, self->_affectedProperties, any_str(_loc8_)), any_num(_loc9_)), any_obj(_loc4_))) {
								dyn_callv_site(&_dx72, &UIComponent_class, dyn_index_in(&UIComponent_class, self->_affectedProperties, any_str(_loc8_)), "splice", 2, (Any[]){any_num(_loc9_), any_num(1)});
								break;
							}
							_loc9_++;
						}
						if (any_eq(dyn_get_site(&_dx73, &UIComponent_class, dyn_index_in(&UIComponent_class, self->_affectedProperties, any_str(_loc8_)), "length"), any_num(0))) {
							dyn_delete(self->_affectedProperties, any_str(_loc8_));
						}
					}
					_loc7_++;
				}
				break;
			}
			_loc3_++;
		}
	}
	UIComponent_set_isEffectStarted(self, (((int64_t)(List_length(AS3_NN(As3List *, self->_effectsStarted))) > (int64_t)0) ? true : false));
	if ((_loc4_ != NULL) && V_IEffectInstance_get_hideFocusRing(_loc4_)) {
		self->preventDrawFocus = false;
	}
}

As3List *UIComponent_getEffectsForProperty(UIComponent *self, const char *param1)
{
	AS3_SELF(self);
	return ((As3List *)any_to_obj((!any_eq(dyn_index_in(&UIComponent_class, self->_affectedProperties, any_str(param1)), ANY_UNDEF) ? dyn_index_in(&UIComponent_class, self->_affectedProperties, any_str(param1)) : any_obj(List_new()))));
	return NULL;
}

void UIComponent_createReferenceOnParentDocument(UIComponent *self, void *param1)
{
	As3List *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	Any _loc6_ = ANY_NULL;
	PropertyChangeEvent *_loc7_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = any_obj(NULL);
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = any_obj(NULL);
	_loc7_ = NULL;
	if (as3_str_truthy(UIComponent_get_id(self)) && !as3_streq(UIComponent_get_id(self), "")) {
		_loc2_ = self->_instanceIndices;
		if (!(_loc2_ != NULL)) {
			dyn_index_set_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self)), any_obj(self));
		} else {
			_loc3_ = dyn_index_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self)));
			if (!(as3_is(any_to_inst(_loc3_), &As3List_class))) {
				_loc3_ = dyn_index_set_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self)), any_obj(List_new()));
			}
			_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, _loc2_)));
			_loc5_ = 0;
			while (_loc5_ < ((int64_t)_loc4_ - 1)) {
				_loc6_ = dyn_index_in(&UIComponent_class, _loc3_, List_get(_loc2_, _loc5_));
				if (!(as3_is(any_to_inst(_loc6_), &As3List_class))) {
					_loc6_ = dyn_index_set_in(&UIComponent_class, _loc3_, List_get(_loc2_, _loc5_), any_obj(List_new()));
				}
				_loc3_ = _loc6_;
				_loc5_++;
			}
			dyn_index_set_in(&UIComponent_class, _loc3_, List_getN(_loc2_, (Number)(((int64_t)_loc4_ - 1))), any_obj(self));
			if (V_IEventDispatcher_hasEventListener(param1, "propertyChange")) {
				_loc7_ = PropertyChangeEvent_createUpdateEvent(any_obj(param1), any_str(UIComponent_get_id(self)), dyn_index_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self))), dyn_index_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self))));
				V_IEventDispatcher_dispatchEvent(param1, (Event *)_loc7_);
			}
		}
	}
}

void UIComponent_deleteReferenceOnParentDocument(UIComponent *self, void *param1)
{
	As3List *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	Number _loc7_ = NAN;
	Any _loc8_ = ANY_NULL;
	PropertyChangeEvent *_loc9_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = any_obj(NULL);
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = any_obj(NULL);
	_loc9_ = NULL;
	if (as3_str_truthy(UIComponent_get_id(self)) && !as3_streq(UIComponent_get_id(self), "")) {
		_loc2_ = self->_instanceIndices;
		if (!(_loc2_ != NULL)) {
			dyn_index_set_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self)), any_obj(NULL));
		} else {
			_loc3_ = dyn_index_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self)));
			if (!(any_to_bool(_loc3_))) {
				return;
			}
			_loc4_ = List_new();
			List_push(AS3_NN(As3List *, _loc4_), _loc3_);
			_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc2_)));
			_loc6_ = 0;
			while (_loc6_ < ((int64_t)_loc5_ - 1)) {
				_loc8_ = dyn_index_in(&UIComponent_class, _loc3_, List_get(_loc2_, _loc6_));
				if (!(any_to_bool(_loc8_))) {
					return;
				}
				_loc3_ = _loc8_;
				List_push(AS3_NN(As3List *, _loc4_), _loc3_);
				_loc6_++;
			}
			dyn_callv_site(&_dx74, &UIComponent_class, _loc3_, "splice", 2, (Any[]){List_getN(_loc2_, (Number)(((int64_t)_loc5_ - 1))), any_num(1)});
			_loc7_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) - 1));
			while (_loc7_ > 0) {
				if (any_eq(dyn_get_site(&_dx75, &UIComponent_class, List_getN(_loc4_, _loc7_), "length"), any_num(0))) {
					dyn_callv_site(&_dx76, &UIComponent_class, List_getN(_loc4_, (_loc7_ - 1)), "splice", 2, (Any[]){List_getN(_loc2_, _loc7_), any_num(1)});
				}
				_loc7_--;
			}
			if (((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) > (int64_t)0) && any_eq(dyn_get_site(&_dx77, &UIComponent_class, List_get(_loc4_, 0), "length"), any_num(0))) {
				dyn_index_set_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self)), any_obj(NULL));
			} else if (V_IEventDispatcher_hasEventListener(param1, "propertyChange")) {
				_loc9_ = PropertyChangeEvent_createUpdateEvent(any_obj(param1), any_str(UIComponent_get_id(self)), dyn_index_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self))), dyn_index_in(&UIComponent_class, any_obj(param1), any_str(UIComponent_get_id(self))));
				V_IEventDispatcher_dispatchEvent(param1, (Event *)_loc9_);
			}
		}
	}
}

Any UIComponent_getRepeaterItem(UIComponent *self, int32_t param1)
{
	As3List *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = UIComponent_get_repeaters(self);
	if ((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) == (int64_t)0) {
		return any_obj(NULL);
	}
	if (param1 == (-1)) {
		param1 = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) - 1));
	}
	return dyn_callv_site(&_dx78, &UIComponent_class, List_get(_loc2_, param1), "getItemAt", 1, (Any[]){List_get(UIComponent_get_repeaterIndices(self), param1)});
	return ANY_NULL;
}

void UIComponent_resourcesChanged(UIComponent *self)
{
	AS3_SELF(self);
}

Any UIComponent_prepareToPrint(UIComponent *self, void *param1)
{
	AS3_SELF(self);
	return any_obj(NULL);
	return ANY_NULL;
}

void UIComponent_finishPrint(UIComponent *self, Any param1, void *param2)
{
	AS3_SELF(self);
}

void UIComponent_callLaterDispatcher(UIComponent *self, Event *volatile param1)
{
	DynamicEvent *volatile callLaterErrorEvent = NULL;
	Event *volatile event = NULL;
	AS3_SELF(self);
	callLaterErrorEvent = NULL;
	event = param1;
	++UIComponentGlobals_callLaterDispatcherCount;
	if (!((UIComponentGlobals_inited ? (void)0 : UIComponentGlobals_static_init()), UIComponentGlobals_get_catchCallLaterExceptions())) {
		UIComponent_callLaterDispatcher2((UIComponent *)self, event);
	} else {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				UIComponent_callLaterDispatcher2((UIComponent *)self, event);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				callLaterErrorEvent = DynamicEvent_new("callLaterError", false, false);
				dyn_set_site(&_dx79, &UIComponent_class, any_obj(callLaterErrorEvent), "error", any_obj(e));
				dyn_set_site(&_dx80, &UIComponent_class, any_obj(callLaterErrorEvent), "source", any_obj(self));
				V_IEventDispatcher_dispatchEvent(UIComponent_get_systemManager(self), (Event *)callLaterErrorEvent);
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
	--UIComponentGlobals_callLaterDispatcherCount;
}

void UIComponent_callLaterDispatcher2(UIComponent *self, Event *param1)
{
	MethodQueueElement *_loc6_ = NULL;
	void *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc6_ = NULL;
	if (UIComponentGlobals_callLaterSuspendCount > 0) {
		return;
	}
	_loc2_ = UIComponent_get_systemManager(self);
	if (((_loc2_ != NULL) && (((V_ISystemManager_get_stage(_loc2_) != NULL) || UIComponent_get_usingBridge(self)))) && self->listeningForRender) {
		V_IEventDispatcher_removeEventListener(_loc2_, FlexEvent_RENDER, any_fn(self, (void *)UIComponent_callLaterDispatcher), false);
		V_IEventDispatcher_removeEventListener(_loc2_, FlexEvent_ENTER_FRAME, any_fn(self, (void *)UIComponent_callLaterDispatcher), false);
		self->listeningForRender = false;
	}
	_loc3_ = self->methodQueue;
	AS3_STORE_FIELD(As3List *, self, self->methodQueue, List_new());
	_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, _loc3_)));
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc6_ = ((MethodQueueElement *)any_cast(List_get(_loc3_, _loc5_), &MethodQueueElement_class));
		dyn_callv_site(&_dx81, &UIComponent_class, AS3_NN(MethodQueueElement *, _loc6_)->method, "apply", 2, (Any[]){any_obj(NULL), any_obj(AS3_NN(MethodQueueElement *, _loc6_)->args)});
		_loc5_++;
	}
}

void UIComponent_keyDownHandler(UIComponent *self, KeyboardEvent *param1)
{
	AS3_SELF(self);
}

void UIComponent_keyUpHandler(UIComponent *self, KeyboardEvent *param1)
{
	AS3_SELF(self);
}

bool UIComponent_isOurFocus(UIComponent *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return ((void *)param1 == (void *)self);
	return false;
}

void UIComponent_focusInHandler(UIComponent *self, FocusEvent *param1)
{
	void *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (UIComponent_isOurFocus((UIComponent *)self, ((DisplayObject *)any_cast(AS3_NN(FocusEvent *, param1)->target, &DisplayObject_class)))) {
		_loc2_ = UIComponent_get_focusManager(self);
		if ((_loc2_ != NULL) && V_IFocusManager_get_showFocusIndicator(_loc2_)) {
			UIComponent_drawFocus((UIComponent *)self, true);
		}
		ContainerGlobals_checkFocus(AS3_ANY_TO(InteractiveObject *, AS3_NN(FocusEvent *, param1)->relatedObject, &InteractiveObject_class), (InteractiveObject *)self);
	}
}

void UIComponent_focusOutHandler(UIComponent *self, FocusEvent *param1)
{
	AS3_SELF(self);
	if (UIComponent_isOurFocus((UIComponent *)self, ((DisplayObject *)any_cast(AS3_NN(FocusEvent *, param1)->target, &DisplayObject_class)))) {
		UIComponent_drawFocus((UIComponent *)self, false);
	}
}

void UIComponent_addedHandler(UIComponent *self, Event *volatile param1)
{
	Event *volatile event = NULL;
	void *_t2;
	AS3_SELF(self);
	event = param1;
	if (AS3_NN(Event *, event)->eventPhase != EventPhase_AT_TARGET) {
		return;
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (as3_is_IContainer((void *)V_DisplayObject_get_parent(self)) && V_IContainer_get_creatingContentPane((_t2 = (void *)V_DisplayObject_get_parent(self), _t2 == NULL || as3_is_IContainer(_t2) ? (IContainer *)_t2 : (IContainer *)as3_cast_fail(any_obj(_t2), "IContainer")))) {
				Event_stopImmediatePropagation((Event *)event);
				as3_try_leave();
				return;
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
			SecurityError *error = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

void UIComponent_removedHandler(UIComponent *self, Event *volatile param1)
{
	Event *volatile event = NULL;
	void *_t2;
	AS3_SELF(self);
	event = param1;
	if (AS3_NN(Event *, event)->eventPhase != EventPhase_AT_TARGET) {
		return;
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (as3_is_IContainer((void *)V_DisplayObject_get_parent(self)) && V_IContainer_get_creatingContentPane((_t2 = (void *)V_DisplayObject_get_parent(self), _t2 == NULL || as3_is_IContainer(_t2) ? (IContainer *)_t2 : (IContainer *)as3_cast_fail(any_obj(_t2), "IContainer")))) {
				Event_stopImmediatePropagation((Event *)event);
				as3_try_leave();
				return;
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
			SecurityError *error = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	UIComponent_invalidateSystemManager((UIComponent *)self);
}

void UIComponent_setFocusLater(UIComponent *self, Event *param1)
{
	void *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = UIComponent_get_systemManager(self);
	if ((_loc2_ != NULL) && (V_ISystemManager_get_stage(_loc2_) != NULL)) {
		V_EventDispatcher_removeEventListener(V_ISystemManager_get_stage(_loc2_), Event_ENTER_FRAME, any_fn(self, (void *)UIComponent_setFocusLater), false);
		if (UIComponentGlobals_nextFocusObject != NULL) {
			Stage_set_focus(V_ISystemManager_get_stage(_loc2_), UIComponentGlobals_nextFocusObject);
		}
		UIComponentGlobals_nextFocusObject = NULL;
	}
}

void UIComponent_focusObj_scrollHandler(UIComponent *self, Event *param1)
{
	AS3_SELF(self);
	UIComponent_adjustFocusRect((UIComponent *)self, NULL);
}

void UIComponent_focusObj_moveHandler(UIComponent *self, MoveEvent *param1)
{
	AS3_SELF(self);
	UIComponent_adjustFocusRect((UIComponent *)self, NULL);
}

void UIComponent_focusObj_resizeHandler(UIComponent *self, Event *param1)
{
	AS3_SELF(self);
	if (as3_is((void *)param1, &ResizeEvent_class)) {
		UIComponent_adjustFocusRect((UIComponent *)self, NULL);
	}
}

void UIComponent_focusObj_removedHandler(UIComponent *self, Event *param1)
{
	DisplayObject *_loc2_ = NULL;
	AS3_SELF(self);
	if (!any_eq(AS3_NN(Event *, param1)->target, any_obj(self))) {
		return;
	}
	_loc2_ = UIComponent_getFocusObject((UIComponent *)self);
	if (_loc2_ != NULL) {
		as3_shown_bool(&AS3_NN(DisplayObject *, _loc2_)->visible, offsetof(DisplayObject, visible), false);
	}
}

void UIComponent_layer_PropertyChange(UIComponent *self, PropertyChangeEvent *param1)
{
	bool _loc2_ = false;
	Number _loc3_ = NAN;
	int _s1;
	Any _t2;
	AS3_SELF(self);
	_loc2_ = false;
	_loc3_ = NAN;
	_t2 = AS3_NN(PropertyChangeEvent *, param1)->property;
	_s1 = any_strict_eq(_t2, any_str("effectiveVisibility")) ? 0 : any_strict_eq(_t2, any_str("effectiveAlpha")) ? 1 : -1;
	switch (_s1) {
	case 0:
		_loc2_ = (any_to_bool(AS3_NN(PropertyChangeEvent *, param1)->newValue) && self->_visible);
		if (_loc2_ != UIComponent_get_$visible(self)) {
			UIComponent_set_$visible(self, _loc2_);
		}
		break;
	case 1:
		_loc3_ = (any_to_num(AS3_NN(PropertyChangeEvent *, param1)->newValue) * self->UIComponent___alpha);
		if (_loc3_ != UIComponent_get_$alpha(self)) {
			UIComponent_set_$alpha(self, _loc3_);
		}
		;
	}
}

void UIComponent_validationResultHandler(UIComponent *self, ValidationResultEvent *param1)
{
	const char *_loc3_ = NULL;
	ValidationResult *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	int32_t _loc2_ = 0;
	UIComponent *_t1;
	UIComponent *_t2;
	UIComponent *_t3;
	const char *_t4;
	UIComponent *_t5;
	const char *_t6;
	UIComponent *_t7;
	const char *_t8;
	UIComponent *_t9;
	const char *_t10;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = 0;
	if (self->errorObjectArray == NULL) {
		_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(UIComponent *, _t1), AS3_NN(UIComponent *, _t1)->errorObjectArray, List_new());
		_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(UIComponent *, _t2), AS3_NN(UIComponent *, _t2)->errorArray, List_new());
	}
	_loc2_ = List_indexOf(AS3_NN(As3List *, self->errorObjectArray), AS3_NN(ValidationResultEvent *, param1)->target);
	if (as3_streq(AS3_NN(ValidationResultEvent *, param1)->type, ValidationResultEvent_VALID)) {
		if (_loc2_ != (-1)) {
			List_spliceDrop(AS3_NN(As3List *, self->errorObjectArray), _loc2_, 1, NULL);
			List_spliceDrop(AS3_NN(As3List *, self->errorArray), _loc2_, 1, NULL);
			_t3 = self, UIComponent_set_errorString(_t3, (_t4 = List_join(AS3_NN(As3List *, self->errorArray), "\n")));
			if ((int64_t)(List_length(AS3_NN(As3List *, self->errorArray))) == (int64_t)0) {
				V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_VALID, false, false));
			}
		}
	} else {
		if (((UIComponent_get_validationSubField(self) != NULL) && !as3_streq(UIComponent_get_validationSubField(self), "")) && (AS3_NN(ValidationResultEvent *, param1)->results != NULL)) {
			_loc5_ = 0;
			while ((int64_t)_loc5_ < (int64_t)(List_length(AS3_NN(As3List *, AS3_NN(ValidationResultEvent *, param1)->results)))) {
				_loc4_ = AS3_ITEM_TO(ValidationResult *, List_get(AS3_NN(ValidationResultEvent *, param1)->results, _loc5_), List_getObj(AS3_NN(ValidationResultEvent *, param1)->results, _loc5_), &ValidationResult_class);
				if (as3_streq(AS3_NN(ValidationResult *, _loc4_)->subField, UIComponent_get_validationSubField(self))) {
					if (AS3_NN(ValidationResult *, _loc4_)->isError) {
						_loc3_ = AS3_NN(ValidationResult *, _loc4_)->errorMessage;
					} else if (_loc2_ != (-1)) {
						List_spliceDrop(AS3_NN(As3List *, self->errorObjectArray), _loc2_, 1, NULL);
						List_spliceDrop(AS3_NN(As3List *, self->errorArray), _loc2_, 1, NULL);
						_t5 = self, UIComponent_set_errorString(_t5, (_t6 = List_join(AS3_NN(As3List *, self->errorArray), "\n")));
						if ((int64_t)(List_length(AS3_NN(As3List *, self->errorArray))) == (int64_t)0) {
							V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_VALID, false, false));
						}
					}
					break;
				}
				_loc5_++;
			}
		} else if ((AS3_NN(ValidationResultEvent *, param1)->results != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(ValidationResultEvent *, param1)->results))) > (int64_t)0)) {
			_loc3_ = any_coerce_str(dyn_get_site(&_dx82, &UIComponent_class, List_get(AS3_NN(ValidationResultEvent *, param1)->results, 0), "errorMessage"));
		}
		if (as3_str_truthy(_loc3_) && (_loc2_ != (-1))) {
			List_set(self->errorArray, _loc2_, any_str(_loc3_));
			_t7 = self, UIComponent_set_errorString(_t7, (_t8 = List_join(AS3_NN(As3List *, self->errorArray), "\n")));
			V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_INVALID, false, false));
		} else if (as3_str_truthy(_loc3_) && (_loc2_ == (-1))) {
			List_push(AS3_NN(As3List *, self->errorObjectArray), AS3_NN(ValidationResultEvent *, param1)->target);
			List_push(AS3_NN(As3List *, self->errorArray), any_str(_loc3_));
			_t9 = self, UIComponent_set_errorString(_t9, (_t10 = List_join(AS3_NN(As3List *, self->errorArray), "\n")));
			V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_INVALID, false, false));
		}
	}
}

void UIComponent_resourceManager_changeHandler(UIComponent *self, Event *param1)
{
	AS3_SELF(self);
	UIComponent_resourcesChanged((UIComponent *)self);
}

void UIComponent_filterChangeHandler(UIComponent *self, Event *param1)
{
	AS3_SELF(self);
	V_DisplayObject_set_filters(self, self->_filters);
}

bool UIComponent_owns(UIComponent *self, DisplayObject *volatile param1)
{
	DisplayObject *volatile child = NULL;
	void *volatile childList = NULL;
	void *_t1;
	void *_t2;
	void *_t4;
	AS3_SELF(self);
	child = param1;
	childList = (void *)(as3_is_IRawChildrenContainer((void *)self) ? V_IRawChildrenContainer_get_rawChildren((_t1 = (void *)self, _t1 == NULL || as3_is_IRawChildrenContainer(_t1) ? (IRawChildrenContainer *)_t1 : (IRawChildrenContainer *)as3_cast_fail(any_obj(_t1), "IRawChildrenContainer"))) : (_t2 = (void *)self, _t2 == NULL || as3_is_IChildList(_t2) ? (IChildList *)_t2 : (IChildList *)as3_cast_fail(any_obj(_t2), "IChildList")));
	if (V_IChildList_contains(childList, child)) {
		return true;
	}
	{
		As3Try _try3;
		bool _try3_pass = false;
		as3_try_enter(&_try3);
		if (setjmp(_try3.jb) == 0) {
			while ((child != NULL) && ((void *)child != (void *)self)) {
				if (as3_is_IUIComponent((void *)child)) {
					child = (DisplayObject *)V_IUIComponent_get_owner((_t4 = (void *)child, _t4 == NULL || as3_is_IUIComponent(_t4) ? (IUIComponent *)_t4 : (IUIComponent *)as3_cast_fail(any_obj(_t4), "IUIComponent")));
				} else {
					child = (DisplayObject *)V_DisplayObject_get_parent(child);
				}
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try3.error), &SecurityError_class)) {
			SecurityError *e = AS3_ANY_TO(SecurityError *, _try3.error, &SecurityError_class);
			(void)e;
			return false;
		}
		else
			_try3_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try3_pass)
			as3_throw(_try3.error);
	}
	return ((void *)child == (void *)self);
	return false;
}

void *UIComponent_getFontContext(UIComponent *self, const char *param1, bool param2, bool param3, Any param4)
{
	void *_loc5_ = NULL;
	AS3_SELF(self);
	if (UIComponent_noEmbeddedFonts) {
		return NULL;
	}
	_loc5_ = UIComponent_get_embeddedFontRegistry();
	return ((_loc5_ != NULL) ? V_IEmbeddedFontRegistry_getAssociatedModuleFactory(_loc5_, param1, param2, param3, any_obj(self), UIComponent_get_moduleFactory(self), UIComponent_get_systemManager(self), param4) : NULL);
	return NULL;
}

Any UIComponent_createInFontContext(UIComponent *self, const void *param1)
{
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	bool _loc5_ = false;
	bool _loc6_ = false;
	const char *_loc7_ = NULL;
	void *_loc8_ = NULL;
	Any _loc9_ = ANY_NULL;
	const char *_t1;
	UIComponent *_t2;
	AS3_SELF(self);
	self->hasFontContextBeenSaved = true;
	_loc2_ = (_t1 = any_coerce_str(UIComponent_getStyle((UIComponent *)self, "fontFamily")), StringUtil_trimArrayElements(_t1, ","));
	_loc3_ = any_coerce_str(UIComponent_getStyle((UIComponent *)self, "fontWeight"));
	_loc4_ = any_coerce_str(UIComponent_getStyle((UIComponent *)self, "fontStyle"));
	_loc5_ = as3_streq(_loc3_, "bold");
	_loc6_ = as3_streq(_loc4_, "italic");
	_loc7_ = any_qualifiedClassName(any_classref(param1));
	if (as3_streq(_loc7_, "mx.core::UITextField")) {
		_loc7_ = UIComponent_getTextFieldClassName((UIComponent *)self);
		if (as3_streq(_loc7_, "mx.core::UIFTETextField")) {
			param1 = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)(ApplicationDomain_get_currentDomain()), _loc7_));
		}
	}
	_t2 = self, AS3_STORE_FIELD(void *, AS3_NN(UIComponent *, _t2), AS3_NN(UIComponent *, _t2)->oldEmbeddedFontContext, UIComponent_getFontContext((UIComponent *)self, _loc2_, _loc5_, _loc6_, any_bool(as3_streq(_loc7_, "mx.core::UIFTETextField"))));
	_loc8_ = ((self->oldEmbeddedFontContext != NULL) ? self->oldEmbeddedFontContext : UIComponent_get_moduleFactory(self));
	_loc9_ = UIComponent_createInModuleContext((UIComponent *)self, _loc8_, _loc7_);
	if (any_is_null(_loc9_)) {
		_loc9_ = as3_newv(param1, 0, NULL);
	}
	if (as3_streq(_loc7_, "mx.core::UIFTETextField")) {
		dyn_set_site(&_dx83, &UIComponent_class, _loc9_, "fontContext", any_obj(_loc8_));
	}
	return _loc9_;
	return ANY_NULL;
}

const char *UIComponent_getTextFieldClassName(UIComponent *self)
{
	const void *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = any_to_classref(UIComponent_getStyle((UIComponent *)self, "textFieldClass"));
	if (!(_loc1_ != NULL) || (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0)) {
		return "mx.core::UITextField";
	}
	return any_qualifiedClassName(any_classref(_loc1_));
	return NULL;
}

const char *UIComponent_getTextInputClassName(UIComponent *self)
{
	const void *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = any_to_classref(UIComponent_getStyle((UIComponent *)self, "textInputClass"));
	if (!(_loc1_ != NULL) || (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0)) {
		return "mx.core::TextInput";
	}
	return any_qualifiedClassName(any_classref(_loc1_));
	return NULL;
}

Any UIComponent_createInModuleContext(UIComponent *self, void *param1, const char *param2)
{
	Any _loc3_ = ANY_NULL;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	if (param1 != NULL) {
		_loc3_ = V_IFlexModuleFactory_create(param1, LIST(any_str(param2)));
	}
	return _loc3_;
	return ANY_NULL;
}

bool UIComponent_hasFontContextChanged(UIComponent *self)
{
	const char *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	bool _loc4_ = false;
	bool _loc5_ = false;
	void *_loc6_ = NULL;
	const char *_t1;
	AS3_SELF(self);
	if (!self->hasFontContextBeenSaved) {
		return false;
	}
	_loc1_ = (_t1 = any_coerce_str(UIComponent_getStyle((UIComponent *)self, "fontFamily")), StringUtil_trimArrayElements(_t1, ","));
	_loc2_ = any_coerce_str(UIComponent_getStyle((UIComponent *)self, "fontWeight"));
	_loc3_ = any_coerce_str(UIComponent_getStyle((UIComponent *)self, "fontStyle"));
	_loc4_ = as3_streq(_loc2_, "bold");
	_loc5_ = as3_streq(_loc3_, "italic");
	_loc6_ = (UIComponent_noEmbeddedFonts ? NULL : V_IEmbeddedFontRegistry_getAssociatedModuleFactory(UIComponent_get_embeddedFontRegistry(), _loc1_, _loc4_, _loc5_, any_obj(self), UIComponent_get_moduleFactory(self), UIComponent_get_systemManager(self), ANY_UNDEF));
	return (_loc6_ != self->oldEmbeddedFontContext);
	return false;
}

Any UIComponent_createAutomationIDPart(UIComponent *self, void *param1)
{
	AS3_SELF(self);
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return dyn_callv_site(&_dx84, &UIComponent_class, UIComponent_get_automationDelegate(self), "createAutomationIDPart", 1, (Any[]){any_obj(param1)});
	}
	return any_obj(NULL);
	return ANY_NULL;
}

Any UIComponent_createAutomationIDPartWithRequiredProperties(UIComponent *self, void *param1, As3List *param2)
{
	AS3_SELF(self);
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return dyn_callv_site(&_dx85, &UIComponent_class, UIComponent_get_automationDelegate(self), "createAutomationIDPartWithRequiredProperties", 2, (Any[]){any_obj(param1), any_obj(param2)});
	}
	return any_obj(NULL);
	return ANY_NULL;
}

As3List *UIComponent_resolveAutomationIDPart(UIComponent *self, Any param1)
{
	AS3_SELF(self);
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return ((As3List *)any_to_obj(dyn_callv_site(&_dx86, &UIComponent_class, UIComponent_get_automationDelegate(self), "resolveAutomationIDPart", 1, (Any[]){param1})));
	}
	return List_new();
	return NULL;
}

void *UIComponent_getAutomationChildAt(UIComponent *self, int32_t param1)
{
	AS3_SELF(self);
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return ((void *)any_to_obj(dyn_callv_site(&_dx87, &UIComponent_class, UIComponent_get_automationDelegate(self), "getAutomationChildAt", 1, (Any[]){any_num(param1)})));
	}
	return NULL;
	return NULL;
}

As3List *UIComponent_getAutomationChildren(UIComponent *self)
{
	AS3_SELF(self);
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return ((As3List *)any_to_obj(dyn_callv_site(&_dx88, &UIComponent_class, UIComponent_get_automationDelegate(self), "getAutomationChildren", 0, NULL)));
	}
	return NULL;
	return NULL;
}

int32_t UIComponent_get_numAutomationChildren(UIComponent *self)
{
	AS3_SELF(self);
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return AS3_INT(any_to_num(dyn_get_site(&_dx89, &UIComponent_class, UIComponent_get_automationDelegate(self), "numAutomationChildren")));
	}
	return 0;
	return 0;
}

Any UIComponent_get_automationTabularData(UIComponent *self)
{
	AS3_SELF(self);
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return dyn_get_site(&_dx90, &UIComponent_class, UIComponent_get_automationDelegate(self), "automationTabularData");
	}
	return any_obj(NULL);
	return ANY_NULL;
}

DisplayObjectContainer *UIComponent_get_automationOwner(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_get_owner(self);
	return NULL;
}

DisplayObjectContainer *UIComponent_get_automationParent(UIComponent *self)
{
	AS3_SELF(self);
	return V_DisplayObject_get_parent(self);
	return NULL;
}

bool UIComponent_get_automationEnabled(UIComponent *self)
{
	AS3_SELF(self);
	return UIComponent_get_enabled(self);
	return false;
}

bool UIComponent_get_automationVisible(UIComponent *self)
{
	AS3_SELF(self);
	return V_DisplayObject_get_visible(self);
	return false;
}

bool UIComponent_replayAutomatableEvent(UIComponent *self, Event *param1)
{
	AS3_SELF(self);
	if (any_to_bool(UIComponent_get_automationDelegate(self))) {
		return any_to_bool(dyn_callv_site(&_dx91, &UIComponent_class, UIComponent_get_automationDelegate(self), "replayAutomatableEvent", 1, (Any[]){any_obj(param1)}));
	}
	return false;
	return false;
}

Rectangle *UIComponent_getVisibleRect(UIComponent *self, DisplayObject *param1)
{
	DisplayObject *_loc2_ = NULL;
	Point *_loc3_ = NULL;
	Rectangle *_loc4_ = NULL;
	DisplayObject *_loc5_ = NULL;
	Rectangle *_loc6_ = NULL;
	Point *_t1;
	AS3_SELF(self);
	if (!(param1 != NULL)) {
		param1 = ((DisplayObject *)as3_cast((void *)(UIComponent_get_systemManager(self)), &DisplayObject_class));
	}
	_loc2_ = (DisplayObject *)((UIComponent_get_$parent(self) != NULL) ? UIComponent_get_$parent(self) : V_DisplayObject_get_parent(self));
	if (!(_loc2_ != NULL)) {
		return Rectangle_alloc(0, 0, 0, 0);
	}
	_loc3_ = Point_alloc(V_DisplayObject_get_x(self), V_DisplayObject_get_y(self));
	_loc3_ = V_DisplayObject_localToGlobal(_loc2_, _loc3_);
	_loc4_ = Rectangle_alloc(_loc3_->x, _loc3_->y, V_DisplayObject_get_width(self), V_DisplayObject_get_height(self));
	_loc5_ = (DisplayObject *)self;
	_loc6_ = Rectangle_alloc(0, 0, 0, 0);
	do {
		if (as3_is((void *)_loc5_, &UIComponent_class)) {
			if (UIComponent_get_$parent(((UIComponent *)as3_cast((void *)_loc5_, &UIComponent_class))) != NULL) {
				_loc5_ = (DisplayObject *)UIComponent_get_$parent(((UIComponent *)as3_cast((void *)_loc5_, &UIComponent_class)));
			} else {
				_loc5_ = (DisplayObject *)V_DisplayObject_get_parent(((UIComponent *)as3_cast((void *)_loc5_, &UIComponent_class)));
			}
		} else {
			_loc5_ = (DisplayObject *)V_DisplayObject_get_parent(_loc5_);
		}
		if ((_loc5_ != NULL) && (AS3_NN(DisplayObject *, _loc5_)->scrollRect != NULL)) {
			_loc6_ = Rectangle_clone((Rectangle *)(AS3_NN(DisplayObject *, _loc5_)->scrollRect));
			_t1 = as3_alloc(sizeof(Point));
			*_t1 = Rectangle_get_topLeft(_loc6_);
			_loc3_ = V_DisplayObject_localToGlobal(_loc5_, _t1);
			_loc6_->x = _loc3_->x;
			_loc6_->y = _loc3_->y;
			_loc4_ = Rectangle_intersection((Rectangle *)_loc4_, (const Rectangle *)_loc6_);
		}
	} while ((_loc5_ != NULL) && (_loc5_ != param1));
	return _loc4_;
	return NULL;
}

bool UIComponent_dispatchEvent(UIComponent *self, Event *param1)
{
	AS3_SELF(self);
	if (!any_is_null(UIComponent_dispatchEventHook)) {
		any_callv(UIComponent_dispatchEventHook, 2, (Any[]){any_obj(param1), any_obj(self)});
	}
	return SUPER(EventDispatcher_dispatchEvent((EventDispatcher *)self, param1));
	return false;
}

Number UIComponent_get_mouseX(UIComponent *self)
{
	AS3_SELF(self);
	if ((!(DisplayObject_get_root((DisplayObject *)self) != NULL) || as3_is((void *)DisplayObject_get_root((DisplayObject *)self), &Stage_class)) || any_strict_eq(dyn_index_in(&UIComponent_class, any_obj(DisplayObject_get_root((DisplayObject *)self)), any_obj(UIComponent_fakeMouseX)), ANY_UNDEF)) {
		return DisplayObject_get_mouseX((DisplayObject *)self);
	}
	return (V_DisplayObject_globalToLocal(self, Point_alloc(any_to_num(dyn_index_in(&UIComponent_class, any_obj(DisplayObject_get_root((DisplayObject *)self)), any_obj(UIComponent_fakeMouseX))), 0)))->x;
	return NAN;
}

Number UIComponent_get_mouseY(UIComponent *self)
{
	AS3_SELF(self);
	if ((!(DisplayObject_get_root((DisplayObject *)self) != NULL) || as3_is((void *)DisplayObject_get_root((DisplayObject *)self), &Stage_class)) || any_strict_eq(dyn_index_in(&UIComponent_class, any_obj(DisplayObject_get_root((DisplayObject *)self)), any_obj(UIComponent_fakeMouseY)), ANY_UNDEF)) {
		return DisplayObject_get_mouseY((DisplayObject *)self);
	}
	return (V_DisplayObject_globalToLocal(self, Point_alloc(0, any_to_num(dyn_index_in(&UIComponent_class, any_obj(DisplayObject_get_root((DisplayObject *)self)), any_obj(UIComponent_fakeMouseY))))))->y;
	return NAN;
}

void UIComponent_initAdvancedLayoutFeatures(UIComponent *self)
{
	AdvancedLayoutFeatures *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = AdvancedLayoutFeatures_new();
	self->_hasComplexLayoutMatrix = true;
	AdvancedLayoutFeatures_set_layoutScaleX(_loc1_, V_DisplayObject_get_scaleX(self));
	AdvancedLayoutFeatures_set_layoutScaleY(_loc1_, V_DisplayObject_get_scaleY(self));
	AdvancedLayoutFeatures_set_layoutScaleZ(_loc1_, V_DisplayObject_get_scaleZ(self));
	AdvancedLayoutFeatures_set_layoutRotationX(_loc1_, V_DisplayObject_get_rotationX(self));
	AdvancedLayoutFeatures_set_layoutRotationY(_loc1_, V_DisplayObject_get_rotationY(self));
	AdvancedLayoutFeatures_set_layoutRotationZ(_loc1_, V_DisplayObject_get_rotation(self));
	AdvancedLayoutFeatures_set_layoutX(_loc1_, V_DisplayObject_get_x(self));
	AdvancedLayoutFeatures_set_layoutY(_loc1_, V_DisplayObject_get_y(self));
	AdvancedLayoutFeatures_set_layoutZ(_loc1_, V_DisplayObject_get_z(self));
	AdvancedLayoutFeatures_set_layoutWidth(_loc1_, V_DisplayObject_get_width(self));
	AS3_STORE_FIELD(AdvancedLayoutFeatures *, self, self->_layoutFeatures, _loc1_);
	UIComponent_invalidateTransform((UIComponent *)self);
}

void UIComponent_setTransform(UIComponent *self, Transform *param1)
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

Transform *UIComponent_get_$transform(UIComponent *self)
{
	AS3_SELF(self);
	return DisplayObject_get_transform((DisplayObject *)self);
	return NULL;
}

Transform *UIComponent_get_transform(UIComponent *self)
{
	AS3_SELF(self);
	if (self->_transform == NULL) {
		UIComponent_setTransform((UIComponent *)self, (Transform *)mx_geom_Transform_new((DisplayObject *)self));
	}
	return self->_transform;
	return NULL;
}

void UIComponent_set_transform(UIComponent *self, Transform *param1)
{
	Matrix *_loc2_ = NULL;
	Matrix3D *_loc3_ = NULL;
	ColorTransform *_loc4_ = NULL;
	PerspectiveProjection *_loc5_ = NULL;
	bool _loc6_ = false;
	mx_geom_Transform *_loc7_ = NULL;
	Matrix *_t1;
	Matrix3D *_t2;
	AS3_SELF(self);
	_loc2_ = V_Transform_get_matrix(param1);
	_loc3_ = V_Transform_get_matrix3D(param1);
	_loc4_ = V_Transform_get_colorTransform(param1);
	_loc5_ = V_Transform_get_perspectiveProjection(param1);
	_loc6_ = UIComponent_get_is3D(self);
	_loc7_ = AS3_AS((void *)param1, mx_geom_Transform);
	if (_loc7_ != NULL) {
		if (!(AS3_NN(mx_geom_Transform *, _loc7_)->applyMatrix)) {
			_loc2_ = NULL;
		}
		if (!(AS3_NN(mx_geom_Transform *, _loc7_)->applyMatrix3D)) {
			_loc3_ = NULL;
		}
	}
	UIComponent_setTransform((UIComponent *)self, param1);
	if (_loc2_ != NULL) {
		_t1 = Matrix_clone((Matrix *)_loc2_), UIComponent_setLayoutMatrix((UIComponent *)self, _t1, true);
	} else if (_loc3_ != NULL) {
		_t2 = Matrix3D_clone((Matrix3D *)_loc3_), UIComponent_setLayoutMatrix3D((UIComponent *)self, _t2, true);
	}
	V_Transform_set_colorTransform(DisplayObject_get_transform((DisplayObject *)self), _loc4_);
	V_Transform_set_perspectiveProjection(DisplayObject_get_transform((DisplayObject *)self), _loc5_);
	if (UIComponent_get_maintainProjectionCenter(self)) {
		V_UIComponent_invalidateDisplayList(self);
	}
	if (_loc6_ != UIComponent_get_is3D(self)) {
		V_UIComponent_validateMatrix(self);
	}
}

TransformOffsets *UIComponent_get_postLayoutTransformOffsets(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures != NULL) ? AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->_layoutFeatures) : NULL);
	return NULL;
}

void UIComponent_set_postLayoutTransformOffsets(UIComponent *self, TransformOffsets *param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = UIComponent_get_is3D(self);
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	if (AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->_layoutFeatures) != NULL) {
		V_EventDispatcher_removeEventListener(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->_layoutFeatures), Event_CHANGE, any_fn(self, (void *)UIComponent_transformOffsetsChangedHandler), false);
	}
	AdvancedLayoutFeatures_set_postLayoutTransformOffsets(self->_layoutFeatures, param1);
	if (AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->_layoutFeatures) != NULL) {
		V_EventDispatcher_addEventListener(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self->_layoutFeatures), Event_CHANGE, any_fn(self, (void *)UIComponent_transformOffsetsChangedHandler), false, 0, false);
	}
	if (_loc2_ != UIComponent_get_is3D(self)) {
		V_UIComponent_validateMatrix(self);
	}
}

void UIComponent_set_maintainProjectionCenter(UIComponent *self, bool param1)
{
	Transform *_t1;
	PerspectiveProjection *_t2;
	AS3_SELF(self);
	self->_maintainProjectionCenter = param1;
	if (param1 && (V_Transform_get_perspectiveProjection(DisplayObject_get_transform((DisplayObject *)self)) == NULL)) {
		_t1 = DisplayObject_get_transform((DisplayObject *)self), V_Transform_set_perspectiveProjection(_t1, (_t2 = PerspectiveProjection_new()));
	}
	V_UIComponent_invalidateDisplayList(self);
}

bool UIComponent_get_maintainProjectionCenter(UIComponent *self)
{
	AS3_SELF(self);
	return self->_maintainProjectionCenter;
	return false;
}

void UIComponent_setLayoutMatrix(UIComponent *self, Matrix *param1, bool param2)
{
	Matrix *_loc3_ = NULL;
	bool _loc4_ = false;
	AS3_SELF(self);
	_loc3_ = ((self->_layoutFeatures != NULL) ? AdvancedLayoutFeatures_get_layoutMatrix(self->_layoutFeatures) : V_Transform_get_matrix(DisplayObject_get_transform((DisplayObject *)self)));
	_loc4_ = UIComponent_get_is3D(self);
	self->_hasComplexLayoutMatrix = true;
	if (self->_layoutFeatures == NULL) {
		V_Transform_set_matrix(DisplayObject_get_transform((DisplayObject *)self), param1);
	} else {
		AdvancedLayoutFeatures_set_layoutMatrix(self->_layoutFeatures, param1);
		UIComponent_invalidateTransform((UIComponent *)self);
	}
	if ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_isEqual(_loc3_, ((self->_layoutFeatures != NULL) ? AdvancedLayoutFeatures_get_layoutMatrix(self->_layoutFeatures) : V_Transform_get_matrix(DisplayObject_get_transform((DisplayObject *)self))))) {
		return;
	}
	UIComponent_invalidateProperties((UIComponent *)self);
	if (param2) {
		UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	}
	if (_loc4_ != UIComponent_get_is3D(self)) {
		V_UIComponent_validateMatrix(self);
	}
}

void UIComponent_setLayoutMatrix3D(UIComponent *self, Matrix3D *param1, bool param2)
{
	bool _loc3_ = false;
	AS3_SELF(self);
	if ((self->_layoutFeatures != NULL) && ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_isEqual3D(AdvancedLayoutFeatures_get_layoutMatrix3D(self->_layoutFeatures), param1))) {
		return;
	}
	_loc3_ = UIComponent_get_is3D(self);
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	AdvancedLayoutFeatures_set_layoutMatrix3D(self->_layoutFeatures, param1);
	UIComponent_invalidateTransform((UIComponent *)self);
	UIComponent_invalidateProperties((UIComponent *)self);
	if (param2) {
		UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
	}
	if (_loc3_ != UIComponent_get_is3D(self)) {
		V_UIComponent_validateMatrix(self);
	}
}

void UIComponent_transformAround(UIComponent *self, Vector3D *param1, Vector3D *param2, Vector3D *param3, Vector3D *param4, Vector3D *param5, Vector3D *param6, Vector3D *param7, bool param8)
{
	bool _loc9_ = false;
	bool _loc10_ = false;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Point *_loc14_ = NULL;
	Point *_loc15_ = NULL;
	AS3_SELF(self);
	_loc9_ = false;
	_loc10_ = false;
	_loc11_ = NAN;
	_loc12_ = NAN;
	_loc13_ = NAN;
	_loc14_ = NULL;
	_loc15_ = NULL;
	if (!param8) {
		_loc9_ = self->_includeInLayout;
		self->_includeInLayout = false;
	}
	if (self->_layoutFeatures == NULL) {
		_loc10_ = (((((((param2 != NULL) && ((((!(isnan((Number)(AS3_NN(Vector3D *, param2)->x))) && (AS3_NN(Vector3D *, param2)->x != 1)) || (!(isnan((Number)(AS3_NN(Vector3D *, param2)->y))) && (AS3_NN(Vector3D *, param2)->y != 1))) || (!(isnan((Number)(AS3_NN(Vector3D *, param2)->z))) && (AS3_NN(Vector3D *, param2)->z != 1))))) || ((param3 != NULL) && ((((!(isnan((Number)(AS3_NN(Vector3D *, param3)->x))) && (AS3_NN(Vector3D *, param3)->x != 0)) || (!(isnan((Number)(AS3_NN(Vector3D *, param3)->y))) && (AS3_NN(Vector3D *, param3)->y != 0))) || (!(isnan((Number)(AS3_NN(Vector3D *, param3)->z))) && (AS3_NN(Vector3D *, param3)->z != 0)))))) || (((param4 != NULL) && (AS3_NN(Vector3D *, param4)->z != 0)) && !(isnan((Number)(AS3_NN(Vector3D *, param4)->z))))) || (param5 != NULL)) || (param6 != NULL)) || ((param7 != NULL) && (((((param4 == NULL) || (AS3_NN(Vector3D *, param7)->x != AS3_NN(Vector3D *, param4)->x)) || (AS3_NN(Vector3D *, param7)->y != AS3_NN(Vector3D *, param4)->y)) || (AS3_NN(Vector3D *, param7)->z != AS3_NN(Vector3D *, param4)->z)))));
		if (_loc10_) {
			UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
		}
	}
	if (self->_layoutFeatures != NULL) {
		_loc11_ = AdvancedLayoutFeatures_get_layoutX(self->_layoutFeatures);
		_loc12_ = AdvancedLayoutFeatures_get_layoutY(self->_layoutFeatures);
		_loc13_ = AdvancedLayoutFeatures_get_layoutZ(self->_layoutFeatures);
		AdvancedLayoutFeatures_transformAround((AdvancedLayoutFeatures *)self->_layoutFeatures, param1, param2, param3, param4, param5, param6, param7);
		UIComponent_invalidateTransform((UIComponent *)self);
		UIComponent_invalidateParentSizeAndDisplayList((UIComponent *)self);
		if (_loc11_ != AdvancedLayoutFeatures_get_layoutX(self->_layoutFeatures)) {
			V_EventDispatcher_dispatchEvent(self, Event_new("xChanged", false, false));
		}
		if (_loc12_ != AdvancedLayoutFeatures_get_layoutY(self->_layoutFeatures)) {
			V_EventDispatcher_dispatchEvent(self, Event_new("yChanged", false, false));
		}
		if (_loc13_ != AdvancedLayoutFeatures_get_layoutZ(self->_layoutFeatures)) {
			V_EventDispatcher_dispatchEvent(self, Event_new("zChanged", false, false));
		}
	} else {
		if ((param4 == NULL) && (param1 != NULL)) {
			if (UIComponent_xformPt == NULL) {
				UIComponent_xformPt = Point_alloc(0, 0);
			}
			UIComponent_xformPt->x = AS3_NN(Vector3D *, param1)->x;
			UIComponent_xformPt->y = AS3_NN(Vector3D *, param1)->y;
			_loc14_ = Matrix_transformPoint((Matrix *)(V_Transform_get_matrix(V_DisplayObject_get_transform(self))), (const Point *)UIComponent_xformPt);
		}
		if ((param3 != NULL) && !(isnan((Number)(AS3_NN(Vector3D *, param3)->z)))) {
			V_DisplayObject_set_rotation(self, AS3_NN(Vector3D *, param3)->z);
		}
		if (param2 != NULL) {
			UIComponent_set_scaleX(self, AS3_NN(Vector3D *, param2)->x);
			UIComponent_set_scaleY(self, AS3_NN(Vector3D *, param2)->y);
		}
		if (param1 == NULL) {
			if (param4 != NULL) {
				UIComponent_set_x(self, AS3_NN(Vector3D *, param4)->x);
				UIComponent_set_y(self, AS3_NN(Vector3D *, param4)->y);
			}
		} else {
			if (UIComponent_xformPt == NULL) {
				UIComponent_xformPt = Point_alloc(0, 0);
			}
			UIComponent_xformPt->x = AS3_NN(Vector3D *, param1)->x;
			UIComponent_xformPt->y = AS3_NN(Vector3D *, param1)->y;
			_loc15_ = Matrix_transformPoint((Matrix *)(V_Transform_get_matrix(V_DisplayObject_get_transform(self))), (const Point *)UIComponent_xformPt);
			if (param4 != NULL) {
				UIComponent_set_x(self, (V_DisplayObject_get_x(self) + (AS3_NN(Vector3D *, param4)->x - _loc15_->x)));
				UIComponent_set_y(self, (V_DisplayObject_get_y(self) + (AS3_NN(Vector3D *, param4)->y - _loc15_->y)));
			} else {
				UIComponent_set_x(self, (V_DisplayObject_get_x(self) + (_loc14_->x - _loc15_->x)));
				UIComponent_set_y(self, (V_DisplayObject_get_y(self) + (_loc14_->y - _loc15_->y)));
			}
		}
	}
	if (!param8) {
		self->_includeInLayout = _loc9_;
	}
}

void UIComponent_transformPointToParent(UIComponent *self, Vector3D *param1, Vector3D *param2, Vector3D *param3)
{
	Point *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	if (self->_layoutFeatures != NULL) {
		AdvancedLayoutFeatures_transformPointToParent((AdvancedLayoutFeatures *)self->_layoutFeatures, true, param1, param2, param3);
	} else {
		if (UIComponent_xformPt == NULL) {
			UIComponent_xformPt = Point_alloc(0, 0);
		}
		if (param1 != NULL) {
			UIComponent_xformPt->x = AS3_NN(Vector3D *, param1)->x;
			UIComponent_xformPt->y = AS3_NN(Vector3D *, param1)->y;
		} else {
			UIComponent_xformPt->x = 0;
			UIComponent_xformPt->y = 0;
		}
		_loc4_ = ((V_Transform_get_matrix(V_DisplayObject_get_transform(self)) != NULL) ? Matrix_transformPoint((Matrix *)(V_Transform_get_matrix(V_DisplayObject_get_transform(self))), (const Point *)UIComponent_xformPt) : UIComponent_xformPt);
		if (param2 != NULL) {
			AS3_NN(Vector3D *, param2)->x = _loc4_->x;
			AS3_NN(Vector3D *, param2)->y = _loc4_->y;
			AS3_NN(Vector3D *, param2)->z = 0;
		}
		if (param3 != NULL) {
			AS3_NN(Vector3D *, param3)->x = _loc4_->x;
			AS3_NN(Vector3D *, param3)->y = _loc4_->y;
			AS3_NN(Vector3D *, param3)->z = 0;
		}
	}
}

void UIComponent_set_layoutMatrix3D(UIComponent *self, Matrix3D *param1)
{
	AS3_SELF(self);
	UIComponent_setLayoutMatrix3D((UIComponent *)self, param1, true);
}

Number UIComponent_get_depth(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures == NULL) ? 0 : AS3_NN(AdvancedLayoutFeatures *, self->_layoutFeatures)->depth);
	return NAN;
}

void UIComponent_set_depth(UIComponent *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == UIComponent_get_depth(self)) {
		return;
	}
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	AS3_NN(AdvancedLayoutFeatures *, self->_layoutFeatures)->depth = param1;
	if (as3_is((void *)V_DisplayObject_get_parent(self), &UIComponent_class)) {
		V_UIComponent_invalidateLayering(((UIComponent *)as3_cast((void *)(V_DisplayObject_get_parent(self)), &UIComponent_class)));
	}
}

void UIComponent_invalidateLayering(UIComponent *self)
{
	AS3_SELF(self);
}

void UIComponent_applyComputedMatrix(UIComponent *self)
{
	AS3_SELF(self);
	AS3_NN(AdvancedLayoutFeatures *, self->_layoutFeatures)->updatePending = false;
	if (AdvancedLayoutFeatures_get_is3D(self->_layoutFeatures)) {
		V_Transform_set_matrix3D(DisplayObject_get_transform((DisplayObject *)self), AdvancedLayoutFeatures_get_computedMatrix3D(self->_layoutFeatures));
	} else {
		V_Transform_set_matrix(DisplayObject_get_transform((DisplayObject *)self), AdvancedLayoutFeatures_get_computedMatrix(self->_layoutFeatures));
	}
}

Matrix *UIComponent_get_computedMatrix(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures != NULL) ? AdvancedLayoutFeatures_get_computedMatrix(self->_layoutFeatures) : V_Transform_get_matrix(V_DisplayObject_get_transform(self)));
	return NULL;
}

void UIComponent_setStretchXY(UIComponent *self, Number param1, Number param2)
{
	AS3_SELF(self);
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	if ((param1 != AdvancedLayoutFeatures_get_stretchX(self->_layoutFeatures)) || (param2 != AdvancedLayoutFeatures_get_stretchY(self->_layoutFeatures))) {
		AdvancedLayoutFeatures_set_stretchX(self->_layoutFeatures, param1);
		AdvancedLayoutFeatures_set_stretchY(self->_layoutFeatures, param2);
		UIComponent_invalidateTransform((UIComponent *)self);
	}
}

Number UIComponent_getPreferredBoundsWidth(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getPreferredBoundsWidth(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getPreferredBoundsHeight(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getPreferredBoundsHeight(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getMinBoundsWidth(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getMinBoundsWidth(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getMinBoundsHeight(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getMinBoundsHeight(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getMaxBoundsWidth(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getMaxBoundsWidth(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getMaxBoundsHeight(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getMaxBoundsHeight(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getBoundsXAtSize(UIComponent *self, Number param1, Number param2, bool param3)
{
	void *_t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	return (_t1 = (void *)self, _t2 = param1, _t3 = param2, LayoutElementUIComponentUtils_getBoundsXAtSize(_t1, _t2, _t3, (param3 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getBoundsYAtSize(UIComponent *self, Number param1, Number param2, bool param3)
{
	void *_t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	return (_t1 = (void *)self, _t2 = param1, _t3 = param2, LayoutElementUIComponentUtils_getBoundsYAtSize(_t1, _t2, _t3, (param3 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getLayoutBoundsWidth(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getLayoutBoundsWidth(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getLayoutBoundsHeight(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getLayoutBoundsHeight(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getLayoutBoundsX(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getLayoutBoundsX(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

Number UIComponent_getLayoutBoundsY(UIComponent *self, bool param1)
{
	void *_t1;
	AS3_SELF(self);
	return (_t1 = (void *)self, LayoutElementUIComponentUtils_getLayoutBoundsY(_t1, (param1 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL)));
	return NAN;
}

void UIComponent_setLayoutBoundsPosition(UIComponent *self, Number param1, Number param2, bool param3)
{
	void *_t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	_t1 = (void *)self, _t2 = param1, _t3 = param2, LayoutElementUIComponentUtils_setLayoutBoundsPosition(_t1, _t2, _t3, (param3 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL));
}

void UIComponent_setLayoutBoundsSize(UIComponent *self, Number param1, Number param2, bool param3)
{
	void *_t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	_t1 = (void *)self, _t2 = param1, _t3 = param2, LayoutElementUIComponentUtils_setLayoutBoundsSize(_t1, _t2, _t3, (param3 ? UIComponent_nonDeltaLayoutMatrix((UIComponent *)self) : NULL));
}

Matrix *UIComponent_getLayoutMatrix(UIComponent *self)
{
	AS3_SELF(self);
	if ((self->_layoutFeatures != NULL) || (V_Transform_get_matrix(DisplayObject_get_transform((DisplayObject *)self)) == NULL)) {
		if (self->_layoutFeatures == NULL) {
			UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
		}
		return Matrix_clone((Matrix *)(AdvancedLayoutFeatures_get_layoutMatrix(self->_layoutFeatures)));
	}
	return V_Transform_get_matrix(DisplayObject_get_transform((DisplayObject *)self));
	return NULL;
}

bool UIComponent_get_hasLayoutMatrix3D(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures != NULL) ? AdvancedLayoutFeatures_get_layoutIs3D(self->_layoutFeatures) : false);
	return false;
}

bool UIComponent_get_is3D(UIComponent *self)
{
	AS3_SELF(self);
	return ((self->_layoutFeatures != NULL) ? AdvancedLayoutFeatures_get_is3D(self->_layoutFeatures) : false);
	return false;
}

Matrix3D *UIComponent_getLayoutMatrix3D(UIComponent *self)
{
	AS3_SELF(self);
	if (self->_layoutFeatures == NULL) {
		UIComponent_initAdvancedLayoutFeatures((UIComponent *)self);
	}
	return Matrix3D_clone((Matrix3D *)(AdvancedLayoutFeatures_get_layoutMatrix3D(self->_layoutFeatures)));
	return NULL;
}

Matrix *UIComponent_nonDeltaLayoutMatrix(UIComponent *self)
{
	AS3_SELF(self);
	if (!(UIComponent_get_hasComplexLayoutMatrix(self))) {
		return NULL;
	}
	if (self->_layoutFeatures != NULL) {
		return AdvancedLayoutFeatures_get_layoutMatrix(self->_layoutFeatures);
	}
	return V_Transform_get_matrix(DisplayObject_get_transform((DisplayObject *)self));
	return NULL;
}

bool UIComponent_inited;
void UIComponent_static_init(void)
{
	if (UIComponent_inited)
		return;
	UIComponent_inited = true;
	FlexSprite_static_init();
	UIComponent_fakeMouseX = QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("_mouseX")));
	UIComponent_fakeMouseY = QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("_mouseY")));
}

static const char *UIComponent__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void UIComponent__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static Any UIComponent__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void UIComponent__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *UIComponent__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static void UIComponent__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static Rectangle *UIComponent__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void UIComponent__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static AccessibilityProperties *UIComponent__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void UIComponent__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static Rectangle *UIComponent__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
