/* mx/events/ChildExistenceChangedEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ChildExistenceChangedEvent_VERSION = "4.1.0.16076";
const char *ChildExistenceChangedEvent_CHILD_ADD = "childAdd";
const char *ChildExistenceChangedEvent_CHILD_REMOVE = "childRemove";
const char *ChildExistenceChangedEvent_OVERLAY_CREATED = "overlayCreated";

static const GameVT ChildExistenceChangedEvent_gvt = {
	.Event_clone = (void *)ChildExistenceChangedEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ChildExistenceChangedEvent_gcRefs[] = {
	{(uint16_t)offsetof(ChildExistenceChangedEvent, type), 0},
	{(uint16_t)offsetof(ChildExistenceChangedEvent, target), 1},
	{(uint16_t)offsetof(ChildExistenceChangedEvent, currentTarget), 1},
	{(uint16_t)offsetof(ChildExistenceChangedEvent, relatedObject), 0},
};
const As3Class ChildExistenceChangedEvent_class = {
	"ChildExistenceChangedEvent", &Event_class, NULL,
	.gvt = &ChildExistenceChangedEvent_gvt,
	.gcRefs = ChildExistenceChangedEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.events::ChildExistenceChangedEvent",
};

ChildExistenceChangedEvent *ChildExistenceChangedEvent_new(const char *param1, bool param2, bool param3, DisplayObject *param4)
{
	ChildExistenceChangedEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ChildExistenceChangedEvent_class;
	Event_fields((Event *)self);
	ChildExistenceChangedEvent_ctor(self, param1, param2, param3, param4);
	return self;
}

void ChildExistenceChangedEvent_ctor(ChildExistenceChangedEvent *self, const char *param1, bool param2, bool param3, DisplayObject *param4)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_FIELD(DisplayObject *, self, self->relatedObject, param4);
}

Event *ChildExistenceChangedEvent_clone(ChildExistenceChangedEvent *self)
{
	AS3_SELF(self);
	return (Event *)ChildExistenceChangedEvent_new(self->type, self->bubbles, self->cancelable, self->relatedObject);
	return NULL;
}

void ChildExistenceChangedEvent_static_init(void)
{
}
