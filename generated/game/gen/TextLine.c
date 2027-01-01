/* flash/text/engine/TextLine.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number TextLine__DisplayObject_get_x(void *self);
static Number TextLine__DisplayObject_get_y(void *self);
static Number TextLine__DisplayObject_get_z(void *self);
static Number TextLine__DisplayObject_get_rotationX(void *self);
static Number TextLine__DisplayObject_get_rotationY(void *self);
static Number TextLine__DisplayObject_get_rotationZ(void *self);
static Number TextLine__DisplayObject_get_scaleX(void *self);
static Number TextLine__DisplayObject_get_scaleY(void *self);
static Number TextLine__DisplayObject_get_scaleZ(void *self);
static bool TextLine__DisplayObject_get_visible(void *self);
static const char *TextLine__DisplayObject_get_blendMode(void *self);
static bool TextLine__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *TextLine__DisplayObject_get_scrollRect(void *self);

int32_t TextLine_MAX_LINE_WIDTH = 1000000;

static const GameVT TextLine_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObjectContainer_solidRect,
	.DisplayObject_renderContent = (void *)DisplayObject_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObjectContainer_sigOf,
	.DisplayObject_get_alpha = (void *)DisplayObject_get_alpha,
	.DisplayObject_set_alpha = (void *)DisplayObject_set_alpha,
	.DisplayObject_set_cacheAsBitmap = (void *)DisplayObject_set_cacheAsBitmap,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.DisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.DisplayObject_get_filters = (void *)DisplayObject_get_filters,
	.DisplayObject_set_filters = (void *)DisplayObject_set_filters,
	.DisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.DisplayObjectContainer_get_numChildren = (void *)DisplayObjectContainer_get_numChildren,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)DisplayObjectContainer_mouseArea,
	.DisplayObjectContainer_getObjectsUnderPoint = (void *)DisplayObjectContainer_getObjectsUnderPoint,
	.DisplayObjectContainer_addChild = (void *)DisplayObjectContainer_addChild,
	.DisplayObjectContainer_addChildAt = (void *)DisplayObjectContainer_addChildAt,
	.DisplayObjectContainer_removeChild = (void *)DisplayObjectContainer_removeChild,
	.DisplayObjectContainer_removeChildAt = (void *)DisplayObjectContainer_removeChildAt,
	.DisplayObjectContainer_getChildAt = (void *)DisplayObjectContainer_getChildAt,
	.DisplayObjectContainer_getChildByName = (void *)DisplayObjectContainer_getChildByName,
	.DisplayObjectContainer_getChildIndex = (void *)DisplayObjectContainer_getChildIndex,
	.DisplayObjectContainer_setChildIndex = (void *)DisplayObjectContainer_setChildIndex,
	.DisplayObjectContainer_swapChildrenAt = (void *)DisplayObjectContainer_swapChildrenAt,
	.DisplayObjectContainer_swapChildren = (void *)DisplayObjectContainer_swapChildren,
	.DisplayObjectContainer_contains = (void *)DisplayObjectContainer_contains,
	.InteractiveObject_tabByItself = (void *)InteractiveObject_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)TextLine__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)TextLine__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)TextLine__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)TextLine__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)TextLine__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)TextLine__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)TextLine__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)TextLine__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)TextLine__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)TextLine__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)TextLine__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)TextLine__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)TextLine__DisplayObject_get_scrollRect,
};
static const As3GcRef TextLine_gcRefs[] = {
	{(uint16_t)offsetof(TextLine, _listeners), 1},
	{(uint16_t)offsetof(TextLine, _dispatchTarget), 1},
	{(uint16_t)offsetof(TextLine, name), 0},
	{(uint16_t)offsetof(TextLine, _mask), 0},
	{(uint16_t)offsetof(TextLine, _maskOwner), 0},
	{(uint16_t)offsetof(TextLine, _parent), 0},
	{(uint16_t)offsetof(TextLine, loadedBy), 0},
	{(uint16_t)offsetof(TextLine, blendMode), 0},
	{(uint16_t)offsetof(TextLine, ownFilters), 0},
	{(uint16_t)offsetof(TextLine, scrollRect), 0},
	{(uint16_t)offsetof(TextLine, opaqueBackground), 1},
	{(uint16_t)offsetof(TextLine, accessibilityProperties), 1},
	{(uint16_t)offsetof(TextLine, scale9Grid), 0},
	{(uint16_t)offsetof(TextLine, _clipBd), 0},
	{(uint16_t)offsetof(TextLine, _filterBd), 0},
	{(uint16_t)offsetof(TextLine, _filterSrcBd), 0},
	{(uint16_t)offsetof(TextLine, _filterLocBd), 0},
	{(uint16_t)offsetof(TextLine, _cacheBd), 0},
	{(uint16_t)offsetof(TextLine, _ct), 0},
	{(uint16_t)offsetof(TextLine, _hitBox), 0},
	{(uint16_t)offsetof(TextLine, holder), 0},
	{(uint16_t)offsetof(TextLine, focusRect), 1},
	{(uint16_t)offsetof(TextLine, contextMenu), 1},
	{(uint16_t)offsetof(TextLine, accessibilityImplementation), 0},
	{(uint16_t)offsetof(TextLine, _children), 0},
	{(uint16_t)offsetof(TextLine, _outline), 0},
	{(uint16_t)offsetof(TextLine, _still), 0},
	{(uint16_t)offsetof(TextLine, _chars), 0},
	{(uint16_t)offsetof(TextLine, _elements), 0},
	{(uint16_t)offsetof(TextLine, _x), 0},
	{(uint16_t)offsetof(TextLine, _w), 0},
	{(uint16_t)offsetof(TextLine, _regions), 0},
	{(uint16_t)offsetof(TextLine, _under), 0},
	{(uint16_t)offsetof(TextLine, _block), 0},
	{(uint16_t)offsetof(TextLine, _next), 0},
	{(uint16_t)offsetof(TextLine, _previous), 0},
	{(uint16_t)offsetof(TextLine, _validity), 0},
	{(uint16_t)offsetof(TextLine, userData), 1},
};
const As3Class TextLine_class = {
	"TextLine", &DisplayObjectContainer_class, (void *(*)(void))TextLine_new,
	.gvt = &TextLine_gvt,
	.gcRefs = TextLine_gcRefs,
	.gcRefCount = 38,
	.qualified = "flash.text.engine::TextLine",
};

TextLine *TextLine_new(void)
{
	if (!TextLine_inited)
		TextLine_static_init();
	TextLine *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextLine_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	TextLine_fields((TextLine *)self);
	TextLine_ctor(self);
	return self;
}

void TextLine_ctor(TextLine *self)
{
	SUPER(DisplayObjectContainer_ctor((DisplayObjectContainer *)self));
}

/* a graphic's or a letter's own width; the spacing the format adds is in it */
Number TextLine_widthOf(ContentElement *element, const char *char_)
{
	ElementFormat *f = NULL;
	const char *_t1;
	int32_t _t2;
	if (as3_is((void *)element, &GraphicElement_class)) {
		return GraphicElement_get_elementWidth((AS3_AS((void *)element, GraphicElement)));
	}
	f = ContentElement_get_elementFormat(element);
	return ((as3_str_charCodeAt(AS3_NN(const char *, char_), 0) < 32) ? 0 : (((_t1 = FontDescription_get_fontName(ElementFormat_get_fontDescription(f)), _t2 = AS3_INT(ElementFormat_get_fontSize(f)), TextRender_advanceText(_t1, _t2, ElementFormat_cased((ElementFormat *)f, char_))) + ElementFormat_get_trackingLeft(f)) + ElementFormat_get_trackingRight(f)));
	return NAN;
}

