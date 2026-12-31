/* mx/resources/ResourceManagerImpl.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */

typedef struct ResourceManagerImpl_loadResourceModule_env ResourceManagerImpl_loadResourceModule_env;
struct ResourceManagerImpl_loadResourceModule_env {
	void *up;
	ResourceManagerImpl *self;
	void *moduleInfo;
	ResourceEventDispatcher *resourceEventDispatcher;
	Timer *timer;
	Any timerHandler;
	const char *url;
	bool updateFlag;
	ApplicationDomain *applicationDomain;
	SecurityDomain *securityDomain;
};
static void ResourceManagerImpl_fn1(ResourceManagerImpl_loadResourceModule_env *_penv, ModuleEvent *param1);
static Any ResourceManagerImpl_fn1_thunk(void *_penv, int argc, const Any *argv);
static void ResourceManagerImpl_fn2(ResourceManagerImpl_loadResourceModule_env *_penv, ModuleEvent *param1);
static Any ResourceManagerImpl_fn2_thunk(void *_penv, int argc, const Any *argv);
static void ResourceManagerImpl_fn3(ResourceManagerImpl_loadResourceModule_env *_penv, TimerEvent *param1);
static Any ResourceManagerImpl_fn3_thunk(void *_penv, int argc, const Any *argv);

void *ResourceManagerImpl_instance;
const char *ResourceManagerImpl_VERSION = "4.1.0.16076";

static const GameVT ResourceManagerImpl_gvt = {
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
	.IResourceManager_get_localeChain = (void *)ResourceManagerImpl_get_localeChain,
	.IResourceManager_set_localeChain = (void *)ResourceManagerImpl_set_localeChain,
	.IResourceManager_loadResourceModule = (void *)ResourceManagerImpl_loadResourceModule,
	.IResourceManager_unloadResourceModule = (void *)ResourceManagerImpl_unloadResourceModule,
	.IResourceManager_addResourceBundle = (void *)ResourceManagerImpl_addResourceBundle,
	.IResourceManager_removeResourceBundle = (void *)ResourceManagerImpl_removeResourceBundle,
	.IResourceManager_removeResourceBundlesForLocale = (void *)ResourceManagerImpl_removeResourceBundlesForLocale,
	.IResourceManager_update = (void *)ResourceManagerImpl_update,
	.IResourceManager_getLocales = (void *)ResourceManagerImpl_getLocales,
	.IResourceManager_getPreferredLocaleChain = (void *)ResourceManagerImpl_getPreferredLocaleChain,
	.IResourceManager_getBundleNamesForLocale = (void *)ResourceManagerImpl_getBundleNamesForLocale,
	.IResourceManager_getResourceBundle = (void *)ResourceManagerImpl_getResourceBundle,
	.IResourceManager_findResourceBundleWithResource = (void *)ResourceManagerImpl_findResourceBundleWithResource,
	.IResourceManager_getObject = (void *)ResourceManagerImpl_getObject,
	.IResourceManager_getString = (void *)ResourceManagerImpl_getString,
	.IResourceManager_getStringArray = (void *)ResourceManagerImpl_getStringArray,
	.IResourceManager_getNumber = (void *)ResourceManagerImpl_getNumber,
	.IResourceManager_getInt = (void *)ResourceManagerImpl_getInt,
	.IResourceManager_getUint = (void *)ResourceManagerImpl_getUint,
	.IResourceManager_getBoolean = (void *)ResourceManagerImpl_getBoolean,
	.IResourceManager_getClass = (void *)ResourceManagerImpl_getClass,
	.IResourceManager_installCompiledResourceBundles = (void *)ResourceManagerImpl_installCompiledResourceBundles,
	.IResourceManager_initializeLocaleChain = (void *)ResourceManagerImpl_initializeLocaleChain,
};
static const As3GcRef ResourceManagerImpl_gcRefs[] = {
	{(uint16_t)offsetof(ResourceManagerImpl, _listeners), 1},
	{(uint16_t)offsetof(ResourceManagerImpl, _dispatchTarget), 1},
	{(uint16_t)offsetof(ResourceManagerImpl, localeMap), 1},
	{(uint16_t)offsetof(ResourceManagerImpl, resourceModules), 1},
	{(uint16_t)offsetof(ResourceManagerImpl, _localeChain), 0},
};
const As3Class ResourceManagerImpl_class = {
	"ResourceManagerImpl", &EventDispatcher_class, (void *(*)(void))ResourceManagerImpl_new,
	.gvt = &ResourceManagerImpl_gvt,
	.gcRefs = ResourceManagerImpl_gcRefs,
	.gcRefCount = 5,
	.qualified = "mx.resources::ResourceManagerImpl",
};

