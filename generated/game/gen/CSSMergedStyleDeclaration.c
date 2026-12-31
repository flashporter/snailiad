/* mx/styles/CSSMergedStyleDeclaration.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

typedef struct CSSMergedStyleDeclaration_get_defaultFactory_env CSSMergedStyleDeclaration_get_defaultFactory_env;
struct CSSMergedStyleDeclaration_get_defaultFactory_env {
	void *up;
	CSSMergedStyleDeclaration *self;
};
static void CSSMergedStyleDeclaration_fn1(CSSMergedStyleDeclaration_get_defaultFactory_env *_penv, Any _this);
static Any CSSMergedStyleDeclaration_fn1_thunk(void *_penv, int argc, const Any *argv);
typedef struct CSSMergedStyleDeclaration_get_factory_env CSSMergedStyleDeclaration_get_factory_env;
struct CSSMergedStyleDeclaration_get_factory_env {
	void *up;
	CSSMergedStyleDeclaration *self;
};
static void CSSMergedStyleDeclaration_fn2(CSSMergedStyleDeclaration_get_factory_env *_penv, Any _this);
static Any CSSMergedStyleDeclaration_fn2_thunk(void *_penv, int argc, const Any *argv);

const char *CSSMergedStyleDeclaration_VERSION = "4.1.0.16076";

static const GameVT CSSMergedStyleDeclaration_gvt = {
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
	.CSSStyleDeclaration_get_defaultFactory = (void *)CSSMergedStyleDeclaration_get_defaultFactory,
	.CSSStyleDeclaration_set_defaultFactory = (void *)CSSMergedStyleDeclaration_set_defaultFactory,
	.CSSStyleDeclaration_get_factory = (void *)CSSMergedStyleDeclaration_get_factory,
	.CSSStyleDeclaration_set_factory = (void *)CSSMergedStyleDeclaration_set_factory,
	.CSSStyleDeclaration_get_overrides = (void *)CSSMergedStyleDeclaration_get_overrides,
	.CSSStyleDeclaration_set_overrides = (void *)CSSMergedStyleDeclaration_set_overrides,
	.CSSStyleDeclaration_setStyle = (void *)CSSMergedStyleDeclaration_setStyle,
	.CSSStyleDeclaration_addStyleToProtoChain = (void *)CSSMergedStyleDeclaration_addStyleToProtoChain,
};
static const As3GcRef CSSMergedStyleDeclaration_gcRefs[] = {
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, _listeners), 1},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, _dispatchTarget), 1},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, clones), 0},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, effects), 0},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, styleManager), 0},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, _defaultFactory), 1},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, _factory), 1},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, _overrides), 1},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, _selector), 0},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, _selectorString), 0},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, style), 0},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, parentStyle), 0},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, CSSMergedStyleDeclaration___defaultFactory), 1},
	{(uint16_t)offsetof(CSSMergedStyleDeclaration, CSSMergedStyleDeclaration___factory), 1},
};
const As3Class CSSMergedStyleDeclaration_class = {
	"CSSMergedStyleDeclaration", &CSSStyleDeclaration_class, NULL,
	.gvt = &CSSMergedStyleDeclaration_gvt,
	.gcRefs = CSSMergedStyleDeclaration_gcRefs,
	.gcRefCount = 14,
	.qualified = "mx.styles::CSSMergedStyleDeclaration",
};

CSSMergedStyleDeclaration *CSSMergedStyleDeclaration_new(CSSStyleDeclaration *param1, CSSStyleDeclaration *param2, Any param3, void *param4, bool param5)
{
	if (!CSSMergedStyleDeclaration_inited)
		CSSMergedStyleDeclaration_static_init();
	CSSMergedStyleDeclaration *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CSSMergedStyleDeclaration_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->selectorRefCount = 0;
	AS3_STORE_WB_ANY(self->_defaultFactory, ANY_NULL);
	AS3_STORE_WB_ANY(self->_factory, ANY_NULL);
	AS3_STORE_WB_ANY(self->_overrides, ANY_NULL);
	AS3_STORE_WB_ANY(self->CSSMergedStyleDeclaration___defaultFactory, ANY_NULL);
	AS3_STORE_WB_ANY(self->CSSMergedStyleDeclaration___factory, ANY_NULL);
	CSSMergedStyleDeclaration_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void CSSMergedStyleDeclaration_ctor(CSSMergedStyleDeclaration *self, CSSStyleDeclaration *param1, CSSStyleDeclaration *param2, Any param3, void *param4, bool param5)
{
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	As3List *_loc8_ = NULL;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = NULL;
	SUPER(CSSStyleDeclaration_ctor((CSSStyleDeclaration *)self, param3, param4, param5));
	AS3_STORE_FIELD(CSSStyleDeclaration *, self, self->style, param1);
	AS3_STORE_FIELD(CSSStyleDeclaration *, self, self->parentStyle, param2);
	if ((param1 != NULL) && (AS3_NN(CSSStyleDeclaration *, param1)->effects != NULL)) {
		AS3_STORE_FIELD(As3List *, self, self->effects, List_new());
		_loc8_ = AS3_NN(CSSStyleDeclaration *, param1)->effects;
		_loc7_ = List_length(AS3_NN(As3List *, _loc8_));
		_loc6_ = 0;
		while (_loc6_ < _loc7_) {
			List_setU(self->effects, _loc6_, List_getU(_loc8_, _loc6_));
			_loc6_++;
		}
	}
	if ((param2 != NULL) && (AS3_NN(CSSStyleDeclaration *, param2)->effects != NULL)) {
		if (!(self->effects != NULL)) {
			AS3_STORE_FIELD(As3List *, self, self->effects, List_new());
		}
		_loc8_ = AS3_NN(CSSStyleDeclaration *, param2)->effects;
		_loc7_ = List_length(AS3_NN(As3List *, _loc8_));
		_loc6_ = 0;
		while (_loc6_ < _loc7_) {
			List_setU(self->effects, _loc6_, List_getU(_loc8_, _loc6_));
			if (List_indexOf(AS3_NN(As3List *, self->effects), List_getU(_loc8_, _loc6_)) == (-1)) {
				List_setU(self->effects, _loc6_, List_getU(_loc8_, _loc6_));
			}
			_loc6_++;
		}
	}
	self->updateOverrides = true;
}

Any CSSMergedStyleDeclaration_get_defaultFactory(CSSMergedStyleDeclaration *self)
{
	AS3_SELF(self);
	CSSMergedStyleDeclaration_get_defaultFactory_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	if (!any_is_null(self->CSSMergedStyleDeclaration___defaultFactory)) {
		return self->CSSMergedStyleDeclaration___defaultFactory;
	}
	if (((self->style != NULL) && !any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self->style))) || ((self->parentStyle != NULL) && !any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self->parentStyle)))) {
		AS3_STORE_WB_ANY(self->CSSMergedStyleDeclaration___defaultFactory, any_fn4(_env, (void *)CSSMergedStyleDeclaration_fn1, CSSMergedStyleDeclaration_fn1_thunk, 0));
	}
	return self->CSSMergedStyleDeclaration___defaultFactory;
	return ANY_NULL;
}

void CSSMergedStyleDeclaration_set_defaultFactory(CSSMergedStyleDeclaration *self, Any param1)
{
	AS3_SELF(self);
}

Any CSSMergedStyleDeclaration_get_factory(CSSMergedStyleDeclaration *self)
{
	AS3_SELF(self);
	CSSMergedStyleDeclaration_get_factory_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	if (!any_is_null(self->CSSMergedStyleDeclaration___factory)) {
		return self->CSSMergedStyleDeclaration___factory;
	}
	if (((self->style != NULL) && !any_is_null(V_CSSStyleDeclaration_get_factory(self->style))) || ((self->parentStyle != NULL) && !any_is_null(V_CSSStyleDeclaration_get_factory(self->parentStyle)))) {
		AS3_STORE_WB_ANY(self->CSSMergedStyleDeclaration___factory, any_fn4(_env, (void *)CSSMergedStyleDeclaration_fn2, CSSMergedStyleDeclaration_fn2_thunk, 0));
	}
	return self->CSSMergedStyleDeclaration___factory;
	return ANY_NULL;
}

void CSSMergedStyleDeclaration_set_factory(CSSMergedStyleDeclaration *self, Any param1)
{
	AS3_SELF(self);
}

Any CSSMergedStyleDeclaration_get_overrides(CSSMergedStyleDeclaration *self)
{
	Any _loc1_ = ANY_NULL;
	Any _loc3_ = ANY_NULL;
	Any _loc4_ = ANY_NULL;
	Any _loc2_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	AS3_SELF(self);
	_loc1_ = any_obj(NULL);
	_loc3_ = any_obj(NULL);
	_loc4_ = any_obj(NULL);
	if (!self->updateOverrides) {
		return CSSStyleDeclaration_get_overrides((CSSStyleDeclaration *)self);
	}
	_loc2_ = any_obj(NULL);
	if ((self->style != NULL) && any_to_bool(V_CSSStyleDeclaration_get_overrides(self->style))) {
		_loc2_ = any_obj(List_new());
		_loc3_ = V_CSSStyleDeclaration_get_overrides(self->style);
		for (_o1 = _loc3_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc1_ = List_get(_l1, _i1);
			dyn_index_set_in(&CSSMergedStyleDeclaration_class, _loc2_, _loc1_, dyn_index_in(&CSSMergedStyleDeclaration_class, _loc3_, _loc1_));
		}
	}
	if ((self->parentStyle != NULL) && any_to_bool(V_CSSStyleDeclaration_get_overrides(self->parentStyle))) {
		if (!(any_to_bool(_loc2_))) {
			_loc2_ = any_obj(List_new());
		}
		_loc4_ = V_CSSStyleDeclaration_get_overrides(self->parentStyle);
		for (_o2 = _loc4_, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (any_key_gone(_o2, _l2, _i2, _d2)) {
				continue;
			}
			_loc1_ = List_get(_l2, _i2);
			if (any_strict_eq(dyn_index_in(&CSSMergedStyleDeclaration_class, _loc2_, _loc1_), ANY_UNDEF)) {
				dyn_index_set_in(&CSSMergedStyleDeclaration_class, _loc2_, _loc1_, dyn_index_in(&CSSMergedStyleDeclaration_class, _loc4_, _loc1_));
			}
		}
	}
	CSSStyleDeclaration_set_overrides((CSSStyleDeclaration *)self, _loc2_);
	self->updateOverrides = false;
	return _loc2_;
	return ANY_NULL;
}

void CSSMergedStyleDeclaration_set_overrides(CSSMergedStyleDeclaration *self, Any param1)
{
	AS3_SELF(self);
}

void CSSMergedStyleDeclaration_setStyle(CSSMergedStyleDeclaration *self, const char *param1, Any param2)
{
	AS3_SELF(self);
}

Any CSSMergedStyleDeclaration_addStyleToProtoChain(CSSMergedStyleDeclaration *self, Any param1, DisplayObject *param2, Any param3)
{
	AS3_SELF(self);
	if (self->style != NULL) {
		return V_CSSStyleDeclaration_addStyleToProtoChain(self->style, param1, param2, param3);
	}
	if (self->parentStyle != NULL) {
		return V_CSSStyleDeclaration_addStyleToProtoChain(self->parentStyle, param1, param2, param3);
	}
	return param1;
	return ANY_NULL;
}

bool CSSMergedStyleDeclaration_inited;
void CSSMergedStyleDeclaration_static_init(void)
{
	if (CSSMergedStyleDeclaration_inited)
		return;
	CSSMergedStyleDeclaration_inited = true;
	CSSStyleDeclaration_static_init();
}

static void CSSMergedStyleDeclaration_fn1(CSSMergedStyleDeclaration_get_defaultFactory_env *_penv, Any _this)
{
	(void)_penv;
	CSSMergedStyleDeclaration *self = _penv->self;
	(void)self;
	if ((self->parentStyle != NULL) && !any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self->parentStyle))) {
		dyn_callv_site(&_dx1, &CSSMergedStyleDeclaration_class, V_CSSStyleDeclaration_get_defaultFactory(self->parentStyle), "apply", 1, (Any[]){_this});
	}
	if ((self->style != NULL) && !any_is_null(V_CSSStyleDeclaration_get_defaultFactory(self->style))) {
		dyn_callv_site(&_dx2, &CSSMergedStyleDeclaration_class, V_CSSStyleDeclaration_get_defaultFactory(self->style), "apply", 1, (Any[]){_this});
	}
}

static Any CSSMergedStyleDeclaration_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Any _this = as3_take_this();
	CSSMergedStyleDeclaration_fn1(_penv, _this);
	return ANY_UNDEF;
}

static void CSSMergedStyleDeclaration_fn2(CSSMergedStyleDeclaration_get_factory_env *_penv, Any _this)
{
	(void)_penv;
	CSSMergedStyleDeclaration *self = _penv->self;
	(void)self;
	if ((self->parentStyle != NULL) && !any_is_null(V_CSSStyleDeclaration_get_factory(self->parentStyle))) {
		dyn_callv_site(&_dx3, &CSSMergedStyleDeclaration_class, V_CSSStyleDeclaration_get_factory(self->parentStyle), "apply", 1, (Any[]){_this});
	}
	if ((self->style != NULL) && !any_is_null(V_CSSStyleDeclaration_get_factory(self->style))) {
		dyn_callv_site(&_dx4, &CSSMergedStyleDeclaration_class, V_CSSStyleDeclaration_get_factory(self->style), "apply", 1, (Any[]){_this});
	}
}

static Any CSSMergedStyleDeclaration_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	Any _this = as3_take_this();
	CSSMergedStyleDeclaration_fn2(_penv, _this);
	return ANY_UNDEF;
}