/* chars: the line's characters; elements: whose each is; x, w: where each is and how wide (TextBlock.createTextLine) */
void TextLine_build(TextLine *self, TextBlock *block, int32_t begin, const char *chars, As3List *elements, As3List *x, As3List *w, int32_t shown, Number natural, Number specified)
{
	TextLineLetters *letters = NULL;
	int32_t i = 0;
	Number zero = NAN;
	ContentElement *e = NULL;
	int32_t to = 0;
	DisplayObject *g = NULL;
	bool tracked = false;
	Number _t1;
	Number _t2;
	DisplayObject *_t3;
	Number _t4;
	ContentElement *_t5;
	Number _t6;
	Any _t7;
	Any _t8;
	Any _t9;
	AS3_SELF(self);
	while (V_DisplayObjectContainer_get_numChildren(self) > 0) {
		V_DisplayObjectContainer_removeChildAt(self, 0);
	}
	AS3_STORE_FIELD(TextBlock *, self, self->_block, block);
	self->_begin = begin;
	AS3_STORE_FIELD(const char *, self, self->_chars, chars);
	AS3_STORE_FIELD(As3List *, self, self->_elements, elements);
	AS3_STORE_FIELD(As3List *, self, self->_x, x);
	AS3_STORE_FIELD(As3List *, self, self->_w, w);
	self->_shown = shown;
	self->_natural = natural;
	self->_specified = specified;
	self->_width = any_to_num(((shown > 0) ? any_add(List_getN(x, (Number)(((int64_t)shown - 1))), List_getN(w, (Number)(((int64_t)shown - 1)))) : any_num(0)));
	self->_ascent = (self->_descent = 0);
	AS3_STORE_FIELD(As3List *, self, self->_regions, NULL);
	AS3_STORE_FIELD(TextLineMirrorRegion *, self, self->_under, NULL);
	letters = TextLineLetters_new();
	{
		As3Text _tx1 = {chars, -1, false, 0, 0, 0};
		for (i = 0; i < Text_lengthNN(&_tx1); i++) {
			self->_ascent = Math_max(self->_ascent, (_t1 = TextLine_up((TextLine *)self, i), (_t1 - TextLine_shift((TextLine *)self, i))));
			self->_descent = Math_max(self->_descent, (_t2 = TextLine_down((TextLine *)self, i), (_t2 + TextLine_shift((TextLine *)self, i))));
		}
	}
	zero = TextLine_place((TextLine *)self, AS3_NN(TextBlock *, block)->baselineZero);
	self->_ascent += zero;
	self->_descent -= zero;
	{
		As3Text _tx2 = {chars, -1, false, 0, 0, 0};
		for (i = 0; i < shown; ) {
			e = AS3_ITEM_TO(ContentElement *, List_get(elements, i), List_getObj(elements, i), &ContentElement_class);
			to = (int32_t)(uint32_t)(((int64_t)i + 1));
			if (as3_is((void *)e, &GraphicElement_class)) {
				g = GraphicElement_get_graphic((AS3_AS((void *)e, GraphicElement)));
				if (g != NULL) {
					as3_shown_num(&AS3_NN(DisplayObject *, g)->x, offsetof(DisplayObject, x), List_getNum(x, i));
					_t3 = g, as3_shown_num(&AS3_NN(DisplayObject *, _t3)->y, offsetof(DisplayObject, y), ((TextLine_shift((TextLine *)self, i) - GraphicElement_get_elementHeight((AS3_AS((void *)e, GraphicElement)))) - zero));
					V_DisplayObjectContainer_addChild(self, g);
				}
			} else {
				/* letters that follow each other without a gap (justified: from space to space) are drawn together */
				tracked = ((ElementFormat_get_trackingLeft(ContentElement_get_elementFormat(e)) != 0) || (ElementFormat_get_trackingRight(ContentElement_get_elementFormat(e)) != 0));
				while ((((to < shown) && any_eq(List_get(elements, to), any_obj(e))) && !tracked) && (Math_abs((_t4 = (List_getNum(x, to) - any_to_num(List_getN(x, (Number)(((int64_t)to - 1))))), (_t4 - (_t5 = e, TextLine_widthOf(_t5, Text_atNN(&_tx2, (Number)(((int64_t)to - 1)))))))) < 0.01)) {
					to++;
				}
				List_push(AS3_NN(As3List *, AS3_NN(TextLineLetters *, letters)->parts), any_obj((_t7 = any_str(ElementFormat_cased((ElementFormat *)(ContentElement_get_elementFormat(e)), as3_str_substring(AS3_NN(const char *, chars), i, to))), _t8 = any_obj(ContentElement_get_elementFormat(e)), _t9 = any_add(List_get(x, i), any_num(ElementFormat_get_trackingLeft(ContentElement_get_elementFormat(e)))), LIST(_t7, _t8, _t9, any_num(((_t6 = TextLine_shift((TextLine *)self, i), (_t6 - TextLine_up((TextLine *)self, i))) - zero))))));
			}
			i = to;
		}
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(TextLineLetters *, letters)->parts))) > (int64_t)0) {
		as3_shown_num(&AS3_NN(TextLineLetters *, letters)->right, offsetof(TextLineLetters, right) - 1, self->_width);
		as3_shown_num(&AS3_NN(TextLineLetters *, letters)->top, offsetof(TextLineLetters, top) - 1, (-self->_ascent));
		as3_shown_num(&AS3_NN(TextLineLetters *, letters)->bottom, offsetof(TextLineLetters, bottom) - 1, self->_descent);
		V_DisplayObjectContainer_addChildAt(self, (DisplayObject *)letters, 0);
	}
	TextLine_mirror((TextLine *)self);
	AS3_STORE_FIELD(const char *, self, self->_validity, TextLineValidity_VALID);
}