ResourceManagerImpl *ResourceManagerImpl_new(void)
{
	if (!ResourceManagerImpl_inited)
		ResourceManagerImpl_static_init();
	ResourceManagerImpl *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResourceManagerImpl_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->initializedForNonFrameworkApp = false;
	ResourceManagerImpl_ctor(self);
	return self;
}

void ResourceManagerImpl_ctor(ResourceManagerImpl *self)
{
	Any _loc1_ = ANY_NULL;
	AS3_STORE_WB_ANY(self->localeMap, any_obj(Dict_new()));
	AS3_STORE_WB_ANY(self->resourceModules, any_obj(Dict_new()));
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	_loc1_ = SystemManagerGlobals_info;
	if (any_to_bool(_loc1_)) {
		ResourceManagerImpl_processInfo((ResourceManagerImpl *)self, _loc1_);
	}
	if (List_length(AS3_NN(As3List *, (*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)))) != 0) {
		dyn_callv_site(&_dx1, &ResourceManagerImpl_class, List_get((*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)), 0), "addEventListener", 2, (Any[]){any_str(FlexEvent_NEW_CHILD_APPLICATION), any_fn(self, (void *)ResourceManagerImpl_newChildApplicationHandler)});
	}
}

void *ResourceManagerImpl_getInstance(void)
{
	if (!(ResourceManagerImpl_instance != NULL)) {
		ResourceManagerImpl_instance = (void *)ResourceManagerImpl_new();
	}
	return ResourceManagerImpl_instance;
	return NULL;
}

As3List *ResourceManagerImpl_get_localeChain(ResourceManagerImpl *self)
{
	AS3_SELF(self);
	return self->_localeChain;
	return NULL;
}

void ResourceManagerImpl_set_localeChain(ResourceManagerImpl *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_localeChain, param1);
	ResourceManagerImpl_update((ResourceManagerImpl *)self);
}

void ResourceManagerImpl_installCompiledResourceBundles(ResourceManagerImpl *self, ApplicationDomain *param1, As3List *param2, As3List *param3)
{
	const char *_loc7_ = NULL;
	int32_t _loc8_ = 0;
	const char *_loc9_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	AS3_SELF(self);
	_loc7_ = NULL;
	_loc8_ = 0;
	_loc9_ = NULL;
	_loc4_ = ((param2 != NULL) ? (int32_t)(List_length(AS3_NN(As3List *, param2))) : 0);
	_loc5_ = ((param3 != NULL) ? (int32_t)(List_length(AS3_NN(As3List *, param3))) : 0);
	_loc6_ = 0;
	while (_loc6_ < _loc4_) {
		_loc7_ = any_coerce_str(List_get(param2, _loc6_));
		_loc8_ = 0;
		while (_loc8_ < _loc5_) {
			_loc9_ = any_coerce_str(List_get(param3, _loc8_));
			ResourceManagerImpl_installCompiledResourceBundle((ResourceManagerImpl *)self, param1, _loc7_, _loc9_);
			_loc8_++;
		}
		_loc6_++;
	}
}

