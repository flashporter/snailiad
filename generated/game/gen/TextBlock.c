/* flash/text/engine/TextBlock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef TextBlock_gcRefs[] = {
	{(uint16_t)offsetof(TextBlock, baselineFontDescription), 0},
	{(uint16_t)offsetof(TextBlock, baselineZero), 0},
	{(uint16_t)offsetof(TextBlock, lineRotation), 0},
	{(uint16_t)offsetof(TextBlock, userData), 1},
	{(uint16_t)offsetof(TextBlock, _content), 0},
	{(uint16_t)offsetof(TextBlock, _tabStops), 0},
	{(uint16_t)offsetof(TextBlock, _justifier), 0},
	{(uint16_t)offsetof(TextBlock, _first), 0},
	{(uint16_t)offsetof(TextBlock, _last), 0},
	{(uint16_t)offsetof(TextBlock, _result), 0},
	{(uint16_t)offsetof(TextBlock, _text), 0},
	{(uint16_t)offsetof(TextBlock, _leaves), 0},
};
const As3Class TextBlock_class = {
	"TextBlock", NULL, NULL,
	.gcRefs = TextBlock_gcRefs,
	.gcRefCount = 12,
	.qualified = "flash.text.engine::TextBlock",
};

TextBlock *TextBlock_new(ContentElement *content, As3List *tabStops, TextJustifier *textJustifier, const char *lineRotation, const char *baselineZero, int32_t bidiLevel, bool applyNonLinearFontScaling, FontDescription *baselineFontDescription, Number baselineFontSize)
{
	TextBlock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextBlock_class;
	TextBlock_fields((TextBlock *)self);
	TextBlock_ctor(self, content, tabStops, textJustifier, lineRotation, baselineZero, bidiLevel, applyNonLinearFontScaling, baselineFontDescription, baselineFontSize);
	return self;
}

void TextBlock_ctor(TextBlock *self, ContentElement *content, As3List *tabStops, TextJustifier *textJustifier, const char *lineRotation, const char *baselineZero, int32_t bidiLevel, bool applyNonLinearFontScaling, FontDescription *baselineFontDescription, Number baselineFontSize)
{
	AS3_STORE_FIELD(As3List *, self, self->_tabStops, tabStops);
	AS3_STORE_FIELD(TextJustifier *, self, self->_justifier, ((textJustifier != NULL) ? textJustifier : (TextJustifier *)SpaceJustifier_new("en", "unjustified", false)));
	AS3_STORE_FIELD(const char *, self, self->lineRotation, lineRotation);
	AS3_STORE_FIELD(const char *, self, self->baselineZero, baselineZero);
	self->bidiLevel = bidiLevel;
	self->applyNonLinearFontScaling = applyNonLinearFontScaling;
	AS3_STORE_FIELD(FontDescription *, self, self->baselineFontDescription, baselineFontDescription);
	self->baselineFontSize = baselineFontSize;
	if (content != NULL) {
		TextBlock_set_content(self, content);
	}
}

ContentElement *TextBlock_get_content(TextBlock *self)
{
	AS3_SELF(self);
	return self->_content;
	return NULL;
}

void TextBlock_set_content(TextBlock *self, ContentElement *value)
{
	AS3_SELF(self);
	if (value == self->_content) {
		return;
	}
	if ((value != NULL) && (((AS3_NN(ContentElement *, value)->_group != NULL) || (AS3_NN(ContentElement *, value)->_block != NULL)))) {
		as3_throw(any_obj(ArgumentError_new("Error #2004: One of the parameters is invalid.", 2004)));
	}
	if (self->_content != NULL) {
		AS3_STORE_WB(TextBlock *, AS3_NN(ContentElement *, self->_content)->_block, NULL);
	}
	AS3_STORE_FIELD(ContentElement *, self, self->_content, value);
	if (value != NULL) {
		AS3_STORE_FIELD(TextBlock *, AS3_NN(ContentElement *, value), AS3_NN(ContentElement *, value)->_block, self);
	}
	TextBlock_contentChanged((TextBlock *)self, 0);
}

/* a copy, as from Flash */
TextJustifier *TextBlock_get_textJustifier(TextBlock *self)
{
	AS3_SELF(self);
	return V_TextJustifier_clone(self->_justifier);
	return NULL;
}