Number TextLine_up(TextLine *self, int32_t i)
{
	ContentElement *e = NULL;
	AS3_SELF(self);
	e = AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class);
	return (as3_is((void *)e, &GraphicElement_class) ? GraphicElement_get_elementHeight((AS3_AS((void *)e, GraphicElement))) : TextRender_ascent(FontDescription_get_fontName(ElementFormat_get_fontDescription(ContentElement_get_elementFormat(e))), AS3_INT(ElementFormat_get_fontSize(ContentElement_get_elementFormat(e)))));
	return NAN;
}

Number TextLine_down(TextLine *self, int32_t i)
{
	ContentElement *e = NULL;
	AS3_SELF(self);
	e = AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class);
	return (as3_is((void *)e, &GraphicElement_class) ? 0 : TextRender_descent(FontDescription_get_fontName(ElementFormat_get_fontDescription(ContentElement_get_elementFormat(e))), AS3_INT(ElementFormat_get_fontSize(ContentElement_get_elementFormat(e)))));
	return NAN;
}

Number TextLine_shift(TextLine *self, int32_t i)
{
	ElementFormat *f = NULL;
	AS3_SELF(self);
	f = ContentElement_get_elementFormat((AS3_AS(any_to_inst(List_get(self->_elements, i)), ContentElement)));
	return ((f == NULL) ? 0 : ElementFormat_get_baselineShift(f));
	return NAN;
}

