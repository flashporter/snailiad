/* mx/modules/ModuleManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char *ModuleManager_VERSION = "4.1.0.16076";

const As3Class ModuleManager_class = {
	"ModuleManager", NULL, (void *(*)(void))ModuleManager_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.modules::ModuleManager",
};

ModuleManager *ModuleManager_new(void)
{
	ModuleManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ModuleManager_class;
	ModuleManager_ctor(self);
	return self;
}

void ModuleManager_ctor(ModuleManager *self)
{
	/* super() */ (void)0;
}

void *ModuleManager_getModule(const char *param1)
{
	return ((void *)any_to_obj(dyn_callv_site(&_dx1, &ModuleManager_class, ModuleManager_getSingleton(), "getModule", 1, (Any[]){any_str(param1)})));
	return NULL;
}

void *ModuleManager_getAssociatedFactory(Any param1)
{
	return ((void *)any_to_obj(dyn_callv_site(&_dx2, &ModuleManager_class, ModuleManager_getSingleton(), "getAssociatedFactory", 1, (Any[]){param1})));
	return NULL;
}

Any ModuleManager_getSingleton(void)
{
	const void *_t1;
	if (!(any_to_bool((*((ModuleManagerGlobals_inited ? (void)0 : ModuleManagerGlobals_static_init()), &ModuleManagerGlobals_managerSingleton))))) {
		_t1 = &ModuleManagerGlobals_class, AS3_STORE_WB_ANY((*((ModuleManagerGlobals_inited ? (void)0 : ModuleManagerGlobals_static_init()), &ModuleManagerGlobals_managerSingleton)), any_obj(ModuleManagerImpl_new()));
	}
	return (*((ModuleManagerGlobals_inited ? (void)0 : ModuleManagerGlobals_static_init()), &ModuleManagerGlobals_managerSingleton));
	return ANY_NULL;
}

void ModuleManager_static_init(void)
{
}
