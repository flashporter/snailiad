/* spark/core/DisplayObjectSharingMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *DisplayObjectSharingMode_OWNS_UNSHARED_OBJECT = "ownsUnsharedObject";
const char *DisplayObjectSharingMode_OWNS_SHARED_OBJECT = "ownsSharedObject";
const char *DisplayObjectSharingMode_USES_SHARED_OBJECT = "usesSharedObject";

const As3Class DisplayObjectSharingMode_class = {
	"DisplayObjectSharingMode", NULL, (void *(*)(void))DisplayObjectSharingMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "spark.core::DisplayObjectSharingMode",
};

DisplayObjectSharingMode *DisplayObjectSharingMode_new(void)
{
	DisplayObjectSharingMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DisplayObjectSharingMode_class;
	DisplayObjectSharingMode_ctor(self);
	return self;
}

void DisplayObjectSharingMode_ctor(DisplayObjectSharingMode *self)
{
	/* super() */ (void)0;
}

void DisplayObjectSharingMode_static_init(void)
{
}
