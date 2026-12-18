/* flash/xml/XMLNode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef XMLNode_gcRefs[] = {
	{(uint16_t)offsetof(XMLNode, nodeName), 0},
	{(uint16_t)offsetof(XMLNode, nodeValue), 0},
	{(uint16_t)offsetof(XMLNode, attributes), 1},
	{(uint16_t)offsetof(XMLNode, parentNode), 0},
	{(uint16_t)offsetof(XMLNode, childNodes), 0},
};
const As3Class XMLNode_class = {
	"XMLNode", NULL, NULL,
	.gcRefs = XMLNode_gcRefs,
	.gcRefCount = 5,
};

XMLNode *XMLNode_new(uint32_t type, const char *value)
{
	XMLNode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &XMLNode_class;
	XMLNode_fields((XMLNode *)self);
	XMLNode_ctor(self, type, value);
	return self;
}

void XMLNode_ctor(XMLNode *self, uint32_t type, const char *value)
{
	self->nodeType = type;
	if ((int64_t)type == (int64_t)1) {
		AS3_STORE_FIELD(const char *, self, self->nodeName, value);
	} else {
		AS3_STORE_FIELD(const char *, self, self->nodeValue, value);
	}
}

XMLNode *XMLNode_get_firstChild(XMLNode *self)
{
	AS3_SELF(self);
	return AS3_ANY_TO(XMLNode *, (((int64_t)(List_length(AS3_NN(As3List *, self->childNodes))) > (int64_t)0) ? List_get(self->childNodes, 0) : any_obj(NULL)), &XMLNode_class);
	return NULL;
}

XMLNode *XMLNode_get_lastChild(XMLNode *self)
{
	AS3_SELF(self);
	return AS3_ANY_TO(XMLNode *, (((int64_t)(List_length(AS3_NN(As3List *, self->childNodes))) > (int64_t)0) ? List_getN(self->childNodes, (Number)(((int64_t)(List_length(AS3_NN(As3List *, self->childNodes))) - 1))) : any_obj(NULL)), &XMLNode_class);
	return NULL;
}

void XMLNode_appendChild(XMLNode *self, XMLNode *node)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(XMLNode *, AS3_NN(XMLNode *, node), AS3_NN(XMLNode *, node)->parentNode, self);
	List_push(AS3_NN(As3List *, self->childNodes), any_obj(node));
}

bool XMLNode_hasChildNodes(XMLNode *self)
{
	AS3_SELF(self);
	return ((int64_t)(List_length(AS3_NN(As3List *, self->childNodes))) > (int64_t)0);
	return false;
}

/* the node as XML text, its attributes and children too (only "<name/>" before: audit, T_AuditLib) */
const char *XMLNode_toString(XMLNode *self)
{
	const char *out = NULL;
	const char *k = NULL;
	int32_t i = 0;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	if ((int64_t)self->nodeType != (int64_t)1) {
		return XMLNode_escapeText(((self->nodeValue == NULL) ? "" : self->nodeValue));
	}
	out = AS3_CAT("<", self->nodeName);
	for (_l1 = any_keys(self->attributes), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		k = any_coerce_str(List_get(_l1, _i1));
		out = AS3_CAT(out, AS3_CAT(" ", k, "=\"", List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, XMLNode_escapeText(any_String(dyn_index_in(&XMLNode_class, self->attributes, any_str(k))))), "\"", 0x7fffffff)), "&quot;"), "\""));
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, self->childNodes))) == (int64_t)0) {
		return AS3_CAT(out, " />");
	}
	out = AS3_CAT(out, ">");
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->childNodes))); i++) {
		out = AS3_CAT(out, XMLNode_toString((XMLNode *)(AS3_AS(any_to_inst(List_get(self->childNodes, i)), XMLNode))));
	}
	return AS3_CAT(out, "</", self->nodeName, ">");
	return NULL;
}

const char *XMLNode_escapeText(const char *s)
{
	return List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, s), "&", 0x7fffffff)), "&amp;")), "<", 0x7fffffff)), "&lt;")), ">", 0x7fffffff)), "&gt;");
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void XMLNode_fields(XMLNode *self)
{
	AS3_STORE_WB_ANY(self->attributes, any_obj(Dict_new()));
	AS3_STORE_FIELD(As3List *, self, self->childNodes, List_new());
}

void XMLNode_static_init(void)
{
}
