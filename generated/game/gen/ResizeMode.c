/* spark/components/ResizeMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ResizeMode_NO_SCALE = "noScale";
const char *ResizeMode_SCALE = "scale";

const As3Class ResizeMode_class = {
	"ResizeMode", NULL, (void *(*)(void))ResizeMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "spark.components::ResizeMode",
};

ResizeMode *ResizeMode_new(void)
{
	ResizeMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResizeMode_class;
	ResizeMode_ctor(self);
	return self;
}

void ResizeMode_ctor(ResizeMode *self)
{
	/* super() */ (void)0;
}

void ResizeMode_static_init(void)
{
}