/* a baseline's place below the letters' own */
Number TextLine_place(TextLine *self, const char *baseline)
{
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	_t2 = baseline;
	_s1 = as3_streq(_t2, TextBaseline_ASCENT) ? 0 : as3_streq(_t2, TextBaseline_IDEOGRAPHIC_TOP) ? 1 : as3_streq(_t2, TextBaseline_DESCENT) ? 2 : as3_streq(_t2, TextBaseline_IDEOGRAPHIC_BOTTOM) ? 3 : as3_streq(_t2, TextBaseline_IDEOGRAPHIC_CENTER) ? 4 : 5;
	switch (_s1) {
	case 0:
	case 1:
		return (-self->_ascent);
	case 2:
	case 3:
		return self->_descent;
	case 4:
		return ((Number)((self->_descent - self->_ascent)) / 2);
	case 5:
		return 0;
		;
	}
	return NAN;
}

Number TextLine_getBaselinePosition(TextLine *self, const char *baseline)
{
	AS3_SELF(self);
	return TextLine_place((TextLine *)self, baseline);
	return NAN;
}

TextBlock *TextLine_get_textBlock(TextLine *self)
{
	AS3_SELF(self);
	return self->_block;
	return NULL;
}

TextLine *TextLine_get_nextLine(TextLine *self)
{
	AS3_SELF(self);
	return self->_next;
	return NULL;
}

TextLine *TextLine_get_previousLine(TextLine *self)
{
	AS3_SELF(self);
	return self->_previous;
	return NULL;
}

const char *TextLine_get_validity(TextLine *self)
{
	AS3_SELF(self);
	return self->_validity;
	return NULL;
}

void TextLine_set_validity(TextLine *self, const char *value)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_validity, value);
}

int32_t TextLine_get_textBlockBeginIndex(TextLine *self)
{
	AS3_SELF(self);
	return self->_begin;
	return 0;
}

int32_t TextLine_get_rawTextLength(TextLine *self)
{
	AS3_SELF(self);
	return as3_strlen(AS3_NN(const char *, self->_chars));
	return 0;
}

int32_t TextLine_get_atomCount(TextLine *self)
{
	AS3_SELF(self);
	return as3_strlen(AS3_NN(const char *, self->_chars));
	return 0;
}

Number TextLine_get_specifiedWidth(TextLine *self)
{
	AS3_SELF(self);
	return self->_specified;
	return NAN;
}

Number TextLine_get_textWidth(TextLine *self)
{
	AS3_SELF(self);
	return self->_width;
	return NAN;
}

Number TextLine_get_unjustifiedTextWidth(TextLine *self)
{
	AS3_SELF(self);
	return self->_natural;
	return NAN;
}

