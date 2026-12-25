/* mx/states/Transition.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Transition_VERSION = "4.1.0.16076";

static const As3GcRef Transition_gcRefs[] = {
	{(uint16_t)offsetof(Transition, effect), 0},
	{(uint16_t)offsetof(Transition, fromState), 0},
	{(uint16_t)offsetof(Transition, toState), 0},
};
const As3Class Transition_class = {
	"Transition", NULL, (void *(*)(void))Transition_new,
	.gcRefs = Transition_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.states::Transition",
};

Transition *Transition_new(void)
{
	Transition *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Transition_class;
	AS3_STORE_FIELD(const char *, self, self->fromState, "*");
	AS3_STORE_FIELD(const char *, self, self->toState, "*");
	self->autoReverse = false;
	Transition_ctor(self);
	return self;
}

void Transition_ctor(Transition *self)
{
	/* super() */ (void)0;
}

void Transition_static_init(void)
{
}
