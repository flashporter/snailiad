/* mx/events/PropertyChangeEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *PropertyChangeEvent_VERSION = "4.1.0.16076";
const char *PropertyChangeEvent_PROPERTY_CHANGE = "propertyChange";

static const GameVT PropertyChangeEvent_gvt = {
	.Event_clone = (void *)PropertyChangeEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef PropertyChangeEvent_gcRefs[] = {
	{(uint16_t)offsetof(PropertyChangeEvent, type), 0},
	{(uint16_t)offsetof(PropertyChangeEvent, target), 1},
	{(uint16_t)offsetof(PropertyChangeEvent, currentTarget), 1},
	{(uint16_t)offsetof(PropertyChangeEvent, kind), 0},
	{(uint16_t)offsetof(PropertyChangeEvent, newValue), 1},
	{(uint16_t)offsetof(PropertyChangeEvent, oldValue), 1},
	{(uint16_t)offsetof(PropertyChangeEvent, property), 1},
	{(uint16_t)offsetof(PropertyChangeEvent, source), 1},
};
const As3Class PropertyChangeEvent_class = {
	"PropertyChangeEvent", &Event_class, NULL,
	.gvt = &PropertyChangeEvent_gvt,
	.gcRefs = PropertyChangeEvent_gcRefs,
	.gcRefCount = 8,
	.qualified = "mx.events::PropertyChangeEvent",
};

PropertyChangeEvent *PropertyChangeEvent_new(const char *param1, bool param2, bool param3, const char *param4, Any param5, Any param6, Any param7, Any param8)
{
	PropertyChangeEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PropertyChangeEvent_class;
	Event_fields((Event *)self);
	AS3_STORE_WB_ANY(self->newValue, ANY_NULL);
	AS3_STORE_WB_ANY(self->oldValue, ANY_NULL);
	AS3_STORE_WB_ANY(self->property, ANY_NULL);
	AS3_STORE_WB_ANY(self->source, ANY_NULL);
	PropertyChangeEvent_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8);
	return self;
}

void PropertyChangeEvent_ctor(PropertyChangeEvent *self, const char *param1, bool param2, bool param3, const char *param4, Any param5, Any param6, Any param7, Any param8)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_FIELD(const char *, self, self->kind, param4);
	AS3_STORE_WB_ANY(self->property, param5);
	AS3_STORE_WB_ANY(self->oldValue, param6);
	AS3_STORE_WB_ANY(self->newValue, param7);
	AS3_STORE_WB_ANY(self->source, param8);
}

PropertyChangeEvent *PropertyChangeEvent_createUpdateEvent(Any param1, Any param2, Any param3, Any param4)
{
	PropertyChangeEvent *_loc5_ = NULL;
	_loc5_ = PropertyChangeEvent_new(PropertyChangeEvent_PROPERTY_CHANGE, false, false, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	AS3_STORE_FIELD(const char *, AS3_NN(PropertyChangeEvent *, _loc5_), AS3_NN(PropertyChangeEvent *, _loc5_)->kind, PropertyChangeEventKind_UPDATE);
	AS3_STORE_WB_ANY(AS3_NN(PropertyChangeEvent *, _loc5_)->oldValue, param3);
	AS3_STORE_WB_ANY(AS3_NN(PropertyChangeEvent *, _loc5_)->newValue, param4);
	AS3_STORE_WB_ANY(AS3_NN(PropertyChangeEvent *, _loc5_)->source, param1);
	AS3_STORE_WB_ANY(AS3_NN(PropertyChangeEvent *, _loc5_)->property, param2);
	return _loc5_;
	return NULL;
}

Event *PropertyChangeEvent_clone(PropertyChangeEvent *self)
{
	AS3_SELF(self);
	return (Event *)PropertyChangeEvent_new(self->type, self->bubbles, self->cancelable, self->kind, self->property, self->oldValue, self->newValue, self->source);
	return NULL;
}

void PropertyChangeEvent_static_init(void)
{
}
