/* spark/layouts/supportClasses/DropLocation.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef DropLocation_gcRefs[] = {
	{(uint16_t)offsetof(DropLocation, dragEvent), 0},
	{(uint16_t)offsetof(DropLocation, dropPoint), 0},
};
const As3Class DropLocation_class = {
	"DropLocation", NULL, (void *(*)(void))DropLocation_new,
	.gcRefs = DropLocation_gcRefs,
	.gcRefCount = 2,
	.qualified = "spark.layouts.supportClasses::DropLocation",
};

DropLocation *DropLocation_new(void)
{
	DropLocation *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DropLocation_class;
	AS3_STORE_FIELD(DragEvent *, self, self->dragEvent, NULL);
	self->dropIndex = (-1);
	AS3_STORE_FIELD(Point *, self, self->dropPoint, NULL);
	DropLocation_ctor(self);
	return self;
}

void DropLocation_ctor(DropLocation *self)
{
	/* super() */ (void)0;
}

void DropLocation_static_init(void)
{
}
