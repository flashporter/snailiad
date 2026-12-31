/* mx/modules/ModuleManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ModuleInfo_gvt = {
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
};
static const As3GcRef ModuleInfo_gcRefs[] = {
	{(uint16_t)offsetof(ModuleInfo, _listeners), 1},
	{(uint16_t)offsetof(ModuleInfo, _dispatchTarget), 1},
	{(uint16_t)offsetof(ModuleInfo, factoryInfo), 0},
	{(uint16_t)offsetof(ModuleInfo, limbo), 0},
	{(uint16_t)offsetof(ModuleInfo, loader), 0},
	{(uint16_t)offsetof(ModuleInfo, parentModuleFactory), 0},
	{(uint16_t)offsetof(ModuleInfo, _url), 0},
};
const As3Class ModuleInfo_class = {
	"ModuleInfo", &EventDispatcher_class, NULL,
	.gvt = &ModuleInfo_gvt,
	.gcRefs = ModuleInfo_gcRefs,
	.gcRefCount = 7,
	.qualified = "mx.modules::ModuleInfo",
};

ModuleInfo *ModuleInfo_new(const char *param1)
{
	if (!ModuleInfo_inited)
		ModuleInfo_static_init();
	ModuleInfo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ModuleInfo_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->numReferences = 0;
	self->_error = false;
	self->_loaded = false;
	self->_ready = false;
	self->_setup = false;
	ModuleInfo_ctor(self, param1);
	return self;
}

void ModuleInfo_ctor(ModuleInfo *self, const char *param1)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(const char *, self, self->_url, param1);
}

ApplicationDomain *ModuleInfo_get_applicationDomain(ModuleInfo *self)
{
	AS3_SELF(self);
	return ((!(self->limbo != NULL) && (self->factoryInfo != NULL)) ? AS3_NN(FactoryInfo *, self->factoryInfo)->applicationDomain : NULL);
	return NULL;
}

bool ModuleInfo_get_error(ModuleInfo *self)
{
	AS3_SELF(self);
	return (!(self->limbo != NULL) ? self->_error : false);
	return false;
}

void *ModuleInfo_get_factory(ModuleInfo *self)
{
	AS3_SELF(self);
	return ((!(self->limbo != NULL) && (self->factoryInfo != NULL)) ? AS3_NN(FactoryInfo *, self->factoryInfo)->factory : NULL);
	return NULL;
}

bool ModuleInfo_get_loaded(ModuleInfo *self)
{
	AS3_SELF(self);
	return (!(self->limbo != NULL) ? self->_loaded : false);
	return false;
}

bool ModuleInfo_get_ready(ModuleInfo *self)
{
	AS3_SELF(self);
	return (!(self->limbo != NULL) ? self->_ready : false);
	return false;
}

bool ModuleInfo_get_setup(ModuleInfo *self)
{
	AS3_SELF(self);
	return (!(self->limbo != NULL) ? self->_setup : false);
	return false;
}

int32_t ModuleInfo_get_size(ModuleInfo *self)
{
	AS3_SELF(self);
	return ((!(self->limbo != NULL) && (self->factoryInfo != NULL)) ? AS3_NN(FactoryInfo *, self->factoryInfo)->bytesTotal : 0);
	return 0;
}

const char *ModuleInfo_get_url(ModuleInfo *self)
{
	AS3_SELF(self);
	return self->_url;
	return NULL;
}

void ModuleInfo_load(ModuleInfo *self, ApplicationDomain *param1, SecurityDomain *param2, As3Bytes *param3, void *param4)
{
	URLRequest *_loc5_ = NULL;
	LoaderContext *_loc6_ = NULL;
	LoaderContext *_t1;
	ModuleInfo *_t2;
	AS3_SELF(self);
	if (self->_loaded) {
		return;
	}
	self->_loaded = true;
	AS3_STORE_FIELD(As3Dict *, self, self->limbo, NULL);
	AS3_STORE_FIELD(void *, self, self->parentModuleFactory, param4);
	if (param3 != NULL) {
		ModuleInfo_loadBytes((ModuleInfo *)self, param1, param3);
		return;
	}
	if (as3_str_indexOf(AS3_NN(const char *, self->_url), "published://", 0) == 0) {
		return;
	}
	_loc5_ = URLRequest_new(self->_url);
	_loc6_ = LoaderContext_new(false, NULL, NULL);
	_t1 = _loc6_, AS3_STORE_FIELD(ApplicationDomain *, AS3_NN(LoaderContext *, _t1), AS3_NN(LoaderContext *, _t1)->applicationDomain, ((param1 != NULL) ? param1 : ApplicationDomain_new(ApplicationDomain_get_currentDomain())));
	AS3_STORE_FIELD(SecurityDomain *, AS3_NN(LoaderContext *, _loc6_), AS3_NN(LoaderContext *, _loc6_)->securityDomain, param2);
	if ((param2 == NULL) && as3_streq(Security_get_sandboxType(), Security_REMOTE)) {
		AS3_STORE_FIELD(SecurityDomain *, AS3_NN(LoaderContext *, _loc6_), AS3_NN(LoaderContext *, _loc6_)->securityDomain, SecurityDomain_get_currentDomain());
	}
	_t2 = self, AS3_STORE_FIELD(Loader *, AS3_NN(ModuleInfo *, _t2), AS3_NN(ModuleInfo *, _t2)->loader, Loader_new());
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), Event_INIT, any_fn(self, (void *)ModuleInfo_initHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), Event_COMPLETE, any_fn(self, (void *)ModuleInfo_completeHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), ProgressEvent_PROGRESS, any_fn(self, (void *)ModuleInfo_progressHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), IOErrorEvent_IO_ERROR, any_fn(self, (void *)ModuleInfo_errorHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)ModuleInfo_errorHandler), false, 0, false);
	Loader_load((Loader *)self->loader, _loc5_, any_obj(_loc6_));
}

void ModuleInfo_loadBytes(ModuleInfo *self, ApplicationDomain *param1, As3Bytes *param2)
{
	LoaderContext *_loc3_ = NULL;
	LoaderContext *_t1;
	ModuleInfo *_t2;
	AS3_SELF(self);
	_loc3_ = LoaderContext_new(false, NULL, NULL);
	_t1 = _loc3_, AS3_STORE_FIELD(ApplicationDomain *, AS3_NN(LoaderContext *, _t1), AS3_NN(LoaderContext *, _t1)->applicationDomain, ((param1 != NULL) ? param1 : ApplicationDomain_new(ApplicationDomain_get_currentDomain())));
	if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(_loc3_), any_str("allowLoadBytesCodeExecution"))) {
		dyn_index_set_in(&ModuleInfo_class, any_obj(_loc3_), any_str("allowLoadBytesCodeExecution"), any_bool(true));
	}
	_t2 = self, AS3_STORE_FIELD(Loader *, AS3_NN(ModuleInfo *, _t2), AS3_NN(ModuleInfo *, _t2)->loader, Loader_new());
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), Event_INIT, any_fn(self, (void *)ModuleInfo_initHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), Event_COMPLETE, any_fn(self, (void *)ModuleInfo_completeHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), IOErrorEvent_IO_ERROR, any_fn(self, (void *)ModuleInfo_errorHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)ModuleInfo_errorHandler), false, 0, false);
	Loader_loadBytes((Loader *)self->loader, any_obj(param2), any_obj(_loc3_));
}

void ModuleInfo_resurrect(ModuleInfo *self)
{
	Any _loc1_ = ANY_NULL;
	int32_t _loc2_ = 0;
	Any _loc3_ = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc1_ = any_obj(NULL);
	if (!self->_ready) {
		return;
	}
	if (!(self->factoryInfo != NULL) && (self->limbo != NULL)) {
		_loc2_ = 0;
		_loc3_ = any_obj(self->limbo);
		for (_o1 = _loc3_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc1_ = List_get(_l1, _i1);
			AS3_STORE_FIELD(FactoryInfo *, self, self->factoryInfo, AS3_AS(any_to_inst(_loc1_), FactoryInfo));
		}
		AS3_STORE_FIELD(As3Dict *, self, self->limbo, NULL);
	}
	if (!(self->factoryInfo != NULL)) {
		if (self->_loaded) {
			V_EventDispatcher_dispatchEvent(self, (Event *)ModuleEvent_new(ModuleEvent_UNLOAD, false, false, 0, 0, NULL, NULL));
		}
		AS3_STORE_FIELD(Loader *, self, self->loader, NULL);
		self->_loaded = false;
		self->_setup = false;
		self->_ready = false;
		self->_error = false;
	}
}

void ModuleInfo_release(ModuleInfo *self)
{
	ModuleInfo *_t1;
	AS3_SELF(self);
	if (self->_ready && !(self->limbo != NULL)) {
		_t1 = self, AS3_STORE_FIELD(As3Dict *, AS3_NN(ModuleInfo *, _t1), AS3_NN(ModuleInfo *, _t1)->limbo, Dict_newWeak(true));
		Dict_set(self->limbo, any_obj(self->factoryInfo), any_num(1));
		AS3_STORE_FIELD(FactoryInfo *, self, self->factoryInfo, NULL);
	} else {
		ModuleInfo_unload((ModuleInfo *)self);
	}
}

void ModuleInfo_clearLoader(ModuleInfo *self)
{
	AS3_SELF(self);
	if (self->loader != NULL) {
		if (Loader_get_contentLoaderInfo(self->loader) != NULL) {
			V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->loader), Event_INIT, any_fn(self, (void *)ModuleInfo_initHandler), false);
			V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->loader), Event_COMPLETE, any_fn(self, (void *)ModuleInfo_completeHandler), false);
			V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->loader), ProgressEvent_PROGRESS, any_fn(self, (void *)ModuleInfo_progressHandler), false);
			V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->loader), IOErrorEvent_IO_ERROR, any_fn(self, (void *)ModuleInfo_errorHandler), false);
			V_EventDispatcher_removeEventListener(Loader_get_contentLoaderInfo(self->loader), SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)ModuleInfo_errorHandler), false);
		}
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				if (Loader_get_content(self->loader) != NULL) {
					V_EventDispatcher_removeEventListener(Loader_get_content(self->loader), "ready", any_fn(self, (void *)ModuleInfo_readyHandler), false);
					V_EventDispatcher_removeEventListener(Loader_get_content(self->loader), "error", any_fn(self, (void *)ModuleInfo_moduleErrorHandler), false);
					V_EventDispatcher_removeEventListener(Loader_get_content(self->loader), Request_GET_PARENT_FLEX_MODULE_FACTORY_REQUEST, any_fn(self, (void *)ModuleInfo_getFlexModuleFactoryRequestHandler), false);
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)error;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
		if (self->_loaded) {
			{
				As3Try _try2;
				bool _try2_pass = false;
				as3_try_enter(&_try2);
				if (setjmp(_try2.jb) == 0) {
					Loader_close((Loader *)self->loader);
					as3_try_leave();
				}
				else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
					Error *error = AS3_ANY_TO(Error *, _try2.error, &Error_class);
					(void)error;
				}
				else
					_try2_pass = true; /* no catch for this error: on to the next try, after finally */
				if (_try2_pass)
					as3_throw(_try2.error);
			}
		}
		{
			As3Try _try3;
			bool _try3_pass = false;
			as3_try_enter(&_try3);
			if (setjmp(_try3.jb) == 0) {
				Loader_unload((Loader *)self->loader);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try3.error), &Error_class)) {
				Error *error = AS3_ANY_TO(Error *, _try3.error, &Error_class);
				(void)error;
			}
			else
				_try3_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try3_pass)
				as3_throw(_try3.error);
		}
		AS3_STORE_FIELD(Loader *, self, self->loader, NULL);
	}
}