void ResourceManagerImpl_installCompiledResourceBundle(ResourceManagerImpl *self, ApplicationDomain *param1, const char *param2, const char *param3)
{
	const char *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	const char *_loc7_ = NULL;
	const void *_loc8_ = NULL;
	ResourceBundle *_loc9_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = param3;
	_loc6_ = as3_str_indexOf(AS3_NN(const char *, param3), ":", 0);
	if (_loc6_ != (-1)) {
		_loc4_ = as3_str_substring(AS3_NN(const char *, param3), 0, _loc6_);
		_loc5_ = as3_str_substring(AS3_NN(const char *, param3), (Number)(((int64_t)_loc6_ + 1)), 0x7fffffff);
	}
	if (ResourceManagerImpl_getResourceBundle((ResourceManagerImpl *)self, param2, param3) != NULL) {
		return;
	}
	_loc7_ = AS3_CAT(param2, "$", _loc5_, "_properties");
	if (_loc4_ != NULL) {
		_loc7_ = AS3_CAT(_loc4_, ".", _loc7_);
	}
	_loc8_ = NULL;
	if (ApplicationDomain_hasDefinition((ApplicationDomain *)param1, _loc7_)) {
		_loc8_ = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)param1, _loc7_));
	}
	if (!(_loc8_ != NULL)) {
		_loc7_ = param3;
		if (ApplicationDomain_hasDefinition((ApplicationDomain *)param1, _loc7_)) {
			_loc8_ = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)param1, _loc7_));
		}
	}
	if (!(_loc8_ != NULL)) {
		_loc7_ = AS3_CAT(param3, "_properties");
		if (ApplicationDomain_hasDefinition((ApplicationDomain *)param1, _loc7_)) {
			_loc8_ = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)param1, _loc7_));
		}
	}
	if (!(_loc8_ != NULL)) {
		as3_throw(any_obj(Error_new(AS3_CAT("Could not find compiled resource bundle '", param3, "' for locale '", param2, "'."), 0)));
	}
	_loc9_ = ((ResourceBundle *)any_cast(as3_newv(_loc8_, 0, NULL), &ResourceBundle_class));
	AS3_STORE_FIELD(const char *, AS3_NN(ResourceBundle *, _loc9_), AS3_NN(ResourceBundle *, _loc9_)->_locale, param2);
	AS3_STORE_FIELD(const char *, AS3_NN(ResourceBundle *, _loc9_), AS3_NN(ResourceBundle *, _loc9_)->_bundleName, param3);
	ResourceManagerImpl_addResourceBundle((ResourceManagerImpl *)self, (void *)_loc9_);
}

void ResourceManagerImpl_newChildApplicationHandler(ResourceManagerImpl *self, FocusEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = dyn_call_index_in(&ResourceManagerImpl_class, AS3_NN(FocusEvent *, param1)->relatedObject, any_str("info"), 0, NULL);
	ResourceManagerImpl_processInfo((ResourceManagerImpl *)self, _loc2_);
}

void ResourceManagerImpl_processInfo(ResourceManagerImpl *self, Any param1)
{
	As3List *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	ApplicationDomain *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	ResourceManagerImpl *_t1;
	As3List *_t2;
	AS3_SELF(self);
	_loc2_ = ((As3List *)any_to_obj(dyn_index_in(&ResourceManagerImpl_class, param1, any_str("compiledLocales"))));
	ResourceBundle_locale_static = any_coerce_str((((_loc2_ != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) > (int64_t)0)) ? List_get(_loc2_, 0) : any_str("en_US")));
	_loc3_ = any_coerce_str(dyn_index_in(&ResourceManagerImpl_class, SystemManagerGlobals_parameters, any_str("localeChain")));
	if ((_loc3_ != NULL) && !as3_streq(_loc3_, "")) {
		_t1 = self, ResourceManagerImpl_set_localeChain(_t1, (_t2 = as3_str_split(AS3_NN(const char *, _loc3_), ",", 0x7fffffff)));
	}
	_loc4_ = AS3_ANY_TO(ApplicationDomain *, dyn_index_in(&ResourceManagerImpl_class, param1, any_str("currentDomain")), &ApplicationDomain_class);
	_loc5_ = ((As3List *)any_to_obj(dyn_index_in(&ResourceManagerImpl_class, param1, any_str("compiledResourceBundleNames"))));
	ResourceManagerImpl_installCompiledResourceBundles((ResourceManagerImpl *)self, _loc4_, _loc2_, _loc5_);
	if (!(ResourceManagerImpl_get_localeChain(self) != NULL)) {
		ResourceManagerImpl_initializeLocaleChain((ResourceManagerImpl *)self, _loc2_);
	}
}

void ResourceManagerImpl_initializeLocaleChain(ResourceManagerImpl *self, As3List *param1)
{
	ResourceManagerImpl *_t1;
	As3List *_t2;
	As3List *_t3;
	As3List *_t4;
	AS3_SELF(self);
	_t1 = self, ResourceManagerImpl_set_localeChain(_t1, (_t4 = (_t2 = param1, _t3 = ResourceManagerImpl_getSystemPreferredLocales((ResourceManagerImpl *)self), LocaleSorter_sortLocalesByPreference(_t2, _t3, NULL, true))));
}

