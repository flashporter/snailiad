/* flash/xml/XMLNodeType.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t XMLNodeType_ELEMENT_NODE = 1;
uint32_t XMLNodeType_TEXT_NODE = 3;
uint32_t XMLNodeType_CDATA_NODE = 4;
uint32_t XMLNodeType_PROCESSING_INSTRUCTION_NODE = 7;
uint32_t XMLNodeType_COMMENT_NODE = 8;
uint32_t XMLNodeType_DOCUMENT_TYPE_NODE = 10;
uint32_t XMLNodeType_XML_DECLARATION = 13;

const As3Class XMLNodeType_class = {
	"XMLNodeType", NULL, (void *(*)(void))XMLNodeType_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.xml::XMLNodeType",
};

XMLNodeType *XMLNodeType_new(void)
{
	XMLNodeType *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &XMLNodeType_class;
	XMLNodeType_fields((XMLNodeType *)self);
	XMLNodeType_ctor(self);
	return self;
}

void XMLNodeType_ctor(XMLNodeType *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void XMLNodeType_fields(XMLNodeType *self)
{
}

void XMLNodeType_static_init(void)
{
}
