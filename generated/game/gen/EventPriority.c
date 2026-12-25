/* mx/core/EventPriority.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *EventPriority_VERSION = "4.1.0.16076";
int32_t EventPriority_CURSOR_MANAGEMENT = 200;
int32_t EventPriority_BINDING = 100;
int32_t EventPriority_DEFAULT = 0;
int32_t EventPriority_DEFAULT_HANDLER = (-50);
int32_t EventPriority_EFFECT = (-100);

const As3Class EventPriority_class = {
	"EventPriority", NULL, (void *(*)(void))EventPriority_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.core::EventPriority",
};

EventPriority *EventPriority_new(void)
{
	EventPriority *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EventPriority_class;
	EventPriority_ctor(self);
	return self;
}

void EventPriority_ctor(EventPriority *self)
{
	/* super() */ (void)0;
}

void EventPriority_static_init(void)
{
}
