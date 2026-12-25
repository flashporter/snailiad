/* mx/utils/OnDemandEventDispatcher.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT OnDemandEventDispatcher_gvt = {
	.IEventDispatcher_addEventListener = (void *)OnDemandEventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)OnDemandEventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)OnDemandEventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)OnDemandEventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)OnDemandEventDispatcher_willTrigger,
};
static const As3GcRef OnDemandEventDispatcher_gcRefs[] = {
	{(uint16_t)offsetof(OnDemandEventDispatcher, _dispatcher), 0},
};
const As3Class OnDemandEventDispatcher_class = {
	"OnDemandEventDispatcher", NULL, (void *(*)(void))OnDemandEventDispatcher_new,
	.gvt = &OnDemandEventDispatcher_gvt,
	.gcRefs = OnDemandEventDispatcher_gcRefs,
	.gcRefCount = 1,
	.qualified = "mx.utils::OnDemandEventDispatcher",
};

OnDemandEventDispatcher *OnDemandEventDispatcher_new(void)
{
	OnDemandEventDispatcher *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &OnDemandEventDispatcher_class;
	OnDemandEventDispatcher_ctor(self);
	return self;
}

void OnDemandEventDispatcher_ctor(OnDemandEventDispatcher *self)
{
	/* super() */ (void)0;
}

void OnDemandEventDispatcher_addEventListener(OnDemandEventDispatcher *self, const char *param1, Any param2, bool param3, int32_t param4, bool param5)
{
	OnDemandEventDispatcher *_t1;
	AS3_SELF(self);
	if (self->_dispatcher == NULL) {
		_t1 = self, AS3_STORE_FIELD(EventDispatcher *, AS3_NN(OnDemandEventDispatcher *, _t1), AS3_NN(OnDemandEventDispatcher *, _t1)->_dispatcher, EventDispatcher_new((void *)self));
	}
	V_EventDispatcher_addEventListener(self->_dispatcher, param1, param2, param3, param4, param5);
}

bool OnDemandEventDispatcher_dispatchEvent(OnDemandEventDispatcher *self, Event *param1)
{
	AS3_SELF(self);
	if (self->_dispatcher != NULL) {
		return V_EventDispatcher_dispatchEvent(self->_dispatcher, param1);
	}
	return true;
	return false;
}

bool OnDemandEventDispatcher_hasEventListener(OnDemandEventDispatcher *self, const char *param1)
{
	AS3_SELF(self);
	if (self->_dispatcher != NULL) {
		return EventDispatcher_hasEventListener((EventDispatcher *)self->_dispatcher, param1);
	}
	return false;
	return false;
}

void OnDemandEventDispatcher_removeEventListener(OnDemandEventDispatcher *self, const char *param1, Any param2, bool param3)
{
	AS3_SELF(self);
	if (self->_dispatcher != NULL) {
		V_EventDispatcher_removeEventListener(self->_dispatcher, param1, param2, param3);
	}
}

bool OnDemandEventDispatcher_willTrigger(OnDemandEventDispatcher *self, const char *param1)
{
	AS3_SELF(self);
	if (self->_dispatcher != NULL) {
		return EventDispatcher_willTrigger((EventDispatcher *)self->_dispatcher, param1);
	}
	return false;
	return false;
}

void OnDemandEventDispatcher_static_init(void)
{
}
