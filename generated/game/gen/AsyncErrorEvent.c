/* flash/events/AsyncErrorEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *AsyncErrorEvent_ASYNC_ERROR = "asyncError";

static const GameVT AsyncErrorEvent_gvt = {
	.Event_clone = (void *)AsyncErrorEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef AsyncErrorEvent_gcRefs[] = {
	{(uint16_t)offsetof(AsyncErrorEvent, type), 0},
	{(uint16_t)offsetof(AsyncErrorEvent, target), 1},
	{(uint16_t)offsetof(AsyncErrorEvent, currentTarget), 1},
	{(uint16_t)offsetof(AsyncErrorEvent, text), 0},
	{(uint16_t)offsetof(AsyncErrorEvent, error), 0},
};
const As3Class AsyncErrorEvent_class = {
	"AsyncErrorEvent", &ErrorEvent_class, NULL,
	.gvt = &AsyncErrorEvent_gvt,
	.gcRefs = AsyncErrorEvent_gcRefs,
	.gcRefCount = 5,
	.qualified = "flash.events::AsyncErrorEvent",
};

AsyncErrorEvent *AsyncErrorEvent_new(const char *type, bool bubbles, bool cancelable, const char *text, Error *error)
{
	AsyncErrorEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AsyncErrorEvent_class;
	Event_fields((Event *)self);
	TextEvent_fields((TextEvent *)self);
	ErrorEvent_fields((ErrorEvent *)self);
	AsyncErrorEvent_fields((AsyncErrorEvent *)self);
	AsyncErrorEvent_ctor(self, type, bubbles, cancelable, text, error);
	return self;
}

void AsyncErrorEvent_ctor(AsyncErrorEvent *self, const char *type, bool bubbles, bool cancelable, const char *text, Error *error)
{
	SUPER(ErrorEvent_ctor((ErrorEvent *)self, type, bubbles, cancelable, text, 0));
	AS3_STORE_FIELD(Error *, self, self->error, error);
}

Event *AsyncErrorEvent_clone(AsyncErrorEvent *self)
{
	AS3_SELF(self);
	return (Event *)AsyncErrorEvent_new(self->type, self->bubbles, self->cancelable, self->text, self->error);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void AsyncErrorEvent_fields(AsyncErrorEvent *self)
{
}

void AsyncErrorEvent_static_init(void)
{
}
