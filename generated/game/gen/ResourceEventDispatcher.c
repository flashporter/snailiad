/* mx/resources/ResourceManagerImpl.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ResourceEventDispatcher_gvt = {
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
static const As3GcRef ResourceEventDispatcher_gcRefs[] = {
	{(uint16_t)offsetof(ResourceEventDispatcher, _listeners), 1},
	{(uint16_t)offsetof(ResourceEventDispatcher, _dispatchTarget), 1},
};
const As3Class ResourceEventDispatcher_class = {
	"ResourceEventDispatcher", &EventDispatcher_class, NULL,
	.gvt = &ResourceEventDispatcher_gvt,
	.gcRefs = ResourceEventDispatcher_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.resources::ResourceEventDispatcher",
};

ResourceEventDispatcher *ResourceEventDispatcher_new(void *param1)
{
	if (!ResourceEventDispatcher_inited)
		ResourceEventDispatcher_static_init();
	ResourceEventDispatcher *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResourceEventDispatcher_class;
	EventDispatcher_fields((EventDispatcher *)self);
	ResourceEventDispatcher_ctor(self, param1);
	return self;
}

void ResourceEventDispatcher_ctor(ResourceEventDispatcher *self, void *param1)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	V_IEventDispatcher_addEventListener(param1, ModuleEvent_ERROR, any_fn(self, (void *)ResourceEventDispatcher_moduleInfo_errorHandler), false, 0, true);
	V_IEventDispatcher_addEventListener(param1, ModuleEvent_PROGRESS, any_fn(self, (void *)ResourceEventDispatcher_moduleInfo_progressHandler), false, 0, true);
	V_IEventDispatcher_addEventListener(param1, ModuleEvent_READY, any_fn(self, (void *)ResourceEventDispatcher_moduleInfo_readyHandler), false, 0, true);
}

void ResourceEventDispatcher_moduleInfo_errorHandler(ResourceEventDispatcher *self, ModuleEvent *param1)
{
	ResourceEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = ResourceEvent_new(ResourceEvent_ERROR, AS3_NN(ModuleEvent *, param1)->bubbles, AS3_NN(ModuleEvent *, param1)->cancelable, 0, 0, NULL);
	AS3_NN(ResourceEvent *, _loc2_)->bytesLoaded = AS3_NN(ModuleEvent *, param1)->bytesLoaded;
	AS3_NN(ResourceEvent *, _loc2_)->bytesTotal = AS3_NN(ModuleEvent *, param1)->bytesTotal;
	AS3_STORE_FIELD(const char *, AS3_NN(ResourceEvent *, _loc2_), AS3_NN(ResourceEvent *, _loc2_)->errorText, AS3_NN(ModuleEvent *, param1)->errorText);
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

void ResourceEventDispatcher_moduleInfo_progressHandler(ResourceEventDispatcher *self, ModuleEvent *param1)
{
	ResourceEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = ResourceEvent_new(ResourceEvent_PROGRESS, AS3_NN(ModuleEvent *, param1)->bubbles, AS3_NN(ModuleEvent *, param1)->cancelable, 0, 0, NULL);
	AS3_NN(ResourceEvent *, _loc2_)->bytesLoaded = AS3_NN(ModuleEvent *, param1)->bytesLoaded;
	AS3_NN(ResourceEvent *, _loc2_)->bytesTotal = AS3_NN(ModuleEvent *, param1)->bytesTotal;
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

void ResourceEventDispatcher_moduleInfo_readyHandler(ResourceEventDispatcher *self, ModuleEvent *param1)
{
	ResourceEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = ResourceEvent_new(ResourceEvent_COMPLETE, false, false, 0, 0, NULL);
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

bool ResourceEventDispatcher_inited;
void ResourceEventDispatcher_static_init(void)
{
	if (ResourceEventDispatcher_inited)
		return;
	ResourceEventDispatcher_inited = true;
	EventDispatcher_static_init();
}
