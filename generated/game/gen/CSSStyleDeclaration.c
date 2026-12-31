/* mx/styles/CSSStyleDeclaration.as (translated by as2c: do not edit, fix the tool) */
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

typedef struct CSSStyleDeclaration_addStyleToProtoChain_env CSSStyleDeclaration_addStyleToProtoChain_env;
struct CSSStyleDeclaration_addStyleToProtoChain_env {
	void *up;
	CSSStyleDeclaration *self;
};
static void CSSStyleDeclaration_fn1(CSSStyleDeclaration_addStyleToProtoChain_env *_penv);
static Any CSSStyleDeclaration_fn1_thunk(void *_penv, int argc, const Any *argv);
static void CSSStyleDeclaration_fn2(CSSStyleDeclaration_addStyleToProtoChain_env *_penv);
static Any CSSStyleDeclaration_fn2_thunk(void *_penv, int argc, const Any *argv);

const char *CSSStyleDeclaration_VERSION = "4.1.0.16076";
uint32_t CSSStyleDeclaration_NOT_A_COLOR = 4294967295u;
const char *CSSStyleDeclaration_FILTERMAP_PROP = "__reserved__filterMap";

static const GameVT CSSStyleDeclaration_gvt = {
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
	.CSSStyleDeclaration_get_defaultFactory = (void *)CSSStyleDeclaration_get_defaultFactory,
	.CSSStyleDeclaration_set_defaultFactory = (void *)CSSStyleDeclaration_set_defaultFactory,
	.CSSStyleDeclaration_get_factory = (void *)CSSStyleDeclaration_get_factory,
	.CSSStyleDeclaration_set_factory = (void *)CSSStyleDeclaration_set_factory,
	.CSSStyleDeclaration_get_overrides = (void *)CSSStyleDeclaration_get_overrides,
	.CSSStyleDeclaration_set_overrides = (void *)CSSStyleDeclaration_set_overrides,
	.CSSStyleDeclaration_setStyle = (void *)CSSStyleDeclaration_setStyle,
	.CSSStyleDeclaration_addStyleToProtoChain = (void *)CSSStyleDeclaration_addStyleToProtoChain,
};
static const As3GcRef CSSStyleDeclaration_gcRefs[] = {
	{(uint16_t)offsetof(CSSStyleDeclaration, _listeners), 1},
	{(uint16_t)offsetof(CSSStyleDeclaration, _dispatchTarget), 1},
	{(uint16_t)offsetof(CSSStyleDeclaration, clones), 0},
	{(uint16_t)offsetof(CSSStyleDeclaration, effects), 0},
	{(uint16_t)offsetof(CSSStyleDeclaration, styleManager), 0},
	{(uint16_t)offsetof(CSSStyleDeclaration, _defaultFactory), 1},
	{(uint16_t)offsetof(CSSStyleDeclaration, _factory), 1},
	{(uint16_t)offsetof(CSSStyleDeclaration, _overrides), 1},
	{(uint16_t)offsetof(CSSStyleDeclaration, _selector), 0},
	{(uint16_t)offsetof(CSSStyleDeclaration, _selectorString), 0},
};
const As3Class CSSStyleDeclaration_class = {
	"CSSStyleDeclaration", &EventDispatcher_class, NULL,
	.gvt = &CSSStyleDeclaration_gvt,
	.gcRefs = CSSStyleDeclaration_gcRefs,
	.gcRefCount = 10,
	.qualified = "mx.styles::CSSStyleDeclaration",
};

CSSStyleDeclaration *CSSStyleDeclaration_new(Any param1, void *param2, bool param3)
{
	if (!CSSStyleDeclaration_inited)
		CSSStyleDeclaration_static_init();
	CSSStyleDeclaration *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CSSStyleDeclaration_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->selectorRefCount = 0;
	AS3_STORE_WB_ANY(self->_defaultFactory, ANY_NULL);
	AS3_STORE_WB_ANY(self->_factory, ANY_NULL);
	AS3_STORE_WB_ANY(self->_overrides, ANY_NULL);
	CSSStyleDeclaration_ctor(self, param1, param2, param3);
	return self;
}

