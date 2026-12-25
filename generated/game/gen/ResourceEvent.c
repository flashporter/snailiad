/* mx/events/ResourceEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ResourceEvent_VERSION = "4.1.0.16076";
const char *ResourceEvent_COMPLETE = "complete";
const char *ResourceEvent_ERROR = "error";
const char *ResourceEvent_PROGRESS = "progress";

static const GameVT ResourceEvent_gvt = {
	.Event_clone = (void *)ResourceEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ResourceEvent_gcRefs[] = {
	{(uint16_t)offsetof(ResourceEvent, type), 0},
	{(uint16_t)offsetof(ResourceEvent, target), 1},
	{(uint16_t)offsetof(ResourceEvent, currentTarget), 1},
	{(uint16_t)offsetof(ResourceEvent, errorText), 0},
};
const As3Class ResourceEvent_class = {
	"ResourceEvent", &ProgressEvent_class, NULL,
	.gvt = &ResourceEvent_gvt,
	.gcRefs = ResourceEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.events::ResourceEvent",
};

ResourceEvent *ResourceEvent_new(const char *param1, bool param2, bool param3, uint32_t param4, uint32_t param5, const char *param6)
{
	ResourceEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResourceEvent_class;
	Event_fields((Event *)self);
	ProgressEvent_fields((ProgressEvent *)self);
	ResourceEvent_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void ResourceEvent_ctor(ResourceEvent *self, const char *param1, bool param2, bool param3, uint32_t param4, uint32_t param5, const char *param6)
{
	SUPER(ProgressEvent_ctor((ProgressEvent *)self, param1, param2, param3, (Number)(param4), (Number)(param5)));
	AS3_STORE_FIELD(const char *, self, self->errorText, param6);
}

Event *ResourceEvent_clone(ResourceEvent *self)
{
	AS3_SELF(self);
	return (Event *)ResourceEvent_new(self->type, self->bubbles, self->cancelable, AS3_UINT(self->bytesLoaded), AS3_UINT(self->bytesTotal), self->errorText);
	return NULL;
}

void ResourceEvent_static_init(void)
{
}
