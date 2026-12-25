/* flash/text/engine/Kerning.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Kerning_AUTO = "auto";
const char *Kerning_OFF = "off";
const char *Kerning_ON = "on";

const As3Class Kerning_class = {
	"Kerning", NULL, (void *(*)(void))Kerning_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::Kerning",
};

Kerning *Kerning_new(void)
{
	Kerning *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Kerning_class;
	Kerning_fields((Kerning *)self);
	Kerning_ctor(self);
	return self;
}

void Kerning_ctor(Kerning *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Kerning_fields(Kerning *self)
{
}

void Kerning_static_init(void)
{
}
