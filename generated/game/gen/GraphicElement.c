/* flash/text/engine/GraphicElement.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GraphicElement_gvt = {
	.ContentElement_get_rawText = (void *)GraphicElement_get_rawText,
	.ContentElement_get_text = (void *)GraphicElement_get_text,
	.ContentElement_leaves = (void *)ContentElement_leaves,
};
static const As3GcRef GraphicElement_gcRefs[] = {
	{(uint16_t)offsetof(GraphicElement, _format), 0},
	{(uint16_t)offsetof(GraphicElement, _mirror), 0},
	{(uint16_t)offsetof(GraphicElement, _group), 0},
	{(uint16_t)offsetof(GraphicElement, _block), 0},
	{(uint16_t)offsetof(GraphicElement, textRotation), 0},
	{(uint16_t)offsetof(GraphicElement, userData), 1},
	{(uint16_t)offsetof(GraphicElement, _graphic), 0},
};
const As3Class GraphicElement_class = {
	"GraphicElement", &ContentElement_class, NULL,
	.gvt = &GraphicElement_gvt,
	.gcRefs = GraphicElement_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.text.engine::GraphicElement",
};

GraphicElement *GraphicElement_new(DisplayObject *graphic, Number elementWidth, Number elementHeight, ElementFormat *elementFormat, EventDispatcher *eventMirror, const char *textRotation)
{
	if (!GraphicElement_inited)
		GraphicElement_static_init();
	GraphicElement *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GraphicElement_class;
	ContentElement_fields((ContentElement *)self);
	GraphicElement_fields((GraphicElement *)self);
	GraphicElement_ctor(self, graphic, elementWidth, elementHeight, elementFormat, eventMirror, textRotation);
	return self;
}

void GraphicElement_ctor(GraphicElement *self, DisplayObject *graphic, Number elementWidth, Number elementHeight, ElementFormat *elementFormat, EventDispatcher *eventMirror, const char *textRotation)
{
	SUPER(ContentElement_ctor((ContentElement *)self, elementFormat, eventMirror, textRotation));
	AS3_STORE_FIELD(DisplayObject *, self, self->_graphic, graphic);
	self->_width = elementWidth;
	self->_height = elementHeight;
}

const char *GraphicElement_get_rawText(GraphicElement *self)
{
	AS3_SELF(self);
	return as3_fromCharCode((int32_t)((*((ContentElement_inited ? (void)0 : ContentElement_static_init()), &ContentElement_GRAPHIC_ELEMENT))));
	return NULL;
}

const char *GraphicElement_get_text(GraphicElement *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

DisplayObject *GraphicElement_get_graphic(GraphicElement *self)
{
	AS3_SELF(self);
	return self->_graphic;
	return NULL;
}

void GraphicElement_set_graphic(GraphicElement *self, DisplayObject *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(DisplayObject *, self, self->_graphic, value);
	ContentElement_changed((ContentElement *)self, 0);
}

Number GraphicElement_get_elementWidth(GraphicElement *self)
{
	AS3_SELF(self);
	return self->_width;
	return NAN;
}

void GraphicElement_set_elementWidth(GraphicElement *self, Number value)
{
	AS3_SELF(self);
	self->_width = value;
	ContentElement_changed((ContentElement *)self, 0);
}

Number GraphicElement_get_elementHeight(GraphicElement *self)
{
	AS3_SELF(self);
	return self->_height;
	return NAN;
}

void GraphicElement_set_elementHeight(GraphicElement *self, Number value)
{
	AS3_SELF(self);
	self->_height = value;
	ContentElement_changed((ContentElement *)self, 0);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GraphicElement_fields(GraphicElement *self)
{
	self->_width = NAN;
	self->_height = NAN;
}

bool GraphicElement_inited;
void GraphicElement_static_init(void)
{
	if (GraphicElement_inited)
		return;
	GraphicElement_inited = true;
	ContentElement_static_init();
}