void CSSStyleDeclaration_ctor(CSSStyleDeclaration *self, Any param1, void *param2, bool param3)
{
	CSSStyleDeclaration *_t1;
	const char *_t2;
	AS3_STORE_FIELD(As3Dict *, self, self->clones, Dict_newWeak(true));
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	if (!(param2 != NULL)) {
		param2 = (void *)as3_as_IStyleManager2(any_to_inst(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.styles::IStyleManager2"))));
	}
	AS3_STORE_FIELD(void *, self, self->styleManager, param2);
	if (any_to_bool(param1)) {
		if (as3_is(any_to_inst(param1), &CSSSelector_class)) {
			CSSStyleDeclaration_set_selector(self, AS3_AS(any_to_inst(param1), CSSSelector));
		} else {
			_t1 = self, CSSStyleDeclaration_set_selectorString(_t1, (_t2 = any_to_str(param1)));
		}
		if (param3) {
			V_IStyleManager_setStyleDeclaration(param2, CSSStyleDeclaration_get_selectorString(self), self, false);
		}
	}
}

Any CSSStyleDeclaration_get_defaultFactory(CSSStyleDeclaration *self)
{
	AS3_SELF(self);
	return self->_defaultFactory;
	return ANY_NULL;
}

void CSSStyleDeclaration_set_defaultFactory(CSSStyleDeclaration *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_defaultFactory, param1);
}

Any CSSStyleDeclaration_get_factory(CSSStyleDeclaration *self)
{
	AS3_SELF(self);
	return self->_factory;
	return ANY_NULL;
}

void CSSStyleDeclaration_set_factory(CSSStyleDeclaration *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_factory, param1);
}

Any CSSStyleDeclaration_get_overrides(CSSStyleDeclaration *self)
{
	AS3_SELF(self);
	return self->_overrides;
	return ANY_NULL;
}

void CSSStyleDeclaration_set_overrides(CSSStyleDeclaration *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_overrides, param1);
}

CSSSelector *CSSStyleDeclaration_get_selector(CSSStyleDeclaration *self)
{
	AS3_SELF(self);
	return self->_selector;
	return NULL;
}

void CSSStyleDeclaration_set_selector(CSSStyleDeclaration *self, CSSSelector *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(CSSSelector *, self, self->_selector, param1);
	AS3_STORE_FIELD(const char *, self, self->_selectorString, NULL);
}

const char *CSSStyleDeclaration_get_selectorString(CSSStyleDeclaration *self)
{
	CSSStyleDeclaration *_t1;
	AS3_SELF(self);
	if ((self->_selectorString == NULL) && (self->_selector != NULL)) {
		_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(CSSStyleDeclaration *, _t1), AS3_NN(CSSStyleDeclaration *, _t1)->_selectorString, CSSSelector_toString((CSSSelector *)self->_selector));
	}
	return self->_selectorString;
	return NULL;
}

void CSSStyleDeclaration_set_selectorString(CSSStyleDeclaration *self, const char *param1)
{
	CSSCondition *_loc2_ = NULL;
	const char *_t1;
	CSSStyleDeclaration *_t2;
	CSSStyleDeclaration *_t3;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (as3_streq(as3_str_charAt(AS3_NN(const char *, param1), 0), ".")) {
		_loc2_ = (_t1 = CSSConditionKind_CLASS, CSSCondition_new(_t1, as3_str_substr(AS3_NN(const char *, param1), 1, 0x7fffffff)));
		_t2 = self, AS3_STORE_FIELD(CSSSelector *, AS3_NN(CSSStyleDeclaration *, _t2), AS3_NN(CSSStyleDeclaration *, _t2)->_selector, CSSSelector_new("", LIST(any_obj(_loc2_)), NULL));
	} else {
		_t3 = self, AS3_STORE_FIELD(CSSSelector *, AS3_NN(CSSStyleDeclaration *, _t3), AS3_NN(CSSStyleDeclaration *, _t3)->_selector, CSSSelector_new(param1, NULL, NULL));
	}
	AS3_STORE_FIELD(const char *, self, self->_selectorString, param1);
}

int32_t CSSStyleDeclaration_get_specificity(CSSStyleDeclaration *self)
{
	AS3_SELF(self);
	return ((self->_selector != NULL) ? CSSSelector_get_specificity(self->_selector) : 0);
	return 0;
}

