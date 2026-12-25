/* flash/text/engine/DigitCase.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *DigitCase_DEFAULT = "default";
const char *DigitCase_LINING = "lining";
const char *DigitCase_OLD_STYLE = "oldStyle";

const As3Class DigitCase_class = {
	"DigitCase", NULL, (void *(*)(void))DigitCase_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::DigitCase",
};

DigitCase *DigitCase_new(void)
{
	DigitCase *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DigitCase_class;
	DigitCase_fields((DigitCase *)self);
	DigitCase_ctor(self);
	return self;
}

void DigitCase_ctor(DigitCase *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void DigitCase_fields(DigitCase *self)
{
}

void DigitCase_static_init(void)
{
}
