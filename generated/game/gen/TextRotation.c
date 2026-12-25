/* flash/text/engine/TextRotation.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TextRotation_AUTO = "auto";
const char *TextRotation_ROTATE_0 = "rotate0";
const char *TextRotation_ROTATE_180 = "rotate180";
const char *TextRotation_ROTATE_270 = "rotate270";
const char *TextRotation_ROTATE_90 = "rotate90";

const As3Class TextRotation_class = {
	"TextRotation", NULL, (void *(*)(void))TextRotation_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::TextRotation",
};

TextRotation *TextRotation_new(void)
{
	TextRotation *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextRotation_class;
	TextRotation_fields((TextRotation *)self);
	TextRotation_ctor(self);
	return self;
}

void TextRotation_ctor(TextRotation *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextRotation_fields(TextRotation *self)
{
}

void TextRotation_static_init(void)
{
}