Number TextLine_get_ascent(TextLine *self)
{
	AS3_SELF(self);
	return self->_ascent;
	return NAN;
}

Number TextLine_get_descent(TextLine *self)
{
	AS3_SELF(self);
	return self->_descent;
	return NAN;
}

Number TextLine_get_textHeight(TextLine *self)
{
	AS3_SELF(self);
	return (self->_ascent + self->_descent);
	return NAN;
}

Number TextLine_get_totalAscent(TextLine *self)
{
	AS3_SELF(self);
	return self->_ascent;
	return NAN;
}

Number TextLine_get_totalDescent(TextLine *self)
{
	AS3_SELF(self);
	return self->_descent;
	return NAN;
}

Number TextLine_get_totalHeight(TextLine *self)
{
	AS3_SELF(self);
	return (self->_ascent + self->_descent);
	return NAN;
}

bool TextLine_get_hasTabs(TextLine *self)
{
	AS3_SELF(self);
	return (as3_str_indexOf(AS3_NN(const char *, self->_chars), "\t", 0) >= 0);
	return false;
}

bool TextLine_get_hasGraphicElement(TextLine *self)
{
	ContentElement *e = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (_l1 = list_values(self->_elements), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		e = AS3_ITEM_TO(ContentElement *, List_get(_l1, _i1), List_getObj(_l1, _i1), &ContentElement_class);
		if (as3_is((void *)e, &GraphicElement_class)) {
			return true;
		}
	}
	return false;
	return false;
}

int32_t TextLine_atom(TextLine *self, int32_t index_)
{
	AS3_SELF(self);
	if ((index_ < 0) || (index_ >= as3_strlen(AS3_NN(const char *, self->_chars)))) {
		as3_throw(any_obj(RangeError_new("Error #2006: The supplied index is out of bounds.", 2006)));
	}
	return index_;
	return 0;
}

Rectangle *TextLine_getAtomBounds(TextLine *self, int32_t atomIndex)
{
	int32_t i = 0;
	Number top = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	AS3_SELF(self);
	i = TextLine_atom((TextLine *)self, atomIndex);
	top = (_t2 = (_t1 = TextLine_shift((TextLine *)self, i), (_t1 - TextLine_up((TextLine *)self, i))), (_t2 - TextLine_place((TextLine *)self, ((self->_block != NULL) ? AS3_NN(TextBlock *, self->_block)->baselineZero : TextBaseline_ROMAN))));
	return (_t3 = List_getNum(self->_x, i), _t4 = top, _t5 = List_getNum(self->_w, i), Rectangle_alloc(_t3, _t4, _t5, (_t6 = TextLine_up((TextLine *)self, i), (_t6 + TextLine_down((TextLine *)self, i)))));
	return NULL;
}

Number TextLine_getAtomCenter(TextLine *self, int32_t atomIndex)
{
	As3List *_t1;
	int32_t _t2;
	AS3_SELF(self);
	return any_to_num(any_add((_t1 = self->_x, _t2 = TextLine_atom((TextLine *)self, atomIndex), List_get(_t1, _t2)), any_num(((Number)(List_getNum(self->_w, atomIndex)) / 2))));
	return NAN;
}

int32_t TextLine_getAtomBidiLevel(TextLine *self, int32_t atomIndex)
{
	AS3_SELF(self);
	TextLine_atom((TextLine *)self, atomIndex);
	return 0;
	return 0;
}

const char *TextLine_getAtomTextRotation(TextLine *self, int32_t atomIndex)
{
	AS3_SELF(self);
	TextLine_atom((TextLine *)self, atomIndex);
	return TextRotation_ROTATE_0;
	return NULL;
}

int32_t TextLine_getAtomTextBlockBeginIndex(TextLine *self, int32_t atomIndex)
{
	int32_t _t1;
	AS3_SELF(self);
	return (int32_t)(uint32_t)((_t1 = self->_begin, ((int64_t)_t1 + (TextLine_atom((TextLine *)self, atomIndex)))));
	return 0;
}

int32_t TextLine_getAtomTextBlockEndIndex(TextLine *self, int32_t atomIndex)
{
	int32_t _t1;
	AS3_SELF(self);
	return (int32_t)(uint32_t)(((int64_t)(_t1 = self->_begin, ((int64_t)_t1 + (TextLine_atom((TextLine *)self, atomIndex)))) + 1));
	return 0;
}

