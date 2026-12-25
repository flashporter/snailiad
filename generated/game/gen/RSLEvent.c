/* mx/events/RSLEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *RSLEvent_VERSION = "4.1.0.16076";
const char *RSLEvent_RSL_COMPLETE = "rslComplete";
const char *RSLEvent_RSL_ERROR = "rslError";
const char *RSLEvent_RSL_PROGRESS = "rslProgress";

static const GameVT RSLEvent_gvt = {
	.Event_clone = (void *)RSLEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef RSLEvent_gcRefs[] = {
	{(uint16_t)offsetof(RSLEvent, type), 0},
	{(uint16_t)offsetof(RSLEvent, target), 1},
	{(uint16_t)offsetof(RSLEvent, currentTarget), 1},
	{(uint16_t)offsetof(RSLEvent, errorText), 0},
	{(uint16_t)offsetof(RSLEvent, loaderInfo), 0},
	{(uint16_t)offsetof(RSLEvent, url), 0},
};
const As3Class RSLEvent_class = {
	"RSLEvent", &ProgressEvent_class, NULL,
	.gvt = &RSLEvent_gvt,
	.gcRefs = RSLEvent_gcRefs,
	.gcRefCount = 6,
	.qualified = "mx.events::RSLEvent",
};

RSLEvent *RSLEvent_new(const char *param1, bool param2, bool param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7, URLRequest *param8, const char *param9, bool param10)
{
	RSLEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &RSLEvent_class;
	Event_fields((Event *)self);
	ProgressEvent_fields((ProgressEvent *)self);
	RSLEvent_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10);
	return self;
}

void RSLEvent_ctor(RSLEvent *self, const char *param1, bool param2, bool param3, int32_t param4, int32_t param5, int32_t param6, int32_t param7, URLRequest *param8, const char *param9, bool param10)
{
	SUPER(ProgressEvent_ctor((ProgressEvent *)self, param1, param2, param3, param4, param5));
	self->rslIndex = param6;
	self->rslTotal = param7;
	AS3_STORE_FIELD(URLRequest *, self, self->url, param8);
	AS3_STORE_FIELD(const char *, self, self->errorText, param9);
	self->isResourceModule = param10;
}

Event *RSLEvent_clone(RSLEvent *self)
{
	AS3_SELF(self);
	return (Event *)RSLEvent_new(self->type, self->bubbles, self->cancelable, AS3_INT(self->bytesLoaded), AS3_INT(self->bytesTotal), self->rslIndex, self->rslTotal, self->url, self->errorText, self->isResourceModule);
	return NULL;
}

void RSLEvent_static_init(void)
{
}
