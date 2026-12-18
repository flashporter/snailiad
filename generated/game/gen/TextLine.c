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
static Number TextLine__DisplayObject_get_alpha(void *self);
static const char *TextLine__DisplayObject_get_blendMode(void *self);
static bool TextLine__InteractiveObject_get_doubleClickEnabled(void *self);
static As3List *TextLine__DisplayObject_get_filters(void *self);
static Rectangle *TextLine__DisplayObject_get_scrollRect(void *self);

static const GameVT TextLine_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)DisplayObject_renderContent,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_sigOf = (void *)DisplayObjectContainer_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.DisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.DisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObjectContainer_get_numChildren = (void *)DisplayObjectContainer_get_numChildren,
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
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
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
	.DisplayObject_get_alpha = (void *)TextLine__DisplayObject_get_alpha,
	.DisplayObject_get_blendMode = (void *)TextLine__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)TextLine__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_filters = (void *)TextLine__DisplayObject_get_filters,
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
	{(uint16_t)offsetof(TextLine, filters), 0},
	{(uint16_t)offsetof(TextLine, scrollRect), 0},
	{(uint16_t)offsetof(TextLine, opaqueBackground), 1},
	{(uint16_t)offsetof(TextLine, accessibilityProperties), 1},
	{(uint16_t)offsetof(TextLine, scale9Grid), 0},
	{(uint16_t)offsetof(TextLine, _clipBd), 0},
	{(uint16_t)offsetof(TextLine, _filterBd), 0},
	{(uint16_t)offsetof(TextLine, _cacheBd), 0},
	{(uint16_t)offsetof(TextLine, _ct), 0},
	{(uint16_t)offsetof(TextLine, focusRect), 1},
	{(uint16_t)offsetof(TextLine, contextMenu), 1},
	{(uint16_t)offsetof(TextLine, _children), 0},
};
const As3Class TextLine_class = {
	"TextLine", &DisplayObjectContainer_class, NULL,
	.gvt = &TextLine_gvt,
	.gcRefs = TextLine_gcRefs,
	.gcRefCount = 20,
};

TextLine *TextLine_new(const char *text, ElementFormat *format, Number width)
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
	TextLine_ctor(self, text, format, width);
	return self;
}

void TextLine_ctor(TextLine *self, const char *text, ElementFormat *format, Number width)
{
	TextField *tf = NULL;
	TextField *_t1;
	TextFormat *_t2;
	SUPER(DisplayObjectContainer_ctor((DisplayObjectContainer *)self));
	tf = TextField_new();
	TextField_set_autoSize(tf, TextFieldAutoSize_LEFT);
	if (format != NULL) {
		_t1 = tf, TextField_set_defaultTextFormat(_t1, (_t2 = TextFormat_new(AS3_NN(FontDescription *, AS3_NN(ElementFormat *, format)->fontDescription)->fontName, any_num(AS3_NN(ElementFormat *, format)->fontSize), any_num(AS3_NN(ElementFormat *, format)->color), any_bool(as3_streq(AS3_NN(FontDescription *, AS3_NN(ElementFormat *, format)->fontDescription)->fontWeight, "bold")), any_bool(as3_streq(AS3_NN(FontDescription *, AS3_NN(ElementFormat *, format)->fontDescription)->fontPosture, "italic")), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	}
	V_TextField_set_text(tf, text);
	self->rawTextLength = as3_strlen(AS3_NN(const char *, text));
	self->textWidth = (self->unjustifiedTextWidth = TextField_get_textWidth(tf));
	self->textHeight = V_TextField_get_textHeight(tf);
	self->ascent = AS3_NN(TextLineMetrics *, TextField_getLineMetrics((TextField *)tf, 0))->ascent;
	self->descent = AS3_NN(TextLineMetrics *, TextField_getLineMetrics((TextField *)tf, 0))->descent;
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)tf);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextLine_fields(TextLine *self)
{
	self->textWidth = NAN;
	self->textHeight = NAN;
	self->ascent = NAN;
	self->descent = NAN;
	self->unjustifiedTextWidth = NAN;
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
static Number TextLine__DisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static const char *TextLine__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool TextLine__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static As3List *TextLine__DisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static Rectangle *TextLine__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
