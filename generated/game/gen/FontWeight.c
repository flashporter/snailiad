/* flash/text/engine/FontWeight.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FontWeight_BOLD = "bold";
const char *FontWeight_NORMAL = "normal";

const As3Class FontWeight_class = {
	"FontWeight", NULL, (void *(*)(void))FontWeight_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::FontWeight",
};

FontWeight *FontWeight_new(void)
{
	FontWeight *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FontWeight_class;
	FontWeight_fields((FontWeight *)self);
	FontWeight_ctor(self);
	return self;
}

void FontWeight_ctor(FontWeight *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FontWeight_fields(FontWeight *self)
{
}

void FontWeight_static_init(void)
{
}