const char *CSSStyleDeclaration_get_subject(CSSStyleDeclaration *self)
{
	AS3_SELF(self);
	if (self->_selector != NULL) {
		if (as3_streq(CSSSelector_get_subject(self->_selector), "") && (CSSSelector_get_conditions(self->_selector) != NULL)) {
			return "*";
		}
		return CSSSelector_get_subject(self->_selector);
	}
	return NULL;
	return NULL;
}

const char *CSSStyleDeclaration_getPseudoCondition(CSSStyleDeclaration *self)
{
	AS3_SELF(self);
	return ((CSSStyleDeclaration_get_selector(self) != NULL) ? CSSSelector_getPseudoCondition((CSSSelector *)(CSSStyleDeclaration_get_selector(self))) : NULL);
	return NULL;
}

bool CSSStyleDeclaration_isAdvanced(CSSStyleDeclaration *self)
{
	CSSCondition *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (CSSStyleDeclaration_get_selector(self) != NULL) {
		if (CSSSelector_get_ancestor(CSSStyleDeclaration_get_selector(self)) != NULL) {
			return true;
		}
		if (CSSSelector_get_conditions(CSSStyleDeclaration_get_selector(self)) != NULL) {
			if (!as3_streq(CSSStyleDeclaration_get_subject(self), "*") && !as3_streq(CSSStyleDeclaration_get_subject(self), "global")) {
				return true;
			}
			for (_l1 = list_values(CSSSelector_get_conditions(CSSStyleDeclaration_get_selector(self))), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (!list_has_item(_l1, _i1))
					continue;
				_loc1_ = AS3_ITEM_TO(CSSCondition *, List_get(_l1, _i1), List_getObj(_l1, _i1), &CSSCondition_class);
				if (!as3_streq(CSSCondition_get_kind(_loc1_), CSSConditionKind_CLASS)) {
					return true;
				}
			}
		}
	}
	return false;
	return false;
}

bool CSSStyleDeclaration_matchesStyleClient(CSSStyleDeclaration *self, void *param1)
{
	AS3_SELF(self);
	return ((CSSStyleDeclaration_get_selector(self) != NULL) ? CSSSelector_matchesStyleClient((CSSSelector *)(CSSStyleDeclaration_get_selector(self)), param1) : false);
	return false;
}

bool CSSStyleDeclaration_equals(CSSStyleDeclaration *self, CSSStyleDeclaration *param1)
{
	Any _loc2_ = ANY_NULL;
	Any _t1;
	Any _t2;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	if (param1 == NULL) {
		return false;
	}
	if (((ObjectUtil_inited ? (void)0 : ObjectUtil_static_init()), ObjectUtil_compare(V_CSSStyleDeclaration_get_overrides(self), V_CSSStyleDeclaration_get_overrides(param1), (-1))) != 0) {
		return false;
	}
	if ((any_is_null(V_CSSStyleDeclaration_get_factory(self)) && !any_is_null(V_CSSStyleDeclaration_get_factory(param1))) || (!any_is_null(V_CSSStyleDeclaration_get_factory(self)) && any_is_null(V_CSSStyleDeclaration_get_factory(param1)))) {
		return false;
	}
	if (!any_is_null(V_CSSStyleDeclaration_get_factory(self))) {
		if ((_t1 = as3_new_value(V_CSSStyleDeclaration_get_factory(self), 0, NULL), ((ObjectUtil_inited ? (void)0 : ObjectUtil_static_init()), ObjectUtil_compare(_t1, as3_new_value(V_CSSStyleDeclaration_get_factory(param1), 0, NULL), (-1)))) != 0) {
			return false;
		}
	}
	if ((any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self)) && !any_is_null(V_CSSStyleDeclaration_get_defaultFactory(param1))) || (!any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self)) && any_is_null(V_CSSStyleDeclaration_get_defaultFactory(param1)))) {
		return false;
	}
	if (!any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self))) {
		if ((_t2 = as3_new_value(V_CSSStyleDeclaration_get_defaultFactory(self), 0, NULL), ((ObjectUtil_inited ? (void)0 : ObjectUtil_static_init()), ObjectUtil_compare(_t2, as3_new_value(V_CSSStyleDeclaration_get_defaultFactory(param1), 0, NULL), (-1)))) != 0) {
			return false;
		}
	}
	if (((ObjectUtil_inited ? (void)0 : ObjectUtil_static_init()), ObjectUtil_compare(any_obj(self->effects), any_obj(AS3_NN(CSSStyleDeclaration *, param1)->effects), (-1))) != 0) {
		return false;
	}
	return true;
	return false;
}

