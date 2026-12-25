/* mx/events/Request.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Request_VERSION = "4.1.0.16076";
const char *Request_GET_PARENT_FLEX_MODULE_FACTORY_REQUEST = "getParentFlexModuleFactoryRequest";

static const GameVT Request_gvt = {
	.Event_clone = (void *)Request_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef Request_gcRefs[] = {
	{(uint16_t)offsetof(Request, type), 0},
	{(uint16_t)offsetof(Request, target), 1},
	{(uint16_t)offsetof(Request, currentTarget), 1},
	{(uint16_t)offsetof(Request, value), 1},
};
const As3Class Request_class = {
	"Request", &Event_class, NULL,
	.gvt = &Request_gvt,
	.gcRefs = Request_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.events::Request",
};

Request *Request_new(const char *param1, bool param2, bool param3, Any param4)
{
	Request *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Request_class;
	Event_fields((Event *)self);
	AS3_STORE_WB_ANY(self->value, ANY_NULL);
	Request_ctor(self, param1, param2, param3, param4);
	return self;
}

void Request_ctor(Request *self, const char *param1, bool param2, bool param3, Any param4)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_WB_ANY(self->value, param4);
}

Event *Request_clone(Request *self)
{
	AS3_SELF(self);
	return (Event *)Request_new(self->type, self->bubbles, self->cancelable, self->value);
	return NULL;
}

void Request_static_init(void)
{
}
