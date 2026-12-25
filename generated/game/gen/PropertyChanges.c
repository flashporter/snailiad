/* mx/effects/effectClasses/PropertyChanges.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *PropertyChanges_VERSION = "4.1.0.16076";

static const As3GcRef PropertyChanges_gcRefs[] = {
	{(uint16_t)offsetof(PropertyChanges, end), 1},
	{(uint16_t)offsetof(PropertyChanges, start), 1},
	{(uint16_t)offsetof(PropertyChanges, target), 1},
};
const As3Class PropertyChanges_class = {
	"PropertyChanges", NULL, NULL,
	.gcRefs = PropertyChanges_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.effects.effectClasses::PropertyChanges",
};

PropertyChanges *PropertyChanges_new(Any param1)
{
	PropertyChanges *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PropertyChanges_class;
	AS3_STORE_WB_ANY(self->target, ANY_NULL);
	self->stripUnchangedValues = true;
	PropertyChanges_ctor(self, param1);
	return self;
}

void PropertyChanges_ctor(PropertyChanges *self, Any param1)
{
	AS3_STORE_WB_ANY(self->end, any_obj(Dict_new()));
	AS3_STORE_WB_ANY(self->start, any_obj(Dict_new()));
	/* super() */ (void)0;
	AS3_STORE_WB_ANY(self->target, param1);
}

void PropertyChanges_static_init(void)
{
}
