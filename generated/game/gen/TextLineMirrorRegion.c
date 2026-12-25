/* flash/text/engine/TextLineMirrorRegion.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef TextLineMirrorRegion_gcRefs[] = {
	{(uint16_t)offsetof(TextLineMirrorRegion, _line), 0},
	{(uint16_t)offsetof(TextLineMirrorRegion, _element), 0},
	{(uint16_t)offsetof(TextLineMirrorRegion, _bounds), 0},
	{(uint16_t)offsetof(TextLineMirrorRegion, _next), 0},
	{(uint16_t)offsetof(TextLineMirrorRegion, _previous), 0},
};
const As3Class TextLineMirrorRegion_class = {
	"TextLineMirrorRegion", NULL, NULL,
	.gcRefs = TextLineMirrorRegion_gcRefs,
	.gcRefCount = 5,
	.qualified = "flash.text.engine::TextLineMirrorRegion",
};

TextLineMirrorRegion *TextLineMirrorRegion_new(TextLine *line, ContentElement *element, Rectangle *bounds)
{
	TextLineMirrorRegion *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextLineMirrorRegion_class;
	TextLineMirrorRegion_fields((TextLineMirrorRegion *)self);
	TextLineMirrorRegion_ctor(self, line, element, bounds);
	return self;
}

void TextLineMirrorRegion_ctor(TextLineMirrorRegion *self, TextLine *line, ContentElement *element, Rectangle *bounds)
{
	AS3_STORE_FIELD(TextLine *, self, self->_line, line);
	AS3_STORE_FIELD(ContentElement *, self, self->_element, element);
	AS3_STORE_FIELD(Rectangle *, self, self->_bounds, bounds);
}

TextLine *TextLineMirrorRegion_get_textLine(TextLineMirrorRegion *self)
{
	AS3_SELF(self);
	return self->_line;
	return NULL;
}

ContentElement *TextLineMirrorRegion_get_element(TextLineMirrorRegion *self)
{
	AS3_SELF(self);
	return self->_element;
	return NULL;
}

EventDispatcher *TextLineMirrorRegion_get_mirror(TextLineMirrorRegion *self)
{
	AS3_SELF(self);
	return ContentElement_get_eventMirror(self->_element);
	return NULL;
}

Rectangle *TextLineMirrorRegion_get_bounds(TextLineMirrorRegion *self)
{
	AS3_SELF(self);
	return self->_bounds;
	return NULL;
}

TextLineMirrorRegion *TextLineMirrorRegion_get_nextRegion(TextLineMirrorRegion *self)
{
	AS3_SELF(self);
	return self->_next;
	return NULL;
}

TextLineMirrorRegion *TextLineMirrorRegion_get_previousRegion(TextLineMirrorRegion *self)
{
	AS3_SELF(self);
	return self->_previous;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextLineMirrorRegion_fields(TextLineMirrorRegion *self)
{
}

void TextLineMirrorRegion_static_init(void)
{
}