Any CSSStyleDeclaration_getStyle(CSSStyleDeclaration *self, const char *param1)
{
	Any _loc2_ = ANY_UNDEF;
	Any _loc3_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc2_ = ANY_UNDEF;
	_loc3_ = ANY_UNDEF;
	if (any_to_bool(V_CSSStyleDeclaration_get_overrides(self))) {
		if (dyn_has_in(AS3_SCOPE_PUBLIC, V_CSSStyleDeclaration_get_overrides(self), any_str(param1)) && any_strict_eq(dyn_index_in(&CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_overrides(self), any_str(param1)), ANY_UNDEF)) {
			return ANY_UNDEF;
		}
		_loc3_ = dyn_index_in(&CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_overrides(self), any_str(param1));
		if (!any_strict_eq(_loc3_, ANY_UNDEF)) {
			return _loc3_;
		}
	}
	if (!any_is_null(V_CSSStyleDeclaration_get_factory(self))) {
		dyn_set_site(&_dx1, &CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_factory(self), "prototype", any_obj(Dict_new()));
		_loc2_ = as3_new_value(V_CSSStyleDeclaration_get_factory(self), 0, NULL);
		_loc3_ = dyn_index_in(&CSSStyleDeclaration_class, _loc2_, any_str(param1));
		if (!any_strict_eq(_loc3_, ANY_UNDEF)) {
			return _loc3_;
		}
	}
	if (!any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self))) {
		dyn_set_site(&_dx2, &CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_defaultFactory(self), "prototype", any_obj(Dict_new()));
		_loc2_ = as3_new_value(V_CSSStyleDeclaration_get_defaultFactory(self), 0, NULL);
		_loc3_ = dyn_index_in(&CSSStyleDeclaration_class, _loc2_, any_str(param1));
		if (!any_strict_eq(_loc3_, ANY_UNDEF)) {
			return _loc3_;
		}
	}
	return ANY_UNDEF;
	return ANY_UNDEF;
}

void CSSStyleDeclaration_setStyle(CSSStyleDeclaration *self, const char *param1, Any param2)
{
	int32_t _loc7_ = 0;
	void *_loc8_ = NULL;
	Any _loc9_ = ANY_NULL;
	Any _loc3_ = ANY_NULL;
	bool _loc4_ = false;
	As3List *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	AS3_SELF(self);
	_loc7_ = 0;
	_loc8_ = NULL;
	_loc9_ = any_obj(NULL);
	_loc3_ = CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)self, param1);
	_loc4_ = false;
	if (((((self->selectorRefCount > 0) && any_is_null(V_CSSStyleDeclaration_get_factory(self))) && any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self))) && !(any_to_bool(V_CSSStyleDeclaration_get_overrides(self)))) && !any_strict_eq(_loc3_, param2)) {
		_loc4_ = true;
	}
	if (!any_strict_eq(param2, ANY_UNDEF)) {
		CSSStyleDeclaration_setLocalStyle((CSSStyleDeclaration *)self, param1, param2);
	} else {
		if (any_eq(param2, _loc3_)) {
			return;
		}
		CSSStyleDeclaration_setLocalStyle((CSSStyleDeclaration *)self, param1, param2);
	}
	_loc5_ = (*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers));
	_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, _loc5_)));
	if (_loc4_) {
		_loc7_ = 0;
		while (_loc7_ < _loc6_) {
			_loc8_ = ((void *)List_getObj(_loc5_, _loc7_));
			_loc9_ = V_IFlexModuleFactory_getImplementation(_loc8_, "mx.managers::ISystemManagerChildManager");
			dyn_callv_site(&_dx3, &CSSStyleDeclaration_class, _loc9_, "regenerateStyleCache", 1, (Any[]){any_bool(true)});
			_loc7_++;
		}
	}
	_loc7_ = 0;
	while (_loc7_ < _loc6_) {
		_loc8_ = ((void *)List_getObj(_loc5_, _loc7_));
		_loc9_ = V_IFlexModuleFactory_getImplementation(_loc8_, "mx.managers::ISystemManagerChildManager");
		dyn_callv_site(&_dx4, &CSSStyleDeclaration_class, _loc9_, "notifyStyleChangeInChildren", 2, (Any[]){any_str(param1), any_bool(true)});
		_loc7_++;
	}
}

