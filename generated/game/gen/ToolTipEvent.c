/* mx/events/ToolTipEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ToolTipEvent_VERSION = "4.1.0.16076";
const char *ToolTipEvent_TOOL_TIP_CREATE = "toolTipCreate";
const char *ToolTipEvent_TOOL_TIP_END = "toolTipEnd";
const char *ToolTipEvent_TOOL_TIP_HIDE = "toolTipHide";
const char *ToolTipEvent_TOOL_TIP_SHOW = "toolTipShow";
const char *ToolTipEvent_TOOL_TIP_SHOWN = "toolTipShown";
const char *ToolTipEvent_TOOL_TIP_START = "toolTipStart";

static const GameVT ToolTipEvent_gvt = {
	.Event_clone = (void *)ToolTipEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ToolTipEvent_gcRefs[] = {
	{(uint16_t)offsetof(ToolTipEvent, type), 0},
	{(uint16_t)offsetof(ToolTipEvent, target), 1},
	{(uint16_t)offsetof(ToolTipEvent, currentTarget), 1},
	{(uint16_t)offsetof(ToolTipEvent, toolTip), 0},
};
const As3Class ToolTipEvent_class = {
	"ToolTipEvent", &Event_class, NULL,
	.gvt = &ToolTipEvent_gvt,
	.gcRefs = ToolTipEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.events::ToolTipEvent",
};

ToolTipEvent *ToolTipEvent_new(const char *param1, bool param2, bool param3, void *param4)
{
	ToolTipEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ToolTipEvent_class;
	Event_fields((Event *)self);
	ToolTipEvent_ctor(self, param1, param2, param3, param4);
	return self;
}

void ToolTipEvent_ctor(ToolTipEvent *self, const char *param1, bool param2, bool param3, void *param4)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_FIELD(void *, self, self->toolTip, param4);
}

Event *ToolTipEvent_clone(ToolTipEvent *self)
{
	AS3_SELF(self);
	return (Event *)ToolTipEvent_new(self->type, self->bubbles, self->cancelable, self->toolTip);
	return NULL;
}

void ToolTipEvent_static_init(void)
{
}
