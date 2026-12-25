/* spark/core/MaskType.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *MaskType_VERSION = "4.1.0.16076";
const char *MaskType_CLIP = "clip";
const char *MaskType_ALPHA = "alpha";
const char *MaskType_LUMINOSITY = "luminosity";

const As3Class MaskType_class = {
	"MaskType", NULL, (void *(*)(void))MaskType_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "spark.core::MaskType",
};

MaskType *MaskType_new(void)
{
	MaskType *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MaskType_class;
	MaskType_ctor(self);
	return self;
}

void MaskType_ctor(MaskType *self)
{
	/* super() */ (void)0;
}

void MaskType_static_init(void)
{
}
