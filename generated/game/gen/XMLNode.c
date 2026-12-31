/* flash/xml/XMLNode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef XMLNode_gcRefs[] = {
	{(uint16_t)offsetof(XMLNode, nodeName), 0},
	{(uint16_t)offsetof(XMLNode, nodeValue), 0},
	{(uint16_t)offsetof(XMLNode, attributes), 1},
	{(uint16_t)offsetof(XMLNode, parentNode), 0},
	{(uint16_t)offsetof(XMLNode, childNodes), 0},
	{(uint16_t)offsetof(XMLNode, nextSibling), 0},
	{(uint16_t)offsetof(XMLNode, previousSibling), 0},
};
const As3Class XMLNode_class = {
	"XMLNode", NULL, NULL,
	.gcRefs = XMLNode_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.xml::XMLNode",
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

/* ADAPTATION: in Flash these are plain variables, and a program that sets one makes the node's children by it: the children are a */
/* list here, so the node takes the place of the first (last) one, or of all of them when it is null (T_XmlNodeFirst) */
void XMLNode_set_firstChild(XMLNode *self, XMLNode *node)
{
	AS3_SELF(self);
	XMLNode_setEnd((XMLNode *)self, node, 0);
}

/* ADAPTATION: in Flash these are plain variables, and a program that sets one makes the node's children by it: the children are a */
/* list here, so the node takes the place of the first (last) one, or of all of them when it is null (T_XmlNodeFirst) */
void XMLNode_set_lastChild(XMLNode *self, XMLNode *node)
{
	AS3_SELF(self);
	XMLNode_setEnd((XMLNode *)self, node, (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->childNodes))) - 1)));
}

void XMLNode_setEnd(XMLNode *self, XMLNode *node, int32_t at)
{
	XMLNode *old = NULL;
	AS3_SELF(self);
	if (node == NULL) {
		while ((int64_t)(List_length(AS3_NN(As3List *, self->childNodes))) > (int64_t)0) {
			XMLNode_removeNode((XMLNode *)(AS3_AS(any_to_inst(List_get(self->childNodes, 0)), XMLNode)));
		}
		return;
	}
	old = AS3_ANY_TO(XMLNode *, (((int64_t)(List_length(AS3_NN(As3List *, self->childNodes))) > (int64_t)0) ? List_get(self->childNodes, at) : any_obj(NULL)), &XMLNode_class);
	if (old == node) {
		return;
	}
	XMLNode_insertBefore((XMLNode *)self, node, old);
	if (old != NULL) {
		XMLNode_removeNode((XMLNode *)old);
	}
}

/* a node that is in a tree leaves its place there */
void XMLNode_appendChild(XMLNode *self, XMLNode *node)
{
	AS3_SELF(self);
	XMLNode_insertBefore((XMLNode *)self, node, NULL);
}

/* before: a child of this node (another one: nothing happens), null: at the end */
void XMLNode_insertBefore(XMLNode *self, XMLNode *node, XMLNode *before)
{
	XMLNode *up = NULL;
	XMLNode *last = NULL;
	AS3_SELF(self);
	if (((before != NULL) && (AS3_NN(XMLNode *, before)->parentNode != self)) || (node == before)) {
		return;
	}
	for (up = self; up != NULL; up = AS3_NN(XMLNode *, up)->parentNode) {
		if (up == node) {
			return;
		}
	}
	/* a node does not go into itself */
	XMLNode_removeNode((XMLNode *)node);
	last = ((before != NULL) ? AS3_NN(XMLNode *, before)->previousSibling : XMLNode_get_lastChild(self));
	List_spliceDrop(AS3_NN(As3List *, self->childNodes), AS3_INT(((before != NULL) ? List_indexOf(AS3_NN(As3List *, self->childNodes), any_obj(before)) : (Number)(List_length(AS3_NN(As3List *, self->childNodes))))), 0, LIST(any_obj(node)));
	AS3_STORE_FIELD(XMLNode *, AS3_NN(XMLNode *, node), AS3_NN(XMLNode *, node)->parentNode, self);
	AS3_STORE_FIELD(XMLNode *, AS3_NN(XMLNode *, node), AS3_NN(XMLNode *, node)->previousSibling, last);
	AS3_STORE_FIELD(XMLNode *, AS3_NN(XMLNode *, node), AS3_NN(XMLNode *, node)->nextSibling, before);
	if (last != NULL) {
		AS3_STORE_FIELD(XMLNode *, AS3_NN(XMLNode *, last), AS3_NN(XMLNode *, last)->nextSibling, node);
	}
	if (before != NULL) {
		AS3_STORE_FIELD(XMLNode *, AS3_NN(XMLNode *, before), AS3_NN(XMLNode *, before)->previousSibling, node);
	}
}

