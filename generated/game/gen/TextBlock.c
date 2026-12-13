/* flash/text/engine/TextBlock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef TextBlock_gcRefs[] = {
	{(uint16_t)offsetof(TextBlock, content), 0},
	{(uint16_t)offsetof(TextBlock, firstLine), 0},
	{(uint16_t)offsetof(TextBlock, lastLine), 0},
};
const As3Class TextBlock_class = {
	"TextBlock", NULL, NULL,
	.gcRefs = TextBlock_gcRefs,
	.gcRefCount = 3,
};

TextBlock *TextBlock_new(TextElement *content)
{
	TextBlock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextBlock_class;
	TextBlock_fields((TextBlock *)self);
	TextBlock_ctor(self, content);
	return self;
}

void TextBlock_ctor(TextBlock *self, TextElement *content)
{
	AS3_STORE_FIELD(TextElement *, self, self->content, content);
}

TextLine *TextBlock_createTextLine(TextBlock *self, TextLine *previousLine, Number width, Number lineOffset, bool fitSomething)
{
	TextLine *line = NULL;
	const char *_t1;
	AS3_SELF(self);
	if ((self->content == NULL) || (AS3_NN(TextElement *, self->content)->text == NULL)) {
		return NULL;
	}
	if (previousLine == NULL) {
		self->at = 0;
	}
	if (self->at >= as3_strlen(AS3_NN(const char *, AS3_NN(TextElement *, self->content)->text))) {
		return NULL;
	}
	line = (_t1 = as3_str_substr(AS3_NN(const char *, AS3_NN(TextElement *, self->content)->text), self->at, 0x7fffffff), TextLine_new(_t1, AS3_NN(TextElement *, self->content)->elementFormat, width));
	self->at += AS3_NN(TextLine *, line)->rawTextLength;
	if (self->firstLine == NULL) {
		AS3_STORE_FIELD(TextLine *, self, self->firstLine, line);
	}
	AS3_STORE_FIELD(TextLine *, self, self->lastLine, line);
	return line;
	return NULL;
}

void TextBlock_releaseLines(TextBlock *self, TextLine *first, TextLine *last)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(TextLine *, self, self->firstLine, (AS3_STORE_FIELD(TextLine *, self, self->lastLine, NULL)));
	self->at = 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextBlock_fields(TextBlock *self)
{
	self->at = 0;
}

void TextBlock_static_init(void)
{
}