int32_t TextLine_getAtomIndexAtCharIndex(TextLine *self, int32_t charIndex)
{
	AS3_SELF(self);
	return AS3_INT((((charIndex >= self->_begin) && (charIndex < ((int64_t)self->_begin + (as3_strlen(AS3_NN(const char *, self->_chars)))))) ? (Number)(((int64_t)charIndex - self->_begin)) : (-1)));
	return 0;
}

DisplayObject *TextLine_getAtomGraphic(TextLine *self, int32_t atomIndex)
{
	GraphicElement *g = NULL;
	As3List *_t1;
	int32_t _t2;
	AS3_SELF(self);
	g = AS3_AS(any_to_inst((_t1 = self->_elements, _t2 = TextLine_atom((TextLine *)self, atomIndex), List_get(_t1, _t2))), GraphicElement);
	return ((g != NULL) ? GraphicElement_get_graphic(g) : NULL);
	return NULL;
}

/* a word, a run of spaces or one other character begins there */
bool TextLine_getAtomWordBoundaryOnLeft(TextLine *self, int32_t atomIndex)
{
	AS3_SELF(self);
	return ((TextLine_atom((TextLine *)self, atomIndex) == 0) || TextBlock_wordBegins(self->_chars, atomIndex));
	return false;
}

/* the atom under a point of the stage, -1: none */
int32_t TextLine_getAtomIndexAtPoint(TextLine *self, Number stageX, Number stageY)
{
	Point *p = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	p = V_DisplayObject_globalToLocal(self, Point_alloc(stageX, stageY));
	for (i = 0; i < as3_strlen(AS3_NN(const char *, self->_chars)); i++) {
		if (Rectangle_containsPoint((Rectangle *)(TextLine_getAtomBounds((TextLine *)self, i)), (const Point *)p)) {
			return i;
		}
	}
	return (-1);
	return 0;
}

void TextLine_flushAtomData(TextLine *self)
{
	AS3_SELF(self);
}

const char *TextLine_dump(TextLine *self)
{
	AS3_SELF(self);
	return AS3_CAT("<line>", self->_chars, "</line>");
	return NULL;
}

/* ---- event mirrors: the part of each element that has one */
As3List *TextLine_get_mirrorRegions(TextLine *self)
{
	AS3_SELF(self);
	return self->_regions;
	return NULL;
}

TextLineMirrorRegion *TextLine_getMirrorRegion(TextLine *self, Any mirror)
{
	int32_t i = 0;
	AS3_SELF(self);
	for (i = 0; (self->_regions != NULL) && ((int64_t)i < (int64_t)(AS3_NN(As3List *, self->_regions)->length)); i++) {
		if (any_eq(any_obj(TextLineMirrorRegion_get_mirror(AS3_ITEM_TO(TextLineMirrorRegion *, List_get(self->_regions, i), List_getObj(self->_regions, i), &TextLineMirrorRegion_class))), mirror)) {
			return AS3_ITEM_TO(TextLineMirrorRegion *, List_get(self->_regions, i), List_getObj(self->_regions, i), &TextLineMirrorRegion_class);
		}
	}
	return NULL;
	return NULL;
}

void TextLine_mirror(TextLine *self)
{
	int32_t i = 0;
	ContentElement *e = NULL;
	Rectangle *box = NULL;
	TextLineMirrorRegion *r = NULL;
	const char *type = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	for (i = 0; i < self->_shown; ) {
		e = AS3_ITEM_TO(ContentElement *, List_get(self->_elements, i), List_getObj(self->_elements, i), &ContentElement_class);
		box = TextLine_getAtomBounds((TextLine *)self, i);
		for (i++; (i < self->_shown) && any_eq(List_get(self->_elements, i), any_obj(e)); i++) {
			box = Rectangle_union((Rectangle *)box, (const Rectangle *)TextLine_getAtomBounds((TextLine *)self, i));
		}
		if (ContentElement_get_eventMirror(e) == NULL) {
			continue;
		}
		r = TextLineMirrorRegion_new(self, e, box);
		if (self->_regions == NULL) {
			AS3_STORE_FIELD(As3List *, self, self->_regions, Vector_make(List_new(), false));
			for (_l1 = list_values(LIST(any_str(MouseEvent_CLICK), any_str(MouseEvent_MOUSE_DOWN), any_str(MouseEvent_MOUSE_UP), any_str(MouseEvent_MOUSE_MOVE), any_str(MouseEvent_ROLL_OUT))), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (!list_has_item(_l1, _i1))
					continue;
				type = any_coerce_str(List_get(_l1, _i1));
				V_EventDispatcher_addEventListener(self, type, any_fn(self, (void *)TextLine_pointer), false, 0, false);
			}
		} else {
			AS3_STORE_FIELD(TextLineMirrorRegion *, AS3_NN(TextLineMirrorRegion *, r), AS3_NN(TextLineMirrorRegion *, r)->_previous, AS3_ITEM_TO(TextLineMirrorRegion *, List_get(self->_regions, (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->_regions)->length) - 1))), List_getObj(self->_regions, (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->_regions)->length) - 1))), &TextLineMirrorRegion_class));
			AS3_STORE_WB(TextLineMirrorRegion *, AS3_NN(TextLineMirrorRegion *, AS3_NN(TextLineMirrorRegion *, r)->_previous)->_next, r);
		}
		List_push(AS3_NN(As3List *, self->_regions), any_obj(r));
	}
}

