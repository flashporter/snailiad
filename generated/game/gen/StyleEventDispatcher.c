/* mx/styles/StyleManagerImpl.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT StyleEventDispatcher_gvt = {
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
static const As3GcRef StyleEventDispatcher_gcRefs[] = {
	{(uint16_t)offsetof(StyleEventDispatcher, _listeners), 1},
	{(uint16_t)offsetof(StyleEventDispatcher, _dispatchTarget), 1},
};
const As3Class StyleEventDispatcher_class = {
	"StyleEventDispatcher", &EventDispatcher_class, NULL,
	.gvt = &StyleEventDispatcher_gvt,
	.gcRefs = StyleEventDispatcher_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.styles::StyleEventDispatcher",
};

StyleEventDispatcher *StyleEventDispatcher_new(void *param1)
{
	if (!StyleEventDispatcher_inited)
		StyleEventDispatcher_static_init();
	StyleEventDispatcher *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StyleEventDispatcher_class;
	EventDispatcher_fields((EventDispatcher *)self);
	StyleEventDispatcher_ctor(self, param1);
	return self;
}

void StyleEventDispatcher_ctor(StyleEventDispatcher *self, void *param1)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	V_IEventDispatcher_addEventListener(param1, ModuleEvent_PROGRESS, any_fn(self, (void *)StyleEventDispatcher_moduleInfo_progressHandler), false, 0, true);
	V_IEventDispatcher_addEventListener(param1, ModuleEvent_READY, any_fn(self, (void *)StyleEventDispatcher_moduleInfo_readyHandler), false, 0, true);
}

void StyleEventDispatcher_moduleInfo_progressHandler(StyleEventDispatcher *self, ModuleEvent *param1)
{
	StyleEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = StyleEvent_new(StyleEvent_PROGRESS, AS3_NN(ModuleEvent *, param1)->bubbles, AS3_NN(ModuleEvent *, param1)->cancelable, 0, 0, NULL);
	AS3_NN(StyleEvent *, _loc2_)->bytesLoaded = AS3_NN(ModuleEvent *, param1)->bytesLoaded;
	AS3_NN(StyleEvent *, _loc2_)->bytesTotal = AS3_NN(ModuleEvent *, param1)->bytesTotal;
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

void StyleEventDispatcher_moduleInfo_readyHandler(StyleEventDispatcher *self, ModuleEvent *param1)
{
	StyleEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = StyleEvent_new(StyleEvent_COMPLETE, false, false, 0, 0, NULL);
	AS3_NN(StyleEvent *, _loc2_)->bytesLoaded = AS3_NN(ModuleEvent *, param1)->bytesLoaded;
	AS3_NN(StyleEvent *, _loc2_)->bytesTotal = AS3_NN(ModuleEvent *, param1)->bytesTotal;
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
}

bool StyleEventDispatcher_inited;
void StyleEventDispatcher_static_init(void)
{
	if (StyleEventDispatcher_inited)
		return;
	StyleEventDispatcher_inited = true;
	EventDispatcher_static_init();
}
