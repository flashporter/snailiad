/* mx/events/ModuleEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ModuleEvent_VERSION = "4.1.0.16076";
const char *ModuleEvent_ERROR = "error";
const char *ModuleEvent_PROGRESS = "progress";
const char *ModuleEvent_READY = "ready";
const char *ModuleEvent_SETUP = "setup";
const char *ModuleEvent_UNLOAD = "unload";

static const GameVT ModuleEvent_gvt = {
	.Event_clone = (void *)ModuleEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ModuleEvent_gcRefs[] = {
	{(uint16_t)offsetof(ModuleEvent, type), 0},
	{(uint16_t)offsetof(ModuleEvent, target), 1},
	{(uint16_t)offsetof(ModuleEvent, currentTarget), 1},
	{(uint16_t)offsetof(ModuleEvent, errorText), 0},
	{(uint16_t)offsetof(ModuleEvent, _module), 0},
};
const As3Class ModuleEvent_class = {
	"ModuleEvent", &ProgressEvent_class, NULL,
	.gvt = &ModuleEvent_gvt,
	.gcRefs = ModuleEvent_gcRefs,
	.gcRefCount = 5,
	.qualified = "mx.events::ModuleEvent",
};

ModuleEvent *ModuleEvent_new(const char *param1, bool param2, bool param3, uint32_t param4, uint32_t param5, const char *param6, void *param7)
{
	ModuleEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ModuleEvent_class;
	Event_fields((Event *)self);
	ProgressEvent_fields((ProgressEvent *)self);
	ModuleEvent_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void ModuleEvent_ctor(ModuleEvent *self, const char *param1, bool param2, bool param3, uint32_t param4, uint32_t param5, const char *param6, void *param7)
{
	SUPER(ProgressEvent_ctor((ProgressEvent *)self, param1, param2, param3, (Number)(param4), (Number)(param5)));
	AS3_STORE_FIELD(const char *, self, self->errorText, param6);
	AS3_STORE_FIELD(void *, self, self->_module, param7);
}

void *ModuleEvent_get_module(ModuleEvent *self)
{
	AS3_SELF(self);
	if (self->_module != NULL) {
		return self->_module;
	}
	return (void *)as3_as_IModuleInfo(any_to_inst(self->target));
	return NULL;
}

Event *ModuleEvent_clone(ModuleEvent *self)
{
	AS3_SELF(self);
	return (Event *)ModuleEvent_new(self->type, self->bubbles, self->cancelable, AS3_UINT(self->bytesLoaded), AS3_UINT(self->bytesTotal), self->errorText, ModuleEvent_get_module(self));
	return NULL;
}

void ModuleEvent_static_init(void)
{
}
