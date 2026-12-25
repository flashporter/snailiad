/* mx/binding/Binding.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

const char *Binding_VERSION = "4.1.0.16076";

static const As3GcRef Binding_gcRefs[] = {
	{(uint16_t)offsetof(Binding, disabledRequests), 0},
	{(uint16_t)offsetof(Binding, twoWayCounterpart), 0},
	{(uint16_t)offsetof(Binding, document), 1},
	{(uint16_t)offsetof(Binding, srcFunc), 1},
	{(uint16_t)offsetof(Binding, destFunc), 1},
	{(uint16_t)offsetof(Binding, destString), 0},
	{(uint16_t)offsetof(Binding, srcString), 0},
	{(uint16_t)offsetof(Binding, lastValue), 1},
};
const As3Class Binding_class = {
	"Binding", NULL, NULL,
	.gcRefs = Binding_gcRefs,
	.gcRefCount = 8,
	.qualified = "mx.binding::Binding",
};

Binding *Binding_new(Any param1, Any param2, Any param3, const char *param4, const char *param5)
{
	Binding *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Binding_class;
	AS3_STORE_WB_ANY(self->document, ANY_NULL);
	AS3_STORE_WB_ANY(self->srcFunc, ANY_NULL);
	AS3_STORE_WB_ANY(self->destFunc, ANY_NULL);
	AS3_STORE_WB_ANY(self->lastValue, ANY_NULL);
	Binding_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void Binding_ctor(Binding *self, Any param1, Any param2, Any param3, const char *param4, const char *param5)
{
	/* super() */ (void)0;
	AS3_STORE_WB_ANY(self->document, param1);
	AS3_STORE_WB_ANY(self->srcFunc, param2);
	AS3_STORE_WB_ANY(self->destFunc, param3);
	AS3_STORE_FIELD(const char *, self, self->destString, param4);
	AS3_STORE_FIELD(const char *, self, self->srcString, param5);
	if (any_is_null(self->srcFunc)) {
		AS3_STORE_WB_ANY(self->srcFunc, any_fn(self, (void *)Binding_defaultSrcFunc));
	}
	if (any_is_null(self->destFunc)) {
		AS3_STORE_WB_ANY(self->destFunc, any_fn(self, (void *)Binding_defaultDestFunc));
	}
	self->_isEnabled = true;
	self->isExecuting = false;
	self->isHandlingEvent = false;
	self->hasHadValue = false;
	self->uiComponentWatcher = (-1);
	(BindingManager_inited ? (void)0 : BindingManager_static_init()), BindingManager_addBinding(param1, param4, self);
}

bool Binding_get_isEnabled(Binding *self)
{
	AS3_SELF(self);
	return self->_isEnabled;
	return false;
}

void Binding_set_isEnabled(Binding *self, bool param1)
{
	AS3_SELF(self);
	self->_isEnabled = param1;
	if (param1) {
		Binding_processDisabledRequests((Binding *)self);
	}
}

void Binding_defaultDestFunc(Binding *self, Any param1)
{
	As3List *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	uint32_t _loc4_ = 0;
	Any _t1;
	As3List *_t2;
	uint32_t _t3;
	Any _t4;
	AS3_SELF(self);
	_loc2_ = as3_str_split(AS3_NN(const char *, self->destString), ".", 0x7fffffff);
	_loc3_ = self->document;
	_loc4_ = 0;
	if (as3_streq(any_to_str(List_get(_loc2_, 0)), "this")) {
		_loc4_++;
	}
	while ((int64_t)_loc4_ < (int64_t)((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) - 1)) {
		_loc3_ = (_t1 = _loc3_, _t4 = (_t2 = _loc2_, _t3 = _loc4_++, List_getU(_t2, _t3)), dyn_index_in(&Binding_class, _t1, _t4));
	}
	dyn_index_set_in(&Binding_class, _loc3_, List_getU(_loc2_, _loc4_), param1);
}

Any Binding_defaultSrcFunc(Binding *self)
{
	AS3_SELF(self);
	return dyn_index_in(&Binding_class, self->document, any_str(self->srcString));
	return ANY_NULL;
}