void ModuleInfo_unload(ModuleInfo *self)
{
	AS3_SELF(self);
	ModuleInfo_clearLoader((ModuleInfo *)self);
	if (self->_loaded) {
		V_EventDispatcher_dispatchEvent(self, (Event *)ModuleEvent_new(ModuleEvent_UNLOAD, false, false, 0, 0, NULL, NULL));
	}
	AS3_STORE_FIELD(As3Dict *, self, self->limbo, NULL);
	AS3_STORE_FIELD(FactoryInfo *, self, self->factoryInfo, NULL);
	AS3_STORE_FIELD(void *, self, self->parentModuleFactory, NULL);
	self->_loaded = false;
	self->_setup = false;
	self->_ready = false;
	self->_error = false;
}

void ModuleInfo_publish(ModuleInfo *self, void *param1)
{
	ModuleInfo *_t1;
	AS3_SELF(self);
	if (self->factoryInfo != NULL) {
		return;
	}
	if (as3_str_indexOf(AS3_NN(const char *, self->_url), "published://", 0) != 0) {
		return;
	}
	_t1 = self, AS3_STORE_FIELD(FactoryInfo *, AS3_NN(ModuleInfo *, _t1), AS3_NN(ModuleInfo *, _t1)->factoryInfo, FactoryInfo_new());
	AS3_STORE_WB(void *, AS3_NN(FactoryInfo *, self->factoryInfo)->factory, param1);
	self->_loaded = true;
	self->_setup = true;
	self->_ready = true;
	self->_error = false;
	V_EventDispatcher_dispatchEvent(self, (Event *)ModuleEvent_new(ModuleEvent_SETUP, false, false, 0, 0, NULL, NULL));
	V_EventDispatcher_dispatchEvent(self, (Event *)ModuleEvent_new(ModuleEvent_PROGRESS, false, false, 0, 0, NULL, NULL));
	V_EventDispatcher_dispatchEvent(self, (Event *)ModuleEvent_new(ModuleEvent_READY, false, false, 0, 0, NULL, NULL));
}

