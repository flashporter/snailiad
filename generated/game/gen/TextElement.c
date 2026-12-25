/* flash/text/engine/TextElement.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT TextElement_gvt = {
	.ContentElement_get_rawText = (void *)TextElement_get_rawText,
	.ContentElement_get_text = (void *)TextElement_get_text,
	.ContentElement_leaves = (void *)ContentElement_leaves,
};
static const As3GcRef TextElement_gcRefs[] = {
	{(uint16_t)offsetof(TextElement, _format), 0},
	{(uint16_t)offsetof(TextElement, _mirror), 0},
	{(uint16_t)offsetof(TextElement, _group), 0},
	{(uint16_t)offsetof(TextElement, _block), 0},
	{(uint16_t)offsetof(TextElement, textRotation), 0},
	{(uint16_t)offsetof(TextElement, userData), 1},
	{(uint16_t)offsetof(TextElement, _text), 0},
};
const As3Class TextElement_class = {
	"TextElement", &ContentElement_class, NULL,
	.gvt = &TextElement_gvt,
	.gcRefs = TextElement_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.text.engine::TextElement",
};

TextElement *TextElement_new(const char *text, ElementFormat *elementFormat, EventDispatcher *eventMirror, const char *textRotation)
{
	if (!TextElement_inited)
		TextElement_static_init();
	TextElement *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextElement_class;
	ContentElement_fields((ContentElement *)self);
	TextElement_fields((TextElement *)self);
	TextElement_ctor(self, text, elementFormat, eventMirror, textRotation);
	return self;
}

void TextElement_ctor(TextElement *self, const char *text, ElementFormat *elementFormat, EventDispatcher *eventMirror, const char *textRotation)
{
	SUPER(ContentElement_ctor((ContentElement *)self, elementFormat, eventMirror, textRotation));
	AS3_STORE_FIELD(const char *, self, self->_text, text);
}

const char *TextElement_get_rawText(TextElement *self)
{
	AS3_SELF(self);
	return self->_text;
	return NULL;
}

const char *TextElement_get_text(TextElement *self)
{
	AS3_SELF(self);
	return self->_text;
	return NULL;
}

void TextElement_set_text(TextElement *self, const char *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_text, value);
	ContentElement_changed((ContentElement *)self, 0);
}

void TextElement_replaceText(TextElement *self, int32_t beginIndex, int32_t endIndex, const char *newText)
{
	const char *old = NULL;
	AS3_SELF(self);
	old = ((self->_text == NULL) ? "" : self->_text);
	if (((beginIndex < 0) || (endIndex < beginIndex)) || (endIndex > as3_strlen(AS3_NN(const char *, old)))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	AS3_STORE_FIELD(const char *, self, self->_text, AS3_CAT(as3_str_substring(AS3_NN(const char *, old), 0, beginIndex), (((newText == NULL) ? "" : newText)), as3_str_substring(AS3_NN(const char *, old), endIndex, 0x7fffffff)));
	ContentElement_changed((ContentElement *)self, beginIndex);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextElement_fields(TextElement *self)
{
}

bool TextElement_inited;
void TextElement_static_init(void)
{
	if (TextElement_inited)
		return;
	TextElement_inited = true;
	ContentElement_static_init();
}
