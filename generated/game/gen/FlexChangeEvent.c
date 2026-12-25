/* mx/events/FlexChangeEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FlexChangeEvent_VERSION = "4.1.0.16076";
const char *FlexChangeEvent_ADD_CHILD_BRIDGE = "addChildBridge";
const char *FlexChangeEvent_REMOVE_CHILD_BRIDGE = "removeChildBridge";
const char *FlexChangeEvent_STYLE_MANAGER_CHANGE = "styleManagerChange";

static const GameVT FlexChangeEvent_gvt = {
	.Event_clone = (void *)FlexChangeEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef FlexChangeEvent_gcRefs[] = {
	{(uint16_t)offsetof(FlexChangeEvent, type), 0},
	{(uint16_t)offsetof(FlexChangeEvent, target), 1},
	{(uint16_t)offsetof(FlexChangeEvent, currentTarget), 1},
	{(uint16_t)offsetof(FlexChangeEvent, data), 1},
};
const As3Class FlexChangeEvent_class = {
	"FlexChangeEvent", &Event_class, NULL,
	.gvt = &FlexChangeEvent_gvt,
	.gcRefs = FlexChangeEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.events::FlexChangeEvent",
};

FlexChangeEvent *FlexChangeEvent_new(const char *param1, bool param2, bool param3, Any param4)
{
	FlexChangeEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlexChangeEvent_class;
	Event_fields((Event *)self);
	AS3_STORE_WB_ANY(self->data, ANY_NULL);
	FlexChangeEvent_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlexChangeEvent_ctor(FlexChangeEvent *self, const char *param1, bool param2, bool param3, Any param4)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_WB_ANY(self->data, param4);
}

Event *FlexChangeEvent_clone(FlexChangeEvent *self)
{
	AS3_SELF(self);
	return (Event *)FlexChangeEvent_new(self->type, self->bubbles, self->cancelable, self->data);
	return NULL;
}

void FlexChangeEvent_static_init(void)
{
}
