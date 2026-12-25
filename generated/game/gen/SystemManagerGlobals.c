/* mx/managers/SystemManagerGlobals.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *SystemManagerGlobals_bootstrapLoaderInfoURL;
bool SystemManagerGlobals_showMouseCursor;
bool SystemManagerGlobals_changingListenersInOtherSystemManagers;
bool SystemManagerGlobals_dispatchingEventToOtherSystemManagers;
Any SystemManagerGlobals_info = {.tag = ANY_T_NULL};
Any SystemManagerGlobals_parameters = {.tag = ANY_T_NULL};
As3List *SystemManagerGlobals_topLevelSystemManagers;

const As3Class SystemManagerGlobals_class = {
	"SystemManagerGlobals", NULL, (void *(*)(void))SystemManagerGlobals_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.managers::SystemManagerGlobals",
};

SystemManagerGlobals *SystemManagerGlobals_new(void)
{
	if (!SystemManagerGlobals_inited)
		SystemManagerGlobals_static_init();
	SystemManagerGlobals *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SystemManagerGlobals_class;
	SystemManagerGlobals_ctor(self);
	return self;
}

void SystemManagerGlobals_ctor(SystemManagerGlobals *self)
{
	/* super() */ (void)0;
}

bool SystemManagerGlobals_inited;
void SystemManagerGlobals_static_init(void)
{
	if (SystemManagerGlobals_inited)
		return;
	SystemManagerGlobals_inited = true;
	SystemManagerGlobals_topLevelSystemManagers = List_new();
}
