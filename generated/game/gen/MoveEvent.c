/* mx/events/MoveEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *MoveEvent_VERSION = "4.1.0.16076";
const char *MoveEvent_MOVE = "move";

static const GameVT MoveEvent_gvt = {
	.Event_clone = (void *)MoveEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef MoveEvent_gcRefs[] = {
	{(uint16_t)offsetof(MoveEvent, type), 0},
	{(uint16_t)offsetof(MoveEvent, target), 1},
	{(uint16_t)offsetof(MoveEvent, currentTarget), 1},
};
const As3Class MoveEvent_class = {
	"MoveEvent", &Event_class, NULL,
	.gvt = &MoveEvent_gvt,
	.gcRefs = MoveEvent_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.events::MoveEvent",
};

MoveEvent *MoveEvent_new(const char *param1, bool param2, bool param3, Number param4, Number param5)
{
	MoveEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MoveEvent_class;
	Event_fields((Event *)self);
	self->oldX = NAN;
	self->oldY = NAN;
	MoveEvent_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void MoveEvent_ctor(MoveEvent *self, const char *param1, bool param2, bool param3, Number param4, Number param5)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	self->oldX = param4;
	self->oldY = param5;
}

Event *MoveEvent_clone(MoveEvent *self)
{
	AS3_SELF(self);
	return (Event *)MoveEvent_new(self->type, self->bubbles, self->cancelable, self->oldX, self->oldY);
	return NULL;
}

void MoveEvent_static_init(void)
{
}