void *ResourceManagerImpl_loadResourceModule(ResourceManagerImpl *self, const char *param1, bool param2, ApplicationDomain *param3, SecurityDomain *param4)
{
	Any errorHandler = ANY_NULL;
	Any readyHandler = ANY_NULL;
	Any _t1;
	const char *_t2;
	ResourceModuleInfo *_t3;
	AS3_SELF(self);
	ResourceManagerImpl_loadResourceModule_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->moduleInfo = NULL;
	_env->resourceEventDispatcher = NULL;
	_env->timer = NULL;
	_env->timerHandler = ANY_NULL;
	_env->url = NULL;
	_env->updateFlag = false;
	_env->applicationDomain = NULL;
	_env->securityDomain = NULL;
	AS3_STORE_WB(void *, _env->moduleInfo, NULL);
	AS3_STORE_WB(ResourceEventDispatcher *, _env->resourceEventDispatcher, NULL);
	AS3_STORE_WB(Timer *, _env->timer, NULL);
	AS3_STORE_WB_ANY(_env->timerHandler, any_obj(NULL));
	AS3_STORE_WB(const char *, _env->url, param1);
	_env->updateFlag = param2;
	AS3_STORE_WB(ApplicationDomain *, _env->applicationDomain, param3);
	AS3_STORE_WB(SecurityDomain *, _env->securityDomain, param4);
	AS3_STORE_WB(void *, _env->moduleInfo, ModuleManager_getModule(_env->url));
	AS3_STORE_WB(ResourceEventDispatcher *, _env->resourceEventDispatcher, ResourceEventDispatcher_new(_env->moduleInfo));
	readyHandler = any_fn4(_env, (void *)ResourceManagerImpl_fn1, ResourceManagerImpl_fn1_thunk, 1);
	V_IEventDispatcher_addEventListener(_env->moduleInfo, ModuleEvent_READY, readyHandler, false, 0, true);
	errorHandler = any_fn4(_env, (void *)ResourceManagerImpl_fn2, ResourceManagerImpl_fn2_thunk, 1);
	V_IEventDispatcher_addEventListener(_env->moduleInfo, ModuleEvent_ERROR, errorHandler, false, 0, true);
	_t1 = self->resourceModules, _t2 = _env->url, _t3 = ResourceModuleInfo_new(_env->moduleInfo, readyHandler, errorHandler), dyn_index_set_in(&ResourceManagerImpl_class, _t1, any_str(_t2), any_obj(_t3));
	AS3_STORE_WB(Timer *, _env->timer, Timer_new(0, 0));
	AS3_STORE_WB_ANY(_env->timerHandler, any_fn4(_env, (void *)ResourceManagerImpl_fn3, ResourceManagerImpl_fn3_thunk, 1));
	V_EventDispatcher_addEventListener(_env->timer, TimerEvent_TIMER, _env->timerHandler, false, 0, true);
	Timer_start((Timer *)_env->timer);
	return (void *)_env->resourceEventDispatcher;
	return NULL;
}

void ResourceManagerImpl_unloadResourceModule(ResourceManagerImpl *self, const char *param1, bool param2)
{
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	const char *_loc7_ = NULL;
	const char *_loc8_ = NULL;
	ResourceModuleInfo *_loc3_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = NULL;
	_loc8_ = NULL;
	_loc3_ = AS3_ANY_TO(ResourceModuleInfo *, dyn_index_in(&ResourceManagerImpl_class, self->resourceModules, any_str(param1)), &ResourceModuleInfo_class);
	if (!(_loc3_ != NULL)) {
		return;
	}
	if (AS3_NN(ResourceModuleInfo *, _loc3_)->resourceModule != NULL) {
		_loc4_ = V_IResourceModule_get_resourceBundles(AS3_NN(ResourceModuleInfo *, _loc3_)->resourceModule);
		if (_loc4_ != NULL) {
			_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
			_loc6_ = 0;
			while (_loc6_ < _loc5_) {
				_loc7_ = any_coerce_str(dyn_get_site(&_dx3, &ResourceManagerImpl_class, List_get(_loc4_, _loc6_), "locale"));
				_loc8_ = any_coerce_str(dyn_get_site(&_dx4, &ResourceManagerImpl_class, List_get(_loc4_, _loc6_), "bundleName"));
				ResourceManagerImpl_removeResourceBundle((ResourceManagerImpl *)self, _loc7_, _loc8_);
				_loc6_++;
			}
		}
	}
	dyn_index_set_in(&ResourceManagerImpl_class, self->resourceModules, any_str(param1), any_obj(NULL));
	dyn_delete(self->resourceModules, any_str(param1));
	V_IModuleInfo_unload(AS3_NN(ResourceModuleInfo *, _loc3_)->moduleInfo);
	if (param2) {
		ResourceManagerImpl_update((ResourceManagerImpl *)self);
	}
}