void CSSStyleDeclaration_setLocalStyle(CSSStyleDeclaration *self, const char *param1, Any param2)
{
	Any _loc4_ = ANY_NULL;
	Number _loc5_ = NAN;
	Any _loc3_ = ANY_NULL;
	CSSStyleDeclaration *_t1;
	AS3_SELF(self);
	_loc4_ = any_obj(NULL);
	_loc5_ = NAN;
	_loc3_ = CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)self, param1);
	if (any_strict_eq(param2, ANY_UNDEF)) {
		CSSStyleDeclaration_clearStyleAttr((CSSStyleDeclaration *)self, param1);
		return;
	}
	if (any_is_str(param2)) {
		if (!(self->styleManager != NULL)) {
			_t1 = self, AS3_STORE_FIELD(void *, AS3_NN(CSSStyleDeclaration *, _t1), AS3_NN(CSSStyleDeclaration *, _t1)->styleManager, (void *)as3_as_IStyleManager2(any_to_inst(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.styles::IStyleManager2")))));
		}
		_loc5_ = (Number)(V_IStyleManager_getColorName(self->styleManager, param2));
		if (_loc5_ != CSSStyleDeclaration_NOT_A_COLOR) {
			param2 = any_num(_loc5_);
		}
	}
	if (!any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self))) {
		_loc4_ = as3_new_value(V_CSSStyleDeclaration_get_defaultFactory(self), 0, NULL);
		if (!any_strict_eq(dyn_index_in(&CSSStyleDeclaration_class, _loc4_, any_str(param1)), param2)) {
			if (!(any_to_bool(V_CSSStyleDeclaration_get_overrides(self)))) {
				V_CSSStyleDeclaration_set_overrides(self, any_obj(Dict_new()));
			}
			dyn_index_set_in(&CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_overrides(self), any_str(param1), param2);
		} else if (any_to_bool(V_CSSStyleDeclaration_get_overrides(self))) {
			dyn_delete(V_CSSStyleDeclaration_get_overrides(self), any_str(param1));
		}
	}
	if (!any_is_null(V_CSSStyleDeclaration_get_factory(self))) {
		_loc4_ = as3_new_value(V_CSSStyleDeclaration_get_factory(self), 0, NULL);
		if (!any_strict_eq(dyn_index_in(&CSSStyleDeclaration_class, _loc4_, any_str(param1)), param2)) {
			if (!(any_to_bool(V_CSSStyleDeclaration_get_overrides(self)))) {
				V_CSSStyleDeclaration_set_overrides(self, any_obj(Dict_new()));
			}
			dyn_index_set_in(&CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_overrides(self), any_str(param1), param2);
		} else if (any_to_bool(V_CSSStyleDeclaration_get_overrides(self))) {
			dyn_delete(V_CSSStyleDeclaration_get_overrides(self), any_str(param1));
		}
	}
	if (any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self)) && any_is_null(V_CSSStyleDeclaration_get_factory(self))) {
		if (!(any_to_bool(V_CSSStyleDeclaration_get_overrides(self)))) {
			V_CSSStyleDeclaration_set_overrides(self, any_obj(Dict_new()));
		}
		dyn_index_set_in(&CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_overrides(self), any_str(param1), param2);
	}
	CSSStyleDeclaration_updateClones((CSSStyleDeclaration *)self, param1, param2);
}

void CSSStyleDeclaration_clearStyle(CSSStyleDeclaration *self, const char *param1)
{
	AS3_SELF(self);
	V_CSSStyleDeclaration_setStyle(self, param1, ANY_UNDEF);
}

