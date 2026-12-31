/* mx/filters/BaseFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *BaseFilter_CHANGE = "change";

static const GameVT BaseFilter_gvt = {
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
static const As3GcRef BaseFilter_gcRefs[] = {
	{(uint16_t)offsetof(BaseFilter, _listeners), 1},
	{(uint16_t)offsetof(BaseFilter, _dispatchTarget), 1},
};
const As3Class BaseFilter_class = {
	"BaseFilter", &EventDispatcher_class, NULL,
	.gvt = &BaseFilter_gvt,
	.gcRefs = BaseFilter_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.filters::BaseFilter",
};

BaseFilter *BaseFilter_new(void *param1)
{
	if (!BaseFilter_inited)
		BaseFilter_static_init();
	BaseFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BaseFilter_class;
	EventDispatcher_fields((EventDispatcher *)self);
	BaseFilter_ctor(self, param1);
	return self;
}

void BaseFilter_ctor(BaseFilter *self, void *param1)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, param1));
}

void BaseFilter_notifyFilterChanged(BaseFilter *self)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, Event_new(BaseFilter_CHANGE, false, false));
}

bool BaseFilter_inited;
void BaseFilter_static_init(void)
{
	if (BaseFilter_inited)
		return;
	BaseFilter_inited = true;
	EventDispatcher_static_init();
}
