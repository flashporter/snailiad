/* flash/text/engine/FontPosture.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FontPosture_ITALIC = "italic";
const char *FontPosture_NORMAL = "normal";

const As3Class FontPosture_class = {
	"FontPosture", NULL, (void *(*)(void))FontPosture_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::FontPosture",
};

FontPosture *FontPosture_new(void)
{
	FontPosture *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FontPosture_class;
	FontPosture_fields((FontPosture *)self);
	FontPosture_ctor(self);
	return self;
}

void FontPosture_ctor(FontPosture *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FontPosture_fields(FontPosture *self)
{
}

void FontPosture_static_init(void)
{
}