Any CSSStyleDeclaration_createProtoChainRoot(CSSStyleDeclaration *self)
{
	Any _loc1_ = ANY_NULL;
	AS3_SELF(self);
	_loc1_ = any_obj(Dict_new());
	if (!any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self))) {
		dyn_set_site(&_dx5, &CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_defaultFactory(self), "prototype", _loc1_);
		_loc1_ = as3_new_value(V_CSSStyleDeclaration_get_defaultFactory(self), 0, NULL);
	}
	if (!any_is_null(V_CSSStyleDeclaration_get_factory(self))) {
		dyn_set_site(&_dx6, &CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_factory(self), "prototype", _loc1_);
		_loc1_ = as3_new_value(V_CSSStyleDeclaration_get_factory(self), 0, NULL);
	}
	Dict_set(self->clones, _loc1_, any_num(1));
	return _loc1_;
	return ANY_NULL;
}

Any CSSStyleDeclaration_addStyleToProtoChain(CSSStyleDeclaration *self, Any param1, DisplayObject *param2, Any param3)
{
	Any objectFactory = ANY_NULL;
	CSSStyleDeclaration *parentStyle = NULL;
	const char *p = NULL;
	Any emptyObjectFactory = ANY_NULL;
	Any filteredChain = ANY_NULL;
	Any filterObjectFactory = ANY_NULL;
	const char *i = NULL;
	Any chain = ANY_NULL;
	DisplayObject *target = NULL;
	Any filterMap = ANY_NULL;
	bool nodeAddedToChain = false;
	Any originalChain = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	AS3_SELF(self);
	CSSStyleDeclaration_addStyleToProtoChain_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	parentStyle = NULL;
	p = NULL;
	emptyObjectFactory = any_obj(NULL);
	filteredChain = any_obj(NULL);
	filterObjectFactory = any_obj(NULL);
	i = NULL;
	chain = param1;
	target = param2;
	filterMap = param3;
	nodeAddedToChain = false;
	originalChain = chain;
	if (any_to_bool(filterMap)) {
		chain = any_obj(Dict_new());
	}
	if (V_IStyleManager2_get_parent(self->styleManager) != NULL) {
		parentStyle = V_IStyleManager_getStyleDeclaration(V_IStyleManager2_get_parent(self->styleManager), CSSStyleDeclaration_get_selectorString(self));
		if (parentStyle != NULL) {
			chain = V_CSSStyleDeclaration_addStyleToProtoChain(parentStyle, chain, target, filterMap);
		}
	}
	if (!any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self))) {
		dyn_set_site(&_dx7, &CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_defaultFactory(self), "prototype", chain);
		chain = as3_new_value(V_CSSStyleDeclaration_get_defaultFactory(self), 0, NULL);
		nodeAddedToChain = true;
	}
	objectFactory = any_obj(NULL);
	if (!any_is_null(V_CSSStyleDeclaration_get_factory(self))) {
		objectFactory = as3_new_value(V_CSSStyleDeclaration_get_factory(self), 0, NULL);
		dyn_set_site(&_dx8, &CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_factory(self), "prototype", chain);
		chain = as3_new_value(V_CSSStyleDeclaration_get_factory(self), 0, NULL);
		nodeAddedToChain = true;
	}
	if (any_to_bool(V_CSSStyleDeclaration_get_overrides(self))) {
		if (any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self)) && any_is_null(V_CSSStyleDeclaration_get_factory(self))) {
			emptyObjectFactory = any_fn4(_env, (void *)CSSStyleDeclaration_fn1, CSSStyleDeclaration_fn1_thunk, 0);
			dyn_set_site(&_dx9, &CSSStyleDeclaration_class, emptyObjectFactory, "prototype", chain);
			chain = as3_new_value(emptyObjectFactory, 0, NULL);
			nodeAddedToChain = true;
		}
		for (_o1 = V_CSSStyleDeclaration_get_overrides(self), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			p = any_coerce_str(List_get(_l1, _i1));
			if (any_strict_eq(dyn_index_in(&CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_overrides(self), any_str(p)), ANY_UNDEF)) {
				dyn_delete(chain, any_str(p));
			} else {
				dyn_index_set_in(&CSSStyleDeclaration_class, chain, any_str(p), dyn_index_in(&CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_overrides(self), any_str(p)));
			}
		}
	}
	if (any_to_bool(filterMap)) {
		if (nodeAddedToChain) {
			filteredChain = any_obj(Dict_new());
			filterObjectFactory = any_fn4(_env, (void *)CSSStyleDeclaration_fn2, CSSStyleDeclaration_fn2_thunk, 0);
			dyn_set_site(&_dx10, &CSSStyleDeclaration_class, filterObjectFactory, "prototype", originalChain);
			filteredChain = as3_new_value(filterObjectFactory, 0, NULL);
			for (_o2 = chain, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
				if (any_key_gone(_o2, _l2, _i2, _d2)) {
					continue;
				}
				i = any_coerce_str(List_get(_l2, _i2));
				if (!any_is_null(dyn_index_in(&CSSStyleDeclaration_class, filterMap, any_str(i)))) {
					dyn_index_set_in(&CSSStyleDeclaration_class, filteredChain, dyn_index_in(&CSSStyleDeclaration_class, filterMap, any_str(i)), dyn_index_in(&CSSStyleDeclaration_class, chain, any_str(i)));
				}
			}
			chain = filteredChain;
			dyn_index_set_in(&CSSStyleDeclaration_class, chain, any_str(CSSStyleDeclaration_FILTERMAP_PROP), filterMap);
		} else {
			chain = originalChain;
		}
	}
	if (nodeAddedToChain) {
		Dict_set(self->clones, chain, any_num(1));
	}
	return chain;
	return ANY_NULL;
}

