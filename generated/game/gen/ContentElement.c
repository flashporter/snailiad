/* flash/text/engine/ContentElement.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t ContentElement_GRAPHIC_ELEMENT;

static const GameVT ContentElement_gvt = {
	.ContentElement_get_rawText = (void *)ContentElement_get_rawText,
	.ContentElement_get_text = (void *)ContentElement_get_text,
	.ContentElement_leaves = (void *)ContentElement_leaves,
};
static const As3GcRef ContentElement_gcRefs[] = {
	{(uint16_t)offsetof(ContentElement, _format), 0},
	{(uint16_t)offsetof(ContentElement, _mirror), 0},
	{(uint16_t)offsetof(ContentElement, _group), 0},
	{(uint16_t)offsetof(ContentElement, _block), 0},
	{(uint16_t)offsetof(ContentElement, textRotation), 0},
	{(uint16_t)offsetof(ContentElement, userData), 1},
};
const As3Class ContentElement_class = {
	"ContentElement", NULL, NULL,
	.gvt = &ContentElement_gvt,
	.gcRefs = ContentElement_gcRefs,
	.gcRefCount = 6,
	.qualified = "flash.text.engine::ContentElement",
};

ContentElement *ContentElement_new(ElementFormat *elementFormat, EventDispatcher *eventMirror, const char *textRotation)
{
	if (!ContentElement_inited)
		ContentElement_static_init();
	ContentElement *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ContentElement_class;
	ContentElement_fields((ContentElement *)self);
	ContentElement_ctor(self, elementFormat, eventMirror, textRotation);
	return self;
}

void ContentElement_ctor(ContentElement *self, ElementFormat *elementFormat, EventDispatcher *eventMirror, const char *textRotation)
{
	AS3_STORE_FIELD(ElementFormat *, self, self->_format, elementFormat);
	AS3_STORE_FIELD(EventDispatcher *, self, self->_mirror, eventMirror);
	AS3_STORE_FIELD(const char *, self, self->textRotation, textRotation);
}

ElementFormat *ContentElement_get_elementFormat(ContentElement *self)
{
	AS3_SELF(self);
	return self->_format;
	return NULL;
}

void ContentElement_set_elementFormat(ContentElement *self, ElementFormat *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(ElementFormat *, self, self->_format, value);
	ContentElement_changed((ContentElement *)self, 0);
}

EventDispatcher *ContentElement_get_eventMirror(ContentElement *self)
{
	AS3_SELF(self);
	return self->_mirror;
	return NULL;
}

void ContentElement_set_eventMirror(ContentElement *self, EventDispatcher *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(EventDispatcher *, self, self->_mirror, value);
	ContentElement_changed((ContentElement *)self, 0);
}

GroupElement *ContentElement_get_groupElement(ContentElement *self)
{
	AS3_SELF(self);
	return self->_group;
	return NULL;
}

TextBlock *ContentElement_get_textBlock(ContentElement *self)
{
	AS3_SELF(self);
	return ((self->_group != NULL) ? ContentElement_get_textBlock((ContentElement *)self->_group) : self->_block);
	return NULL;
}

const char *ContentElement_get_rawText(ContentElement *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

const char *ContentElement_get_text(ContentElement *self)
{
	AS3_SELF(self);
	return V_ContentElement_get_rawText(self);
	return NULL;
}

/* where it begins in its block's text, -1: it is in none */
int32_t ContentElement_get_textBlockBeginIndex(ContentElement *self)
{
	int32_t _t1;
	AS3_SELF(self);
	if (ContentElement_get_textBlock(self) == NULL) {
		return (-1);
	}
	return AS3_INT(((self->_group != NULL) ? (Number)((_t1 = ContentElement_get_textBlockBeginIndex((ContentElement *)self->_group), ((int64_t)_t1 + (GroupElement_placeOf((GroupElement *)self->_group, self))))) : 0));
	return 0;
}

/* from its character `at` on it is another text: the lines from there are no longer right */
void ContentElement_changed(ContentElement *self, int32_t at)
{
	TextBlock *block = NULL;
	AS3_SELF(self);
	block = ContentElement_get_textBlock(self);
	if (block != NULL) {
		TextBlock_contentChanged((TextBlock *)block, (int32_t)(uint32_t)(((int64_t)(ContentElement_get_textBlockBeginIndex(self)) + at)));
	}
}

/* the elements with characters of their own, in their order */
void ContentElement_leaves(ContentElement *self, As3List *into)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, into), any_obj(self));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ContentElement_fields(ContentElement *self)
{
	self->userData = ANY_UNDEF;
}

bool ContentElement_inited;
void ContentElement_static_init(void)
{
	if (ContentElement_inited)
		return;
	ContentElement_inited = true;
	ContentElement_GRAPHIC_ELEMENT = AS3_UINT(0xFDEF);
}