/* a copy, as from Flash */
void TextBlock_set_textJustifier(TextBlock *self, TextJustifier *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(TextJustifier *, self, self->_justifier, ((value != NULL) ? V_TextJustifier_clone(value) : (TextJustifier *)SpaceJustifier_new("en", "unjustified", false)));
	TextBlock_contentChanged((TextBlock *)self, 0);
}

As3List *TextBlock_get_tabStops(TextBlock *self)
{
	AS3_SELF(self);
	return self->_tabStops;
	return NULL;
}

void TextBlock_set_tabStops(TextBlock *self, As3List *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_tabStops, value);
	TextBlock_contentChanged((TextBlock *)self, 0);
}

TextLine *TextBlock_get_firstLine(TextBlock *self)
{
	AS3_SELF(self);
	return self->_first;
	return NULL;
}

TextLine *TextBlock_get_lastLine(TextBlock *self)
{
	AS3_SELF(self);
	return self->_last;
	return NULL;
}

const char *TextBlock_get_textLineCreationResult(TextBlock *self)
{
	AS3_SELF(self);
	return self->_result;
	return NULL;
}

TextLine *TextBlock_get_firstInvalidLine(TextBlock *self)
{
	TextLine *l = NULL;
	AS3_SELF(self);
	for (l = self->_first; l != NULL; l = AS3_NN(TextLine *, l)->_next) {
		if (!as3_streq(AS3_NN(TextLine *, l)->_validity, TextLineValidity_VALID)) {
			return l;
		}
	}
	return NULL;
	return NULL;
}

/* the text is another one from its character `at` on: the line with it, and what follows, has to be made again. (A line ends where the */
/* next word had no room, so the line before is not sure either) */
void TextBlock_contentChanged(TextBlock *self, int32_t at)
{
	TextLine *l = NULL;
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_text, NULL);
	for (l = self->_first; l != NULL; l = AS3_NN(TextLine *, l)->_next) {
		if (((int64_t)(TextLine_get_textBlockBeginIndex(l)) + (TextLine_get_rawTextLength(l))) > at) {
			AS3_STORE_FIELD(const char *, AS3_NN(TextLine *, l), AS3_NN(TextLine *, l)->_validity, TextLineValidity_INVALID);
		} else if ((((int64_t)(TextLine_get_textBlockBeginIndex(l)) + (TextLine_get_rawTextLength(l))) == at) && as3_streq(AS3_NN(TextLine *, l)->_validity, TextLineValidity_VALID)) {
			AS3_STORE_FIELD(const char *, AS3_NN(TextLine *, l), AS3_NN(TextLine *, l)->_validity, TextLineValidity_POSSIBLY_INVALID);
		}
	}
}

void TextBlock_read(TextBlock *self)
{
	As3List *all = NULL;
	ContentElement *e = NULL;
	uint32_t _i1;
	As3List *_l1;
	ContentElement *_t2;
	ElementFormat *_t3;
	AS3_SELF(self);
	if (self->_text != NULL) {
		return;
	}
	AS3_STORE_FIELD(const char *, self, self->_text, "");
	AS3_STORE_FIELD(As3List *, self, self->_leaves, List_new());
	all = List_new();
	if (self->_content != NULL) {
		V_ContentElement_leaves(self->_content, all);
	}
	for (_l1 = list_values(all), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		e = AS3_ITEM_TO(ContentElement *, List_get(_l1, _i1), List_getObj(_l1, _i1), &ContentElement_class);
		if ((V_ContentElement_get_rawText(e) == NULL) || (as3_strlen(AS3_NN(const char *, V_ContentElement_get_rawText(e))) == 0)) {
			continue;
		}
		if ((ContentElement_get_elementFormat(e) == NULL) && !(as3_is((void *)e, &GraphicElement_class))) {
			_t2 = e, ContentElement_set_elementFormat(_t2, (_t3 = ElementFormat_new(NULL, 12, AS3_UINT(0x000000), 1, "auto", "roman", "useDominantBaseline", 0.0, "on", 0.0, 0.0, "en", "auto", "default", "default", "common", "default")));
		}
		AS3_STORE_FIELD(const char *, self, self->_text, AS3_CAT(self->_text, V_ContentElement_get_rawText(e)));
		List_push(AS3_NN(As3List *, self->_leaves), any_obj(LIST(any_obj(e), any_num(as3_strlen(AS3_NN(const char *, self->_text))))));
	}
}