void ResourceManagerImpl_addResourceBundle(ResourceManagerImpl *self, void *param1)
{
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = V_IResourceBundle_get_locale(param1);
	_loc3_ = V_IResourceBundle_get_bundleName(param1);
	if (!(any_to_bool(dyn_index_in(&ResourceManagerImpl_class, self->localeMap, any_str(_loc2_))))) {
		dyn_index_set_in(&ResourceManagerImpl_class, self->localeMap, any_str(_loc2_), any_obj(Dict_new()));
	}
	dyn_index_set_in(&ResourceManagerImpl_class, dyn_index_in(&ResourceManagerImpl_class, self->localeMap, any_str(_loc2_)), any_str(_loc3_), any_obj(param1));
}

void *ResourceManagerImpl_getResourceBundle(ResourceManagerImpl *self, const char *param1, const char *param2)
{
	Any _loc3_ = ANY_NULL;
	AS3_SELF(self);
	_loc3_ = dyn_index_in(&ResourceManagerImpl_class, self->localeMap, any_str(param1));
	if (!(any_to_bool(_loc3_))) {
		return NULL;
	}
	return ((void *)any_to_obj(dyn_index_in(&ResourceManagerImpl_class, _loc3_, any_str(param2))));
	return NULL;
}

void ResourceManagerImpl_removeResourceBundle(ResourceManagerImpl *self, const char *param1, const char *param2)
{
	AS3_SELF(self);
	dyn_delete(dyn_index_in(&ResourceManagerImpl_class, self->localeMap, any_str(param1)), any_str(param2));
	if ((int64_t)(List_length(AS3_NN(As3List *, ResourceManagerImpl_getBundleNamesForLocale((ResourceManagerImpl *)self, param1)))) == (int64_t)0) {
		dyn_delete(self->localeMap, any_str(param1));
	}
}

void ResourceManagerImpl_removeResourceBundlesForLocale(ResourceManagerImpl *self, const char *param1)
{
	AS3_SELF(self);
	dyn_delete(self->localeMap, any_str(param1));
}

void ResourceManagerImpl_update(ResourceManagerImpl *self)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, Event_new(Event_CHANGE, false, false));
}

As3List *ResourceManagerImpl_getLocales(ResourceManagerImpl *self)
{
	const char *_loc2_ = NULL;
	As3List *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = List_new();
	for (_o1 = self->localeMap, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		List_push(AS3_NN(As3List *, _loc1_), any_str(_loc2_));
	}
	return _loc1_;
	return NULL;
}

As3List *ResourceManagerImpl_getPreferredLocaleChain(ResourceManagerImpl *self)
{
	As3List *_t1;
	As3List *_t2;
	AS3_SELF(self);
	return (_t1 = ResourceManagerImpl_getLocales((ResourceManagerImpl *)self), _t2 = ResourceManagerImpl_getSystemPreferredLocales((ResourceManagerImpl *)self), LocaleSorter_sortLocalesByPreference(_t1, _t2, NULL, true));
	return NULL;
}

As3List *ResourceManagerImpl_getBundleNamesForLocale(ResourceManagerImpl *self, const char *param1)
{
	const char *_loc3_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = List_new();
	for (_o1 = dyn_index_in(&ResourceManagerImpl_class, self->localeMap, any_str(param1)), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		List_push(AS3_NN(As3List *, _loc2_), any_str(_loc3_));
	}
	return _loc2_;
	return NULL;
}

void *ResourceManagerImpl_findResourceBundleWithResource(ResourceManagerImpl *self, const char *param1, const char *param2)
{
	const char *_loc5_ = NULL;
	Any _loc6_ = ANY_NULL;
	void *_loc7_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc6_ = any_obj(NULL);
	_loc7_ = NULL;
	if (!(self->_localeChain != NULL)) {
		return NULL;
	}
	_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, self->_localeChain)));
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc5_ = any_coerce_str(List_get(ResourceManagerImpl_get_localeChain(self), _loc4_));
		_loc6_ = dyn_index_in(&ResourceManagerImpl_class, self->localeMap, any_str(_loc5_));
		if (any_to_bool(_loc6_)) {
			_loc7_ = ((void *)any_to_obj(dyn_index_in(&ResourceManagerImpl_class, _loc6_, any_str(param1))));
			if (_loc7_ != NULL) {
				if (dyn_has_in(AS3_SCOPE_PUBLIC, V_IResourceBundle_get_content(_loc7_), any_str(param2))) {
					return _loc7_;
				}
			}
		}
		_loc4_++;
	}
	return NULL;
	return NULL;
}

