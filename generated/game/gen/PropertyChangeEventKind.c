/* mx/events/PropertyChangeEventKind.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *PropertyChangeEventKind_VERSION = "4.1.0.16076";
const char *PropertyChangeEventKind_UPDATE = "update";
const char *PropertyChangeEventKind_DELETE = "delete";

const As3Class PropertyChangeEventKind_class = {
	"PropertyChangeEventKind", NULL, (void *(*)(void))PropertyChangeEventKind_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.events::PropertyChangeEventKind",
};

PropertyChangeEventKind *PropertyChangeEventKind_new(void)
{
	PropertyChangeEventKind *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PropertyChangeEventKind_class;
	PropertyChangeEventKind_ctor(self);
	return self;
}

void PropertyChangeEventKind_ctor(PropertyChangeEventKind *self)
{
	/* super() */ (void)0;
}

void PropertyChangeEventKind_static_init(void)
{
}
