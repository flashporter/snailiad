/* spark/events/DisplayLayerObjectExistenceEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *DisplayLayerObjectExistenceEvent_VERSION = "4.1.0.16076";
const char *DisplayLayerObjectExistenceEvent_OBJECT_ADD = "objectAdd";
const char *DisplayLayerObjectExistenceEvent_OBJECT_REMOVE = "objectRemove";

static const GameVT DisplayLayerObjectExistenceEvent_gvt = {
	.Event_clone = (void *)DisplayLayerObjectExistenceEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef DisplayLayerObjectExistenceEvent_gcRefs[] = {
	{(uint16_t)offsetof(DisplayLayerObjectExistenceEvent, type), 0},
	{(uint16_t)offsetof(DisplayLayerObjectExistenceEvent, target), 1},
	{(uint16_t)offsetof(DisplayLayerObjectExistenceEvent, currentTarget), 1},
	{(uint16_t)offsetof(DisplayLayerObjectExistenceEvent, object), 0},
};
const As3Class DisplayLayerObjectExistenceEvent_class = {
	"DisplayLayerObjectExistenceEvent", &Event_class, NULL,
	.gvt = &DisplayLayerObjectExistenceEvent_gvt,
	.gcRefs = DisplayLayerObjectExistenceEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "spark.events::DisplayLayerObjectExistenceEvent",
};

DisplayLayerObjectExistenceEvent *DisplayLayerObjectExistenceEvent_new(const char *param1, bool param2, bool param3, DisplayObject *param4, int32_t param5)
{
	DisplayLayerObjectExistenceEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DisplayLayerObjectExistenceEvent_class;
	Event_fields((Event *)self);
	DisplayLayerObjectExistenceEvent_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void DisplayLayerObjectExistenceEvent_ctor(DisplayLayerObjectExistenceEvent *self, const char *param1, bool param2, bool param3, DisplayObject *param4, int32_t param5)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_FIELD(DisplayObject *, self, self->object, param4);
	self->index_ = param5;
}

Event *DisplayLayerObjectExistenceEvent_clone(DisplayLayerObjectExistenceEvent *self)
{
	AS3_SELF(self);
	return (Event *)DisplayLayerObjectExistenceEvent_new(self->type, self->bubbles, self->cancelable, self->object, self->index_);
	return NULL;
}

void DisplayLayerObjectExistenceEvent_static_init(void)
{
}