bool TextBlock_isBreak(int32_t code)
{
	return ((((code == 10) || (code == 13)) || (code == 0x2028)) || (code == 0x2029));
	return false;
}

bool TextBlock_isSpace(int32_t code)
{
	return ((((code == 32) || (code == 9)) || (code == 0x200B)) || (code == 0x3000));
	return false;
}

/* may a line end after this character */
bool TextBlock_mayBreak(ContentElement *e, int32_t code)
{
	const char *how = NULL;
	how = ((ContentElement_get_elementFormat(e) != NULL) ? ElementFormat_get_breakOpportunity(ContentElement_get_elementFormat(e)) : BreakOpportunity_AUTO);
	if (as3_streq(how, BreakOpportunity_NONE)) {
		return false;
	}
	return (((((!as3_streq(how, BreakOpportunity_AUTO) || TextBlock_isSpace(code)) || (code == 45)) || (code == 0xAD)) || ((code >= 0x2E80) && (code < 0xD800))) || as3_is((void *)e, &GraphicElement_class));
	return false;
}

/* the next line after previousLine (null: the first), as much of the text as fits into width. null: textLineCreationResult says why. */
/* lineOffset: how far the line begins from where the tab stops are counted */
TextLine *TextBlock_createTextLine(TextBlock *self, TextLine *previousLine, Number width, Number lineOffset, bool fitSomething)
{
	TextLine *_t1;
	AS3_SELF(self);
	return (_t1 = TextLine_new(), TextBlock_make((TextBlock *)self, _t1, previousLine, width, lineOffset, fitSomething));
	return NULL;
}

/* the same into a line that is no longer needed */
TextLine *TextBlock_recreateTextLine(TextBlock *self, TextLine *textLine, TextLine *previousLine, Number width, Number lineOffset, bool fitSomething)
{
	AS3_SELF(self);
	if ((textLine == NULL) || (textLine == previousLine)) {
		as3_throw(any_obj(ArgumentError_new("Error #2004: One of the parameters is invalid.", 2004)));
	}
	if (AS3_NN(TextLine *, textLine)->_block != NULL) {
		TextBlock_releaseLines((TextBlock *)(AS3_NN(TextLine *, textLine)->_block), textLine, textLine);
	}
	return TextBlock_make((TextBlock *)self, textLine, previousLine, width, lineOffset, fitSomething);
	return NULL;
}

