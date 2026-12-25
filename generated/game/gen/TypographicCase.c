/* flash/text/engine/TypographicCase.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TypographicCase_CAPS = "caps";
const char *TypographicCase_CAPS_AND_SMALL_CAPS = "capsAndSmallCaps";
const char *TypographicCase_DEFAULT = "default";
const char *TypographicCase_LOWERCASE = "lowercase";
const char *TypographicCase_SMALL_CAPS = "smallCaps";
const char *TypographicCase_TITLE = "title";
const char *TypographicCase_UPPERCASE = "uppercase";

const As3Class TypographicCase_class = {
	"TypographicCase", NULL, (void *(*)(void))TypographicCase_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::TypographicCase",
};

TypographicCase *TypographicCase_new(void)
{
	TypographicCase *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TypographicCase_class;
	TypographicCase_fields((TypographicCase *)self);
	TypographicCase_ctor(self);
	return self;
}

void TypographicCase_ctor(TypographicCase *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TypographicCase_fields(TypographicCase *self)
{
}

void TypographicCase_static_init(void)
{
}
