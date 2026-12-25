/* mx/modules/ModuleManagerGlobals.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Any ModuleManagerGlobals_managerSingleton = {.tag = ANY_T_NULL};

const As3Class ModuleManagerGlobals_class = {
	"ModuleManagerGlobals", NULL, (void *(*)(void))ModuleManagerGlobals_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.modules::ModuleManagerGlobals",
};

ModuleManagerGlobals *ModuleManagerGlobals_new(void)
{
	if (!ModuleManagerGlobals_inited)
		ModuleManagerGlobals_static_init();
	ModuleManagerGlobals *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ModuleManagerGlobals_class;
	ModuleManagerGlobals_ctor(self);
	return self;
}

void ModuleManagerGlobals_ctor(ModuleManagerGlobals *self)
{
	/* super() */ (void)0;
}

bool ModuleManagerGlobals_inited;
void ModuleManagerGlobals_static_init(void)
{
	if (ModuleManagerGlobals_inited)
		return;
	ModuleManagerGlobals_inited = true;
	ModuleManagerGlobals_managerSingleton = any_obj(NULL);
}
