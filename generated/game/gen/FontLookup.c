/* flash/text/engine/FontLookup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FontLookup_DEVICE = "device";
const char *FontLookup_EMBEDDED_CFF = "embeddedCFF";

const As3Class FontLookup_class = {
	"FontLookup", NULL, (void *(*)(void))FontLookup_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::FontLookup",
};

FontLookup *FontLookup_new(void)
{
	FontLookup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FontLookup_class;
	FontLookup_fields((FontLookup *)self);
	FontLookup_ctor(self);
	return self;
}

void FontLookup_ctor(FontLookup *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FontLookup_fields(FontLookup *self)
{
}

void FontLookup_static_init(void)
{
}