void TextLine_pointer(TextLine *self, MouseEvent *e)
{
	TextLineMirrorRegion *at = NULL;
	int32_t i = 0;
	AS3_SELF(self);
	at = NULL;
	for (i = 0; ((self->_regions != NULL) && !as3_streq(AS3_NN(MouseEvent *, e)->type, MouseEvent_ROLL_OUT)) && ((int64_t)i < (int64_t)(AS3_NN(As3List *, self->_regions)->length)); i++) {
		if (Rectangle_contains((Rectangle *)(TextLineMirrorRegion_get_bounds(AS3_ITEM_TO(TextLineMirrorRegion *, List_get(self->_regions, i), List_getObj(self->_regions, i), &TextLineMirrorRegion_class))), V_DisplayObject_get_mouseX(self), V_DisplayObject_get_mouseY(self))) {
			at = AS3_ITEM_TO(TextLineMirrorRegion *, List_get(self->_regions, i), List_getObj(self->_regions, i), &TextLineMirrorRegion_class);
		}
	}
	if (at != self->_under) {
		TextLine_tell(self->_under, MouseEvent_MOUSE_OUT, e);
		TextLine_tell(self->_under, MouseEvent_ROLL_OUT, e);
		AS3_STORE_FIELD(TextLineMirrorRegion *, self, self->_under, at);
		TextLine_tell(at, MouseEvent_MOUSE_OVER, e);
		TextLine_tell(at, MouseEvent_ROLL_OVER, e);
	}
	if (!as3_streq(AS3_NN(MouseEvent *, e)->type, MouseEvent_ROLL_OUT)) {
		TextLine_tell(at, AS3_NN(MouseEvent *, e)->type, e);
	}
}

void TextLine_tell(TextLineMirrorRegion *region, const char *type, MouseEvent *e)
{
	if (region != NULL) {
		V_EventDispatcher_dispatchEvent(TextLineMirrorRegion_get_mirror(region), (Event *)MouseEvent_new(type, false, false, AS3_NN(MouseEvent *, e)->localX, AS3_NN(MouseEvent *, e)->localY, AS3_NN(MouseEvent *, e)->relatedObject, AS3_NN(MouseEvent *, e)->ctrlKey, AS3_NN(MouseEvent *, e)->altKey, AS3_NN(MouseEvent *, e)->shiftKey, AS3_NN(MouseEvent *, e)->buttonDown, 0));
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextLine_fields(TextLine *self)
{
	AS3_STORE_FIELD(const char *, self, self->_chars, "");
	AS3_STORE_FIELD(As3List *, self, self->_elements, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_x, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_w, List_new());
	self->_shown = 0;
	self->_begin = 0;
	self->_ascent = 0;
	self->_descent = 0;
	self->_width = 0;
	self->_natural = 0;
	self->_specified = 0;
	AS3_STORE_FIELD(const char *, self, self->_validity, "valid");
	self->userData = ANY_UNDEF;
}

bool TextLine_inited;
void TextLine_static_init(void)
{
	if (TextLine_inited)
		return;
	TextLine_inited = true;
	DisplayObjectContainer_static_init();
}

static Number TextLine__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number TextLine__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number TextLine__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number TextLine__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number TextLine__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number TextLine__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number TextLine__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number TextLine__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number TextLine__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool TextLine__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *TextLine__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool TextLine__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *TextLine__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
