/* flash/text/engine/TextElement.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef TextElement_gcRefs[] = {
	{(uint16_t)offsetof(TextElement, text), 0},
	{(uint16_t)offsetof(TextElement, elementFormat), 0},
};
const As3Class TextElement_class = {
	"TextElement", NULL, NULL,
	.gcRefs = TextElement_gcRefs,
	.gcRefCount = 2,
};

TextElement *TextElement_new(const char *text, ElementFormat *elementFormat)
{
	TextElement *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextElement_class;
	TextElement_fields((TextElement *)self);
	TextElement_ctor(self, text, elementFormat);
	return self;
}

void TextElement_ctor(TextElement *self, const char *text, ElementFormat *elementFormat)
{
	AS3_STORE_FIELD(const char *, self, self->text, text);
	AS3_STORE_FIELD(ElementFormat *, self, self->elementFormat, elementFormat);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextElement_fields(TextElement *self)
{
}

void TextElement_static_init(void)
{
}
