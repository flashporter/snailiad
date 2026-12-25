/* mx/events/TweenEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TweenEvent_VERSION = "4.1.0.16076";
const char *TweenEvent_TWEEN_END = "tweenEnd";
const char *TweenEvent_TWEEN_START = "tweenStart";
const char *TweenEvent_TWEEN_UPDATE = "tweenUpdate";

static const GameVT TweenEvent_gvt = {
	.Event_clone = (void *)TweenEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef TweenEvent_gcRefs[] = {
	{(uint16_t)offsetof(TweenEvent, type), 0},
	{(uint16_t)offsetof(TweenEvent, target), 1},
	{(uint16_t)offsetof(TweenEvent, currentTarget), 1},
	{(uint16_t)offsetof(TweenEvent, value), 1},
};
const As3Class TweenEvent_class = {
	"TweenEvent", &Event_class, NULL,
	.gvt = &TweenEvent_gvt,
	.gcRefs = TweenEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.events::TweenEvent",
};

TweenEvent *TweenEvent_new(const char *param1, bool param2, bool param3, Any param4)
{
	TweenEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TweenEvent_class;
	Event_fields((Event *)self);
	AS3_STORE_WB_ANY(self->value, ANY_NULL);
	TweenEvent_ctor(self, param1, param2, param3, param4);
	return self;
}

void TweenEvent_ctor(TweenEvent *self, const char *param1, bool param2, bool param3, Any param4)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_WB_ANY(self->value, param4);
}

Event *TweenEvent_clone(TweenEvent *self)
{
	AS3_SELF(self);
	return (Event *)TweenEvent_new(self->type, self->bubbles, self->cancelable, self->value);
	return NULL;
}

void TweenEvent_static_init(void)
{
}
