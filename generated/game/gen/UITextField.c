/* mx/core/UITextField.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static Number UITextField__DisplayObject_get_y(void *self);
static Number UITextField__DisplayObject_get_z(void *self);
static Number UITextField__DisplayObject_get_rotationX(void *self);
static Number UITextField__DisplayObject_get_rotationY(void *self);
static Number UITextField__DisplayObject_get_rotationZ(void *self);
static Number UITextField__DisplayObject_get_scaleX(void *self);
static Number UITextField__DisplayObject_get_scaleY(void *self);
static Number UITextField__DisplayObject_get_scaleZ(void *self);
static const char *UITextField__IFlexDisplayObject_get_name(void *self);
static void UITextField__IFlexDisplayObject_set_name(void *self, const char *v);
static bool UITextField__IFlexDisplayObject_get_visible(void *self);
static void UITextField__IFlexDisplayObject_set_visible(void *self, bool v);
static Number UITextField__IFlexDisplayObject_get_y(void *self);
static void UITextField__IFlexDisplayObject_set_y(void *self, Number v);
static Number UITextField__IFlexDisplayObject_get_scaleX(void *self);
static void UITextField__IFlexDisplayObject_set_scaleX(void *self, Number v);
static Number UITextField__IFlexDisplayObject_get_scaleY(void *self);
static void UITextField__IFlexDisplayObject_set_scaleY(void *self, Number v);
static Number UITextField__IFlexDisplayObject_get_alpha(void *self);
static void UITextField__IFlexDisplayObject_set_alpha(void *self, Number v);
static bool UITextField__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void UITextField__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Any UITextField__IFlexDisplayObject_get_opaqueBackground(void *self);
static void UITextField__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *UITextField__IFlexDisplayObject_get_scrollRect(void *self);
static void UITextField__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static As3List *UITextField__IFlexDisplayObject_get_filters(void *self);
static void UITextField__IFlexDisplayObject_set_filters(void *self, As3List *v);
static const char *UITextField__IFlexDisplayObject_get_blendMode(void *self);
static void UITextField__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Rectangle *UITextField__IFlexDisplayObject_get_scale9Grid(void *self);
static void UITextField__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static AccessibilityProperties *UITextField__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void UITextField__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static bool UITextField__IUITextField_get_alwaysShowSelection(void *self);
static void UITextField__IUITextField_set_alwaysShowSelection(void *self, bool v);
static const char *UITextField__IUITextField_get_antiAliasType(void *self);
static void UITextField__IUITextField_set_antiAliasType(void *self, const char *v);
static bool UITextField__IUITextField_get_background(void *self);
static void UITextField__IUITextField_set_background(void *self, bool v);
static uint32_t UITextField__IUITextField_get_backgroundColor(void *self);
static void UITextField__IUITextField_set_backgroundColor(void *self, uint32_t v);
static bool UITextField__IUITextField_get_border(void *self);
static void UITextField__IUITextField_set_border(void *self, bool v);
static uint32_t UITextField__IUITextField_get_borderColor(void *self);
static void UITextField__IUITextField_set_borderColor(void *self, uint32_t v);
static bool UITextField__IUITextField_get_condenseWhite(void *self);
static void UITextField__IUITextField_set_condenseWhite(void *self, bool v);
static bool UITextField__IUITextField_get_embedFonts(void *self);
static void UITextField__IUITextField_set_embedFonts(void *self, bool v);
static const char *UITextField__IUITextField_get_gridFitType(void *self);
static void UITextField__IUITextField_set_gridFitType(void *self, const char *v);
static int32_t UITextField__IUITextField_get_maxChars(void *self);
static void UITextField__IUITextField_set_maxChars(void *self, int32_t v);
static bool UITextField__IUITextField_get_mouseWheelEnabled(void *self);
static void UITextField__IUITextField_set_mouseWheelEnabled(void *self, bool v);
static bool UITextField__IUITextField_get_displayAsPassword(void *self);
static void UITextField__IUITextField_set_displayAsPassword(void *self, bool v);
static const char *UITextField__IUITextField_get_restrict(void *self);
static void UITextField__IUITextField_set_restrict(void *self, const char *v);
static int32_t UITextField__IUITextField_get_scrollH(void *self);
static void UITextField__IUITextField_set_scrollH(void *self, int32_t v);
static bool UITextField__IUITextField_get_selectable(void *self);
static void UITextField__IUITextField_set_selectable(void *self, bool v);
static Number UITextField__IUITextField_get_sharpness(void *self);
static void UITextField__IUITextField_set_sharpness(void *self, Number v);
static Any UITextField__IUITextField_get_styleSheet(void *self);
static void UITextField__IUITextField_set_styleSheet(void *self, Any v);
static Number UITextField__IUITextField_get_thickness(void *self);
static void UITextField__IUITextField_set_thickness(void *self, Number v);
static const char *UITextField__IUITextField_get_type(void *self);
static void UITextField__IUITextField_set_type(void *self, const char *v);
static void UITextField__IUITextField_set_useRichTextClipboard(void *self, bool v);
static bool UITextField__IUITextField_get_useRichTextClipboard(void *self);
static bool UITextField__IUITextField_get_tabEnabled(void *self);
static void UITextField__IUITextField_set_tabEnabled(void *self, bool v);
static int32_t UITextField__IUITextField_get_tabIndex(void *self);
static void UITextField__IUITextField_set_tabIndex(void *self, int32_t v);
static Any UITextField__IUITextField_get_focusRect(void *self);
static void UITextField__IUITextField_set_focusRect(void *self, Any v);
static bool UITextField__IUITextField_get_mouseEnabled(void *self);
static void UITextField__IUITextField_set_mouseEnabled(void *self, bool v);
static bool UITextField__IUITextField_get_doubleClickEnabled(void *self);
static void UITextField__IUITextField_set_doubleClickEnabled(void *self, bool v);
static bool UITextField__DisplayObject_get_visible(void *self);
static Number UITextField__DisplayObject_get_alpha(void *self);
static const char *UITextField__DisplayObject_get_blendMode(void *self);
static bool UITextField__InteractiveObject_get_doubleClickEnabled(void *self);
static As3List *UITextField__DisplayObject_get_filters(void *self);
static Rectangle *UITextField__DisplayObject_get_scrollRect(void *self);

const char *UITextField_truncationIndicatorResource;
bool UITextField_noEmbeddedFonts;
void *UITextField__embeddedFontRegistry;
const char *UITextField_VERSION = "4.1.0.16076";
int32_t UITextField_TEXT_WIDTH_PADDING = 5;
int32_t UITextField_TEXT_HEIGHT_PADDING = 4;
bool UITextField_debuggingBorders = false;

static const GameVT UITextField_gvt = {
	.DisplayObject_contentRect = (void *)TextField_contentRect,
	.DisplayObject_contentBox = (void *)TextField_contentBox,
	.DisplayObject_renderContent = (void *)TextField_renderContent,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.DisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.DisplayObject_get_parent = (void *)UITextField_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)TextField_get_width,
	.DisplayObject_set_width = (void *)UITextField_set_width,
	.DisplayObject_get_height = (void *)TextField_get_height,
	.DisplayObject_set_height = (void *)TextField_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)TextField_contentCacheKey,
	.DisplayObject_pixelContent = (void *)TextField_pixelContent,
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
	.TextField_setTextFormat = (void *)UITextField_setTextFormat,
	.TextField_set_text = (void *)UITextField_set_text,
	.TextField_insertXMLText = (void *)UITextField_insertXMLText,
	.TextField_replaceText = (void *)UITextField_replaceText,
	.TextField_set_htmlText = (void *)UITextField_set_htmlText,
	.TextField_set_textColor = (void *)UITextField_set_textColor,
	.TextField_get_textHeight = (void *)UITextField_get_textHeight,
	.IAutomationObject_get_automationDelegate = (void *)UITextField_get_automationDelegate,
	.IAutomationObject_set_automationDelegate = (void *)UITextField_set_automationDelegate,
	.IAutomationObject_get_automationName = (void *)UITextField_get_automationName,
	.IAutomationObject_set_automationName = (void *)UITextField_set_automationName,
	.IAutomationObject_get_automationValue = (void *)UITextField_get_automationValue,
	.IAutomationObject_get_numAutomationChildren = (void *)UITextField_get_numAutomationChildren,
	.IAutomationObject_get_showInAutomationHierarchy = (void *)UITextField_get_showInAutomationHierarchy,
	.IAutomationObject_set_showInAutomationHierarchy = (void *)UITextField_set_showInAutomationHierarchy,
	.IAutomationObject_get_automationTabularData = (void *)UITextField_get_automationTabularData,
	.IAutomationObject_get_automationOwner = (void *)UITextField_get_automationOwner,
	.IAutomationObject_get_automationParent = (void *)UITextField_get_automationParent,
	.IAutomationObject_get_automationEnabled = (void *)UITextField_get_automationEnabled,
	.IAutomationObject_get_automationVisible = (void *)UITextField_get_automationVisible,
	.IAutomationObject_createAutomationIDPart = (void *)UITextField_createAutomationIDPart,
	.IAutomationObject_createAutomationIDPartWithRequiredProperties = (void *)UITextField_createAutomationIDPartWithRequiredProperties,
	.IAutomationObject_resolveAutomationIDPart = (void *)UITextField_resolveAutomationIDPart,
	.IAutomationObject_getAutomationChildAt = (void *)UITextField_getAutomationChildAt,
	.IAutomationObject_getAutomationChildren = (void *)UITextField_getAutomationChildren,
	.IAutomationObject_replayAutomatableEvent = (void *)UITextField_replayAutomatableEvent,
	.DisplayObject_get_x = (void *)UITextField_get_x,
	.DisplayObject_get_y = (void *)UITextField__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)UITextField__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)UITextField__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)UITextField__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)UITextField__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)UITextField__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)UITextField__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)UITextField__DisplayObject_get_scaleZ,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.IFlexDisplayObject_get_name = (void *)UITextField__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)UITextField__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_get_parent = (void *)UITextField_get_parent,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_get_visible = (void *)UITextField__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_set_visible = (void *)UITextField__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_x = (void *)UITextField_get_x,
	.IFlexDisplayObject_set_x = (void *)UITextField_set_x,
	.IFlexDisplayObject_get_y = (void *)UITextField__IFlexDisplayObject_get_y,
	.IFlexDisplayObject_set_y = (void *)UITextField__IFlexDisplayObject_set_y,
	.IFlexDisplayObject_get_scaleX = (void *)UITextField__IFlexDisplayObject_get_scaleX,
	.IFlexDisplayObject_set_scaleX = (void *)UITextField__IFlexDisplayObject_set_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)UITextField__IFlexDisplayObject_get_scaleY,
	.IFlexDisplayObject_set_scaleY = (void *)UITextField__IFlexDisplayObject_set_scaleY,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.IFlexDisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.IFlexDisplayObject_get_alpha = (void *)UITextField__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_alpha = (void *)UITextField__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_get_width = (void *)TextField_get_width,
	.IFlexDisplayObject_set_width = (void *)UITextField_set_width,
	.IFlexDisplayObject_get_height = (void *)TextField_get_height,
	.IFlexDisplayObject_set_height = (void *)TextField_set_height,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)UITextField__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)UITextField__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_opaqueBackground = (void *)UITextField__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)UITextField__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)UITextField__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)UITextField__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)UITextField__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_filters = (void *)UITextField__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)UITextField__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)UITextField__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)UITextField__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)UITextField__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)UITextField__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)UITextField__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)UITextField_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)UITextField_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)UITextField_move,
	.IFlexDisplayObject_setActualSize = (void *)UITextField_setActualSize,
	.IFlexModule_set_moduleFactory = (void *)UITextField_set_moduleFactory,
	.IFlexModule_get_moduleFactory = (void *)UITextField_get_moduleFactory,
	.IIMESupport_get_enableIME = (void *)UITextField_get_enableIME,
	.IIMESupport_get_imeMode = (void *)UITextField_get_imeMode,
	.IIMESupport_set_imeMode = (void *)UITextField_set_imeMode,
	.IInvalidating_invalidateProperties = (void *)UITextField_invalidateProperties,
	.IInvalidating_invalidateSize = (void *)UITextField_invalidateSize,
	.IInvalidating_invalidateDisplayList = (void *)UITextField_invalidateDisplayList,
	.IInvalidating_validateNow = (void *)UITextField_validateNow,
	.IUIComponent_get_baselinePosition = (void *)UITextField_get_baselinePosition,
	.IUIComponent_get_document = (void *)UITextField_get_document,
	.IUIComponent_set_document = (void *)UITextField_set_document,
	.IUIComponent_get_enabled = (void *)UITextField_get_enabled,
	.IUIComponent_set_enabled = (void *)UITextField_set_enabled,
	.IUIComponent_get_explicitHeight = (void *)UITextField_get_explicitHeight,
	.IUIComponent_set_explicitHeight = (void *)UITextField_set_explicitHeight,
	.IUIComponent_get_explicitMaxHeight = (void *)UITextField_get_explicitMaxHeight,
	.IUIComponent_get_explicitMaxWidth = (void *)UITextField_get_explicitMaxWidth,
	.IUIComponent_get_explicitMinHeight = (void *)UITextField_get_explicitMinHeight,
	.IUIComponent_get_explicitMinWidth = (void *)UITextField_get_explicitMinWidth,
	.IUIComponent_get_explicitWidth = (void *)UITextField_get_explicitWidth,
	.IUIComponent_set_explicitWidth = (void *)UITextField_set_explicitWidth,
	.IUIComponent_get_focusPane = (void *)UITextField_get_focusPane,
	.IUIComponent_set_focusPane = (void *)UITextField_set_focusPane,
	.IUIComponent_get_includeInLayout = (void *)UITextField_get_includeInLayout,
	.IUIComponent_set_includeInLayout = (void *)UITextField_set_includeInLayout,
	.IUIComponent_get_isPopUp = (void *)UITextField_get_isPopUp,
	.IUIComponent_set_isPopUp = (void *)UITextField_set_isPopUp,
	.IUIComponent_get_maxHeight = (void *)UITextField_get_maxHeight,
	.IUIComponent_get_maxWidth = (void *)UITextField_get_maxWidth,
	.IUIComponent_get_measuredMinHeight = (void *)UITextField_get_measuredMinHeight,
	.IUIComponent_set_measuredMinHeight = (void *)UITextField_set_measuredMinHeight,
	.IUIComponent_get_measuredMinWidth = (void *)UITextField_get_measuredMinWidth,
	.IUIComponent_set_measuredMinWidth = (void *)UITextField_set_measuredMinWidth,
	.IUIComponent_get_minHeight = (void *)UITextField_get_minHeight,
	.IUIComponent_get_minWidth = (void *)UITextField_get_minWidth,
	.IUIComponent_get_owner = (void *)UITextField_get_owner,
	.IUIComponent_set_owner = (void *)UITextField_set_owner,
	.IUIComponent_get_percentHeight = (void *)UITextField_get_percentHeight,
	.IUIComponent_set_percentHeight = (void *)UITextField_set_percentHeight,
	.IUIComponent_get_percentWidth = (void *)UITextField_get_percentWidth,
	.IUIComponent_set_percentWidth = (void *)UITextField_set_percentWidth,
	.IUIComponent_get_systemManager = (void *)UITextField_get_systemManager,
	.IUIComponent_set_systemManager = (void *)UITextField_set_systemManager,
	.IUIComponent_get_tweeningProperties = (void *)UITextField_get_tweeningProperties,
	.IUIComponent_set_tweeningProperties = (void *)UITextField_set_tweeningProperties,
	.IUIComponent_initialize = (void *)UITextField_initialize,
	.IUIComponent_parentChanged = (void *)UITextField_parentChanged,
	.IUIComponent_getExplicitOrMeasuredWidth = (void *)UITextField_getExplicitOrMeasuredWidth,
	.IUIComponent_getExplicitOrMeasuredHeight = (void *)UITextField_getExplicitOrMeasuredHeight,
	.IUIComponent_setVisible = (void *)UITextField_setVisible,
	.IUIComponent_owns = (void *)UITextField_owns,
	.IUITextField_get_alwaysShowSelection = (void *)UITextField__IUITextField_get_alwaysShowSelection,
	.IUITextField_set_alwaysShowSelection = (void *)UITextField__IUITextField_set_alwaysShowSelection,
	.IUITextField_get_antiAliasType = (void *)UITextField__IUITextField_get_antiAliasType,
	.IUITextField_set_antiAliasType = (void *)UITextField__IUITextField_set_antiAliasType,
	.IUITextField_get_autoSize = (void *)TextField_get_autoSize,
	.IUITextField_set_autoSize = (void *)TextField_set_autoSize,
	.IUITextField_get_background = (void *)UITextField__IUITextField_get_background,
	.IUITextField_set_background = (void *)UITextField__IUITextField_set_background,
	.IUITextField_get_backgroundColor = (void *)UITextField__IUITextField_get_backgroundColor,
	.IUITextField_set_backgroundColor = (void *)UITextField__IUITextField_set_backgroundColor,
	.IUITextField_get_border = (void *)UITextField__IUITextField_get_border,
	.IUITextField_set_border = (void *)UITextField__IUITextField_set_border,
	.IUITextField_get_borderColor = (void *)UITextField__IUITextField_get_borderColor,
	.IUITextField_set_borderColor = (void *)UITextField__IUITextField_set_borderColor,
	.IUITextField_get_bottomScrollV = (void *)TextField_get_bottomScrollV,
	.IUITextField_get_caretIndex = (void *)TextField_get_caretIndex,
	.IUITextField_get_condenseWhite = (void *)UITextField__IUITextField_get_condenseWhite,
	.IUITextField_set_condenseWhite = (void *)UITextField__IUITextField_set_condenseWhite,
	.IUITextField_get_defaultTextFormat = (void *)TextField_get_defaultTextFormat,
	.IUITextField_set_defaultTextFormat = (void *)TextField_set_defaultTextFormat,
	.IUITextField_get_embedFonts = (void *)UITextField__IUITextField_get_embedFonts,
	.IUITextField_set_embedFonts = (void *)UITextField__IUITextField_set_embedFonts,
	.IUITextField_get_gridFitType = (void *)UITextField__IUITextField_get_gridFitType,
	.IUITextField_set_gridFitType = (void *)UITextField__IUITextField_set_gridFitType,
	.IUITextField_get_htmlText = (void *)TextField_get_htmlText,
	.IUITextField_set_htmlText = (void *)UITextField_set_htmlText,
	.IUITextField_get_length = (void *)TextField_get_length,
	.IUITextField_get_maxChars = (void *)UITextField__IUITextField_get_maxChars,
	.IUITextField_set_maxChars = (void *)UITextField__IUITextField_set_maxChars,
	.IUITextField_get_maxScrollH = (void *)TextField_get_maxScrollH,
	.IUITextField_get_maxScrollV = (void *)TextField_get_maxScrollV,
	.IUITextField_get_mouseWheelEnabled = (void *)UITextField__IUITextField_get_mouseWheelEnabled,
	.IUITextField_set_mouseWheelEnabled = (void *)UITextField__IUITextField_set_mouseWheelEnabled,
	.IUITextField_get_multiline = (void *)TextField_get_multiline,
	.IUITextField_set_multiline = (void *)TextField_set_multiline,
	.IUITextField_get_numLines = (void *)TextField_get_numLines,
	.IUITextField_get_displayAsPassword = (void *)UITextField__IUITextField_get_displayAsPassword,
	.IUITextField_set_displayAsPassword = (void *)UITextField__IUITextField_set_displayAsPassword,
	.IUITextField_get_restrict = (void *)UITextField__IUITextField_get_restrict,
	.IUITextField_set_restrict = (void *)UITextField__IUITextField_set_restrict,
	.IUITextField_get_scrollH = (void *)UITextField__IUITextField_get_scrollH,
	.IUITextField_set_scrollH = (void *)UITextField__IUITextField_set_scrollH,
	.IUITextField_get_scrollV = (void *)TextField_get_scrollV,
	.IUITextField_set_scrollV = (void *)TextField_set_scrollV,
	.IUITextField_get_selectable = (void *)UITextField__IUITextField_get_selectable,
	.IUITextField_set_selectable = (void *)UITextField__IUITextField_set_selectable,
	.IUITextField_get_selectionBeginIndex = (void *)TextField_get_selectionBeginIndex,
	.IUITextField_get_selectionEndIndex = (void *)TextField_get_selectionEndIndex,
	.IUITextField_get_sharpness = (void *)UITextField__IUITextField_get_sharpness,
	.IUITextField_set_sharpness = (void *)UITextField__IUITextField_set_sharpness,
	.IUITextField_get_styleSheet = (void *)UITextField__IUITextField_get_styleSheet,
	.IUITextField_set_styleSheet = (void *)UITextField__IUITextField_set_styleSheet,
	.IUITextField_get_text = (void *)TextField_get_text,
	.IUITextField_set_text = (void *)UITextField_set_text,
	.IUITextField_get_textColor = (void *)TextField_get_textColor,
	.IUITextField_set_textColor = (void *)UITextField_set_textColor,
	.IUITextField_get_textHeight = (void *)UITextField_get_textHeight,
	.IUITextField_get_textWidth = (void *)TextField_get_textWidth,
	.IUITextField_get_thickness = (void *)UITextField__IUITextField_get_thickness,
	.IUITextField_set_thickness = (void *)UITextField__IUITextField_set_thickness,
	.IUITextField_get_type = (void *)UITextField__IUITextField_get_type,
	.IUITextField_set_type = (void *)UITextField__IUITextField_set_type,
	.IUITextField_get_wordWrap = (void *)TextField_get_wordWrap,
	.IUITextField_set_wordWrap = (void *)TextField_set_wordWrap,
	.IUITextField_appendText = (void *)TextField_appendText,
	.IUITextField_getLineIndexOfChar = (void *)TextField_getLineIndexOfChar,
	.IUITextField_getLineLength = (void *)TextField_getLineLength,
	.IUITextField_getLineMetrics = (void *)TextField_getLineMetrics,
	.IUITextField_getLineOffset = (void *)TextField_getLineOffset,
	.IUITextField_getLineText = (void *)TextField_getLineText,
	.IUITextField_getTextFormat = (void *)TextField_getTextFormat,
	.IUITextField_replaceText = (void *)UITextField_replaceText,
	.IUITextField_setSelection = (void *)TextField_setSelection,
	.IUITextField_setTextFormat = (void *)UITextField_setTextFormat,
	.IUITextField_set_useRichTextClipboard = (void *)UITextField__IUITextField_set_useRichTextClipboard,
	.IUITextField_get_useRichTextClipboard = (void *)UITextField__IUITextField_get_useRichTextClipboard,
	.IUITextField_get_tabEnabled = (void *)UITextField__IUITextField_get_tabEnabled,
	.IUITextField_set_tabEnabled = (void *)UITextField__IUITextField_set_tabEnabled,
	.IUITextField_get_tabIndex = (void *)UITextField__IUITextField_get_tabIndex,
	.IUITextField_set_tabIndex = (void *)UITextField__IUITextField_set_tabIndex,
	.IUITextField_get_focusRect = (void *)UITextField__IUITextField_get_focusRect,
	.IUITextField_set_focusRect = (void *)UITextField__IUITextField_set_focusRect,
	.IUITextField_get_mouseEnabled = (void *)UITextField__IUITextField_get_mouseEnabled,
	.IUITextField_set_mouseEnabled = (void *)UITextField__IUITextField_set_mouseEnabled,
	.IUITextField_get_doubleClickEnabled = (void *)UITextField__IUITextField_get_doubleClickEnabled,
	.IUITextField_set_doubleClickEnabled = (void *)UITextField__IUITextField_set_doubleClickEnabled,
	.IUITextField_get_ignorePadding = (void *)UITextField_get_ignorePadding,
	.IUITextField_set_ignorePadding = (void *)UITextField_set_ignorePadding,
	.IUITextField_get_inheritingStyles = (void *)UITextField_get_inheritingStyles,
	.IUITextField_set_inheritingStyles = (void *)UITextField_set_inheritingStyles,
	.IUITextField_get_nestLevel = (void *)UITextField_get_nestLevel,
	.IUITextField_set_nestLevel = (void *)UITextField_set_nestLevel,
	.IUITextField_get_nonInheritingStyles = (void *)UITextField_get_nonInheritingStyles,
	.IUITextField_set_nonInheritingStyles = (void *)UITextField_set_nonInheritingStyles,
	.IUITextField_get_nonZeroTextHeight = (void *)UITextField_get_nonZeroTextHeight,
	.IUITextField_getStyle = (void *)UITextField_getStyle,
	.IUITextField_getUITextFormat = (void *)UITextField_getUITextFormat,
	.IUITextField_setColor = (void *)UITextField_setColor,
	.IUITextField_setFocus = (void *)UITextField_setFocus,
	.IUITextField_truncateToFit = (void *)UITextField_truncateToFit,
	.DisplayObject_get_visible = (void *)UITextField__DisplayObject_get_visible,
	.DisplayObject_get_alpha = (void *)UITextField__DisplayObject_get_alpha,
	.DisplayObject_get_blendMode = (void *)UITextField__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)UITextField__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_filters = (void *)UITextField__DisplayObject_get_filters,
	.IToolTipManagerClient_get_toolTip = (void *)UITextField_get_toolTip,
	.IToolTipManagerClient_set_toolTip = (void *)UITextField_set_toolTip,
	.ISimpleStyleClient_get_styleName = (void *)UITextField_get_styleName,
	.ISimpleStyleClient_set_styleName = (void *)UITextField_set_styleName,
	.ISimpleStyleClient_styleChanged = (void *)UITextField_styleChanged,
	.DisplayObject_get_scrollRect = (void *)UITextField__DisplayObject_get_scrollRect,
};
static const As3GcRef UITextField_gcRefs[] = {
	{(uint16_t)offsetof(UITextField, _listeners), 1},
	{(uint16_t)offsetof(UITextField, _dispatchTarget), 1},
	{(uint16_t)offsetof(UITextField, name), 0},
	{(uint16_t)offsetof(UITextField, _mask), 0},
	{(uint16_t)offsetof(UITextField, _maskOwner), 0},
	{(uint16_t)offsetof(UITextField, _parent), 0},
	{(uint16_t)offsetof(UITextField, loadedBy), 0},
	{(uint16_t)offsetof(UITextField, blendMode), 0},
	{(uint16_t)offsetof(UITextField, filters), 0},
	{(uint16_t)offsetof(UITextField, scrollRect), 0},
	{(uint16_t)offsetof(UITextField, opaqueBackground), 1},
	{(uint16_t)offsetof(UITextField, accessibilityProperties), 1},
	{(uint16_t)offsetof(UITextField, scale9Grid), 0},
	{(uint16_t)offsetof(UITextField, _clipBd), 0},
	{(uint16_t)offsetof(UITextField, _filterBd), 0},
	{(uint16_t)offsetof(UITextField, _cacheBd), 0},
	{(uint16_t)offsetof(UITextField, _ct), 0},
	{(uint16_t)offsetof(UITextField, focusRect), 1},
	{(uint16_t)offsetof(UITextField, contextMenu), 1},
	{(uint16_t)offsetof(UITextField, antiAliasType), 0},
	{(uint16_t)offsetof(UITextField, gridFitType), 0},
	{(uint16_t)offsetof(UITextField, type), 0},
	{(uint16_t)offsetof(UITextField, restrict_), 0},
	{(uint16_t)offsetof(UITextField, styleSheet), 1},
	{(uint16_t)offsetof(UITextField, _text), 0},
	{(uint16_t)offsetof(UITextField, _format), 0},
	{(uint16_t)offsetof(UITextField, _default), 0},
	{(uint16_t)offsetof(UITextField, _autoSize), 0},
	{(uint16_t)offsetof(UITextField, _lines), 0},
	{(uint16_t)offsetof(UITextField, _runs), 0},
	{(uint16_t)offsetof(UITextField, _wasLines), 0},
	{(uint16_t)offsetof(UITextField, _was), 0},
	{(uint16_t)offsetof(UITextField, _wasBox), 0},
	{(uint16_t)offsetof(UITextField, cachedTextFormat), 0},
	{(uint16_t)offsetof(UITextField, explicitHTMLText), 0},
	{(uint16_t)offsetof(UITextField, resourceManager), 0},
	{(uint16_t)offsetof(UITextField, untruncatedText), 0},
	{(uint16_t)offsetof(UITextField, _automationDelegate), 0},
	{(uint16_t)offsetof(UITextField, _automationName), 0},
	{(uint16_t)offsetof(UITextField, _document), 1},
	{(uint16_t)offsetof(UITextField, _imeMode), 0},
	{(uint16_t)offsetof(UITextField, _inheritingStyles), 1},
	{(uint16_t)offsetof(UITextField, _moduleFactory), 0},
	{(uint16_t)offsetof(UITextField, _nonInheritingStyles), 1},
	{(uint16_t)offsetof(UITextField, _styleName), 1},
	{(uint16_t)offsetof(UITextField, _toolTip), 0},
	{(uint16_t)offsetof(UITextField, _owner), 0},
};
const As3Class UITextField_class = {
	"UITextField", &FlexTextField_class, (void *(*)(void))UITextField_new,
	.gvt = &UITextField_gvt,
	.gcRefs = UITextField_gcRefs,
	.gcRefCount = 47,
};

UITextField *UITextField_new(void)
{
	if (!UITextField_inited)
		UITextField_static_init();
	UITextField *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UITextField_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	TextField_fields((TextField *)self);
	self->invalidateDisplayListFlag = true;
	self->styleChangedFlag = true;
	AS3_STORE_FIELD(const char *, self, self->explicitHTMLText, NULL);
	self->explicitColor = 4294967295u;
	self->mirror = false;
	self->_x = 0;
	AS3_STORE_WB_ANY(self->_document, ANY_NULL);
	self->_enabled = true;
	self->_explicitHeight = NAN;
	self->_explicitWidth = NAN;
	self->_ignorePadding = true;
	AS3_STORE_FIELD(const char *, self, self->_imeMode, NULL);
	self->_includeInLayout = true;
	self->_initialized = false;
	self->_nestLevel = 0;
	self->_processedDescriptors = true;
	AS3_STORE_WB_ANY(self->_styleName, ANY_NULL);
	self->_updateCompletePendingFlag = false;
	UITextField_ctor(self);
	return self;
}

void UITextField_ctor(UITextField *self)
{
	AS3_STORE_FIELD(void *, self, self->resourceManager, ResourceManager_getInstance());
	AS3_STORE_WB_ANY(self->_inheritingStyles, (*((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), &StyleProtoChain_STYLE_UNINITIALIZED)));
	AS3_STORE_WB_ANY(self->_nonInheritingStyles, (*((StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), &StyleProtoChain_STYLE_UNINITIALIZED)));
	SUPER(FlexTextField_ctor((FlexTextField *)self));
	TextField_set_text((TextField *)self, "");
	AS3_STORE_WB_ANY(self->focusRect, any_bool(false));
	self->selectable = false;
	self->tabEnabled = false;
	if (UITextField_debuggingBorders) {
		self->border = true;
	}
	if (!(as3_str_truthy(UITextField_truncationIndicatorResource))) {
		UITextField_truncationIndicatorResource = V_IResourceManager_getString(self->resourceManager, "core", "truncationIndicator", NULL, NULL);
	}
	V_EventDispatcher_addEventListener(self, Event_CHANGE, any_fn(self, (void *)UITextField_changeHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self, "textFieldStyleChange", any_fn(self, (void *)UITextField_textFieldStyleChangeHandler), false, 0, false);
	V_IEventDispatcher_addEventListener(self->resourceManager, Event_CHANGE, any_fn(self, (void *)UITextField_resourceManager_changeHandler), false, 0, true);
}

void *UITextField_get_embeddedFontRegistry(void)
{
	void *_t2;
	if (!(UITextField__embeddedFontRegistry != NULL) && !UITextField_noEmbeddedFonts) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				UITextField__embeddedFontRegistry = (void *)(_t2 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.core::IEmbeddedFontRegistry")))), _t2 == NULL || as3_is_IEmbeddedFontRegistry(_t2) ? (IEmbeddedFontRegistry *)_t2 : (IEmbeddedFontRegistry *)as3_cast_fail(any_obj(_t2), "IEmbeddedFontRegistry"));
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				UITextField_noEmbeddedFonts = true;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
	return UITextField__embeddedFontRegistry;
	return NULL;
}

void UITextField_set_x(UITextField *self, Number param1)
{
	AS3_SELF(self);
	self->_x = param1;
	self->x = param1;
	if (self->mirror) {
		UITextField_validateTransformMatrix((UITextField *)self);
	}
}

Number UITextField_get_x(UITextField *self)
{
	AS3_SELF(self);
	return (self->mirror ? self->_x : self->x);
	return NAN;
}

void UITextField_set_width(UITextField *self, Number param1)
{
	AS3_SELF(self);
	TextField_set_width((TextField *)self, param1);
	if (self->mirror) {
		UITextField_validateTransformMatrix((UITextField *)self);
	}
}

void UITextField_set_htmlText(UITextField *self, const char *param1)
{
	AS3_SELF(self);
	if (!(as3_str_truthy(param1))) {
		param1 = "";
	}
	if (UITextField_get_isHTML(self) && as3_streq(TextField_get_htmlText((TextField *)self), param1)) {
		return;
	}
	if ((self->cachedTextFormat != NULL) && any_is_null(self->styleSheet)) {
		TextField_set_defaultTextFormat((TextField *)self, self->cachedTextFormat);
	}
	TextField_set_htmlText((TextField *)self, param1);
	AS3_STORE_FIELD(const char *, self, self->explicitHTMLText, param1);
	if (self->invalidateDisplayListFlag) {
		UITextField_validateNow((UITextField *)self);
	}
}

DisplayObjectContainer *UITextField_get_parent(UITextField *self)
{
	AS3_SELF(self);
	return ((self->_parent != NULL) ? self->_parent : DisplayObject_get_parent((DisplayObject *)self));
	return NULL;
}

void UITextField_set_text(UITextField *self, const char *param1)
{
	AS3_SELF(self);
	if (!(as3_str_truthy(param1))) {
		param1 = "";
	}
	if (!(UITextField_get_isHTML(self)) && as3_streq(TextField_get_text((TextField *)self), param1)) {
		return;
	}
	TextField_set_text((TextField *)self, param1);
	AS3_STORE_FIELD(const char *, self, self->explicitHTMLText, NULL);
	if (self->invalidateDisplayListFlag) {
		UITextField_validateNow((UITextField *)self);
	}
}

void UITextField_set_textColor(UITextField *self, uint32_t param1)
{
	AS3_SELF(self);
	UITextField_setColor((UITextField *)self, param1);
}

Any UITextField_get_automationDelegate(UITextField *self)
{
	AS3_SELF(self);
	return any_obj(self->_automationDelegate);
	return ANY_NULL;
}

void UITextField_set_automationDelegate(UITextField *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_automationDelegate, (void *)as3_as_IAutomationObject(any_to_inst(param1)));
}

const char *UITextField_get_automationName(UITextField *self)
{
	AS3_SELF(self);
	if (as3_str_truthy(self->_automationName)) {
		return self->_automationName;
	}
	if (any_to_bool(UITextField_get_automationDelegate(self))) {
		return any_coerce_str(dyn_get_site(&_dx1, &UITextField_class, UITextField_get_automationDelegate(self), "automationName"));
	}
	return "";
	return NULL;
}

void UITextField_set_automationName(UITextField *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_automationName, param1);
}

As3List *UITextField_get_automationValue(UITextField *self)
{
	AS3_SELF(self);
	if (any_to_bool(UITextField_get_automationDelegate(self))) {
		return ((As3List *)any_to_obj(dyn_get_site(&_dx2, &UITextField_class, UITextField_get_automationDelegate(self), "automationValue")));
	}
	return LIST(any_str(""));
	return NULL;
}

DisplayObjectContainer *UITextField_get_automationOwner(UITextField *self)
{
	AS3_SELF(self);
	return UITextField_get_owner(self);
	return NULL;
}

DisplayObjectContainer *UITextField_get_automationParent(UITextField *self)
{
	AS3_SELF(self);
	return V_DisplayObject_get_parent(self);
	return NULL;
}

bool UITextField_get_automationEnabled(UITextField *self)
{
	AS3_SELF(self);
	return UITextField_get_enabled(self);
	return false;
}

bool UITextField_get_automationVisible(UITextField *self)
{
	AS3_SELF(self);
	return self->visible;
	return false;
}

Number UITextField_get_baselinePosition(UITextField *self)
{
	TextLineMetrics *_loc1_ = NULL;
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (!(V_DisplayObject_get_parent(self) != NULL)) {
		return NAN;
	}
	_loc2_ = as3_streq(TextField_get_text((TextField *)self), "");
	if (_loc2_) {
		TextField_set_text((TextField *)self, "Wj");
	}
	_loc1_ = TextField_getLineMetrics((TextField *)self, 0);
	if (_loc2_) {
		TextField_set_text((TextField *)self, "");
	}
	return (2 + AS3_NN(TextLineMetrics *, _loc1_)->ascent);
	return NAN;
}

const char *UITextField_get_className(UITextField *self)
{
	AS3_SELF(self);
	return NameUtil_getUnqualifiedClassName(any_obj(self));
	return NULL;
}

Any UITextField_get_document(UITextField *self)
{
	AS3_SELF(self);
	return self->_document;
	return ANY_NULL;
}

void UITextField_set_document(UITextField *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_document, param1);
}

bool UITextField_get_enableIME(UITextField *self)
{
	AS3_SELF(self);
	return as3_streq(self->type, TextFieldType_INPUT);
	return false;
}

bool UITextField_get_enabled(UITextField *self)
{
	AS3_SELF(self);
	return self->_enabled;
	return false;
}

void UITextField_set_enabled(UITextField *self, bool param1)
{
	AS3_SELF(self);
	self->mouseEnabled = param1;
	self->_enabled = param1;
	UITextField_styleChanged((UITextField *)self, "color");
}

Number UITextField_get_explicitHeight(UITextField *self)
{
	AS3_SELF(self);
	return self->_explicitHeight;
	return NAN;
}

void UITextField_set_explicitHeight(UITextField *self, Number param1)
{
	AS3_SELF(self);
	self->_explicitHeight = param1;
}

Number UITextField_get_explicitMaxHeight(UITextField *self)
{
	AS3_SELF(self);
	return NAN;
	return NAN;
}

Number UITextField_get_explicitMaxWidth(UITextField *self)
{
	AS3_SELF(self);
	return NAN;
	return NAN;
}

Number UITextField_get_explicitMinHeight(UITextField *self)
{
	AS3_SELF(self);
	return NAN;
	return NAN;
}

Number UITextField_get_explicitMinWidth(UITextField *self)
{
	AS3_SELF(self);
	return NAN;
	return NAN;
}

Number UITextField_get_explicitWidth(UITextField *self)
{
	AS3_SELF(self);
	return self->_explicitWidth;
	return NAN;
}

void UITextField_set_explicitWidth(UITextField *self, Number param1)
{
	AS3_SELF(self);
	self->_explicitWidth = param1;
}

Sprite *UITextField_get_focusPane(UITextField *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

void UITextField_set_focusPane(UITextField *self, Sprite *param1)
{
	AS3_SELF(self);
}

bool UITextField_get_ignorePadding(UITextField *self)
{
	AS3_SELF(self);
	return self->_ignorePadding;
	return false;
}

void UITextField_set_ignorePadding(UITextField *self, bool param1)
{
	AS3_SELF(self);
	self->_ignorePadding = param1;
	UITextField_styleChanged((UITextField *)self, NULL);
}

const char *UITextField_get_imeMode(UITextField *self)
{
	AS3_SELF(self);
	return self->_imeMode;
	return NULL;
}

void UITextField_set_imeMode(UITextField *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_imeMode, param1);
}

bool UITextField_get_includeInLayout(UITextField *self)
{
	AS3_SELF(self);
	return self->_includeInLayout;
	return false;
}

void UITextField_set_includeInLayout(UITextField *self, bool param1)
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
	}
}

Any UITextField_get_inheritingStyles(UITextField *self)
{
	AS3_SELF(self);
	return self->_inheritingStyles;
	return ANY_NULL;
}

void UITextField_set_inheritingStyles(UITextField *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_inheritingStyles, param1);
}

bool UITextField_get_initialized(UITextField *self)
{
	AS3_SELF(self);
	return self->_initialized;
	return false;
}

void UITextField_set_initialized(UITextField *self, bool param1)
{
	AS3_SELF(self);
	self->_initialized = param1;
}

bool UITextField_get_isHTML(UITextField *self)
{
	AS3_SELF(self);
	return (self->explicitHTMLText != NULL);
	return false;
}

bool UITextField_get_isPopUp(UITextField *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

void UITextField_set_isPopUp(UITextField *self, bool param1)
{
	AS3_SELF(self);
}

Number UITextField_get_maxHeight(UITextField *self)
{
	AS3_SELF(self);
	return UIComponent_DEFAULT_MAX_HEIGHT;
	return NAN;
}

Number UITextField_get_maxWidth(UITextField *self)
{
	AS3_SELF(self);
	return UIComponent_DEFAULT_MAX_WIDTH;
	return NAN;
}

Number UITextField_get_measuredHeight(UITextField *self)
{
	Matrix *_loc1_ = NULL;
	AS3_SELF(self);
	UITextField_validateNow((UITextField *)self);
	if (!(V_DisplayObject_get_stage(self) != NULL) || self->embedFonts) {
		return (V_TextField_get_textHeight(self) + UITextField_TEXT_HEIGHT_PADDING);
	}
	_loc1_ = V_Transform_get_concatenatedMatrix(V_DisplayObject_get_transform(self));
	return (Math_abs(((Number)(V_TextField_get_textHeight(self) * _loc1_->a) / _loc1_->d)) + UITextField_TEXT_HEIGHT_PADDING);
	return NAN;
}

Number UITextField_get_measuredMinHeight(UITextField *self)
{
	AS3_SELF(self);
	return 0;
	return NAN;
}

void UITextField_set_measuredMinHeight(UITextField *self, Number param1)
{
	AS3_SELF(self);
}

Number UITextField_get_measuredMinWidth(UITextField *self)
{
	AS3_SELF(self);
	return 0;
	return NAN;
}

void UITextField_set_measuredMinWidth(UITextField *self, Number param1)
{
	AS3_SELF(self);
}

Number UITextField_get_measuredWidth(UITextField *self)
{
	Matrix *_loc1_ = NULL;
	AS3_SELF(self);
	UITextField_validateNow((UITextField *)self);
	if (!(V_DisplayObject_get_stage(self) != NULL) || self->embedFonts) {
		return (TextField_get_textWidth((TextField *)self) + UITextField_TEXT_WIDTH_PADDING);
	}
	_loc1_ = V_Transform_get_concatenatedMatrix(V_DisplayObject_get_transform(self));
	return (Math_abs(((Number)(TextField_get_textWidth((TextField *)self) * _loc1_->a) / _loc1_->d)) + UITextField_TEXT_WIDTH_PADDING);
	return NAN;
}

Number UITextField_get_minHeight(UITextField *self)
{
	AS3_SELF(self);
	return 0;
	return NAN;
}

Number UITextField_get_minWidth(UITextField *self)
{
	AS3_SELF(self);
	return 0;
	return NAN;
}

void *UITextField_get_moduleFactory(UITextField *self)
{
	AS3_SELF(self);
	return self->_moduleFactory;
	return NULL;
}

void UITextField_set_moduleFactory(UITextField *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_moduleFactory, param1);
}

int32_t UITextField_get_nestLevel(UITextField *self)
{
	AS3_SELF(self);
	return self->_nestLevel;
	return 0;
}

void UITextField_set_nestLevel(UITextField *self, int32_t param1)
{
	AS3_SELF(self);
	if ((param1 > 1) && (self->_nestLevel != param1)) {
		self->_nestLevel = param1;
		(StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_initTextField((void *)self);
		self->styleChangedFlag = true;
		UITextField_validateNow((UITextField *)self);
	}
}

Any UITextField_get_nonInheritingStyles(UITextField *self)
{
	AS3_SELF(self);
	return self->_nonInheritingStyles;
	return ANY_NULL;
}

void UITextField_set_nonInheritingStyles(UITextField *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_nonInheritingStyles, param1);
}

Number UITextField_get_percentHeight(UITextField *self)
{
	AS3_SELF(self);
	return NAN;
	return NAN;
}

void UITextField_set_percentHeight(UITextField *self, Number param1)
{
	AS3_SELF(self);
}

Number UITextField_get_percentWidth(UITextField *self)
{
	AS3_SELF(self);
	return NAN;
	return NAN;
}

void UITextField_set_percentWidth(UITextField *self, Number param1)
{
	AS3_SELF(self);
}

bool UITextField_get_processedDescriptors(UITextField *self)
{
	AS3_SELF(self);
	return self->_processedDescriptors;
	return false;
}

void UITextField_set_processedDescriptors(UITextField *self, bool param1)
{
	AS3_SELF(self);
	self->_processedDescriptors = param1;
}

void *UITextField_get_styleManager(UITextField *self)
{
	AS3_SELF(self);
	return StyleManager_getStyleManager(UITextField_get_moduleFactory(self));
	return NULL;
}

Any UITextField_get_styleName(UITextField *self)
{
	AS3_SELF(self);
	return self->_styleName;
	return ANY_NULL;
}

void UITextField_set_styleName(UITextField *self, Any param1)
{
	AS3_SELF(self);
	if (any_strict_eq(self->_styleName, param1)) {
		return;
	}
	AS3_STORE_WB_ANY(self->_styleName, param1);
	if (V_DisplayObject_get_parent(self) != NULL) {
		(StyleProtoChain_inited ? (void)0 : StyleProtoChain_static_init()), StyleProtoChain_initTextField((void *)self);
		UITextField_styleChanged((UITextField *)self, "styleName");
	}
}

void *UITextField_get_systemManager(UITextField *self)
{
	void *_loc2_ = NULL;
	DisplayObject *_loc1_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = (DisplayObject *)V_DisplayObject_get_parent(self);
	while (_loc1_ != NULL) {
		_loc2_ = (void *)as3_as_IUIComponent((void *)_loc1_);
		if (_loc2_ != NULL) {
			return V_IUIComponent_get_systemManager(_loc2_);
		}
		_loc1_ = (DisplayObject *)V_DisplayObject_get_parent(_loc1_);
	}
	return NULL;
	return NULL;
}

void UITextField_set_systemManager(UITextField *self, void *param1)
{
	AS3_SELF(self);
}

Number UITextField_get_nonZeroTextHeight(UITextField *self)
{
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	if (as3_streq(TextField_get_text((TextField *)self), "")) {
		TextField_set_text((TextField *)self, "Wj");
		_loc1_ = V_TextField_get_textHeight(self);
		TextField_set_text((TextField *)self, "");
		return _loc1_;
	}
	return V_TextField_get_textHeight(self);
	return NAN;
}

Number UITextField_get_textHeight(UITextField *self)
{
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc1_ = TextField_get_textHeight((TextField *)self);
	if (TextField_get_numLines((TextField *)self) > 1) {
		_loc1_ += AS3_NN(TextLineMetrics *, TextField_getLineMetrics((TextField *)self, 1))->leading;
	}
	return _loc1_;
	return NAN;
}

const char *UITextField_get_toolTip(UITextField *self)
{
	AS3_SELF(self);
	return self->_toolTip;
	return NULL;
}

void UITextField_set_toolTip(UITextField *self, const char *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = self->_toolTip;
	AS3_STORE_FIELD(const char *, self, self->_toolTip, param1);
	(ToolTipManager_inited ? (void)0 : ToolTipManager_static_init()), ToolTipManager_registerToolTip((DisplayObject *)self, _loc2_, param1);
}

As3List *UITextField_get_tweeningProperties(UITextField *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

void UITextField_set_tweeningProperties(UITextField *self, As3List *param1)
{
	AS3_SELF(self);
}

bool UITextField_get_updateCompletePendingFlag(UITextField *self)
{
	AS3_SELF(self);
	return self->_updateCompletePendingFlag;
	return false;
}

void UITextField_set_updateCompletePendingFlag(UITextField *self, bool param1)
{
	AS3_SELF(self);
	self->_updateCompletePendingFlag = param1;
}

void UITextField_setTextFormat(UITextField *self, TextFormat *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (any_to_bool(self->styleSheet)) {
		return;
	}
	SUPER(TextField_setTextFormat((TextField *)self, param1, param2, param3));
	V_EventDispatcher_dispatchEvent(self, Event_new("textFormatChange", false, false));
}

void UITextField_insertXMLText(UITextField *self, int32_t param1, int32_t param2, const char *param3, bool param4)
{
	AS3_SELF(self);
	SUPER(TextField_insertXMLText((TextField *)self, param1, param2, param3, param4));
	V_EventDispatcher_dispatchEvent(self, Event_new("textInsert", false, false));
}

void UITextField_replaceText(UITextField *self, int32_t param1, int32_t param2, const char *param3)
{
	AS3_SELF(self);
	SUPER(TextField_replaceText((TextField *)self, param1, param2, param3));
	V_EventDispatcher_dispatchEvent(self, Event_new("textReplace", false, false));
}

void UITextField_initialize(UITextField *self)
{
	AS3_SELF(self);
}

Number UITextField_getExplicitOrMeasuredWidth(UITextField *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(UITextField_get_explicitWidth(self)))) ? UITextField_get_explicitWidth(self) : UITextField_get_measuredWidth(self));
	return NAN;
}

Number UITextField_getExplicitOrMeasuredHeight(UITextField *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(UITextField_get_explicitHeight(self)))) ? UITextField_get_explicitHeight(self) : UITextField_get_measuredHeight(self));
	return NAN;
}

void UITextField_setVisible(UITextField *self, bool param1, bool param2)
{
	AS3_SELF(self);
	self->visible = param1;
}

void UITextField_setFocus(UITextField *self)
{
	AS3_SELF(self);
	AS3_STORE_WB(InteractiveObject *, AS3_NN(Stage *, V_ISystemManager_get_stage(UITextField_get_systemManager(self)))->focus, (InteractiveObject *)self);
}

UITextFormat *UITextField_getUITextFormat(UITextField *self)
{
	UITextFormat *_loc1_ = NULL;
	AS3_SELF(self);
	UITextField_validateNow((UITextField *)self);
	_loc1_ = UITextFormat_new(UITextField_creatingSystemManager((UITextField *)self), NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	UITextFormat_set_moduleFactory(_loc1_, UITextField_get_moduleFactory(self));
	UITextFormat_copyFrom((UITextFormat *)_loc1_, TextField_getTextFormat((TextField *)self, (-1), (-1)));
	AS3_STORE_FIELD(const char *, AS3_NN(UITextFormat *, _loc1_), AS3_NN(UITextFormat *, _loc1_)->antiAliasType, self->antiAliasType);
	AS3_STORE_FIELD(const char *, AS3_NN(UITextFormat *, _loc1_), AS3_NN(UITextFormat *, _loc1_)->gridFitType, self->gridFitType);
	AS3_NN(UITextFormat *, _loc1_)->sharpness = self->sharpness;
	AS3_NN(UITextFormat *, _loc1_)->thickness = self->thickness;
	return _loc1_;
	return NULL;
}

void UITextField_move(UITextField *self, Number param1, Number param2)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_x(self) != param1) {
		UITextField_set_x(self, param1);
	}
	if (self->y != param2) {
		self->y = param2;
	}
}

void UITextField_setActualSize(UITextField *self, Number param1, Number param2)
{
	AS3_SELF(self);
	if (V_DisplayObject_get_width(self) != param1) {
		V_DisplayObject_set_width(self, param1);
	}
	if (V_DisplayObject_get_height(self) != param2) {
		V_DisplayObject_set_height((TextField *)self, param2);
	}
}

Any UITextField_getStyle(UITextField *self, const char *param1)
{
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	if (any_to_bool(dyn_index_in(&UITextField_class, V_IStyleManager_get_inheritingStyles(UITextField_get_styleManager(self)), any_str(param1)))) {
		return (any_to_bool(UITextField_get_inheritingStyles(self)) ? dyn_index_in(&UITextField_class, UITextField_get_inheritingStyles(self), any_str(param1)) : V_IStyleClient_getStyle((_t1 = (void *)V_DisplayObject_get_parent(self), _t1 == NULL || as3_is_IStyleClient(_t1) ? (IStyleClient *)_t1 : (IStyleClient *)as3_cast_fail(any_obj(_t1), "IStyleClient")), param1));
	}
	return (any_to_bool(UITextField_get_nonInheritingStyles(self)) ? dyn_index_in(&UITextField_class, UITextField_get_nonInheritingStyles(self), any_str(param1)) : V_IStyleClient_getStyle((_t2 = (void *)V_DisplayObject_get_parent(self), _t2 == NULL || as3_is_IStyleClient(_t2) ? (IStyleClient *)_t2 : (IStyleClient *)as3_cast_fail(any_obj(_t2), "IStyleClient")), param1));
	return ANY_UNDEF;
}

void UITextField_setStyle(UITextField *self, const char *param1, Any param2)
{
	AS3_SELF(self);
}

void UITextField_parentChanged(UITextField *self, DisplayObjectContainer *param1)
{
	AS3_SELF(self);
	if (!(param1 != NULL)) {
		AS3_STORE_FIELD(DisplayObjectContainer *, self, self->_parent, NULL);
		self->_nestLevel = 0;
	} else if (as3_is_IStyleClient((void *)param1)) {
		AS3_STORE_FIELD(DisplayObjectContainer *, self, self->_parent, param1);
	} else if (as3_is((void *)param1, &SystemManager_class)) {
		AS3_STORE_FIELD(DisplayObjectContainer *, self, self->_parent, param1);
	} else {
		AS3_STORE_FIELD(DisplayObjectContainer *, self, self->_parent, V_DisplayObject_get_parent(param1));
	}
}

void UITextField_styleChanged(UITextField *self, const char *param1)
{
	AS3_SELF(self);
	self->styleChangedFlag = true;
	if (!self->invalidateDisplayListFlag) {
		self->invalidateDisplayListFlag = true;
		if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(V_DisplayObject_get_parent(self)), any_str("callLater"))) {
			dyn_callv_site(&_dx3, &UITextField_class, any_obj(V_DisplayObject_get_parent(self)), "callLater", 1, (Any[]){any_fn(self, (void *)UITextField_validateNow)});
		}
	}
}

void UITextField_validateNow(UITextField *self)
{
	bool _loc1_ = false;
	TextFormat *_loc2_ = NULL;
	void *_loc3_ = NULL;
	UITextField *_t1;
	const char *_t2;
	bool _t3;
	bool _t4;
	Any _t5;
	void *_t6;
	void *_t7;
	AS3_SELF(self);
	_loc1_ = false;
	_loc2_ = NULL;
	_loc3_ = NULL;
	if (!(V_DisplayObject_get_parent(self) != NULL)) {
		return;
	}
	if (!(isnan((Number)(UITextField_get_explicitWidth(self)))) && (TextField_get_width((TextField *)self) != UITextField_get_explicitWidth(self))) {
		V_DisplayObject_set_width(self, ((UITextField_get_explicitWidth(self) > 4) ? UITextField_get_explicitWidth(self) : 4));
	}
	if (!(isnan((Number)(UITextField_get_explicitHeight(self)))) && (TextField_get_height((TextField *)self) != UITextField_get_explicitHeight(self))) {
		TextField_set_height((TextField *)self, UITextField_get_explicitHeight(self));
	}
	if (self->styleChangedFlag) {
		_loc1_ = self->mirror;
		_t1 = self, AS3_NN(UITextField *, _t1)->mirror = as3_streq(any_to_str(UITextField_getStyle((UITextField *)self, "layoutDirection")), LayoutDirection_RTL);
		if (self->mirror || _loc1_) {
			UITextField_validateTransformMatrix((UITextField *)self);
		}
	}
	if (self->styleChangedFlag) {
		_loc2_ = UITextField_getTextStyles((UITextField *)self);
		if (as3_str_truthy(AS3_NN(TextFormat *, _loc2_)->font)) {
			_loc3_ = ((UITextField_noEmbeddedFonts || !(UITextField_get_embeddedFontRegistry() != NULL)) ? NULL : (_t2 = AS3_NN(TextFormat *, _loc2_)->font, _t3 = any_to_bool(AS3_NN(TextFormat *, _loc2_)->bold), _t4 = any_to_bool(AS3_NN(TextFormat *, _loc2_)->italic), _t5 = any_obj(self), _t6 = UITextField_get_moduleFactory(self), _t7 = UITextField_creatingSystemManager((UITextField *)self), V_IEmbeddedFontRegistry_getAssociatedModuleFactory(UITextField_get_embeddedFontRegistry(), _t2, _t3, _t4, _t5, _t6, _t7, any_bool(false))));
			self->embedFonts = (_loc3_ != NULL);
		} else {
			self->embedFonts = any_to_bool(UITextField_getStyle((UITextField *)self, "embedFonts"));
		}
		if (!any_eq(UITextField_getStyle((UITextField *)self, "fontAntiAliasType"), ANY_UNDEF)) {
			AS3_STORE_FIELD(const char *, self, self->antiAliasType, any_coerce_str(UITextField_getStyle((UITextField *)self, "fontAntiAliasType")));
			AS3_STORE_FIELD(const char *, self, self->gridFitType, any_coerce_str(UITextField_getStyle((UITextField *)self, "fontGridFitType")));
			self->sharpness = any_to_num(UITextField_getStyle((UITextField *)self, "fontSharpness"));
			self->thickness = any_to_num(UITextField_getStyle((UITextField *)self, "fontThickness"));
		}
		if (!(any_to_bool(self->styleSheet))) {
			SUPER(TextField_setTextFormat((TextField *)self, _loc2_, (-1), (-1)));
			TextField_set_defaultTextFormat((TextField *)self, _loc2_);
		}
		V_EventDispatcher_dispatchEvent(self, Event_new("textFieldStyleChange", false, false));
	}
	self->styleChangedFlag = false;
	self->invalidateDisplayListFlag = false;
}

void UITextField_validateTransformMatrix(UITextField *self)
{
	Matrix *_loc1_ = NULL;
	Matrix *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	if (self->mirror) {
		_loc1_ = V_Transform_get_matrix(V_DisplayObject_get_transform(self));
		_loc1_->a = (-1);
		_loc1_->tx = (self->_x + V_DisplayObject_get_width(self));
		V_Transform_set_matrix(V_DisplayObject_get_transform(self), _loc1_);
	} else {
		_loc2_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
		_loc2_->tx = self->_x;
		_loc2_->ty = self->y;
		V_Transform_set_matrix(V_DisplayObject_get_transform(self), _loc2_);
	}
}

TextFormat *UITextField_getTextStyles(UITextField *self)
{
	TextFormat *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	Any _loc4_ = ANY_UNDEF;
	TextFormat *_t1;
	TextFormat *_t2;
	TextFormat *_t3;
	TextFormat *_t4;
	const char *_t5;
	TextFormat *_t6;
	TextFormat *_t7;
	TextFormat *_t8;
	TextFormat *_t9;
	TextFormat *_t10;
	TextFormat *_t11;
	TextFormat *_t12;
	TextFormat *_t13;
	AS3_SELF(self);
	_loc1_ = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	_loc2_ = any_coerce_str(UITextField_getStyle((UITextField *)self, "textAlign"));
	_loc3_ = any_coerce_str(UITextField_getStyle((UITextField *)self, "direction"));
	if (as3_streq(_loc2_, "start")) {
		_loc2_ = (as3_streq(_loc3_, "ltr") ? TextFormatAlign_LEFT : TextFormatAlign_RIGHT);
	} else if (as3_streq(_loc2_, "end")) {
		_loc2_ = (as3_streq(_loc3_, "ltr") ? TextFormatAlign_RIGHT : TextFormatAlign_LEFT);
	} else if (as3_streq(_loc2_, "justify") && as3_streq(_loc3_, "rtl")) {
		_loc2_ = TextFormatAlign_RIGHT;
	}
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc1_), AS3_NN(TextFormat *, _loc1_)->align, _loc2_);
	_t1 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t1)->bold, any_bool(as3_streq(any_to_str(UITextField_getStyle((UITextField *)self, "fontWeight")), "bold")));
	if (UITextField_get_enabled(self)) {
		if (self->explicitColor == StyleManager_NOT_A_COLOR) {
			_t2 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t2)->color, UITextField_getStyle((UITextField *)self, "color"));
		} else {
			AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc1_)->color, any_num(self->explicitColor));
		}
	} else {
		_t3 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t3)->color, UITextField_getStyle((UITextField *)self, "disabledColor"));
	}
	_t4 = _loc1_, AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _t4), AS3_NN(TextFormat *, _t4)->font, (_t5 = any_coerce_str(UITextField_getStyle((UITextField *)self, "fontFamily")), StringUtil_trimArrayElements(_t5, ",")));
	_t6 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t6)->indent, UITextField_getStyle((UITextField *)self, "textIndent"));
	_t7 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t7)->italic, any_bool(as3_streq(any_to_str(UITextField_getStyle((UITextField *)self, "fontStyle")), "italic")));
	_loc4_ = UITextField_getStyle((UITextField *)self, "kerning");
	if (as3_streq(any_to_str(_loc4_), "auto") || as3_streq(any_to_str(_loc4_), "on")) {
		_loc4_ = any_bool(true);
	} else if (as3_streq(any_to_str(_loc4_), "default") || as3_streq(any_to_str(_loc4_), "off")) {
		_loc4_ = any_bool(false);
	}
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc1_)->kerning, _loc4_);
	_t8 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t8)->leading, UITextField_getStyle((UITextField *)self, "leading"));
	_t9 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t9)->leftMargin, (UITextField_get_ignorePadding(self) ? any_num(0) : UITextField_getStyle((UITextField *)self, "paddingLeft")));
	_t10 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t10)->letterSpacing, UITextField_getStyle((UITextField *)self, "letterSpacing"));
	_t11 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t11)->rightMargin, (UITextField_get_ignorePadding(self) ? any_num(0) : UITextField_getStyle((UITextField *)self, "paddingRight")));
	_t12 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t12)->size, UITextField_getStyle((UITextField *)self, "fontSize"));
	_t13 = _loc1_, AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _t13)->underline, any_bool(as3_streq(any_to_str(UITextField_getStyle((UITextField *)self, "textDecoration")), "underline")));
	AS3_STORE_FIELD(TextFormat *, self, self->cachedTextFormat, _loc1_);
	return _loc1_;
	return NULL;
}

void UITextField_setColor(UITextField *self, uint32_t param1)
{
	AS3_SELF(self);
	self->explicitColor = param1;
	self->styleChangedFlag = true;
	self->invalidateDisplayListFlag = true;
	UITextField_validateNow((UITextField *)self);
}

void UITextField_invalidateSize(UITextField *self)
{
	AS3_SELF(self);
	self->invalidateDisplayListFlag = true;
}

void UITextField_invalidateDisplayList(UITextField *self)
{
	AS3_SELF(self);
	self->invalidateDisplayListFlag = true;
}

void UITextField_invalidateProperties(UITextField *self)
{
	AS3_SELF(self);
}

bool UITextField_truncateToFit(UITextField *self, const char *param1)
{
	const char *_loc4_ = NULL;
	const char *_loc2_ = NULL;
	Number _loc3_ = NAN;
	const char *_t1;
	AS3_SELF(self);
	_loc4_ = NULL;
	if (!(as3_str_truthy(param1))) {
		param1 = UITextField_truncationIndicatorResource;
	}
	UITextField_validateNow((UITextField *)self);
	_loc2_ = TextField_get_text((TextField *)self);
	AS3_STORE_FIELD(const char *, self, self->untruncatedText, _loc2_);
	_loc3_ = V_DisplayObject_get_width(self);
	if (!as3_streq(_loc2_, "") && ((TextField_get_textWidth((TextField *)self) + UITextField_TEXT_WIDTH_PADDING) > (_loc3_ + 1e-14))) {
		_loc4_ = (TextField_set_text((TextField *)self, (_t1 = _loc2_)), _t1);
		as3_str_slice(AS3_NN(const char *, _loc2_), 0, as3_floor((((Number)_loc3_ / ((TextField_get_textWidth((TextField *)self) + UITextField_TEXT_WIDTH_PADDING))) * as3_strlen(AS3_NN(const char *, _loc2_)))));
		while ((as3_strlen(AS3_NN(const char *, _loc4_)) > 1) && ((TextField_get_textWidth((TextField *)self) + UITextField_TEXT_WIDTH_PADDING) > _loc3_)) {
			_loc4_ = as3_str_slice(AS3_NN(const char *, _loc4_), 0, (-1));
			TextField_set_text((TextField *)self, AS3_CAT(_loc4_, param1));
		}
		return true;
	}
	return false;
	return false;
}

void UITextField_changeHandler(UITextField *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->explicitHTMLText, NULL);
}

void UITextField_textFieldStyleChangeHandler(UITextField *self, Event *param1)
{
	AS3_SELF(self);
	if (self->explicitHTMLText != NULL) {
		TextField_set_htmlText((TextField *)self, self->explicitHTMLText);
	}
}

void UITextField_resourceManager_changeHandler(UITextField *self, Event *param1)
{
	AS3_SELF(self);
	UITextField_truncationIndicatorResource = V_IResourceManager_getString(self->resourceManager, "core", "truncationIndicator", NULL, NULL);
	if (self->untruncatedText != NULL) {
		TextField_set_text((TextField *)self, self->untruncatedText);
		UITextField_truncateToFit((UITextField *)self, NULL);
	}
}

bool UITextField_owns(UITextField *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return ((void *)param1 == (void *)self);
	return false;
}

DisplayObjectContainer *UITextField_get_owner(UITextField *self)
{
	AS3_SELF(self);
	return ((self->_owner != NULL) ? self->_owner : V_DisplayObject_get_parent(self));
	return NULL;
}

void UITextField_set_owner(UITextField *self, DisplayObjectContainer *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(DisplayObjectContainer *, self, self->_owner, param1);
}

void *UITextField_creatingSystemManager(UITextField *self)
{
	void *_t1;
	AS3_SELF(self);
	return (void *)(((UITextField_get_moduleFactory(self) != NULL) && as3_is_ISystemManager(UITextField_get_moduleFactory(self))) ? (_t1 = UITextField_get_moduleFactory(self), _t1 == NULL || as3_is_ISystemManager(_t1) ? (ISystemManager *)_t1 : (ISystemManager *)as3_cast_fail(any_obj(_t1), "ISystemManager")) : UITextField_get_systemManager(self));
	return NULL;
}

bool UITextField_replayAutomatableEvent(UITextField *self, Event *param1)
{
	AS3_SELF(self);
	if (any_to_bool(UITextField_get_automationDelegate(self))) {
		return any_to_bool(dyn_callv_site(&_dx4, &UITextField_class, UITextField_get_automationDelegate(self), "replayAutomatableEvent", 1, (Any[]){any_obj(param1)}));
	}
	return false;
	return false;
}

Any UITextField_createAutomationIDPart(UITextField *self, void *param1)
{
	AS3_SELF(self);
	return any_obj(NULL);
	return ANY_NULL;
}

Any UITextField_createAutomationIDPartWithRequiredProperties(UITextField *self, void *param1, As3List *param2)
{
	AS3_SELF(self);
	return any_obj(NULL);
	return ANY_NULL;
}

As3List *UITextField_resolveAutomationIDPart(UITextField *self, Any param1)
{
	AS3_SELF(self);
	return List_new();
	return NULL;
}

void *UITextField_getAutomationChildAt(UITextField *self, int32_t param1)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

As3List *UITextField_getAutomationChildren(UITextField *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

int32_t UITextField_get_numAutomationChildren(UITextField *self)
{
	AS3_SELF(self);
	return 0;
	return 0;
}

bool UITextField_get_showInAutomationHierarchy(UITextField *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void UITextField_set_showInAutomationHierarchy(UITextField *self, bool param1)
{
	AS3_SELF(self);
}

Any UITextField_get_automationTabularData(UITextField *self)
{
	AS3_SELF(self);
	return any_obj(NULL);
	return ANY_NULL;
}

bool UITextField_inited;
void UITextField_static_init(void)
{
	if (UITextField_inited)
		return;
	UITextField_inited = true;
	FlexTextField_static_init();
}

static Number UITextField__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number UITextField__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number UITextField__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number UITextField__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number UITextField__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number UITextField__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number UITextField__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number UITextField__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static const char *UITextField__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void UITextField__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static bool UITextField__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static void UITextField__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static Number UITextField__IFlexDisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static void UITextField__IFlexDisplayObject_set_y(void *self, Number v)
{
	((DisplayObject *)self)->y = v;
}
static Number UITextField__IFlexDisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static void UITextField__IFlexDisplayObject_set_scaleX(void *self, Number v)
{
	((DisplayObject *)self)->scaleX = v;
}
static Number UITextField__IFlexDisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static void UITextField__IFlexDisplayObject_set_scaleY(void *self, Number v)
{
	((DisplayObject *)self)->scaleY = v;
}
static Number UITextField__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void UITextField__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static bool UITextField__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void UITextField__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Any UITextField__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void UITextField__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *UITextField__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static void UITextField__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static As3List *UITextField__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static void UITextField__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static const char *UITextField__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static void UITextField__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Rectangle *UITextField__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void UITextField__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static AccessibilityProperties *UITextField__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void UITextField__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static bool UITextField__IUITextField_get_alwaysShowSelection(void *self)
{
	return ((TextField *)self)->alwaysShowSelection;
}
static void UITextField__IUITextField_set_alwaysShowSelection(void *self, bool v)
{
	((TextField *)self)->alwaysShowSelection = v;
}
static const char *UITextField__IUITextField_get_antiAliasType(void *self)
{
	return ((TextField *)self)->antiAliasType;
}
static void UITextField__IUITextField_set_antiAliasType(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((TextField *)self)->antiAliasType, v);
}
static bool UITextField__IUITextField_get_background(void *self)
{
	return ((TextField *)self)->background;
}
static void UITextField__IUITextField_set_background(void *self, bool v)
{
	((TextField *)self)->background = v;
}
static uint32_t UITextField__IUITextField_get_backgroundColor(void *self)
{
	return ((TextField *)self)->backgroundColor;
}
static void UITextField__IUITextField_set_backgroundColor(void *self, uint32_t v)
{
	((TextField *)self)->backgroundColor = v;
}
static bool UITextField__IUITextField_get_border(void *self)
{
	return ((TextField *)self)->border;
}
static void UITextField__IUITextField_set_border(void *self, bool v)
{
	((TextField *)self)->border = v;
}
static uint32_t UITextField__IUITextField_get_borderColor(void *self)
{
	return ((TextField *)self)->borderColor;
}
static void UITextField__IUITextField_set_borderColor(void *self, uint32_t v)
{
	((TextField *)self)->borderColor = v;
}
static bool UITextField__IUITextField_get_condenseWhite(void *self)
{
	return ((TextField *)self)->condenseWhite;
}
static void UITextField__IUITextField_set_condenseWhite(void *self, bool v)
{
	((TextField *)self)->condenseWhite = v;
}
static bool UITextField__IUITextField_get_embedFonts(void *self)
{
	return ((TextField *)self)->embedFonts;
}
static void UITextField__IUITextField_set_embedFonts(void *self, bool v)
{
	((TextField *)self)->embedFonts = v;
}
static const char *UITextField__IUITextField_get_gridFitType(void *self)
{
	return ((TextField *)self)->gridFitType;
}
static void UITextField__IUITextField_set_gridFitType(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((TextField *)self)->gridFitType, v);
}
static int32_t UITextField__IUITextField_get_maxChars(void *self)
{
	return ((TextField *)self)->maxChars;
}
static void UITextField__IUITextField_set_maxChars(void *self, int32_t v)
{
	((TextField *)self)->maxChars = v;
}
static bool UITextField__IUITextField_get_mouseWheelEnabled(void *self)
{
	return ((TextField *)self)->mouseWheelEnabled;
}
static void UITextField__IUITextField_set_mouseWheelEnabled(void *self, bool v)
{
	((TextField *)self)->mouseWheelEnabled = v;
}
static bool UITextField__IUITextField_get_displayAsPassword(void *self)
{
	return ((TextField *)self)->displayAsPassword;
}
static void UITextField__IUITextField_set_displayAsPassword(void *self, bool v)
{
	((TextField *)self)->displayAsPassword = v;
}
static const char *UITextField__IUITextField_get_restrict(void *self)
{
	return ((TextField *)self)->restrict_;
}
static void UITextField__IUITextField_set_restrict(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((TextField *)self)->restrict_, v);
}
static int32_t UITextField__IUITextField_get_scrollH(void *self)
{
	return ((TextField *)self)->scrollH;
}
static void UITextField__IUITextField_set_scrollH(void *self, int32_t v)
{
	((TextField *)self)->scrollH = v;
}
static bool UITextField__IUITextField_get_selectable(void *self)
{
	return ((TextField *)self)->selectable;
}
static void UITextField__IUITextField_set_selectable(void *self, bool v)
{
	((TextField *)self)->selectable = v;
}
static Number UITextField__IUITextField_get_sharpness(void *self)
{
	return ((TextField *)self)->sharpness;
}
static void UITextField__IUITextField_set_sharpness(void *self, Number v)
{
	((TextField *)self)->sharpness = v;
}
static Any UITextField__IUITextField_get_styleSheet(void *self)
{
	return ((TextField *)self)->styleSheet;
}
static void UITextField__IUITextField_set_styleSheet(void *self, Any v)
{
	AS3_STORE_WB_ANY(((TextField *)self)->styleSheet, v);
}
static Number UITextField__IUITextField_get_thickness(void *self)
{
	return ((TextField *)self)->thickness;
}
static void UITextField__IUITextField_set_thickness(void *self, Number v)
{
	((TextField *)self)->thickness = v;
}
static const char *UITextField__IUITextField_get_type(void *self)
{
	return ((TextField *)self)->type;
}
static void UITextField__IUITextField_set_type(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((TextField *)self)->type, v);
}
static void UITextField__IUITextField_set_useRichTextClipboard(void *self, bool v)
{
	((TextField *)self)->useRichTextClipboard = v;
}
static bool UITextField__IUITextField_get_useRichTextClipboard(void *self)
{
	return ((TextField *)self)->useRichTextClipboard;
}
static bool UITextField__IUITextField_get_tabEnabled(void *self)
{
	return ((InteractiveObject *)self)->tabEnabled;
}
static void UITextField__IUITextField_set_tabEnabled(void *self, bool v)
{
	((InteractiveObject *)self)->tabEnabled = v;
}
static int32_t UITextField__IUITextField_get_tabIndex(void *self)
{
	return ((InteractiveObject *)self)->tabIndex;
}
static void UITextField__IUITextField_set_tabIndex(void *self, int32_t v)
{
	((InteractiveObject *)self)->tabIndex = v;
}
static Any UITextField__IUITextField_get_focusRect(void *self)
{
	return ((InteractiveObject *)self)->focusRect;
}
static void UITextField__IUITextField_set_focusRect(void *self, Any v)
{
	AS3_STORE_WB_ANY(((InteractiveObject *)self)->focusRect, v);
}
static bool UITextField__IUITextField_get_mouseEnabled(void *self)
{
	return ((InteractiveObject *)self)->mouseEnabled;
}
static void UITextField__IUITextField_set_mouseEnabled(void *self, bool v)
{
	((InteractiveObject *)self)->mouseEnabled = v;
}
static bool UITextField__IUITextField_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static void UITextField__IUITextField_set_doubleClickEnabled(void *self, bool v)
{
	((InteractiveObject *)self)->doubleClickEnabled = v;
}
static bool UITextField__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static Number UITextField__DisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static const char *UITextField__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool UITextField__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static As3List *UITextField__DisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static Rectangle *UITextField__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
