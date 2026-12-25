/* spark/events/ElementExistenceEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ElementExistenceEvent_VERSION = "4.1.0.16076";
const char *ElementExistenceEvent_ELEMENT_ADD = "elementAdd";
const char *ElementExistenceEvent_ELEMENT_REMOVE = "elementRemove";

static const GameVT ElementExistenceEvent_gvt = {
	.Event_clone = (void *)ElementExistenceEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ElementExistenceEvent_gcRefs[] = {
	{(uint16_t)offsetof(ElementExistenceEvent, type), 0},
	{(uint16_t)offsetof(ElementExistenceEvent, target), 1},
	{(uint16_t)offsetof(ElementExistenceEvent, currentTarget), 1},
	{(uint16_t)offsetof(ElementExistenceEvent, element), 0},
};
const As3Class ElementExistenceEvent_class = {
	"ElementExistenceEvent", &Event_class, NULL,
	.gvt = &ElementExistenceEvent_gvt,
	.gcRefs = ElementExistenceEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "spark.events::ElementExistenceEvent",
};

ElementExistenceEvent *ElementExistenceEvent_new(const char *param1, bool param2, bool param3, void *param4, int32_t param5)
{
	ElementExistenceEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ElementExistenceEvent_class;
	Event_fields((Event *)self);
	ElementExistenceEvent_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void ElementExistenceEvent_ctor(ElementExistenceEvent *self, const char *param1, bool param2, bool param3, void *param4, int32_t param5)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_FIELD(void *, self, self->element, param4);
	self->index_ = param5;
}

Event *ElementExistenceEvent_clone(ElementExistenceEvent *self)
{
	AS3_SELF(self);
	return (Event *)ElementExistenceEvent_new(self->type, self->bubbles, self->cancelable, self->element, self->index_);
	return NULL;
}

void ElementExistenceEvent_static_init(void)
{
}
