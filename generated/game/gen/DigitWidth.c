/* flash/text/engine/DigitWidth.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *DigitWidth_DEFAULT = "default";
const char *DigitWidth_PROPORTIONAL = "proportional";
const char *DigitWidth_TABULAR = "tabular";

const As3Class DigitWidth_class = {
	"DigitWidth", NULL, (void *(*)(void))DigitWidth_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::DigitWidth",
};

DigitWidth *DigitWidth_new(void)
{
	DigitWidth *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DigitWidth_class;
	DigitWidth_fields((DigitWidth *)self);
	DigitWidth_ctor(self);
	return self;
}

void DigitWidth_ctor(DigitWidth *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void DigitWidth_fields(DigitWidth *self)
{
}

void DigitWidth_static_init(void)
{
}