void CSSStyleDeclaration_clearOverride(CSSStyleDeclaration *self, const char *param1)
{
	AS3_SELF(self);
	if (any_to_bool(V_CSSStyleDeclaration_get_overrides(self)) && !any_strict_eq(dyn_index_in(&CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_overrides(self), any_str(param1)), ANY_UNDEF)) {
		dyn_delete(V_CSSStyleDeclaration_get_overrides(self), any_str(param1));
	}
}

void CSSStyleDeclaration_clearStyleAttr(CSSStyleDeclaration *self, const char *param1)
{
	Any _loc2_ = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc2_ = ANY_UNDEF;
	if (!(any_to_bool(V_CSSStyleDeclaration_get_overrides(self)))) {
		V_CSSStyleDeclaration_set_overrides(self, any_obj(Dict_new()));
	}
	dyn_index_set_in(&CSSStyleDeclaration_class, V_CSSStyleDeclaration_get_overrides(self), any_str(param1), ANY_UNDEF);
	for (_o1 = any_obj(self->clones), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = List_get(_l1, _i1);
		dyn_delete(_loc2_, any_str(param1));
	}
}

void CSSStyleDeclaration_updateClones(CSSStyleDeclaration *self, const char *param1, Any param2)
{
	Any _loc3_ = ANY_UNDEF;
	Any _loc4_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc3_ = ANY_UNDEF;
	_loc4_ = any_obj(NULL);
	for (_o1 = any_obj(self->clones), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = List_get(_l1, _i1);
		_loc4_ = dyn_index_in(&CSSStyleDeclaration_class, _loc3_, any_str(CSSStyleDeclaration_FILTERMAP_PROP));
		if (any_to_bool(_loc4_)) {
			if (!any_is_null(dyn_index_in(&CSSStyleDeclaration_class, _loc4_, any_str(param1)))) {
				dyn_index_set_in(&CSSStyleDeclaration_class, _loc3_, dyn_index_in(&CSSStyleDeclaration_class, _loc4_, any_str(param1)), param2);
			}
		} else {
			dyn_index_set_in(&CSSStyleDeclaration_class, _loc3_, any_str(param1), param2);
		}
	}
}

bool CSSStyleDeclaration_inited;
void CSSStyleDeclaration_static_init(void)
{
	if (CSSStyleDeclaration_inited)
		return;
	CSSStyleDeclaration_inited = true;
	EventDispatcher_static_init();
}

static void CSSStyleDeclaration_fn1(CSSStyleDeclaration_addStyleToProtoChain_env *_penv)
{
	(void)_penv;
	CSSStyleDeclaration *self = _penv->self;
	(void)self;
}

static Any CSSStyleDeclaration_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	CSSStyleDeclaration_fn1(_penv);
	return ANY_UNDEF;
}

static void CSSStyleDeclaration_fn2(CSSStyleDeclaration_addStyleToProtoChain_env *_penv)
{
	(void)_penv;
	CSSStyleDeclaration *self = _penv->self;
	(void)self;
}

static Any CSSStyleDeclaration_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	CSSStyleDeclaration_fn2(_penv);
	return ANY_UNDEF;
}