void ModuleInfo_addReference(ModuleInfo *self)
{
	AS3_SELF(self);
	++self->numReferences;
}

void ModuleInfo_removeReference(ModuleInfo *self)
{
	AS3_SELF(self);
	--self->numReferences;
	if (self->numReferences == 0) {
		ModuleInfo_release((ModuleInfo *)self);
	}
}

void ModuleInfo_initHandler(ModuleInfo *self, Event *volatile param1)
{
	ModuleEvent *volatile moduleEvent = NULL;
	Event *volatile event = NULL;
	ModuleInfo *_t1;
	AS3_SELF(self);
	moduleEvent = NULL;
	event = param1;
	_t1 = self, AS3_STORE_FIELD(FactoryInfo *, AS3_NN(ModuleInfo *, _t1), AS3_NN(ModuleInfo *, _t1)->factoryInfo, FactoryInfo_new());
	{
		As3Try _try2;
		bool _try2_pass = false;
		as3_try_enter(&_try2);
		if (setjmp(_try2.jb) == 0) {
			AS3_STORE_WB(void *, AS3_NN(FactoryInfo *, self->factoryInfo)->factory, (void *)as3_as_IFlexModuleFactory((void *)Loader_get_content(self->loader)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try2.error, &Error_class);
			(void)error;
		}
		else
			_try2_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try2_pass)
			as3_throw(_try2.error);
	}
	if (!(AS3_NN(FactoryInfo *, self->factoryInfo)->factory != NULL)) {
		moduleEvent = ModuleEvent_new(ModuleEvent_ERROR, AS3_NN(Event *, event)->bubbles, AS3_NN(Event *, event)->cancelable, 0, 0, NULL, NULL);
		AS3_NN(ModuleEvent *, moduleEvent)->bytesLoaded = 0;
		AS3_NN(ModuleEvent *, moduleEvent)->bytesTotal = 0;
		AS3_STORE_FIELD(const char *, AS3_NN(ModuleEvent *, moduleEvent), AS3_NN(ModuleEvent *, moduleEvent)->errorText, "SWF is not a loadable module");
		V_EventDispatcher_dispatchEvent(self, (Event *)moduleEvent);
		return;
	}
	V_EventDispatcher_addEventListener(Loader_get_content(self->loader), "ready", any_fn(self, (void *)ModuleInfo_readyHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_content(self->loader), "error", any_fn(self, (void *)ModuleInfo_moduleErrorHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_content(self->loader), Request_GET_PARENT_FLEX_MODULE_FACTORY_REQUEST, any_fn(self, (void *)ModuleInfo_getFlexModuleFactoryRequestHandler), false, 0, false);
	{
		As3Try _try3;
		bool _try3_pass = false;
		as3_try_enter(&_try3);
		if (setjmp(_try3.jb) == 0) {
			AS3_STORE_WB(ApplicationDomain *, AS3_NN(FactoryInfo *, self->factoryInfo)->applicationDomain, AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->loader))->applicationDomain);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try3.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try3.error, &Error_class);
			(void)error;
		}
		else
			_try3_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try3_pass)
			as3_throw(_try3.error);
	}
	self->_setup = true;
	V_EventDispatcher_dispatchEvent(self, (Event *)ModuleEvent_new(ModuleEvent_SETUP, false, false, 0, 0, NULL, NULL));
}