void Binding_execute(Binding *self, Any volatile param1)
{
	Any volatile o = ANY_NULL;
	AS3_SELF(self);
	o = param1;
	if (!(Binding_get_isEnabled(self))) {
		if (!any_is_null(o)) {
			Binding_registerDisabledExecute((Binding *)self, o);
		}
		return;
	}
	if (((self->twoWayCounterpart != NULL) && !(AS3_NN(Binding *, self->twoWayCounterpart)->hasHadValue)) && AS3_NN(Binding *, self->twoWayCounterpart)->isTwoWayPrimary) {
		Binding_execute((Binding *)self->twoWayCounterpart, any_obj(NULL));
		self->hasHadValue = true;
		return;
	}
	if (self->isExecuting || ((self->twoWayCounterpart != NULL) && AS3_NN(Binding *, self->twoWayCounterpart)->isExecuting)) {
		self->hasHadValue = true;
		return;
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			self->isExecuting = true;
			Binding_wrapFunctionCall((Binding *)self, any_obj(self), any_fn(self, (void *)Binding_innerExecute), o, List_new());
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			As3Try _try1_c;
			as3_try_enter(&_try1_c);
			if (setjmp(_try1_c.jb) == 0) {
				if (Error_get_errorID(error) != 1507) {
					as3_throw(any_obj(error));
				}
				as3_try_leave();
			} else {
				_try1.error = _try1_c.error;
				_try1_pass = true;
			}
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		/* finally */ {
			self->isExecuting = false;
		}
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

void Binding_registerDisabledExecute(Binding *self, Any param1)
{
	Binding *_t1;
	AS3_SELF(self);
	if (!any_is_null(param1)) {
		_t1 = self, AS3_STORE_FIELD(As3Dict *, AS3_NN(Binding *, _t1), AS3_NN(Binding *, _t1)->disabledRequests, ((self->disabledRequests != NULL) ? self->disabledRequests : Dict_newWeak(true)));
		Dict_set(self->disabledRequests, param1, any_bool(true));
	}
}

void Binding_processDisabledRequests(Binding *self)
{
	Any _loc1_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc1_ = any_obj(NULL);
	if (self->disabledRequests != NULL) {
		for (_o1 = any_obj(self->disabledRequests), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc1_ = List_get(_l1, _i1);
			Binding_execute((Binding *)self, _loc1_);
		}
		AS3_STORE_FIELD(As3Dict *, self, self->disabledRequests, NULL);
	}
}

Any Binding_wrapFunctionCall(Binding *self, Any volatile param1, Any volatile param2, Any volatile param3, As3List *volatile rest)
{
	Any volatile result = ANY_NULL;
	Any volatile thisArg = ANY_NULL;
	Any volatile wrappedFunction = ANY_NULL;
	Any volatile object = ANY_NULL;
	As3List *volatile args = NULL;
	AS3_SELF(self);
	result = any_obj(NULL);
	thisArg = param1;
	wrappedFunction = param2;
	object = param3;
	args = rest;
	self->wrappedFunctionSuccessful = false;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			result = dyn_callv_site(&_dx1, &Binding_class, wrappedFunction, "apply", 2, (Any[]){thisArg, any_obj(args)});
			self->wrappedFunctionSuccessful = true;
			{ Any _ret = result;
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &ItemPendingError_class)) {
			ItemPendingError *itemPendingError = AS3_ANY_TO(ItemPendingError *, _try1.error, &ItemPendingError_class);
			(void)itemPendingError;
			ItemPendingError_addResponder((ItemPendingError *)itemPendingError, (void *)EvalBindingResponder_new(self, object));
			if (any_to_bool(dyn_index_in(&Binding_class, (*((BindingManager_inited ? (void)0 : BindingManager_static_init()), &BindingManager_debugDestinationStrings)), any_str(self->destString)))) {
				As3_traceOn ? as3_trace(AS3_CAT("Binding: destString = ", self->destString, ", error = ", as3_obj_str(itemPendingError))) : (void)0;
			}
		}
		else if (as3_is(any_to_inst(_try1.error), &RangeError_class)) {
			RangeError *rangeError = AS3_ANY_TO(RangeError *, _try1.error, &RangeError_class);
			(void)rangeError;
			if (any_to_bool(dyn_index_in(&Binding_class, (*((BindingManager_inited ? (void)0 : BindingManager_static_init()), &BindingManager_debugDestinationStrings)), any_str(self->destString)))) {
				As3_traceOn ? as3_trace(AS3_CAT("Binding: destString = ", self->destString, ", error = ", as3_obj_str(rangeError))) : (void)0;
			}
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			if (((((Error_get_errorID(error) != 1006) && (Error_get_errorID(error) != 1009)) && (Error_get_errorID(error) != 1010)) && (Error_get_errorID(error) != 1055)) && (Error_get_errorID(error) != 1069)) {
				as3_throw(any_obj(error));
			}
			if (any_to_bool(dyn_index_in(&Binding_class, (*((BindingManager_inited ? (void)0 : BindingManager_static_init()), &BindingManager_debugDestinationStrings)), any_str(self->destString)))) {
				As3_traceOn ? as3_trace(AS3_CAT("Binding: destString = ", self->destString, ", error = ", as3_obj_str(error))) : (void)0;
			}
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return any_obj(NULL);
	return ANY_NULL;
}

bool Binding_nodeSeqEqual(Binding *self, As3List *param1, As3List *param2)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _t1;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc3_ = AS3_UINT((int32_t)AS3_NN(As3List *, param1)->length);
	if (_t1 = _loc3_, ((int64_t)_t1 == (int64_t)((int32_t)AS3_NN(As3List *, param2)->length))) {
		_loc4_ = 0;
		while ((_loc4_ < _loc3_) && (((As3Xml *)any_to_obj(List_get(param1, (int32_t)(_loc4_)))) == ((As3Xml *)any_to_obj(List_get(param2, (int32_t)(_loc4_)))))) {
			_loc4_++;
		}
		return (_loc4_ == _loc3_);
	}
	return false;
	return false;
}

void Binding_innerExecute(Binding *self)
{
	Any _loc1_ = ANY_NULL;
	AS3_SELF(self);
	_loc1_ = Binding_wrapFunctionCall((Binding *)self, self->document, self->srcFunc, any_obj(NULL), List_new());
	if (any_to_bool(dyn_index_in(&Binding_class, (*((BindingManager_inited ? (void)0 : BindingManager_static_init()), &BindingManager_debugDestinationStrings)), any_str(self->destString)))) {
		As3_traceOn ? as3_trace(AS3_CAT("Binding: destString = ", self->destString, ", srcFunc result = ", any_to_str(_loc1_))) : (void)0;
	}
	if (self->hasHadValue || self->wrappedFunctionSuccessful) {
		if (!(((as3_is(any_to_inst(self->lastValue), &As3Xml_class) && any_to_bool(dyn_callv_site(&_dx2, &Binding_class, self->lastValue, "hasComplexContent", 0, NULL))) && any_strict_eq(self->lastValue, _loc1_))) && !((((as3_is(any_to_inst(self->lastValue), &As3List_class) && any_to_bool(dyn_callv_site(&_dx3, &Binding_class, self->lastValue, "hasComplexContent", 0, NULL))) && as3_is(any_to_inst(_loc1_), &As3List_class)) && Binding_nodeSeqEqual((Binding *)self, (As3List *)as3_as(any_to_inst(self->lastValue), &As3List_class), (As3List *)as3_as(any_to_inst(_loc1_), &As3List_class))))) {
			dyn_callv_site(&_dx4, &Binding_class, self->destFunc, "call", 2, (Any[]){self->document, _loc1_});
			AS3_STORE_WB_ANY(self->lastValue, _loc1_);
			self->hasHadValue = true;
		}
	}
}

void Binding_watcherFired(Binding *self, bool volatile param1, int32_t volatile param2)
{
	bool volatile commitEvent = false;
	int32_t volatile cloneIndex = 0;
	AS3_SELF(self);
	commitEvent = param1;
	cloneIndex = param2;
	if (self->isHandlingEvent) {
		return;
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			self->isHandlingEvent = true;
			Binding_execute((Binding *)self, any_num(cloneIndex));
			as3_try_leave();
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		/* finally */ {
			self->isHandlingEvent = false;
		}
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

void Binding_static_init(void)
{
}