Any ResourceManagerImpl_getObject(ResourceManagerImpl *self, const char *param1, const char *param2, const char *param3)
{
	void *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = ResourceManagerImpl_findBundle((ResourceManagerImpl *)self, param1, param2, param3);
	if (!(_loc4_ != NULL)) {
		return ANY_UNDEF;
	}
	return dyn_index_in(&ResourceManagerImpl_class, V_IResourceBundle_get_content(_loc4_), any_str(param2));
	return ANY_UNDEF;
}

const char *ResourceManagerImpl_getString(ResourceManagerImpl *self, const char *param1, const char *param2, As3List *param3, const char *param4)
{
	void *_loc5_ = NULL;
	const char *_loc6_ = NULL;
	AS3_SELF(self);
	_loc5_ = ResourceManagerImpl_findBundle((ResourceManagerImpl *)self, param1, param2, param4);
	if (!(_loc5_ != NULL)) {
		return NULL;
	}
	_loc6_ = any_String(dyn_index_in(&ResourceManagerImpl_class, V_IResourceBundle_get_content(_loc5_), any_str(param2)));
	if (param3 != NULL) {
		_loc6_ = StringUtil_substitute(_loc6_, LIST(any_obj(param3)));
	}
	return _loc6_;
	return NULL;
}

As3List *ResourceManagerImpl_getStringArray(ResourceManagerImpl *self, const char *param1, const char *param2, const char *param3)
{
	void *_loc4_ = NULL;
	Any _loc5_ = ANY_UNDEF;
	As3List *_loc6_ = NULL;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	As3List *_t1;
	int32_t _t2;
	const char *_t3;
	AS3_SELF(self);
	_loc4_ = ResourceManagerImpl_findBundle((ResourceManagerImpl *)self, param1, param2, param3);
	if (!(_loc4_ != NULL)) {
		return NULL;
	}
	_loc5_ = dyn_index_in(&ResourceManagerImpl_class, V_IResourceBundle_get_content(_loc4_), any_str(param2));
	_loc6_ = as3_str_split(AS3_NN(const char *, any_String(_loc5_)), ",", 0x7fffffff);
	_loc7_ = (int32_t)(List_length(AS3_NN(As3List *, _loc6_)));
	_loc8_ = 0;
	while (_loc8_ < _loc7_) {
		_t1 = _loc6_, _t2 = _loc8_, _t3 = StringUtil_trim(any_coerce_str(List_get(_loc6_, _loc8_))), List_set(_t1, _t2, any_str(_t3));
		_loc8_++;
	}
	return _loc6_;
	return NULL;
}

Number ResourceManagerImpl_getNumber(ResourceManagerImpl *self, const char *param1, const char *param2, const char *param3)
{
	void *_loc4_ = NULL;
	Any _loc5_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc4_ = ResourceManagerImpl_findBundle((ResourceManagerImpl *)self, param1, param2, param3);
	if (!(_loc4_ != NULL)) {
		return NAN;
	}
	_loc5_ = dyn_index_in(&ResourceManagerImpl_class, V_IResourceBundle_get_content(_loc4_), any_str(param2));
	return any_to_num(_loc5_);
	return NAN;
}

int32_t ResourceManagerImpl_getInt(ResourceManagerImpl *self, const char *param1, const char *param2, const char *param3)
{
	void *_loc4_ = NULL;
	Any _loc5_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc4_ = ResourceManagerImpl_findBundle((ResourceManagerImpl *)self, param1, param2, param3);
	if (!(_loc4_ != NULL)) {
		return 0;
	}
	_loc5_ = dyn_index_in(&ResourceManagerImpl_class, V_IResourceBundle_get_content(_loc4_), any_str(param2));
	return AS3_INT(any_to_num(_loc5_));
	return 0;
}

uint32_t ResourceManagerImpl_getUint(ResourceManagerImpl *self, const char *param1, const char *param2, const char *param3)
{
	void *_loc4_ = NULL;
	Any _loc5_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc4_ = ResourceManagerImpl_findBundle((ResourceManagerImpl *)self, param1, param2, param3);
	if (!(_loc4_ != NULL)) {
		return 0;
	}
	_loc5_ = dyn_index_in(&ResourceManagerImpl_class, V_IResourceBundle_get_content(_loc4_), any_str(param2));
	return AS3_UINT(any_to_num(_loc5_));
	return 0;
}

