/* mx/styles/StyleManagerImpl.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

typedef struct StyleManagerImpl_loadStyleDeclarations2_env StyleManagerImpl_loadStyleDeclarations2_env;
struct StyleManagerImpl_loadStyleDeclarations2_env {
	void *up;
	StyleManagerImpl *self;
	void *module;
	void *thisStyleManager;
	StyleEventDispatcher *styleEventDispatcher;
	Timer *timer;
	Any timerHandler;
	const char *url;
	bool update;
	ApplicationDomain *applicationDomain;
	SecurityDomain *securityDomain;
};
static void StyleManagerImpl_fn1(StyleManagerImpl_loadStyleDeclarations2_env *_penv, ModuleEvent *param1);
static Any StyleManagerImpl_fn1_thunk(void *_penv, int argc, const Any *argv);
static void StyleManagerImpl_fn2(StyleManagerImpl_loadStyleDeclarations2_env *_penv, ModuleEvent *param1);
static Any StyleManagerImpl_fn2_thunk(void *_penv, int argc, const Any *argv);
static void StyleManagerImpl_fn3(StyleManagerImpl_loadStyleDeclarations2_env *_penv, TimerEvent *param1);
static Any StyleManagerImpl_fn3_thunk(void *_penv, int argc, const Any *argv);

void *StyleManagerImpl_instance;
const char *StyleManagerImpl_VERSION = "4.1.0.16076";
bool StyleManagerImpl__qualifiedTypeSelectors = true;

static const GameVT StyleManagerImpl_gvt = {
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
	.IStyleManager_get_inheritingStyles = (void *)StyleManagerImpl_get_inheritingStyles,
	.IStyleManager_set_inheritingStyles = (void *)StyleManagerImpl_set_inheritingStyles,
	.IStyleManager_get_stylesRoot = (void *)StyleManagerImpl_get_stylesRoot,
	.IStyleManager_set_stylesRoot = (void *)StyleManagerImpl_set_stylesRoot,
	.IStyleManager_get_typeSelectorCache = (void *)StyleManagerImpl_get_typeSelectorCache,
	.IStyleManager_set_typeSelectorCache = (void *)StyleManagerImpl_set_typeSelectorCache,
	.IStyleManager_getStyleDeclaration = (void *)StyleManagerImpl_getStyleDeclaration,
	.IStyleManager_setStyleDeclaration = (void *)StyleManagerImpl_setStyleDeclaration,
	.IStyleManager_clearStyleDeclaration = (void *)StyleManagerImpl_clearStyleDeclaration,
	.IStyleManager_registerInheritingStyle = (void *)StyleManagerImpl_registerInheritingStyle,
	.IStyleManager_isInheritingStyle = (void *)StyleManagerImpl_isInheritingStyle,
	.IStyleManager_isInheritingTextFormatStyle = (void *)StyleManagerImpl_isInheritingTextFormatStyle,
	.IStyleManager_registerSizeInvalidatingStyle = (void *)StyleManagerImpl_registerSizeInvalidatingStyle,
	.IStyleManager_isSizeInvalidatingStyle = (void *)StyleManagerImpl_isSizeInvalidatingStyle,
	.IStyleManager_registerParentSizeInvalidatingStyle = (void *)StyleManagerImpl_registerParentSizeInvalidatingStyle,
	.IStyleManager_isParentSizeInvalidatingStyle = (void *)StyleManagerImpl_isParentSizeInvalidatingStyle,
	.IStyleManager_registerParentDisplayListInvalidatingStyle = (void *)StyleManagerImpl_registerParentDisplayListInvalidatingStyle,
	.IStyleManager_isParentDisplayListInvalidatingStyle = (void *)StyleManagerImpl_isParentDisplayListInvalidatingStyle,
	.IStyleManager_registerColorName = (void *)StyleManagerImpl_registerColorName,
	.IStyleManager_isColorName = (void *)StyleManagerImpl_isColorName,
	.IStyleManager_getColorName = (void *)StyleManagerImpl_getColorName,
	.IStyleManager_getColorNames = (void *)StyleManagerImpl_getColorNames,
	.IStyleManager_isValidStyleValue = (void *)StyleManagerImpl_isValidStyleValue,
	.IStyleManager_loadStyleDeclarations = (void *)StyleManagerImpl_loadStyleDeclarations,
	.IStyleManager_unloadStyleDeclarations = (void *)StyleManagerImpl_unloadStyleDeclarations,
	.IStyleManager_initProtoChainRoots = (void *)StyleManagerImpl_initProtoChainRoots,
	.IStyleManager_styleDeclarationsChanged = (void *)StyleManagerImpl_styleDeclarationsChanged,
	.IStyleManager2_get_parent = (void *)StyleManagerImpl_get_parent,
	.IStyleManager2_get_qualifiedTypeSelectors = (void *)StyleManagerImpl_get_qualifiedTypeSelectors,
	.IStyleManager2_set_qualifiedTypeSelectors = (void *)StyleManagerImpl_set_qualifiedTypeSelectors,
	.IStyleManager2_get_selectors = (void *)StyleManagerImpl_get_selectors,
	.IStyleManager2_get_typeHierarchyCache = (void *)StyleManagerImpl_get_typeHierarchyCache,
	.IStyleManager2_set_typeHierarchyCache = (void *)StyleManagerImpl_set_typeHierarchyCache,
	.IStyleManager2_getStyleDeclarations = (void *)StyleManagerImpl_getStyleDeclarations,
	.IStyleManager2_getMergedStyleDeclaration = (void *)StyleManagerImpl_getMergedStyleDeclaration,
	.IStyleManager2_hasPseudoCondition = (void *)StyleManagerImpl_hasPseudoCondition,
	.IStyleManager2_hasAdvancedSelectors = (void *)StyleManagerImpl_hasAdvancedSelectors,
	.IStyleManager2_loadStyleDeclarations2 = (void *)StyleManagerImpl_loadStyleDeclarations2,
};
static const As3GcRef StyleManagerImpl_gcRefs[] = {
	{(uint16_t)offsetof(StyleManagerImpl, _listeners), 1},
	{(uint16_t)offsetof(StyleManagerImpl, _dispatchTarget), 1},
	{(uint16_t)offsetof(StyleManagerImpl, inheritingTextFormatStyles), 1},
	{(uint16_t)offsetof(StyleManagerImpl, sizeInvalidatingStyles), 1},
	{(uint16_t)offsetof(StyleManagerImpl, parentSizeInvalidatingStyles), 1},
	{(uint16_t)offsetof(StyleManagerImpl, parentDisplayListInvalidatingStyles), 1},
	{(uint16_t)offsetof(StyleManagerImpl, colorNames), 1},
	{(uint16_t)offsetof(StyleManagerImpl, _pseudoCSSStates), 1},
	{(uint16_t)offsetof(StyleManagerImpl, _selectors), 1},
	{(uint16_t)offsetof(StyleManagerImpl, styleModules), 1},
	{(uint16_t)offsetof(StyleManagerImpl, _subjects), 1},
	{(uint16_t)offsetof(StyleManagerImpl, resourceManager), 0},
	{(uint16_t)offsetof(StyleManagerImpl, mergedInheritingStylesCache), 1},
	{(uint16_t)offsetof(StyleManagerImpl, moduleFactory), 0},
	{(uint16_t)offsetof(StyleManagerImpl, _parent), 0},
	{(uint16_t)offsetof(StyleManagerImpl, _stylesRoot), 1},
	{(uint16_t)offsetof(StyleManagerImpl, _inheritingStyles), 1},
	{(uint16_t)offsetof(StyleManagerImpl, _typeHierarchyCache), 1},
	{(uint16_t)offsetof(StyleManagerImpl, _typeSelectorCache), 1},
};
const As3Class StyleManagerImpl_class = {
	"StyleManagerImpl", &EventDispatcher_class, NULL,
	.gvt = &StyleManagerImpl_gvt,
	.gcRefs = StyleManagerImpl_gcRefs,
	.gcRefCount = 19,
	.qualified = "mx.styles::StyleManagerImpl",
};

StyleManagerImpl *StyleManagerImpl_new(void *param1)
{
	if (!StyleManagerImpl_inited)
		StyleManagerImpl_static_init();
	StyleManagerImpl *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StyleManagerImpl_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_WB_ANY(self->_pseudoCSSStates, ANY_NULL);
	AS3_STORE_WB_ANY(self->mergedInheritingStylesCache, ANY_NULL);
	AS3_STORE_WB_ANY(self->_stylesRoot, ANY_NULL);
	AS3_STORE_WB_ANY(self->_typeHierarchyCache, ANY_NULL);
	AS3_STORE_WB_ANY(self->_typeSelectorCache, ANY_NULL);
	StyleManagerImpl_ctor(self, param1);
	return self;
}

void StyleManagerImpl_ctor(StyleManagerImpl *self, void *param1)
{
	Request *_loc2_ = NULL;
	void *_loc3_ = NULL;
	StyleManagerImpl *_t1;
	void *_t2;
	void *_t3;
	AS3_STORE_WB_ANY(self->inheritingTextFormatStyles, any_obj(Dict_of(7, "align", any_bool(true), "bold", any_bool(true), "color", any_bool(true), "font", any_bool(true), "indent", any_bool(true), "italic", any_bool(true), "size", any_bool(true))));
	AS3_STORE_WB_ANY(self->sizeInvalidatingStyles, any_obj(Dict_of(68, "alignmentBaseline", any_bool(true), "baselineShift", any_bool(true), "blockProgression", any_bool(true), "borderStyle", any_bool(true), "borderThickness", any_bool(true), "breakOpportunity", any_bool(true), "cffHinting", any_bool(true), "columnCount", any_bool(true), "columnGap", any_bool(true), "columnWidth", any_bool(true), "digitCase", any_bool(true), "digitWidth", any_bool(true), "direction", any_bool(true), "dominantBaseline", any_bool(true), "firstBaselineOffset", any_bool(true), "fontAntiAliasType", any_bool(true), "fontFamily", any_bool(true), "fontGridFitType", any_bool(true), "fontLookup", any_bool(true), "fontSharpness", any_bool(true), "fontSize", any_bool(true), "fontStyle", any_bool(true), "fontThickness", any_bool(true), "fontWeight", any_bool(true), "headerHeight", any_bool(true), "horizontalAlign", any_bool(true), "horizontalGap", any_bool(true), "justificationRule", any_bool(true), "justificationStyle", any_bool(true), "kerning", any_bool(true), "leading", any_bool(true), "leadingModel", any_bool(true), "letterSpacing", any_bool(true), "ligatureLevel", any_bool(true), "lineBreak", any_bool(true), "lineHeight", any_bool(true), "lineThrough", any_bool(true), "locale", any_bool(true), "marginBottom", any_bool(true), "marginLeft", any_bool(true), "marginRight", any_bool(true), "marginTop", any_bool(true), "paddingBottom", any_bool(true), "paddingLeft", any_bool(true), "paddingRight", any_bool(true), "paddingTop", any_bool(true), "paragraphEndIndent", any_bool(true), "paragraphStartIndent", any_bool(true), "paragraphSpaceAfter", any_bool(true), "paragraphSpaceBefore", any_bool(true), "renderingMode", any_bool(true), "strokeWidth", any_bool(true), "tabHeight", any_bool(true), "tabWidth", any_bool(true), "tabStops", any_bool(true), "textAlign", any_bool(true), "textAlignLast", any_bool(true), "textDecoration", any_bool(true), "textIndent", any_bool(true), "textJustify", any_bool(true), "textRotation", any_bool(true), "tracking", any_bool(true), "trackingLeft", any_bool(true), "trackingRight", any_bool(true), "typographicCase", any_bool(true), "verticalAlign", any_bool(true), "verticalGap", any_bool(true), "whitespaceCollapse", any_bool(true))));
	AS3_STORE_WB_ANY(self->parentSizeInvalidatingStyles, any_obj(Dict_of(7, "baseline", any_bool(true), "bottom", any_bool(true), "horizontalCenter", any_bool(true), "left", any_bool(true), "right", any_bool(true), "top", any_bool(true), "verticalCenter", any_bool(true))));
	AS3_STORE_WB_ANY(self->parentDisplayListInvalidatingStyles, any_obj(Dict_of(7, "baseline", any_bool(true), "bottom", any_bool(true), "horizontalCenter", any_bool(true), "left", any_bool(true), "right", any_bool(true), "top", any_bool(true), "verticalCenter", any_bool(true))));
	AS3_STORE_WB_ANY(self->colorNames, any_obj(Dict_of(23, "transparent", any_str("transparent"), "black", any_num(0), "blue", any_num(255), "green", any_num(32768), "gray", any_num(8421504), "silver", any_num(12632256), "lime", any_num(65280), "olive", any_num(8421376), "white", any_num(16777215), "yellow", any_num(16776960), "maroon", any_num(8388608), "navy", any_num(128), "red", any_num(16711680), "purple", any_num(8388736), "teal", any_num(32896), "fuchsia", any_num(16711935), "aqua", any_num(65535), "magenta", any_num(16711935), "cyan", any_num(65535), "halogreen", any_num(8453965), "haloblue", any_num(40447), "haloorange", any_num(16758272), "halosilver", any_num(11455193))));
	AS3_STORE_WB_ANY(self->_selectors, any_obj(Dict_new()));
	AS3_STORE_WB_ANY(self->styleModules, any_obj(Dict_new()));
	AS3_STORE_WB_ANY(self->_subjects, any_obj(Dict_new()));
	AS3_STORE_FIELD(void *, self, self->resourceManager, ResourceManager_getInstance());
	AS3_STORE_WB_ANY(self->_inheritingStyles, any_obj(Dict_new()));
	_loc2_ = NULL;
	_loc3_ = NULL;
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(void *, self, self->moduleFactory, param1);
	V_IFlexModuleFactory_registerImplementation(self->moduleFactory, "mx.styles::IStyleManager2", any_obj(self));
	if (as3_is(param1, &DisplayObject_class)) {
		_loc2_ = Request_new(Request_GET_PARENT_FLEX_MODULE_FACTORY_REQUEST, false, false, any_obj(NULL));
		V_EventDispatcher_dispatchEvent(((DisplayObject *)as3_cast((void *)param1, &DisplayObject_class)), (Event *)_loc2_);
		_loc3_ = (void *)as3_as_IFlexModuleFactory(any_to_inst(AS3_NN(Request *, _loc2_)->value));
		if (_loc3_ != NULL) {
			_t1 = self, AS3_STORE_FIELD(void *, AS3_NN(StyleManagerImpl *, _t1), AS3_NN(StyleManagerImpl *, _t1)->_parent, (void *)(_t2 = ((void *)any_to_obj(V_IFlexModuleFactory_getImplementation(_loc3_, "mx.styles::IStyleManager2"))), _t2 == NULL || as3_is_IStyleManager2(_t2) ? (IStyleManager2 *)_t2 : (IStyleManager2 *)as3_cast_fail(any_obj(_t2), "IStyleManager2")));
			if (as3_is_IEventDispatcher(self->_parent)) {
				V_IEventDispatcher_addEventListener((_t3 = self->_parent, _t3 == NULL || as3_is_IEventDispatcher(_t3) ? (IEventDispatcher *)_t3 : (IEventDispatcher *)as3_cast_fail(any_obj(_t3), "IEventDispatcher")), FlexChangeEvent_STYLE_MANAGER_CHANGE, any_fn(self, (void *)StyleManagerImpl_styleManagerChangeHandler), false, 0, true);
			}
		}
	}
}

void *StyleManagerImpl_getInstance(void)
{
	void *_t1;
	void *_t2;
	if (!(StyleManagerImpl_instance != NULL)) {
		StyleManagerImpl_instance = (void *)(_t2 = ((void *)any_to_obj(V_IFlexModuleFactory_getImplementation((_t1 = ((void *)List_getObj((*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)), 0)), _t1 == NULL || as3_is_IFlexModuleFactory(_t1) ? (IFlexModuleFactory *)_t1 : (IFlexModuleFactory *)as3_cast_fail(any_obj(_t1), "IFlexModuleFactory")), "mx.styles::IStyleManager2"))), _t2 == NULL || as3_is_IStyleManager2(_t2) ? (IStyleManager2 *)_t2 : (IStyleManager2 *)as3_cast_fail(any_obj(_t2), "IStyleManager2"));
		if (!(StyleManagerImpl_instance != NULL)) {
			StyleManagerImpl_instance = (void *)StyleManagerImpl_new(((void *)List_getObj((*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)), 0)));
		}
	}
	return StyleManagerImpl_instance;
	return NULL;
}

void *StyleManagerImpl_get_parent(StyleManagerImpl *self)
{
	AS3_SELF(self);
	return self->_parent;
	return NULL;
}

bool StyleManagerImpl_get_qualifiedTypeSelectors(StyleManagerImpl *self)
{
	AS3_SELF(self);
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		return false;
	}
	if (StyleManagerImpl__qualifiedTypeSelectors) {
		return StyleManagerImpl__qualifiedTypeSelectors;
	}
	if (StyleManagerImpl_get_parent(self) != NULL) {
		return V_IStyleManager2_get_qualifiedTypeSelectors(StyleManagerImpl_get_parent(self));
	}
	return false;
	return false;
}

void StyleManagerImpl_set_qualifiedTypeSelectors(StyleManagerImpl *self, bool param1)
{
	AS3_SELF(self);
	StyleManagerImpl__qualifiedTypeSelectors = param1;
}

Any StyleManagerImpl_get_stylesRoot(StyleManagerImpl *self)
{
	AS3_SELF(self);
	return self->_stylesRoot;
	return ANY_NULL;
}

void StyleManagerImpl_set_stylesRoot(StyleManagerImpl *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_stylesRoot, param1);
}

Any StyleManagerImpl_get_inheritingStyles(StyleManagerImpl *self)
{
	Any _loc2_ = ANY_NULL;
	Any _loc3_ = ANY_NULL;
	Any _loc1_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc3_ = any_obj(NULL);
	if (any_to_bool(self->mergedInheritingStylesCache)) {
		return self->mergedInheritingStylesCache;
	}
	_loc1_ = self->_inheritingStyles;
	if (StyleManagerImpl_get_parent(self) != NULL) {
		_loc2_ = V_IStyleManager_get_inheritingStyles(StyleManagerImpl_get_parent(self));
		for (_o1 = _loc2_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc3_ = List_get(_l1, _i1);
			if (any_strict_eq(dyn_index_in(&StyleManagerImpl_class, _loc1_, _loc3_), ANY_UNDEF)) {
				dyn_index_set_in(&StyleManagerImpl_class, _loc1_, _loc3_, dyn_index_in(&StyleManagerImpl_class, _loc2_, _loc3_));
			}
		}
	}
	AS3_STORE_WB_ANY(self->mergedInheritingStylesCache, _loc1_);
	return _loc1_;
	return ANY_NULL;
}

void StyleManagerImpl_set_inheritingStyles(StyleManagerImpl *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_inheritingStyles, param1);
	AS3_STORE_WB_ANY(self->mergedInheritingStylesCache, any_obj(NULL));
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, FlexChangeEvent_STYLE_MANAGER_CHANGE)) {
		StyleManagerImpl_dispatchInheritingStylesChangeEvent((StyleManagerImpl *)self);
	}
}

Any StyleManagerImpl_get_typeHierarchyCache(StyleManagerImpl *self)
{
	AS3_SELF(self);
	if (any_is_null(self->_typeHierarchyCache)) {
		AS3_STORE_WB_ANY(self->_typeHierarchyCache, any_obj(Dict_new()));
	}
	return self->_typeHierarchyCache;
	return ANY_NULL;
}

void StyleManagerImpl_set_typeHierarchyCache(StyleManagerImpl *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_typeHierarchyCache, param1);
}

Any StyleManagerImpl_get_typeSelectorCache(StyleManagerImpl *self)
{
	AS3_SELF(self);
	if (any_is_null(self->_typeSelectorCache)) {
		AS3_STORE_WB_ANY(self->_typeSelectorCache, any_obj(Dict_new()));
	}
	return self->_typeSelectorCache;
	return ANY_NULL;
}

void StyleManagerImpl_set_typeSelectorCache(StyleManagerImpl *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_typeSelectorCache, param1);
}

void StyleManagerImpl_initProtoChainRoots(StyleManagerImpl *self)
{
	CSSStyleDeclaration *_loc1_ = NULL;
	StyleManagerImpl *_t1;
	Any _t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (!(any_to_bool(StyleManagerImpl_get_stylesRoot(self)))) {
		_loc1_ = StyleManagerImpl_getMergedStyleDeclaration((StyleManagerImpl *)self, "global");
		if (_loc1_ != NULL) {
			_t1 = self, StyleManagerImpl_set_stylesRoot(_t1, (_t2 = V_CSSStyleDeclaration_addStyleToProtoChain(_loc1_, any_obj(Dict_new()), NULL, any_obj(NULL))));
		}
	}
}

As3List *StyleManagerImpl_get_selectors(StyleManagerImpl *self)
{
	const char *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	As3List *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc1_ = List_new();
	for (_o1 = self->_selectors, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		List_push(AS3_NN(As3List *, _loc1_), any_str(_loc2_));
	}
	if (StyleManagerImpl_get_parent(self) != NULL) {
		_loc3_ = V_IStyleManager2_get_selectors(StyleManagerImpl_get_parent(self));
		for (_o2 = any_obj(_loc3_), _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (any_key_gone(_o2, _l2, _i2, _d2)) {
				continue;
			}
			_loc2_ = any_coerce_str(List_get(_l2, _i2));
			List_push(AS3_NN(As3List *, _loc1_), any_str(_loc2_));
		}
	}
	return _loc1_;
	return NULL;
}

bool StyleManagerImpl_hasAdvancedSelectors(StyleManagerImpl *self)
{
	AS3_SELF(self);
	if (self->_hasAdvancedSelectors) {
		return true;
	}
	if (StyleManagerImpl_get_parent(self) != NULL) {
		return V_IStyleManager2_hasAdvancedSelectors(StyleManagerImpl_get_parent(self));
	}
	return false;
	return false;
}

bool StyleManagerImpl_hasPseudoCondition(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	if (!any_is_null(self->_pseudoCSSStates) && !any_is_null(dyn_index_in(&StyleManagerImpl_class, self->_pseudoCSSStates, any_str(param1)))) {
		return true;
	}
	if (StyleManagerImpl_get_parent(self) != NULL) {
		return V_IStyleManager2_hasPseudoCondition(StyleManagerImpl_get_parent(self), param1);
	}
	return false;
	return false;
}

As3List *StyleManagerImpl_getStyleDeclarations(StyleManagerImpl *self, const char *param1)
{
	int32_t _loc3_ = 0;
	As3List *_loc4_ = NULL;
	As3List *_loc2_ = NULL;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = NULL;
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		if (!as3_streq(as3_str_charAt(AS3_NN(const char *, param1), 0), ".")) {
			_loc3_ = as3_str_lastIndexOf(AS3_NN(const char *, param1), ".", 0x7fffffff);
			if (_loc3_ != (-1)) {
				param1 = as3_str_substr(AS3_NN(const char *, param1), (Number)(((int64_t)_loc3_ + 1)), 0x7fffffff);
			}
		}
	}
	_loc2_ = NULL;
	if (StyleManagerImpl_get_parent(self) != NULL) {
		_loc2_ = V_IStyleManager2_getStyleDeclarations(StyleManagerImpl_get_parent(self), param1);
	}
	if (!(_loc2_ != NULL)) {
		_loc2_ = (As3List *)as3_as(any_to_inst(dyn_index_in(&StyleManagerImpl_class, self->_subjects, any_str(param1))), &As3List_class);
	} else {
		_loc4_ = (As3List *)as3_as(any_to_inst(dyn_index_in(&StyleManagerImpl_class, self->_subjects, any_str(param1))), &As3List_class);
		if (_loc4_ != NULL) {
			_loc2_ = List_concat(AS3_NN(As3List *, _loc2_), any_obj(_loc4_));
		}
	}
	return _loc2_;
	return NULL;
}

bool StyleManagerImpl_isUnique(StyleManagerImpl *self, Any param1, int32_t param2, As3List *param3)
{
	AS3_SELF(self);
	return (List_indexOf(AS3_NN(As3List *, param3), param1) >= 0);
	return false;
}

CSSStyleDeclaration *StyleManagerImpl_getStyleDeclaration(StyleManagerImpl *self, const char *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		if (!as3_streq(as3_str_charAt(AS3_NN(const char *, param1), 0), ".")) {
			_loc2_ = as3_str_lastIndexOf(AS3_NN(const char *, param1), ".", 0x7fffffff);
			if (_loc2_ != (-1)) {
				param1 = as3_str_substr(AS3_NN(const char *, param1), (Number)(((int64_t)_loc2_ + 1)), 0x7fffffff);
			}
		}
	}
	return AS3_ANY_TO(CSSStyleDeclaration *, dyn_index_in(&StyleManagerImpl_class, self->_selectors, any_str(param1)), &CSSStyleDeclaration_class);
	return NULL;
}

CSSStyleDeclaration *StyleManagerImpl_getMergedStyleDeclaration(StyleManagerImpl *self, const char *param1)
{
	CSSStyleDeclaration *_loc2_ = NULL;
	CSSStyleDeclaration *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = StyleManagerImpl_getStyleDeclaration((StyleManagerImpl *)self, param1);
	_loc3_ = NULL;
	if (StyleManagerImpl_get_parent(self) != NULL) {
		_loc3_ = V_IStyleManager2_getMergedStyleDeclaration(StyleManagerImpl_get_parent(self), param1);
	}
	if ((_loc2_ != NULL) || (_loc3_ != NULL)) {
		_loc2_ = (CSSStyleDeclaration *)CSSMergedStyleDeclaration_new(_loc2_, _loc3_, any_str(((_loc2_ != NULL) ? CSSStyleDeclaration_get_selectorString(_loc2_) : CSSStyleDeclaration_get_selectorString(_loc3_))), (void *)self, false);
	}
	return _loc2_;
	return NULL;
}

void StyleManagerImpl_setStyleDeclaration(StyleManagerImpl *self, const char *param1, CSSStyleDeclaration *param2, bool param3)
{
	int32_t _loc6_ = 0;
	const char *_loc7_ = NULL;
	As3List *_loc8_ = NULL;
	const char *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc7_ = NULL;
	_loc8_ = NULL;
	if (((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) {
		if (!as3_streq(as3_str_charAt(AS3_NN(const char *, param1), 0), ".")) {
			_loc6_ = as3_str_lastIndexOf(AS3_NN(const char *, param1), ".", 0x7fffffff);
			if (_loc6_ != (-1)) {
				param1 = as3_str_substr(AS3_NN(const char *, param1), (Number)(((int64_t)_loc6_ + 1)), 0x7fffffff);
			}
		}
	}
	++AS3_NN(CSSStyleDeclaration *, param2)->selectorRefCount;
	dyn_index_set_in(&StyleManagerImpl_class, self->_selectors, any_str(param1), any_obj(param2));
	_loc4_ = CSSStyleDeclaration_get_subject(param2);
	if (as3_str_truthy(param1)) {
		if (!(as3_str_truthy(CSSStyleDeclaration_get_subject(param2)))) {
			CSSStyleDeclaration_set_selectorString(param2, param1);
			_loc4_ = CSSStyleDeclaration_get_subject(param2);
		} else if (!as3_streq(param1, CSSStyleDeclaration_get_selectorString(param2))) {
			_loc7_ = as3_str_charAt(AS3_NN(const char *, param1), 0);
			if ((as3_streq(_loc7_, ".") || as3_streq(_loc7_, ":")) || as3_streq(_loc7_, "#")) {
				_loc4_ = "*";
			} else {
				_loc4_ = param1;
			}
			CSSStyleDeclaration_set_selectorString(param2, param1);
		}
	}
	if (_loc4_ != NULL) {
		_loc8_ = (As3List *)as3_as(any_to_inst(dyn_index_in(&StyleManagerImpl_class, self->_subjects, any_str(_loc4_))), &As3List_class);
		if (_loc8_ == NULL) {
			_loc8_ = LIST(any_obj(param2));
			dyn_index_set_in(&StyleManagerImpl_class, self->_subjects, any_str(_loc4_), any_obj(_loc8_));
		} else {
			List_push(AS3_NN(As3List *, _loc8_), any_obj(param2));
		}
	}
	_loc5_ = CSSStyleDeclaration_getPseudoCondition((CSSStyleDeclaration *)param2);
	if (_loc5_ != NULL) {
		if (any_is_null(self->_pseudoCSSStates)) {
			AS3_STORE_WB_ANY(self->_pseudoCSSStates, any_obj(Dict_new()));
		}
		dyn_index_set_in(&StyleManagerImpl_class, self->_pseudoCSSStates, any_str(_loc5_), any_bool(true));
	}
	if (CSSStyleDeclaration_isAdvanced((CSSStyleDeclaration *)param2)) {
		self->_hasAdvancedSelectors = true;
	}
	if (any_to_bool(self->_typeSelectorCache)) {
		AS3_STORE_WB_ANY(self->_typeSelectorCache, any_obj(Dict_new()));
	}
	if (param3) {
		StyleManagerImpl_styleDeclarationsChanged((StyleManagerImpl *)self);
	}
}

void StyleManagerImpl_clearStyleDeclaration(StyleManagerImpl *self, const char *param1, bool param2)
{
	As3List *_loc4_ = NULL;
	Number _loc5_ = NAN;
	CSSStyleDeclaration *_loc6_ = NULL;
	bool _loc7_ = false;
	CSSStyleDeclaration *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = NULL;
	_loc7_ = false;
	_loc3_ = StyleManagerImpl_getStyleDeclaration((StyleManagerImpl *)self, param1);
	if ((_loc3_ != NULL) && (AS3_NN(CSSStyleDeclaration *, _loc3_)->selectorRefCount > 0)) {
		--AS3_NN(CSSStyleDeclaration *, _loc3_)->selectorRefCount;
	}
	dyn_delete(self->_selectors, any_str(param1));
	if ((_loc3_ != NULL) && as3_str_truthy(CSSStyleDeclaration_get_subject(_loc3_))) {
		_loc4_ = (As3List *)as3_as(any_to_inst(dyn_index_in(&StyleManagerImpl_class, self->_subjects, any_str(CSSStyleDeclaration_get_subject(_loc3_)))), &As3List_class);
		if (_loc4_ != NULL) {
			_loc5_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) - 1));
			while (_loc5_ >= 0) {
				_loc6_ = AS3_ANY_TO(CSSStyleDeclaration *, List_getN(_loc4_, _loc5_), &CSSStyleDeclaration_class);
				if (((_loc6_ != NULL)) && as3_streq(CSSStyleDeclaration_get_selectorString(_loc6_), param1)) {
					if ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) == (int64_t)1) {
						dyn_delete(self->_subjects, any_str(CSSStyleDeclaration_get_subject(_loc3_)));
					} else {
						List_spliceDrop(AS3_NN(As3List *, _loc4_), AS3_INT(_loc5_), 1, NULL);
					}
				}
				_loc5_--;
			}
		}
	} else {
		_loc7_ = false;
		for (_l1 = any_values(self->_subjects), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			_loc4_ = ((As3List *)List_getObj(_l1, _i1));
			if (_loc4_ != NULL) {
				_loc5_ = (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) - 1));
				while (_loc5_ >= 0) {
					_loc6_ = AS3_ANY_TO(CSSStyleDeclaration *, List_getN(_loc4_, _loc5_), &CSSStyleDeclaration_class);
					if (((_loc6_ != NULL)) && as3_streq(CSSStyleDeclaration_get_selectorString(_loc6_), param1)) {
						_loc7_ = true;
						if ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) == (int64_t)1) {
							dyn_delete(self->_subjects, any_str(CSSStyleDeclaration_get_subject(_loc6_)));
						} else {
							List_spliceDrop(AS3_NN(As3List *, _loc4_), AS3_INT(_loc5_), 1, NULL);
						}
					}
					_loc5_--;
				}
				if (_loc7_) {
					break;
				}
			}
		}
	}
	if (param2) {
		StyleManagerImpl_styleDeclarationsChanged((StyleManagerImpl *)self);
	}
}

void StyleManagerImpl_styleDeclarationsChanged(StyleManagerImpl *self)
{
	void *_loc4_ = NULL;
	Any _loc5_ = ANY_NULL;
	As3List *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = any_obj(NULL);
	_loc1_ = (*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers));
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, _loc1_)));
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc4_ = ((void *)List_getObj(_loc1_, _loc3_));
		_loc5_ = V_IFlexModuleFactory_getImplementation(_loc4_, "mx.managers::ISystemManagerChildManager");
		dyn_callv_site(&_dx1, &StyleManagerImpl_class, _loc5_, "regenerateStyleCache", 1, (Any[]){any_bool(true)});
		dyn_callv_site(&_dx2, &StyleManagerImpl_class, _loc5_, "notifyStyleChangeInChildren", 2, (Any[]){any_obj(NULL), any_bool(true)});
		_loc3_++;
	}
}

void StyleManagerImpl_registerInheritingStyle(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	if (!any_eq(dyn_index_in(&StyleManagerImpl_class, self->_inheritingStyles, any_str(param1)), any_bool(true))) {
		dyn_index_set_in(&StyleManagerImpl_class, self->_inheritingStyles, any_str(param1), any_bool(true));
		AS3_STORE_WB_ANY(self->mergedInheritingStylesCache, any_obj(NULL));
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, FlexChangeEvent_STYLE_MANAGER_CHANGE)) {
			StyleManagerImpl_dispatchInheritingStylesChangeEvent((StyleManagerImpl *)self);
		}
	}
}

bool StyleManagerImpl_isInheritingStyle(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	if (any_to_bool(self->mergedInheritingStylesCache)) {
		return any_eq(dyn_index_in(&StyleManagerImpl_class, self->mergedInheritingStylesCache, any_str(param1)), any_bool(true));
	}
	if (any_eq(dyn_index_in(&StyleManagerImpl_class, self->_inheritingStyles, any_str(param1)), any_bool(true))) {
		return true;
	}
	if ((StyleManagerImpl_get_parent(self) != NULL) && V_IStyleManager_isInheritingStyle(StyleManagerImpl_get_parent(self), param1)) {
		return true;
	}
	return false;
	return false;
}

bool StyleManagerImpl_isInheritingTextFormatStyle(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	if (any_eq(dyn_index_in(&StyleManagerImpl_class, self->inheritingTextFormatStyles, any_str(param1)), any_bool(true))) {
		return true;
	}
	if ((StyleManagerImpl_get_parent(self) != NULL) && V_IStyleManager_isInheritingTextFormatStyle(StyleManagerImpl_get_parent(self), param1)) {
		return true;
	}
	return false;
	return false;
}

void StyleManagerImpl_registerSizeInvalidatingStyle(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	dyn_index_set_in(&StyleManagerImpl_class, self->sizeInvalidatingStyles, any_str(param1), any_bool(true));
}

bool StyleManagerImpl_isSizeInvalidatingStyle(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	if (any_eq(dyn_index_in(&StyleManagerImpl_class, self->sizeInvalidatingStyles, any_str(param1)), any_bool(true))) {
		return true;
	}
	if ((StyleManagerImpl_get_parent(self) != NULL) && V_IStyleManager_isSizeInvalidatingStyle(StyleManagerImpl_get_parent(self), param1)) {
		return true;
	}
	return false;
	return false;
}

void StyleManagerImpl_registerParentSizeInvalidatingStyle(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	dyn_index_set_in(&StyleManagerImpl_class, self->parentSizeInvalidatingStyles, any_str(param1), any_bool(true));
}

bool StyleManagerImpl_isParentSizeInvalidatingStyle(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	if (any_eq(dyn_index_in(&StyleManagerImpl_class, self->parentSizeInvalidatingStyles, any_str(param1)), any_bool(true))) {
		return true;
	}
	if ((StyleManagerImpl_get_parent(self) != NULL) && V_IStyleManager_isParentSizeInvalidatingStyle(StyleManagerImpl_get_parent(self), param1)) {
		return true;
	}
	return false;
	return false;
}

void StyleManagerImpl_registerParentDisplayListInvalidatingStyle(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	dyn_index_set_in(&StyleManagerImpl_class, self->parentDisplayListInvalidatingStyles, any_str(param1), any_bool(true));
}

bool StyleManagerImpl_isParentDisplayListInvalidatingStyle(StyleManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	if (any_eq(dyn_index_in(&StyleManagerImpl_class, self->parentDisplayListInvalidatingStyles, any_str(param1)), any_bool(true))) {
		return true;
	}
	if ((StyleManagerImpl_get_parent(self) != NULL) && V_IStyleManager_isParentDisplayListInvalidatingStyle(StyleManagerImpl_get_parent(self), param1)) {
		return true;
	}
	return false;
	return false;
}

void StyleManagerImpl_registerColorName(StyleManagerImpl *self, const char *param1, uint32_t param2)
{
	Any _t1;
	const char *_t2;
	uint32_t _t3;
	AS3_SELF(self);
	_t1 = self->colorNames, _t2 = as3_str_toLowerCase(AS3_NN(const char *, param1)), _t3 = param2, dyn_index_set_in(&StyleManagerImpl_class, _t1, any_str(_t2), any_num(_t3));
}

bool StyleManagerImpl_isColorName(StyleManagerImpl *self, const char *param1)
{
	Any _t1;
	const char *_t2;
	AS3_SELF(self);
	if (!any_strict_eq((_t1 = self->colorNames, _t2 = as3_str_toLowerCase(AS3_NN(const char *, param1)), dyn_index_in(&StyleManagerImpl_class, _t1, any_str(_t2))), ANY_UNDEF)) {
		return true;
	}
	if ((StyleManagerImpl_get_parent(self) != NULL) && V_IStyleManager_isColorName(StyleManagerImpl_get_parent(self), param1)) {
		return true;
	}
	return false;
	return false;
}

uint32_t StyleManagerImpl_getColorName(StyleManagerImpl *self, Any param1)
{
	Number _loc2_ = NAN;
	Any _loc3_ = ANY_UNDEF;
	Any _t1;
	Any _t2;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = ANY_UNDEF;
	if (any_is_str(param1)) {
		if (as3_streq(any_to_str(dyn_callv_site(&_dx3, &StyleManagerImpl_class, param1, "charAt", 1, (Any[]){any_num(0)})), "#")) {
			_loc2_ = as3_str_num(AS3_CAT("0x", any_to_str(dyn_callv_site(&_dx4, &StyleManagerImpl_class, param1, "slice", 1, (Any[]){any_num(1)}))));
			return (isnan((Number)_loc2_) ? StyleManager_NOT_A_COLOR : AS3_UINT(_loc2_));
		}
		if (as3_streq(any_to_str(dyn_callv_site(&_dx5, &StyleManagerImpl_class, param1, "charAt", 1, (Any[]){any_num(1)})), "x") && as3_streq(any_to_str(dyn_callv_site(&_dx6, &StyleManagerImpl_class, param1, "charAt", 1, (Any[]){any_num(0)})), "0")) {
			_loc2_ = any_to_num(param1);
			return (isnan((Number)_loc2_) ? StyleManager_NOT_A_COLOR : AS3_UINT(_loc2_));
		}
		_loc3_ = (_t1 = self->colorNames, _t2 = dyn_callv_site(&_dx7, &StyleManagerImpl_class, param1, "toLowerCase", 0, NULL), dyn_index_in(&StyleManagerImpl_class, _t1, _t2));
		if (any_strict_eq(_loc3_, ANY_UNDEF)) {
			if (StyleManagerImpl_get_parent(self) != NULL) {
				_loc3_ = any_num(V_IStyleManager_getColorName(StyleManagerImpl_get_parent(self), param1));
			}
		}
		if (any_strict_eq(_loc3_, ANY_UNDEF)) {
			return StyleManager_NOT_A_COLOR;
		}
		return AS3_UINT(any_to_num(_loc3_));
	}
	return AS3_UINT(any_to_num(param1));
	return 0;
}

void StyleManagerImpl_getColorNames(StyleManagerImpl *self, As3List *param1)
{
	uint32_t _loc4_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc4_ = 0;
	if (!(param1 != NULL)) {
		return;
	}
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		if (!any_is_null(List_get(param1, _loc3_)) && isnan((Number)(List_getNum(param1, _loc3_)))) {
			_loc4_ = StyleManagerImpl_getColorName((StyleManagerImpl *)self, List_get(param1, _loc3_));
			if (_loc4_ != StyleManager_NOT_A_COLOR) {
				List_setNum(param1, _loc3_, (Number)(_loc4_));
			}
		}
		_loc3_++;
	}
}

bool StyleManagerImpl_isValidStyleValue(StyleManagerImpl *self, Any param1)
{
	AS3_SELF(self);
	if (!any_strict_eq(param1, ANY_UNDEF)) {
		return true;
	}
	if (StyleManagerImpl_get_parent(self) != NULL) {
		return V_IStyleManager_isValidStyleValue(StyleManagerImpl_get_parent(self), param1);
	}
	return false;
	return false;
}

void *StyleManagerImpl_loadStyleDeclarations(StyleManagerImpl *self, const char *param1, bool param2, bool param3, ApplicationDomain *param4, SecurityDomain *param5)
{
	AS3_SELF(self);
	return StyleManagerImpl_loadStyleDeclarations2((StyleManagerImpl *)self, param1, param2, param4, param5);
	return NULL;
}

void *StyleManagerImpl_loadStyleDeclarations2(StyleManagerImpl *self, const char *param1, bool param2, ApplicationDomain *param3, SecurityDomain *param4)
{
	Any errorHandler = ANY_NULL;
	Any readyHandler = ANY_NULL;
	Any _t1;
	const char *_t2;
	StyleModuleInfo *_t3;
	AS3_SELF(self);
	StyleManagerImpl_loadStyleDeclarations2_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->module = NULL;
	_env->thisStyleManager = NULL;
	_env->styleEventDispatcher = NULL;
	_env->timer = NULL;
	_env->timerHandler = ANY_NULL;
	_env->url = NULL;
	_env->update = false;
	_env->applicationDomain = NULL;
	_env->securityDomain = NULL;
	AS3_STORE_WB(void *, _env->module, NULL);
	AS3_STORE_WB(void *, _env->thisStyleManager, NULL);
	AS3_STORE_WB(StyleEventDispatcher *, _env->styleEventDispatcher, NULL);
	AS3_STORE_WB(Timer *, _env->timer, NULL);
	AS3_STORE_WB_ANY(_env->timerHandler, any_obj(NULL));
	AS3_STORE_WB(const char *, _env->url, param1);
	_env->update = param2;
	AS3_STORE_WB(ApplicationDomain *, _env->applicationDomain, param3);
	AS3_STORE_WB(SecurityDomain *, _env->securityDomain, param4);
	AS3_STORE_WB(void *, _env->module, ModuleManager_getModule(_env->url));
	AS3_STORE_WB(void *, _env->thisStyleManager, (void *)self);
	readyHandler = any_fn4(_env, (void *)StyleManagerImpl_fn1, StyleManagerImpl_fn1_thunk, 1);
	V_IEventDispatcher_addEventListener(_env->module, ModuleEvent_READY, readyHandler, false, 0, true);
	AS3_STORE_WB(StyleEventDispatcher *, _env->styleEventDispatcher, StyleEventDispatcher_new(_env->module));
	errorHandler = any_fn4(_env, (void *)StyleManagerImpl_fn2, StyleManagerImpl_fn2_thunk, 1);
	V_IEventDispatcher_addEventListener(_env->module, ModuleEvent_ERROR, errorHandler, false, 0, true);
	_t1 = self->styleModules, _t2 = _env->url, _t3 = StyleModuleInfo_new(_env->module, readyHandler, errorHandler), dyn_index_set_in(&StyleManagerImpl_class, _t1, any_str(_t2), any_obj(_t3));
	AS3_STORE_WB(Timer *, _env->timer, Timer_new(0, 0));
	AS3_STORE_WB_ANY(_env->timerHandler, any_fn4(_env, (void *)StyleManagerImpl_fn3, StyleManagerImpl_fn3_thunk, 1));
	V_EventDispatcher_addEventListener(_env->timer, TimerEvent_TIMER, _env->timerHandler, false, 0, true);
	Timer_start((Timer *)_env->timer);
	return (void *)_env->styleEventDispatcher;
	return NULL;
}

void StyleManagerImpl_unloadStyleDeclarations(StyleManagerImpl *self, const char *param1, bool param2)
{
	void *_loc4_ = NULL;
	StyleModuleInfo *_loc3_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc3_ = AS3_ANY_TO(StyleModuleInfo *, dyn_index_in(&StyleManagerImpl_class, self->styleModules, any_str(param1)), &StyleModuleInfo_class);
	if (_loc3_ != NULL) {
		V_IStyleModule_unload(AS3_NN(StyleModuleInfo *, _loc3_)->styleModule);
		_loc4_ = AS3_NN(StyleModuleInfo *, _loc3_)->module;
		V_IModuleInfo_unload(_loc4_);
		V_IEventDispatcher_removeEventListener(_loc4_, ModuleEvent_READY, AS3_NN(StyleModuleInfo *, _loc3_)->readyHandler, false);
		V_IEventDispatcher_removeEventListener(_loc4_, ModuleEvent_ERROR, AS3_NN(StyleModuleInfo *, _loc3_)->errorHandler, false);
		dyn_index_set_in(&StyleManagerImpl_class, self->styleModules, any_str(param1), any_obj(NULL));
	}
	if (param2) {
		StyleManagerImpl_styleDeclarationsChanged((StyleManagerImpl *)self);
	}
}

void StyleManagerImpl_dispatchInheritingStylesChangeEvent(StyleManagerImpl *self)
{
	Event *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = (Event *)FlexChangeEvent_new(FlexChangeEvent_STYLE_MANAGER_CHANGE, false, false, any_obj(Dict_of(1, "property", any_str("inheritingStyles"))));
	V_EventDispatcher_dispatchEvent(self, _loc1_);
}

void StyleManagerImpl_styleManagerChangeHandler(StyleManagerImpl *self, FlexChangeEvent *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	if (!(any_to_bool(AS3_NN(FlexChangeEvent *, param1)->data))) {
		return;
	}
	_loc2_ = any_coerce_str(dyn_index_in(&StyleManagerImpl_class, AS3_NN(FlexChangeEvent *, param1)->data, any_str("property")));
	if (as3_streq(_loc2_, "inheritingStyles")) {
		AS3_STORE_WB_ANY(self->mergedInheritingStylesCache, any_obj(NULL));
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, FlexChangeEvent_STYLE_MANAGER_CHANGE)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)param1);
	}
}

bool StyleManagerImpl_inited;
void StyleManagerImpl_static_init(void)
{
	if (StyleManagerImpl_inited)
		return;
	StyleManagerImpl_inited = true;
	EventDispatcher_static_init();
}

static void StyleManagerImpl_fn1(StyleManagerImpl_loadStyleDeclarations2_env *_penv, ModuleEvent *param1)
{
	(void)_penv;
	void *_loc2_ = NULL;
	void *_t1;
	StyleManagerImpl *self = _penv->self;
	(void)self;
	_loc2_ = (void *)(_t1 = ((void *)any_to_obj(V_IFlexModuleFactory_create(V_IModuleInfo_get_factory(ModuleEvent_get_module(param1)), List_new()))), _t1 == NULL || as3_is_IStyleModule(_t1) ? (IStyleModule *)_t1 : (IStyleModule *)as3_cast_fail(any_obj(_t1), "IStyleModule"));
	V_IFlexModuleFactory_registerImplementation(V_IModuleInfo_get_factory(ModuleEvent_get_module(param1)), "mx.styles::IStyleManager2", any_obj(_penv->thisStyleManager));
	V_IStyleModule_setStyleDeclarations(_loc2_, _penv->thisStyleManager);
	dyn_set_site(&_dx8, &StyleManagerImpl_class, dyn_index_in(&StyleManagerImpl_class, self->styleModules, any_str(V_IModuleInfo_get_url(ModuleEvent_get_module(param1)))), "styleModule", any_obj(_loc2_));
	if (_penv->update) {
		StyleManagerImpl_styleDeclarationsChanged((StyleManagerImpl *)self);
	}
}

static Any StyleManagerImpl_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	StyleManagerImpl_fn1(_penv, (argc > 0 ? AS3_ANY_TO(ModuleEvent *, argv[0], &ModuleEvent_class) : AS3_ANY_TO(ModuleEvent *, ANY_UNDEF, &ModuleEvent_class)));
	return ANY_UNDEF;
}

static void StyleManagerImpl_fn2(StyleManagerImpl_loadStyleDeclarations2_env *_penv, ModuleEvent *param1)
{
	(void)_penv;
	StyleEvent *_loc3_ = NULL;
	const char *_loc2_ = NULL;
	StyleManagerImpl *self = _penv->self;
	(void)self;
	_loc3_ = NULL;
	_loc2_ = V_IResourceManager_getString(self->resourceManager, "styles", "unableToLoad", LIST(any_str(AS3_NN(ModuleEvent *, param1)->errorText), any_str(_penv->url)), NULL);
	if (EventDispatcher_willTrigger((EventDispatcher *)_penv->styleEventDispatcher, StyleEvent_ERROR)) {
		_loc3_ = StyleEvent_new(StyleEvent_ERROR, AS3_NN(ModuleEvent *, param1)->bubbles, AS3_NN(ModuleEvent *, param1)->cancelable, 0, 0, NULL);
		AS3_NN(StyleEvent *, _loc3_)->bytesLoaded = 0;
		AS3_NN(StyleEvent *, _loc3_)->bytesTotal = 0;
		AS3_STORE_FIELD(const char *, AS3_NN(StyleEvent *, _loc3_), AS3_NN(StyleEvent *, _loc3_)->errorText, _loc2_);
		V_EventDispatcher_dispatchEvent(_penv->styleEventDispatcher, (Event *)_loc3_);
		return;
	}
	as3_throw(any_obj(Error_new(_loc2_, 0)));
}

static Any StyleManagerImpl_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	StyleManagerImpl_fn2(_penv, (argc > 0 ? AS3_ANY_TO(ModuleEvent *, argv[0], &ModuleEvent_class) : AS3_ANY_TO(ModuleEvent *, ANY_UNDEF, &ModuleEvent_class)));
	return ANY_UNDEF;
}

static void StyleManagerImpl_fn3(StyleManagerImpl_loadStyleDeclarations2_env *_penv, TimerEvent *param1)
{
	(void)_penv;
	StyleManagerImpl *self = _penv->self;
	(void)self;
	V_EventDispatcher_removeEventListener(_penv->timer, TimerEvent_TIMER, _penv->timerHandler, false);
	Timer_stop((Timer *)_penv->timer);
	V_IModuleInfo_load(_penv->module, _penv->applicationDomain, _penv->securityDomain, NULL, NULL);
}

static Any StyleManagerImpl_fn3_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	StyleManagerImpl_fn3(_penv, (argc > 0 ? AS3_ANY_TO(TimerEvent *, argv[0], &TimerEvent_class) : AS3_ANY_TO(TimerEvent *, ANY_UNDEF, &TimerEvent_class)));
	return ANY_UNDEF;
}

