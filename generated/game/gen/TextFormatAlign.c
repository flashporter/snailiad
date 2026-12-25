/* flash/text/TextFormatAlign.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TextFormatAlign_CENTER = "center";
const char *TextFormatAlign_END = "end";
const char *TextFormatAlign_JUSTIFY = "justify";
const char *TextFormatAlign_LEFT = "left";
const char *TextFormatAlign_RIGHT = "right";
const char *TextFormatAlign_START = "start";

const As3Class TextFormatAlign_class = {
	"TextFormatAlign", NULL, (void *(*)(void))TextFormatAlign_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text::TextFormatAlign",
};

TextFormatAlign *TextFormatAlign_new(void)
{
	TextFormatAlign *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextFormatAlign_class;
	TextFormatAlign_fields((TextFormatAlign *)self);
	TextFormatAlign_ctor(self);
	return self;
}

void TextFormatAlign_ctor(TextFormatAlign *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextFormatAlign_fields(TextFormatAlign *self)
{
}

void TextFormatAlign_static_init(void)
{
}
