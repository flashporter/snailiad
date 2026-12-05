/* spark/layouts/supportClasses/DropLocation.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class DropLocation_class = {
	"DropLocation", NULL, (void *(*)(void))DropLocation_new,
};

DropLocation *DropLocation_new(void)
{
	DropLocation *self = as3_alloc_obj(sizeof *self);
	self->klass = &DropLocation_class;
	AS3_STORE_WB(DragEvent *, self->dragEvent, NULL);
	self->dropIndex = (-1);
	AS3_STORE_WB(Point *, self->dropPoint, NULL);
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