TextLine *TextBlock_make(TextBlock *self, TextLine *line, TextLine *previousLine, Number width, Number lineOffset, bool fitSomething)
{
	int32_t from = 0;
	int32_t leaf = 0;
	Number at = NAN;
	int32_t end = 0;
	int32_t i = 0;
	bool broken = false;
	As3List *elements = NULL;
	As3List *x = NULL;
	As3List *w = NULL;
	ContentElement *e = NULL;
	int32_t code = 0;
	Number wide = NAN;
	int32_t n = 0;
	int32_t shown = 0;
	Number natural = NAN;
	const char *how = NULL;
	TextLine *old = NULL;
	ContentElement *_t1;
	As3List *_t2;
	As3List *_t3;
	TextBlock *_t4;
	int32_t _t5;
	const char *_t6;
	AS3_SELF(self);
	if (!(((width >= 0) && (width <= TextLine_MAX_LINE_WIDTH))) || ((previousLine != NULL) && (AS3_NN(TextLine *, previousLine)->_block != self))) {
		as3_throw(any_obj(ArgumentError_new("Error #2004: One of the parameters is invalid.", 2004)));
	}
	TextBlock_read((TextBlock *)self);
	from = AS3_INT(((previousLine != NULL) ? (Number)(((int64_t)(TextLine_get_textBlockBeginIndex(previousLine)) + (TextLine_get_rawTextLength(previousLine)))) : 0));
	if (from >= as3_strlen(AS3_NN(const char *, self->_text))) {
		AS3_STORE_FIELD(const char *, self, self->_result, TextLineCreationResult_COMPLETE);
		return NULL;
	}
	leaf = 0;
	at = 0;
	end = 0;
	broken = false;
	elements = List_new();
	x = List_new();
	w = List_new();
	AS3_STORE_FIELD(const char *, self, self->_result, TextLineCreationResult_SUCCESS);
	for (i = from; i < as3_strlen(AS3_NN(const char *, self->_text)); i++) {
		while (any_to_num(dyn_index_in(&TextBlock_class, List_get(self->_leaves, leaf), any_num(1))) <= i) {
			leaf++;
		}
		e = AS3_ANY_TO(ContentElement *, dyn_index_in(&TextBlock_class, List_get(self->_leaves, leaf), any_num(0)), &ContentElement_class);
		code = AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_text), i));
		wide = ((code == 9) ? TextBlock_tab((TextBlock *)self, (at + lineOffset), i) : (TextBlock_isBreak(code) ? 0 : (_t1 = e, ((TextLine_inited ? (void)0 : TextLine_static_init()), TextLine_widthOf(_t1, as3_str_charAt(AS3_NN(const char *, self->_text), i))))));
		if ((((at + wide) > width) && !(TextBlock_isSpace(code))) && !(TextBlock_isBreak(code))) {
			if (end == 0) {
				if (!fitSomething) {
					AS3_STORE_FIELD(const char *, self, self->_result, TextLineCreationResult_INSUFFICIENT_WIDTH);
					return NULL;
				}
				AS3_STORE_FIELD(const char *, self, self->_result, TextLineCreationResult_EMERGENCY);
				end = AS3_INT(Math_max(i, (Number)(((int64_t)from + 1))));
				if (i == from) {
					List_push(AS3_NN(As3List *, elements), any_obj(e));
					List_push(AS3_NN(As3List *, x), any_num(at));
					List_push(AS3_NN(As3List *, w), any_num(wide));
				}
			}
			break;
		}
		List_push(AS3_NN(As3List *, elements), any_obj(e));
		List_push(AS3_NN(As3List *, x), any_num(at));
		List_push(AS3_NN(As3List *, w), any_num(wide));
		at += wide;
		if (TextBlock_isBreak(code)) {
			broken = true;
			if ((code == 13) && (as3_str_charCodeAt(AS3_NN(const char *, self->_text), (Number)(((int64_t)i + 1))) == 10)) {
				/* (two characters, one break) */
				List_push(AS3_NN(As3List *, elements), any_obj(e));
				List_push(AS3_NN(As3List *, x), any_num(at));
				List_push(AS3_NN(As3List *, w), any_num(0));
				i++;
			}
			end = (int32_t)(uint32_t)(((int64_t)i + 1));
			break;
		}
		if (TextBlock_mayBreak(e, code)) {
			end = (int32_t)(uint32_t)(((int64_t)i + 1));
		}
	}
	if (i == as3_strlen(AS3_NN(const char *, self->_text))) {
		end = i;
	}
	n = (int32_t)(uint32_t)(((int64_t)end - from));
	shown = n;
	_t2 = elements, List_setLength(_t2, (_t3 = x, List_setLength(_t3, List_setLength(w, AS3_UINT(n), ANY_UNDEF), ANY_UNDEF)), ANY_UNDEF);
	while ((shown > 0) && ((TextBlock_isSpace(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_text), (Number)(((int64_t)((int64_t)from + shown) - 1))))) || TextBlock_isBreak(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_text), (Number)(((int64_t)((int64_t)from + shown) - 1)))))))) {
		shown--;
	}
	natural = any_to_num(((shown > 0) ? any_add(List_getN(x, (Number)(((int64_t)shown - 1))), List_getN(w, (Number)(((int64_t)shown - 1)))) : any_num(0)));
	how = AS3_NN(TextJustifier *, self->_justifier)->lineJustification;
	if ((as3_streq(how, LineJustification_ALL_INCLUDING_LAST) || ((as3_streq(how, LineJustification_ALL_BUT_LAST) && !broken) && (end < as3_strlen(AS3_NN(const char *, self->_text))))) || (as3_streq(how, LineJustification_ALL_BUT_MANDATORY_BREAK) && !broken)) {
		TextBlock_fill((TextBlock *)self, from, x, w, shown, (width - natural));
	}
	_t4 = self, _t5 = from, _t6 = as3_str_substring(AS3_NN(const char *, self->_text), from, end), TextLine_build((TextLine *)line, _t4, _t5, _t6, elements, x, w, shown, natural, width);
	/* what came after the previous line is no longer what follows it */
	old = ((previousLine != NULL) ? AS3_NN(TextLine *, previousLine)->_next : self->_first);
	for (; (old != NULL) && (old != line); old = AS3_NN(TextLine *, old)->_next) {
		AS3_STORE_FIELD(const char *, AS3_NN(TextLine *, old), AS3_NN(TextLine *, old)->_validity, TextLineValidity_INVALID);
	}
	AS3_STORE_FIELD(TextLine *, AS3_NN(TextLine *, line), AS3_NN(TextLine *, line)->_previous, previousLine);
	AS3_STORE_FIELD(TextLine *, AS3_NN(TextLine *, line), AS3_NN(TextLine *, line)->_next, NULL);
	if (previousLine != NULL) {
		AS3_STORE_FIELD(TextLine *, AS3_NN(TextLine *, previousLine), AS3_NN(TextLine *, previousLine)->_next, line);
	} else {
		AS3_STORE_FIELD(TextLine *, self, self->_first, line);
	}
	AS3_STORE_FIELD(TextLine *, self, self->_last, line);
	return line;
	return NULL;
}