void ModuleInfo_progressHandler(ModuleInfo *self, ProgressEvent *param1)
{
	ModuleEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = ModuleEvent_new(ModuleEvent_PROGRESS, AS3_NN(ProgressEvent *, param1)->bubbles, AS3_NN(ProgressEvent *, param1)->cancelable, 0, 0, NULL, NULL);
	AS3_NN(ModuleEvent *, _loc2_)->bytesLoaded = AS3_NN(ProgressEvent *, param1)->bytesLoaded;
	AS3_NN(ModuleEvent *, _loc2_)->bytesTotal = AS3_NN(ProgressEvent *, param1)->bytesTotal;
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

void ModuleInfo_completeHandler(ModuleInfo *self, Event *param1)
{
	ModuleEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = ModuleEvent_new(ModuleEvent_PROGRESS, AS3_NN(Event *, param1)->bubbles, AS3_NN(Event *, param1)->cancelable, 0, 0, NULL, NULL);
	AS3_NN(ModuleEvent *, _loc2_)->bytesLoaded = (Number)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->loader))->bytesLoaded);
	AS3_NN(ModuleEvent *, _loc2_)->bytesTotal = (Number)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->loader))->bytesTotal);
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

void ModuleInfo_errorHandler(ModuleInfo *self, ErrorEvent *param1)
{
	ModuleEvent *_loc2_ = NULL;
	AS3_SELF(self);
	self->_error = true;
	_loc2_ = ModuleEvent_new(ModuleEvent_ERROR, AS3_NN(ErrorEvent *, param1)->bubbles, AS3_NN(ErrorEvent *, param1)->cancelable, 0, 0, NULL, NULL);
	AS3_NN(ModuleEvent *, _loc2_)->bytesLoaded = 0;
	AS3_NN(ModuleEvent *, _loc2_)->bytesTotal = 0;
	AS3_STORE_FIELD(const char *, AS3_NN(ModuleEvent *, _loc2_), AS3_NN(ModuleEvent *, _loc2_)->errorText, AS3_NN(ErrorEvent *, param1)->text);
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

void ModuleInfo_getFlexModuleFactoryRequestHandler(ModuleInfo *self, Request *param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(AS3_NN(Request *, param1)->value, any_obj(self->parentModuleFactory));
}

void ModuleInfo_readyHandler(ModuleInfo *self, Event *param1)
{
	ModuleEvent *_loc2_ = NULL;
	AS3_SELF(self);
	self->_ready = true;
	AS3_NN(FactoryInfo *, self->factoryInfo)->bytesTotal = (int32_t)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->loader))->bytesTotal);
	_loc2_ = ModuleEvent_new(ModuleEvent_READY, false, false, 0, 0, NULL, NULL);
	AS3_NN(ModuleEvent *, _loc2_)->bytesLoaded = (Number)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->loader))->bytesLoaded);
	AS3_NN(ModuleEvent *, _loc2_)->bytesTotal = (Number)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->loader))->bytesTotal);
	ModuleInfo_clearLoader((ModuleInfo *)self);
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

void ModuleInfo_moduleErrorHandler(ModuleInfo *self, Event *param1)
{
	ModuleEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	self->_ready = true;
	AS3_NN(FactoryInfo *, self->factoryInfo)->bytesTotal = (int32_t)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->loader))->bytesTotal);
	ModuleInfo_clearLoader((ModuleInfo *)self);
	if (as3_is((void *)param1, &ModuleEvent_class)) {
		_loc2_ = ((ModuleEvent *)as3_cast((void *)param1, &ModuleEvent_class));
	} else {
		_loc2_ = ModuleEvent_new(ModuleEvent_ERROR, false, false, 0, 0, NULL, NULL);
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

bool ModuleInfo_inited;
void ModuleInfo_static_init(void)
{
	if (ModuleInfo_inited)
		return;
	ModuleInfo_inited = true;
	EventDispatcher_static_init();
}