/* it and what is in it leave the tree */
void XMLNode_removeNode(XMLNode *self)
{
	int32_t at = 0;
	AS3_SELF(self);
	if (self->parentNode == NULL) {
		return;
	}
	at = List_indexOf(AS3_NN(As3List *, AS3_NN(XMLNode *, self->parentNode)->childNodes), any_obj(self));
	if (at >= 0) {
		List_spliceDrop(AS3_NN(As3List *, AS3_NN(XMLNode *, self->parentNode)->childNodes), at, 1, NULL);
	}
	if (self->previousSibling != NULL) {
		AS3_STORE_WB(XMLNode *, AS3_NN(XMLNode *, self->previousSibling)->nextSibling, self->nextSibling);
	}
	if (self->nextSibling != NULL) {
		AS3_STORE_WB(XMLNode *, AS3_NN(XMLNode *, self->nextSibling)->previousSibling, self->previousSibling);
	}
	AS3_STORE_FIELD(XMLNode *, self, self->parentNode, (AS3_STORE_FIELD(XMLNode *, self, self->previousSibling, (AS3_STORE_FIELD(XMLNode *, self, self->nextSibling, NULL)))));
}

XMLNode *XMLNode_cloneNode(XMLNode *self, bool deep)
{
	XMLNode *copy = NULL;
	const char *k = NULL;
	int32_t i = 0;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	copy = XMLNode_new(self->nodeType, ((self->nodeType == XMLNodeType_ELEMENT_NODE) ? self->nodeName : self->nodeValue));
	for (_o1 = self->attributes, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		k = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&XMLNode_class, AS3_NN(XMLNode *, copy)->attributes, any_str(k), dyn_index_in(&XMLNode_class, self->attributes, any_str(k)));
	}
	for (i = 0; deep && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->childNodes)))); i++) {
		XMLNode_appendChild((XMLNode *)copy, XMLNode_cloneNode((XMLNode *)(AS3_AS(any_to_inst(List_get(self->childNodes, i)), XMLNode)), true));
	}
	return copy;
	return NULL;
}

/* "a:b" is b with the prefix a; a text has neither */
const char *XMLNode_get_prefix(XMLNode *self)
{
	AS3_SELF(self);
	if (self->nodeName == NULL) {
		return NULL;
	}
	return as3_str_substring(AS3_NN(const char *, self->nodeName), 0, Math_max(0, as3_str_indexOf(AS3_NN(const char *, self->nodeName), ":", 0)));
	return NULL;
}

const char *XMLNode_get_localName(XMLNode *self)
{
	AS3_SELF(self);
	return ((self->nodeName == NULL) ? NULL : as3_str_substring(AS3_NN(const char *, self->nodeName), (Number)(((int64_t)(as3_str_indexOf(AS3_NN(const char *, self->nodeName), ":", 0)) + 1)), 0x7fffffff));
	return NULL;
}

const char *XMLNode_get_namespaceURI(XMLNode *self)
{
	AS3_SELF(self);
	return ((self->nodeName == NULL) ? NULL : XMLNode_getNamespaceForPrefix((XMLNode *)self, XMLNode_get_prefix(self)));
	return NULL;
}

/* what the nearest xmlns attribute, here or further up, says; null: none does */
const char *XMLNode_getNamespaceForPrefix(XMLNode *self, const char *prefix)
{
	const char *name = NULL;
	XMLNode *node = NULL;
	AS3_SELF(self);
	name = (((prefix == NULL) || as3_streq(prefix, "")) ? "xmlns" : AS3_CAT("xmlns:", prefix));
	for (node = self; node != NULL; node = AS3_NN(XMLNode *, node)->parentNode) {
		if (!any_is_null(dyn_index_in(&XMLNode_class, AS3_NN(XMLNode *, node)->attributes, any_str(name)))) {
			return any_coerce_str(dyn_index_in(&XMLNode_class, AS3_NN(XMLNode *, node)->attributes, any_str(name)));
		}
	}
	return NULL;
	return NULL;
}

const char *XMLNode_getPrefixForNamespace(XMLNode *self, const char *ns)
{
	XMLNode *node = NULL;
	const char *k = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	for (node = self; node != NULL; node = AS3_NN(XMLNode *, node)->parentNode) {
		for (_o1 = AS3_NN(XMLNode *, node)->attributes, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			k = any_coerce_str(List_get(_l1, _i1));
			if (as3_streq(any_to_str(dyn_index_in(&XMLNode_class, AS3_NN(XMLNode *, node)->attributes, any_str(k))), ns) && ((as3_streq(k, "xmlns") || (as3_str_indexOf(AS3_NN(const char *, k), "xmlns:", 0) == 0)))) {
				return as3_str_substring(AS3_NN(const char *, k), 6, 0x7fffffff);
			}
		}
	}
	return NULL;
	return NULL;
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
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	if ((int64_t)self->nodeType != (int64_t)1) {
		return XMLNode_escapeText(((self->nodeValue == NULL) ? "" : self->nodeValue));
	}
	out = AS3_CAT("<", self->nodeName);
	for (_o1 = self->attributes, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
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
