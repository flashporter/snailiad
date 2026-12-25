/* mx/events/StateChangeEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StateChangeEvent_VERSION = "4.1.0.16076";
const char *StateChangeEvent_CURRENT_STATE_CHANGE = "currentStateChange";
const char *StateChangeEvent_CURRENT_STATE_CHANGING = "currentStateChanging";

static const GameVT StateChangeEvent_gvt = {
	.Event_clone = (void *)StateChangeEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef StateChangeEvent_gcRefs[] = {
	{(uint16_t)offsetof(StateChangeEvent, type), 0},
	{(uint16_t)offsetof(StateChangeEvent, target), 1},
	{(uint16_t)offsetof(StateChangeEvent, currentTarget), 1},
	{(uint16_t)offsetof(StateChangeEvent, newState), 0},
	{(uint16_t)offsetof(StateChangeEvent, oldState), 0},
};
const As3Class StateChangeEvent_class = {
	"StateChangeEvent", &Event_class, NULL,
	.gvt = &StateChangeEvent_gvt,
	.gcRefs = StateChangeEvent_gcRefs,
	.gcRefCount = 5,
	.qualified = "mx.events::StateChangeEvent",
};

StateChangeEvent *StateChangeEvent_new(const char *param1, bool param2, bool param3, const char *param4, const char *param5)
{
	StateChangeEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StateChangeEvent_class;
	Event_fields((Event *)self);
	StateChangeEvent_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void StateChangeEvent_ctor(StateChangeEvent *self, const char *param1, bool param2, bool param3, const char *param4, const char *param5)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_FIELD(const char *, self, self->oldState, param4);
	AS3_STORE_FIELD(const char *, self, self->newState, param5);
}

Event *StateChangeEvent_clone(StateChangeEvent *self)
{
	AS3_SELF(self);
	return (Event *)StateChangeEvent_new(self->type, self->bubbles, self->cancelable, self->oldState, self->newState);
	return NULL;
}

void StateChangeEvent_static_init(void)
{
}