bool ResourceManagerImpl_getBoolean(ResourceManagerImpl *self, const char *param1, const char *param2, const char *param3)
{
	void *_loc4_ = NULL;
	Any _loc5_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc4_ = ResourceManagerImpl_findBundle((ResourceManagerImpl *)self, param1, param2, param3);
	if (!(_loc4_ != NULL)) {
		return false;
	}
	_loc5_ = dyn_index_in(&ResourceManagerImpl_class, V_IResourceBundle_get_content(_loc4_), any_str(param2));
	return as3_streq(as3_str_toLowerCase(AS3_NN(const char *, any_String(_loc5_))), "true");
	return false;
}

const void *ResourceManagerImpl_getClass(ResourceManagerImpl *self, const char *param1, const char *param2, const char *param3)
{
	void *_loc4_ = NULL;
	Any _loc5_ = ANY_UNDEF;
	Any _t1;
	AS3_SELF(self);
	_loc4_ = ResourceManagerImpl_findBundle((ResourceManagerImpl *)self, param1, param2, param3);
	if (!(_loc4_ != NULL)) {
		return NULL;
	}
	_loc5_ = dyn_index_in(&ResourceManagerImpl_class, V_IResourceBundle_get_content(_loc4_), any_str(param2));
	return ((_t1 = _loc5_), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL);
	return NULL;
}

void *ResourceManagerImpl_findBundle(ResourceManagerImpl *self, const char *param1, const char *param2, const char *param3)
{
	AS3_SELF(self);
	ResourceManagerImpl_supportNonFrameworkApps((ResourceManagerImpl *)self);
	return ((param3 != NULL) ? ResourceManagerImpl_getResourceBundle((ResourceManagerImpl *)self, param3, param1) : ResourceManagerImpl_findResourceBundleWithResource((ResourceManagerImpl *)self, param1, param2));
	return NULL;
}

void ResourceManagerImpl_supportNonFrameworkApps(ResourceManagerImpl *self)
{
	ApplicationDomain *_loc1_ = NULL;
	const void *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	AS3_SELF(self);
	if (self->initializedForNonFrameworkApp) {
		return;
	}
	self->initializedForNonFrameworkApp = true;
	if ((int64_t)(List_length(AS3_NN(As3List *, ResourceManagerImpl_getLocales((ResourceManagerImpl *)self)))) > (int64_t)0) {
		return;
	}
	_loc1_ = ApplicationDomain_get_currentDomain();
	if (!(ApplicationDomain_hasDefinition((ApplicationDomain *)_loc1_, "_CompiledResourceBundleInfo"))) {
		return;
	}
	_loc2_ = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)_loc1_, "_CompiledResourceBundleInfo"));
	_loc3_ = ((As3List *)any_to_obj(dyn_get_site(&_dx5, &ResourceManagerImpl_class, any_classref(_loc2_), "compiledLocales")));
	_loc4_ = ((As3List *)any_to_obj(dyn_get_site(&_dx6, &ResourceManagerImpl_class, any_classref(_loc2_), "compiledResourceBundleNames")));
	ResourceManagerImpl_installCompiledResourceBundles((ResourceManagerImpl *)self, _loc1_, _loc3_, _loc4_);
	ResourceManagerImpl_set_localeChain(self, _loc3_);
}

As3List *ResourceManagerImpl_getSystemPreferredLocales(ResourceManagerImpl *self)
{
	As3List *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (any_to_bool(dyn_index_in(&ResourceManagerImpl_class, any_class(&Capabilities_class), any_str("languages")))) {
		_loc1_ = ((As3List *)any_to_obj(dyn_index_in(&ResourceManagerImpl_class, any_class(&Capabilities_class), any_str("languages"))));
	} else {
		_loc1_ = LIST(any_str(Capabilities_language));
	}
	return _loc1_;
	return NULL;
}

void ResourceManagerImpl_dumpResourceModule(ResourceManagerImpl *self, Any param1)
{
	ResourceBundle *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	const char *_t2;
	const char *_t3;
	uint32_t _i4;
	As3List *_l4;
	Any _o4;
	uint32_t _d4;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	for (_l1 = any_values(dyn_get_site(&_dx7, &ResourceManagerImpl_class, param1, "resourceBundles")), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = AS3_ITEM_TO(ResourceBundle *, List_get(_l1, _i1), List_getObj(_l1, _i1), &ResourceBundle_class);
		_t2 = ResourceBundle_get_locale(_loc2_), _t3 = ResourceBundle_get_bundleName(_loc2_), (As3_traceOn ? as3_trace(AS3_CAT(_t2, " ", _t3)) : (void)0);
		for (_o4 = ResourceBundle_get_content(_loc2_), _d4 = as3_dictDeletes, _l4 = any_keys(_o4), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
			if (any_key_gone(_o4, _l4, _i4, _d4)) {
				continue;
			}
			_loc3_ = any_coerce_str(List_get(_l4, _i4));
		}
	}
}

