/* flash/text/FontStyle.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FontStyle_BOLD = "bold";
const char *FontStyle_BOLD_ITALIC = "boldItalic";
const char *FontStyle_ITALIC = "italic";
const char *FontStyle_REGULAR = "regular";

const As3Class FontStyle_class = {
	"FontStyle", NULL, (void *(*)(void))FontStyle_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text::FontStyle",
};

FontStyle *FontStyle_new(void)
{
	FontStyle *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FontStyle_class;
	FontStyle_fields((FontStyle *)self);
	FontStyle_ctor(self);
	return self;
}

void FontStyle_ctor(FontStyle *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FontStyle_fields(FontStyle *self)
{
}

void FontStyle_static_init(void)
{
}
