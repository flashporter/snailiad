/* flash/text/engine/GroupElement.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GroupElement_gvt = {
	.ContentElement_get_rawText = (void *)GroupElement_get_rawText,
	.ContentElement_get_text = (void *)ContentElement_get_text,
	.ContentElement_leaves = (void *)GroupElement_leaves,
};
static const As3GcRef GroupElement_gcRefs[] = {
	{(uint16_t)offsetof(GroupElement, _format), 0},
	{(uint16_t)offsetof(GroupElement, _mirror), 0},
	{(uint16_t)offsetof(GroupElement, _group), 0},
	{(uint16_t)offsetof(GroupElement, _block), 0},
	{(uint16_t)offsetof(GroupElement, textRotation), 0},
	{(uint16_t)offsetof(GroupElement, userData), 1},
	{(uint16_t)offsetof(GroupElement, _elements), 0},
};
const As3Class GroupElement_class = {
	"GroupElement", &ContentElement_class, NULL,
	.gvt = &GroupElement_gvt,
	.gcRefs = GroupElement_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.text.engine::GroupElement",
};

GroupElement *GroupElement_new(As3List *elements, ElementFormat *elementFormat, EventDispatcher *eventMirror, const char *textRotation)
{
	if (!GroupElement_inited)
		GroupElement_static_init();
	GroupElement *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GroupElement_class;
	ContentElement_fields((ContentElement *)self);
	GroupElement_fields((GroupElement *)self);
	GroupElement_ctor(self, elements, elementFormat, eventMirror, textRotation);
	return self;
}

void GroupElement_ctor(GroupElement *self, As3List *elements, ElementFormat *elementFormat, EventDispatcher *eventMirror, const char *textRotation)
{
	SUPER(ContentElement_ctor((ContentElement *)self, elementFormat, eventMirror, textRotation));
	if (elements != NULL) {
		GroupElement_setElements((GroupElement *)self, elements);
	}
}

const char *GroupElement_get_rawText(GroupElement *self)
{
	const char *out = NULL;
	int32_t i = 0;
	As3StrOwn out_own = {0};
	AS3_SELF(self);
	out = "";
	for (i = 0; (int64_t)i < (int64_t)(AS3_NN(As3List *, self->_elements)->length); i++) {
		if (V_ContentElement_get_rawText(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class)) != NULL) {
			out = AS3_CAT_OWN(&out_own, out, V_ContentElement_get_rawText(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class)));
		}
	}
	return out;
	return NULL;
}

int32_t GroupElement_get_elementCount(GroupElement *self)
{
	AS3_SELF(self);
	return (int32_t)(AS3_NN(As3List *, self->_elements)->length);
	return 0;
}

void GroupElement_outside(bool is_)
{
	if (is_) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
}

ContentElement *GroupElement_getElementAt(GroupElement *self, int32_t index_)
{
	AS3_SELF(self);
	GroupElement_outside(((index_ < 0) || ((int64_t)index_ >= (int64_t)(AS3_NN(As3List *, self->_elements)->length))));
	return AS3_ITEM_TO(ContentElement *, List_get(self->_elements, index_), List_getObj(self->_elements, index_), &ContentElement_class);
	return NULL;
}

int32_t GroupElement_getElementIndex(GroupElement *self, ContentElement *element)
{
	AS3_SELF(self);
	return List_indexOf(AS3_NN(As3List *, self->_elements), any_obj(element));
	return 0;
}

int32_t GroupElement_lengthOf(ContentElement *e)
{
	return ((V_ContentElement_get_rawText(e) == NULL) ? 0 : as3_strlen(AS3_NN(const char *, V_ContentElement_get_rawText(e))));
	return 0;
}

ContentElement *GroupElement_getElementAtCharIndex(GroupElement *self, int32_t charIndex)
{
	int32_t at = 0;
	int32_t i = 0;
	AS3_SELF(self);
	at = 0;
	for (i = 0; (int64_t)i < (int64_t)(AS3_NN(As3List *, self->_elements)->length); i++) {
		at += GroupElement_lengthOf(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class));
		if ((charIndex >= 0) && (charIndex < at)) {
			return AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class);
		}
	}
	return NULL;
	return NULL;
}

/* where that element's characters begin among this one's */
int32_t GroupElement_placeOf(GroupElement *self, ContentElement *element)
{
	int32_t at = 0;
	int32_t i = 0;
	AS3_SELF(self);
	at = 0;
	for (i = 0; ((int64_t)i < (int64_t)(AS3_NN(As3List *, self->_elements)->length)) && (AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class) != element); i++) {
		at += GroupElement_lengthOf(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class));
	}
	return at;
	return 0;
}