bool ResourceManagerImpl_inited;
void ResourceManagerImpl_static_init(void)
{
	if (ResourceManagerImpl_inited)
		return;
	ResourceManagerImpl_inited = true;
	EventDispatcher_static_init();
}

static void ResourceManagerImpl_fn1(ResourceManagerImpl_loadResourceModule_env *_penv, ModuleEvent *param1)
{
	(void)_penv;
	Any _loc2_ = ANY_UNDEF;
	ResourceManagerImpl *self = _penv->self;
	(void)self;
	_loc2_ = V_IFlexModuleFactory_create(V_IModuleInfo_get_factory(ModuleEvent_get_module(param1)), List_new());
	dyn_set_site(&_dx2, &ResourceManagerImpl_class, dyn_index_in(&ResourceManagerImpl_class, self->resourceModules, any_str(V_IModuleInfo_get_url(ModuleEvent_get_module(param1)))), "resourceModule", _loc2_);
	if (_penv->updateFlag) {
		ResourceManagerImpl_update((ResourceManagerImpl *)self);
	}
}

static Any ResourceManagerImpl_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ResourceManagerImpl_fn1(_penv, (argc > 0 ? AS3_ANY_TO(ModuleEvent *, argv[0], &ModuleEvent_class) : AS3_ANY_TO(ModuleEvent *, ANY_UNDEF, &ModuleEvent_class)));
	return ANY_UNDEF;
}

static void ResourceManagerImpl_fn2(ResourceManagerImpl_loadResourceModule_env *_penv, ModuleEvent *param1)
{
	(void)_penv;
	ResourceEvent *_loc3_ = NULL;
	const char *_loc2_ = NULL;
	ResourceManagerImpl *self = _penv->self;
	(void)self;
	_loc3_ = NULL;
	_loc2_ = AS3_CAT("Unable to load resource module from ", _penv->url);
	if (EventDispatcher_willTrigger((EventDispatcher *)_penv->resourceEventDispatcher, ResourceEvent_ERROR)) {
		_loc3_ = ResourceEvent_new(ResourceEvent_ERROR, AS3_NN(ModuleEvent *, param1)->bubbles, AS3_NN(ModuleEvent *, param1)->cancelable, 0, 0, NULL);
		AS3_NN(ResourceEvent *, _loc3_)->bytesLoaded = 0;
		AS3_NN(ResourceEvent *, _loc3_)->bytesTotal = 0;
		AS3_STORE_FIELD(const char *, AS3_NN(ResourceEvent *, _loc3_), AS3_NN(ResourceEvent *, _loc3_)->errorText, _loc2_);
		V_EventDispatcher_dispatchEvent(_penv->resourceEventDispatcher, (Event *)_loc3_);
		return;
	}
	as3_throw(any_obj(Error_new(_loc2_, 0)));
}

static Any ResourceManagerImpl_fn2_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ResourceManagerImpl_fn2(_penv, (argc > 0 ? AS3_ANY_TO(ModuleEvent *, argv[0], &ModuleEvent_class) : AS3_ANY_TO(ModuleEvent *, ANY_UNDEF, &ModuleEvent_class)));
	return ANY_UNDEF;
}

static void ResourceManagerImpl_fn3(ResourceManagerImpl_loadResourceModule_env *_penv, TimerEvent *param1)
{
	(void)_penv;
	ResourceManagerImpl *self = _penv->self;
	(void)self;
	V_EventDispatcher_removeEventListener(_penv->timer, TimerEvent_TIMER, _penv->timerHandler, false);
	Timer_stop((Timer *)_penv->timer);
	V_IModuleInfo_load(_penv->moduleInfo, _penv->applicationDomain, _penv->securityDomain, NULL, NULL);
}

static Any ResourceManagerImpl_fn3_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	ResourceManagerImpl_fn3(_penv, (argc > 0 ? AS3_ANY_TO(TimerEvent *, argv[0], &TimerEvent_class) : AS3_ANY_TO(TimerEvent *, ANY_UNDEF, &TimerEvent_class)));
	return ANY_UNDEF;
}

