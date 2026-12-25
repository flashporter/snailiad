/* mx/events/ResizeEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ResizeEvent_VERSION = "4.1.0.16076";
const char *ResizeEvent_RESIZE = "resize";

static const GameVT ResizeEvent_gvt = {
	.Event_clone = (void *)ResizeEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ResizeEvent_gcRefs[] = {
	{(uint16_t)offsetof(ResizeEvent, type), 0},
	{(uint16_t)offsetof(ResizeEvent, target), 1},
	{(uint16_t)offsetof(ResizeEvent, currentTarget), 1},
};
const As3Class ResizeEvent_class = {
	"ResizeEvent", &Event_class, NULL,
	.gvt = &ResizeEvent_gvt,
	.gcRefs = ResizeEvent_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.events::ResizeEvent",
};

ResizeEvent *ResizeEvent_new(const char *param1, bool param2, bool param3, Number param4, Number param5)
{
	ResizeEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResizeEvent_class;
	Event_fields((Event *)self);
	self->oldHeight = NAN;
	self->oldWidth = NAN;
	ResizeEvent_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void ResizeEvent_ctor(ResizeEvent *self, const char *param1, bool param2, bool param3, Number param4, Number param5)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	self->oldWidth = param4;
	self->oldHeight = param5;
}

Event *ResizeEvent_clone(ResizeEvent *self)
{
	AS3_SELF(self);
	return (Event *)ResizeEvent_new(self->type, self->bubbles, self->cancelable, self->oldWidth, self->oldHeight);
	return NULL;
}

void ResizeEvent_static_init(void)
{
}