/* how wide a tab is that begins there. ADAPTATION: a decimal stop is as an end one; without a stop further on: to the next 48 pixels */
Number TextBlock_tab(TextBlock *self, Number at, int32_t index_)
{
	int32_t i = 0;
	TabStop *stop = NULL;
	Number after = NAN;
	int32_t leaf = 0;
	int32_t k = 0;
	ContentElement *_t1;
	AS3_SELF(self);
	for (i = 0; (self->_tabStops != NULL) && ((int64_t)i < (int64_t)(AS3_NN(As3List *, self->_tabStops)->length)); i++) {
		stop = AS3_ITEM_TO(TabStop *, List_get(self->_tabStops, i), List_getObj(self->_tabStops, i), &TabStop_class);
		if (AS3_NN(TabStop *, stop)->position <= at) {
			continue;
		}
		if (as3_streq(AS3_NN(TabStop *, stop)->alignment, TabAlignment_START)) {
			return (AS3_NN(TabStop *, stop)->position - at);
		}
		/* the text up to the next tab or the end ends at the stop, or has its middle there */
		after = 0;
		leaf = 0;
		for (k = (int32_t)(uint32_t)(((int64_t)index_ + 1)); ((k < as3_strlen(AS3_NN(const char *, self->_text))) && (as3_str_charCodeAt(AS3_NN(const char *, self->_text), k) != 9)) && !(TextBlock_isBreak(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_text), k)))); k++) {
			while (any_to_num(dyn_index_in(&TextBlock_class, List_get(self->_leaves, leaf), any_num(1))) <= k) {
				leaf++;
			}
			after += (_t1 = AS3_ANY_TO(ContentElement *, dyn_index_in(&TextBlock_class, List_get(self->_leaves, leaf), any_num(0)), &ContentElement_class), ((TextLine_inited ? (void)0 : TextLine_static_init()), TextLine_widthOf(_t1, as3_str_charAt(AS3_NN(const char *, self->_text), k))));
		}
		return Math_max(0, ((AS3_NN(TabStop *, stop)->position - at) - ((as3_streq(AS3_NN(TabStop *, stop)->alignment, TabAlignment_CENTER) ? ((Number)after / 2) : after))));
	}
	return (48 - as3_mod(at, 48));
	return NAN;
}