void GroupElement_leaves(GroupElement *self, As3List *into)
{
	int32_t i = 0;
	AS3_SELF(self);
	for (i = 0; (int64_t)i < (int64_t)(AS3_NN(As3List *, self->_elements)->length); i++) {
		V_ContentElement_leaves(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class), into);
	}
}

void GroupElement_take(GroupElement *self, ContentElement *element)
{
	AS3_SELF(self);
	if ((((element == NULL) || (AS3_NN(ContentElement *, element)->_group != NULL)) || (AS3_NN(ContentElement *, element)->_block != NULL)) || ((void *)element == (void *)self)) {
		as3_throw(any_obj(ArgumentError_new("Error #2004: One of the parameters is invalid.", 2004)));
	}
	AS3_STORE_FIELD(GroupElement *, AS3_NN(ContentElement *, element), AS3_NN(ContentElement *, element)->_group, self);
}

void GroupElement_setElements(GroupElement *self, As3List *value)
{
	AS3_SELF(self);
	GroupElement_replaceElements((GroupElement *)self, 0, (int32_t)(AS3_NN(As3List *, self->_elements)->length), value);
}

/* the elements from beginIndex to before endIndex go (they are given back), the new ones take their place */
As3List *GroupElement_replaceElements(GroupElement *self, int32_t beginIndex, int32_t endIndex, As3List *newElements)
{
	int32_t at = 0;
	int32_t i = 0;
	As3List *gone = NULL;
	As3List *now = NULL;
	AS3_SELF(self);
	GroupElement_outside((((beginIndex < 0) || (endIndex < beginIndex)) || ((int64_t)endIndex > (int64_t)(AS3_NN(As3List *, self->_elements)->length))));
	at = (((int64_t)beginIndex < (int64_t)(AS3_NN(As3List *, self->_elements)->length)) ? GroupElement_placeOf((GroupElement *)self, AS3_ITEM_TO(ContentElement *, List_get(self->_elements, beginIndex), List_getObj(self->_elements, beginIndex), &ContentElement_class)) : GroupElement_lengthOf((ContentElement *)self));
	gone = List_slice(AS3_NN(As3List *, self->_elements), beginIndex, endIndex);
	for (i = 0; (int64_t)i < (int64_t)(AS3_NN(As3List *, gone)->length); i++) {
		AS3_STORE_WB(GroupElement *, AS3_NN(ContentElement *, AS3_ITEM_TO(ContentElement *, List_get(gone, i), List_getObj(gone, i), &ContentElement_class))->_group, NULL);
	}
	now = List_slice(AS3_NN(As3List *, self->_elements), 0, beginIndex);
	for (i = 0; (newElements != NULL) && ((int64_t)i < (int64_t)(AS3_NN(As3List *, newElements)->length)); i++) {
		GroupElement_take((GroupElement *)self, AS3_ITEM_TO(ContentElement *, List_get(newElements, i), List_getObj(newElements, i), &ContentElement_class));
		List_push(AS3_NN(As3List *, now), any_obj(AS3_ITEM_TO(ContentElement *, List_get(newElements, i), List_getObj(newElements, i), &ContentElement_class)));
	}
	for (i = endIndex; (int64_t)i < (int64_t)(AS3_NN(As3List *, self->_elements)->length); i++) {
		List_push(AS3_NN(As3List *, now), any_obj(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class)));
	}
	AS3_STORE_FIELD(As3List *, self, self->_elements, now);
	ContentElement_changed((ContentElement *)self, at);
	return gone;
	return NULL;
}

/* these elements become one group in their place */
GroupElement *GroupElement_groupElements(GroupElement *self, int32_t beginIndex, int32_t endIndex)
{
	GroupElement *group = NULL;
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	group = GroupElement_new(NULL, ContentElement_get_elementFormat((ContentElement *)self), NULL, "rotate0");
	GroupElement_setElements((GroupElement *)group, GroupElement_replaceElements((GroupElement *)self, beginIndex, endIndex, NULL));
	_t1 = beginIndex, _t2 = beginIndex, GroupElement_replaceElements((GroupElement *)self, _t1, _t2, Vector_make(LIST(any_obj((ContentElement *)group)), false));
	return group;
	return NULL;
}

