/* mx/events/EffectEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *EffectEvent_VERSION = "4.1.0.16076";
const char *EffectEvent_EFFECT_END = "effectEnd";
const char *EffectEvent_EFFECT_STOP = "effectStop";
const char *EffectEvent_EFFECT_START = "effectStart";
const char *EffectEvent_EFFECT_REPEAT = "effectRepeat";
const char *EffectEvent_EFFECT_UPDATE = "effectUpdate";

static const GameVT EffectEvent_gvt = {
	.Event_clone = (void *)EffectEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef EffectEvent_gcRefs[] = {
	{(uint16_t)offsetof(EffectEvent, type), 0},
	{(uint16_t)offsetof(EffectEvent, target), 1},
	{(uint16_t)offsetof(EffectEvent, currentTarget), 1},
	{(uint16_t)offsetof(EffectEvent, effectInstance), 0},
};
const As3Class EffectEvent_class = {
	"EffectEvent", &Event_class, NULL,
	.gvt = &EffectEvent_gvt,
	.gcRefs = EffectEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.events::EffectEvent",
};

EffectEvent *EffectEvent_new(const char *param1, bool param2, bool param3, void *param4)
{
	EffectEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EffectEvent_class;
	Event_fields((Event *)self);
	EffectEvent_ctor(self, param1, param2, param3, param4);
	return self;
}

void EffectEvent_ctor(EffectEvent *self, const char *param1, bool param2, bool param3, void *param4)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_FIELD(void *, self, self->effectInstance, param4);
}

Event *EffectEvent_clone(EffectEvent *self)
{
	AS3_SELF(self);
	return (Event *)EffectEvent_new(self->type, self->bubbles, self->cancelable, self->effectInstance);
	return NULL;
}

void EffectEvent_static_init(void)
{
}