/* the room that is left goes to the spaces, or behind every character but the last */
void TextBlock_fill(TextBlock *self, int32_t from, As3List *x, As3List *w, int32_t shown, Number room)
{
	int32_t i = 0;
	int32_t places = 0;
	Number moved = NAN;
	AS3_SELF(self);
	places = 0;
	for (i = 0; i < ((int64_t)shown - 1); i++) {
		if (V_TextJustifier_get_everywhere(self->_justifier) || TextBlock_isSpace(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_text), (Number)(((int64_t)from + i)))))) {
			places++;
		}
	}
	if ((places == 0) || (room <= 0)) {
		return;
	}
	moved = 0;
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, x))); i++) {
		List_set(x, i, any_add(List_get(x, i), any_num(moved)));
		if ((i < ((int64_t)shown - 1)) && ((V_TextJustifier_get_everywhere(self->_justifier) || TextBlock_isSpace(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, self->_text), (Number)(((int64_t)from + i)))))))) {
			List_set(w, i, any_add(List_get(w, i), any_num(((Number)room / places))));
			moved += ((Number)room / places);
		}
	}
}

/* these lines are the program's from here on: they stay as they are and belong to no block */
void TextBlock_releaseLines(TextBlock *self, TextLine *firstLine, TextLine *lastLine)
{
	TextLine *before = NULL;
	TextLine *after = NULL;
	TextLine *stop = NULL;
	TextLine *l = NULL;
	TextLine *next = NULL;
	TextLine *_t1;
	AS3_SELF(self);
	if ((firstLine == NULL) || (lastLine == NULL)) {
		return;
	}
	before = AS3_NN(TextLine *, firstLine)->_previous;
	after = AS3_NN(TextLine *, lastLine)->_next;
	stop = after;
	for (l = firstLine; (l != NULL) && (l != stop); ) {
		next = AS3_NN(TextLine *, l)->_next;
		AS3_STORE_FIELD(TextBlock *, AS3_NN(TextLine *, l), AS3_NN(TextLine *, l)->_block, NULL);
		_t1 = l, AS3_STORE_FIELD(TextLine *, AS3_NN(TextLine *, _t1), AS3_NN(TextLine *, _t1)->_next, (AS3_STORE_FIELD(TextLine *, AS3_NN(TextLine *, l), AS3_NN(TextLine *, l)->_previous, NULL)));
		AS3_STORE_FIELD(const char *, AS3_NN(TextLine *, l), AS3_NN(TextLine *, l)->_validity, TextLineValidity_STATIC);
		l = next;
	}
	if (before != NULL) {
		AS3_STORE_FIELD(TextLine *, AS3_NN(TextLine *, before), AS3_NN(TextLine *, before)->_next, after);
	} else {
		AS3_STORE_FIELD(TextLine *, self, self->_first, after);
	}
	if (after != NULL) {
		AS3_STORE_FIELD(TextLine *, AS3_NN(TextLine *, after), AS3_NN(TextLine *, after)->_previous, before);
	} else {
		AS3_STORE_FIELD(TextLine *, self, self->_last, before);
	}
}

void TextBlock_releaseLineCreationData(TextBlock *self)
{
	AS3_SELF(self);
}