void GroupElement_ungroupElements(GroupElement *self, int32_t groupIndex)
{
	GroupElement *group = NULL;
	As3List *inside = NULL;
	AS3_SELF(self);
	group = AS3_AS((void *)GroupElement_getElementAt((GroupElement *)self, groupIndex), GroupElement);
	if (group == NULL) {
		return;
	}
	inside = GroupElement_replaceElements((GroupElement *)group, 0, GroupElement_get_elementCount(group), NULL);
	GroupElement_replaceElements((GroupElement *)self, groupIndex, (int32_t)(uint32_t)(((int64_t)groupIndex + 1)), inside);
}

/* TextElements become one, with the first one's format */
TextElement *GroupElement_mergeTextElements(GroupElement *self, int32_t beginIndex, int32_t endIndex)
{
	const char *text = NULL;
	int32_t i = 0;
	TextElement *out = NULL;
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	GroupElement_outside((((beginIndex < 0) || (endIndex <= beginIndex)) || ((int64_t)endIndex > (int64_t)(AS3_NN(As3List *, self->_elements)->length))));
	text = "";
	for (i = beginIndex; i < endIndex; i++) {
		if (!(as3_is((void *)AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class), &TextElement_class))) {
			as3_throw(any_obj(ArgumentError_new("Error #2004: One of the parameters is invalid.", 2004)));
		}
		text = AS3_CAT(text, ((V_ContentElement_get_rawText(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class)) == NULL) ? "" : V_ContentElement_get_rawText(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class))));
	}
	out = TextElement_new(text, ContentElement_get_elementFormat(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, beginIndex), List_getObj(self->_elements, beginIndex), &ContentElement_class)), ContentElement_get_eventMirror(AS3_ITEM_TO(ContentElement *, List_get(self->_elements, beginIndex), List_getObj(self->_elements, beginIndex), &ContentElement_class)), "rotate0");
	_t1 = beginIndex, _t2 = endIndex, GroupElement_replaceElements((GroupElement *)self, _t1, _t2, Vector_make(LIST(any_obj((ContentElement *)out)), false));
	return out;
	return NULL;
}

/* the text from splitIndex on becomes an element of its own, after it */
TextElement *GroupElement_splitTextElement(GroupElement *self, int32_t elementIndex, int32_t splitIndex)
{
	TextElement *from = NULL;
	TextElement *rest = NULL;
	int32_t _t1;
	const char *_t2;
	TextElement *_t3;
	const char *_t4;
	int32_t _t5;
	int32_t _t6;
	AS3_SELF(self);
	from = AS3_AS((void *)GroupElement_getElementAt((GroupElement *)self, elementIndex), TextElement);
	if (from == NULL) {
		as3_throw(any_obj(ArgumentError_new("Error #2004: One of the parameters is invalid.", 2004)));
	}
	GroupElement_outside(((splitIndex < 0) || (_t1 = splitIndex, (_t1 > GroupElement_lengthOf((ContentElement *)from)))));
	rest = (_t2 = as3_str_substring(AS3_NN(const char *, V_ContentElement_get_text(from)), splitIndex, 0x7fffffff), TextElement_new(_t2, ContentElement_get_elementFormat((ContentElement *)from), ContentElement_get_eventMirror((ContentElement *)from), "rotate0"));
	_t3 = from, TextElement_set_text(_t3, (_t4 = as3_str_substring(AS3_NN(const char *, V_ContentElement_get_text(from)), 0, splitIndex)));
	_t5 = (int32_t)(uint32_t)(((int64_t)elementIndex + 1)), _t6 = (int32_t)(uint32_t)(((int64_t)elementIndex + 1)), GroupElement_replaceElements((GroupElement *)self, _t5, _t6, Vector_make(LIST(any_obj((ContentElement *)rest)), false));
	return rest;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void GroupElement_fields(GroupElement *self)
{
	AS3_STORE_FIELD(As3List *, self, self->_elements, Vector_make(List_new(), false));
}

bool GroupElement_inited;
void GroupElement_static_init(void)
{
	if (GroupElement_inited)
		return;
	GroupElement_inited = true;
	ContentElement_static_init();
}
