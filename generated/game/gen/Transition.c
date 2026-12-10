/* mx/states/Transition.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Transition_VERSION = "4.1.0.16076";

const As3Class Transition_class = {
	"Transition", NULL, (void *(*)(void))Transition_new,
};

Transition *Transition_new(void)
{
	Transition *self = as3_alloc_obj(sizeof *self);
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
