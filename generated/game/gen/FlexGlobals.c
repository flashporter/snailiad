/* mx/core/FlexGlobals.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Any FlexGlobals_topLevelApplication = {.tag = ANY_T_NULL};

const As3Class FlexGlobals_class = {
	"FlexGlobals", NULL, (void *(*)(void))FlexGlobals_new,
};

FlexGlobals *FlexGlobals_new(void)
{
	FlexGlobals *self = as3_alloc_obj(sizeof *self);
	self->klass = &FlexGlobals_class;
	FlexGlobals_ctor(self);
	return self;
}

void FlexGlobals_ctor(FlexGlobals *self)
{
	/* super() */ (void)0;
}

void FlexGlobals_static_init(void)
{
}
