/* mx/modules/ModuleManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ModuleInfoProxy_gvt = {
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
	.IModuleInfo_get_data = (void *)ModuleInfoProxy_get_data,
	.IModuleInfo_set_data = (void *)ModuleInfoProxy_set_data,
	.IModuleInfo_get_error = (void *)ModuleInfoProxy_get_error,
	.IModuleInfo_get_factory = (void *)ModuleInfoProxy_get_factory,
	.IModuleInfo_get_loaded = (void *)ModuleInfoProxy_get_loaded,
	.IModuleInfo_get_ready = (void *)ModuleInfoProxy_get_ready,
	.IModuleInfo_get_setup = (void *)ModuleInfoProxy_get_setup,
	.IModuleInfo_get_url = (void *)ModuleInfoProxy_get_url,
	.IModuleInfo_load = (void *)ModuleInfoProxy_load,
	.IModuleInfo_release = (void *)ModuleInfoProxy_release,
	.IModuleInfo_unload = (void *)ModuleInfoProxy_unload,
	.IModuleInfo_publish = (void *)ModuleInfoProxy_publish,
};
static const As3GcRef ModuleInfoProxy_gcRefs[] = {
	{(uint16_t)offsetof(ModuleInfoProxy, _listeners), 1},
	{(uint16_t)offsetof(ModuleInfoProxy, _dispatchTarget), 1},
	{(uint16_t)offsetof(ModuleInfoProxy, info), 0},
	{(uint16_t)offsetof(ModuleInfoProxy, _data), 1},
};
const As3Class ModuleInfoProxy_class = {
	"ModuleInfoProxy", &EventDispatcher_class, NULL,
	.gvt = &ModuleInfoProxy_gvt,
	.gcRefs = ModuleInfoProxy_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.modules::ModuleInfoProxy",
};

ModuleInfoProxy *ModuleInfoProxy_new(ModuleInfo *param1)
{
	if (!ModuleInfoProxy_inited)
		ModuleInfoProxy_static_init();
	ModuleInfoProxy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ModuleInfoProxy_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->referenced = false;
	AS3_STORE_WB_ANY(self->_data, ANY_NULL);
	ModuleInfoProxy_ctor(self, param1);
	return self;
}

void ModuleInfoProxy_ctor(ModuleInfoProxy *self, ModuleInfo *param1)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(ModuleInfo *, self, self->info, param1);
	V_EventDispatcher_addEventListener(param1, ModuleEvent_SETUP, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false, 0, true);
	V_EventDispatcher_addEventListener(param1, ModuleEvent_PROGRESS, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false, 0, true);
	V_EventDispatcher_addEventListener(param1, ModuleEvent_READY, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false, 0, true);
	V_EventDispatcher_addEventListener(param1, ModuleEvent_ERROR, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false, 0, true);
	V_EventDispatcher_addEventListener(param1, ModuleEvent_UNLOAD, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false, 0, true);
}

Any ModuleInfoProxy_get_data(ModuleInfoProxy *self)
{
	AS3_SELF(self);
	return self->_data;
	return ANY_NULL;
}

void ModuleInfoProxy_set_data(ModuleInfoProxy *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_data, param1);
}

bool ModuleInfoProxy_get_error(ModuleInfoProxy *self)
{
	AS3_SELF(self);
	return ModuleInfo_get_error(self->info);
	return false;
}

void *ModuleInfoProxy_get_factory(ModuleInfoProxy *self)
{
	AS3_SELF(self);
	return ModuleInfo_get_factory(self->info);
	return NULL;
}

bool ModuleInfoProxy_get_loaded(ModuleInfoProxy *self)
{
	AS3_SELF(self);
	return ModuleInfo_get_loaded(self->info);
	return false;
}

bool ModuleInfoProxy_get_ready(ModuleInfoProxy *self)
{
	AS3_SELF(self);
	return ModuleInfo_get_ready(self->info);
	return false;
}

bool ModuleInfoProxy_get_setup(ModuleInfoProxy *self)
{
	AS3_SELF(self);
	return ModuleInfo_get_setup(self->info);
	return false;
}

const char *ModuleInfoProxy_get_url(ModuleInfoProxy *self)
{
	AS3_SELF(self);
	return ModuleInfo_get_url(self->info);
	return NULL;
}

void ModuleInfoProxy_publish(ModuleInfoProxy *self, void *param1)
{
	AS3_SELF(self);
	ModuleInfo_publish((ModuleInfo *)self->info, param1);
}

void ModuleInfoProxy_load(ModuleInfoProxy *self, ApplicationDomain *param1, SecurityDomain *param2, As3Bytes *param3, void *param4)
{
	ModuleEvent *_loc5_ = NULL;
	AS3_SELF(self);
	_loc5_ = NULL;
	ModuleInfo_resurrect((ModuleInfo *)self->info);
	if (!self->referenced) {
		ModuleInfo_addReference((ModuleInfo *)self->info);
		self->referenced = true;
	}
	if (ModuleInfo_get_error(self->info)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)ModuleEvent_new(ModuleEvent_ERROR, false, false, 0, 0, NULL, NULL));
	} else if (ModuleInfo_get_loaded(self->info)) {
		if (ModuleInfo_get_setup(self->info)) {
			V_EventDispatcher_dispatchEvent(self, (Event *)ModuleEvent_new(ModuleEvent_SETUP, false, false, 0, 0, NULL, NULL));
			if (ModuleInfo_get_ready(self->info)) {
				_loc5_ = ModuleEvent_new(ModuleEvent_PROGRESS, false, false, 0, 0, NULL, NULL);
				AS3_NN(ModuleEvent *, _loc5_)->bytesLoaded = ModuleInfo_get_size(self->info);
				AS3_NN(ModuleEvent *, _loc5_)->bytesTotal = ModuleInfo_get_size(self->info);
				V_EventDispatcher_dispatchEvent(self, (Event *)_loc5_);
				V_EventDispatcher_dispatchEvent(self, (Event *)ModuleEvent_new(ModuleEvent_READY, false, false, 0, 0, NULL, NULL));
			}
		}
	} else {
		ModuleInfo_load((ModuleInfo *)self->info, param1, param2, param3, param4);
	}
}

void ModuleInfoProxy_release(ModuleInfoProxy *self)
{
	AS3_SELF(self);
	if (self->referenced) {
		ModuleInfo_removeReference((ModuleInfo *)self->info);
		self->referenced = false;
	}
}

void ModuleInfoProxy_unload(ModuleInfoProxy *self)
{
	AS3_SELF(self);
	ModuleInfo_unload((ModuleInfo *)self->info);
	V_EventDispatcher_removeEventListener(self->info, ModuleEvent_SETUP, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false);
	V_EventDispatcher_removeEventListener(self->info, ModuleEvent_PROGRESS, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false);
	V_EventDispatcher_removeEventListener(self->info, ModuleEvent_READY, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false);
	V_EventDispatcher_removeEventListener(self->info, ModuleEvent_ERROR, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false);
	V_EventDispatcher_removeEventListener(self->info, ModuleEvent_UNLOAD, any_fn(self, (void *)ModuleInfoProxy_moduleEventHandler), false);
}

void ModuleInfoProxy_moduleEventHandler(ModuleInfoProxy *self, ModuleEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
}

bool ModuleInfoProxy_inited;
void ModuleInfoProxy_static_init(void)
{
	if (ModuleInfoProxy_inited)
		return;
	ModuleInfoProxy_inited = true;
	EventDispatcher_static_init();
}