TextLine *TextBlock_getTextLineAtCharIndex(TextBlock *self, int32_t charIndex)
{
	TextLine *l = NULL;
	AS3_SELF(self);
	for (l = self->_first; l != NULL; l = AS3_NN(TextLine *, l)->_next) {
		if (TextLine_getAtomIndexAtCharIndex((TextLine *)l, charIndex) >= 0) {
			return l;
		}
	}
	return NULL;
	return NULL;
}

bool TextBlock_isLetter(int32_t code)
{
	return (((((((code >= 48) && (code < 58)) || ((code >= 65) && (code < 91))) || ((code >= 97) && (code < 123))) || (code == 39)) || (code == 95)) || ((code > 0xBF) && (code < 0x2000)));
	return false;
}

/* does something else begin at `at` than what is before it: a word, a run of spaces, any other character */
bool TextBlock_wordBegins(const char *text, int32_t at)
{
	int32_t a = 0;
	int32_t b = 0;
	a = AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, text), (Number)(((int64_t)at - 1))));
	b = AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, text), at));
	return !(((TextBlock_isLetter(a) && TextBlock_isLetter(b)) || (TextBlock_isSpace(a) && TextBlock_isSpace(b))));
	return false;
}

void TextBlock_inside(TextBlock *self, int32_t index_)
{
	AS3_SELF(self);
	TextBlock_read((TextBlock *)self);
	if ((index_ < 0) || (index_ > as3_strlen(AS3_NN(const char *, self->_text)))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
}

int32_t TextBlock_findNextAtomBoundary(TextBlock *self, int32_t afterCharIndex)
{
	AS3_SELF(self);
	TextBlock_inside((TextBlock *)self, afterCharIndex);
	return AS3_INT(Math_min(as3_strlen(AS3_NN(const char *, self->_text)), (Number)(((int64_t)afterCharIndex + 1))));
	return 0;
}

int32_t TextBlock_findPreviousAtomBoundary(TextBlock *self, int32_t beforeCharIndex)
{
	AS3_SELF(self);
	TextBlock_inside((TextBlock *)self, beforeCharIndex);
	return AS3_INT(Math_max(0, (Number)(((int64_t)beforeCharIndex - 1))));
	return 0;
}

int32_t TextBlock_findNextWordBoundary(TextBlock *self, int32_t afterCharIndex)
{
	int32_t i = 0;
	AS3_SELF(self);
	TextBlock_inside((TextBlock *)self, afterCharIndex);
	i = (int32_t)(uint32_t)(((int64_t)afterCharIndex + 1));
	while ((i < as3_strlen(AS3_NN(const char *, self->_text))) && !(TextBlock_wordBegins(self->_text, i))) {
		i++;
	}
	return AS3_INT(Math_min(i, as3_strlen(AS3_NN(const char *, self->_text))));
	return 0;
}

int32_t TextBlock_findPreviousWordBoundary(TextBlock *self, int32_t beforeCharIndex)
{
	int32_t i = 0;
	AS3_SELF(self);
	TextBlock_inside((TextBlock *)self, beforeCharIndex);
	i = (int32_t)(uint32_t)(((int64_t)beforeCharIndex - 1));
	while ((i > 0) && !(TextBlock_wordBegins(self->_text, i))) {
		i--;
	}
	return AS3_INT(Math_max(i, 0));
	return 0;
}

const char *TextBlock_dump(TextBlock *self)
{
	const char *out = NULL;
	TextLine *l = NULL;
	AS3_SELF(self);
	out = "<block>";
	for (l = self->_first; l != NULL; l = AS3_NN(TextLine *, l)->_next) {
		out = AS3_CAT(out, TextLine_dump((TextLine *)l));
	}
	return AS3_CAT(out, "</block>");
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextBlock_fields(TextBlock *self)
{
	self->applyNonLinearFontScaling = true;
	AS3_STORE_FIELD(FontDescription *, self, self->baselineFontDescription, NULL);
	self->baselineFontSize = 12;
	self->userData = ANY_UNDEF;
	AS3_STORE_FIELD(const char *, self, self->_result, NULL);
}

void TextBlock_static_init(void)
{
}
