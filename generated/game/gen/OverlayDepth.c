/* spark/components/supportClasses/OverlayDepth.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number OverlayDepth_BOTTOM = 0;
Number OverlayDepth_DROP_INDICATOR = 1000;
Number OverlayDepth_FOCUS_PANE = 2000;
Number OverlayDepth_MASK = 3000;
Number OverlayDepth_TOP = 10000;

const As3Class OverlayDepth_class = {
	"OverlayDepth", NULL, (void *(*)(void))OverlayDepth_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "spark.components.supportClasses::OverlayDepth",
};

OverlayDepth *OverlayDepth_new(void)
{
	OverlayDepth *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &OverlayDepth_class;
	OverlayDepth_ctor(self);
	return self;
}

void OverlayDepth_ctor(OverlayDepth *self)
{
	/* super() */ (void)0;
}

void OverlayDepth_static_init(void)
{
}
