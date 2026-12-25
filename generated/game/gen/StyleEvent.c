/* mx/events/StyleEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StyleEvent_VERSION = "4.1.0.16076";
const char *StyleEvent_COMPLETE = "complete";
const char *StyleEvent_ERROR = "error";
const char *StyleEvent_PROGRESS = "progress";

static const GameVT StyleEvent_gvt = {
	.Event_clone = (void *)StyleEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef StyleEvent_gcRefs[] = {
	{(uint16_t)offsetof(StyleEvent, type), 0},
	{(uint16_t)offsetof(StyleEvent, target), 1},
	{(uint16_t)offsetof(StyleEvent, currentTarget), 1},
	{(uint16_t)offsetof(StyleEvent, errorText), 0},
};
const As3Class StyleEvent_class = {
	"StyleEvent", &ProgressEvent_class, NULL,
	.gvt = &StyleEvent_gvt,
	.gcRefs = StyleEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.events::StyleEvent",
};

StyleEvent *StyleEvent_new(const char *param1, bool param2, bool param3, uint32_t param4, uint32_t param5, const char *param6)
{
	StyleEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StyleEvent_class;
	Event_fields((Event *)self);
	ProgressEvent_fields((ProgressEvent *)self);
	StyleEvent_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void StyleEvent_ctor(StyleEvent *self, const char *param1, bool param2, bool param3, uint32_t param4, uint32_t param5, const char *param6)
{
	SUPER(ProgressEvent_ctor((ProgressEvent *)self, param1, param2, param3, (Number)(param4), (Number)(param5)));
	AS3_STORE_FIELD(const char *, self, self->errorText, param6);
}

Event *StyleEvent_clone(StyleEvent *self)
{
	AS3_SELF(self);
	return (Event *)StyleEvent_new(self->type, self->bubbles, self->cancelable, AS3_UINT(self->bytesLoaded), AS3_UINT(self->bytesTotal), self->errorText);
	return NULL;
}

void StyleEvent_static_init(void)
{
}
