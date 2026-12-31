/* flash/text/engine/TextLineLetters.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number TextLineLetters__DisplayObject_get_x(void *self);
static Number TextLineLetters__DisplayObject_get_y(void *self);
static Number TextLineLetters__DisplayObject_get_z(void *self);
static Number TextLineLetters__DisplayObject_get_rotationX(void *self);
static Number TextLineLetters__DisplayObject_get_rotationY(void *self);
static Number TextLineLetters__DisplayObject_get_rotationZ(void *self);
static Number TextLineLetters__DisplayObject_get_scaleX(void *self);
static Number TextLineLetters__DisplayObject_get_scaleY(void *self);
static Number TextLineLetters__DisplayObject_get_scaleZ(void *self);
static bool TextLineLetters__DisplayObject_get_visible(void *self);
static const char *TextLineLetters__DisplayObject_get_blendMode(void *self);
static Rectangle *TextLineLetters__DisplayObject_get_scrollRect(void *self);

int32_t TextLineLetters_made = 0;

static const GameVT TextLineLetters_gvt = {
	.DisplayObject_contentRect = (void *)TextLineLetters_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObject_solidRect,
	.DisplayObject_renderContent = (void *)TextLineLetters_renderContent,
	.DisplayObject_sigOf = (void *)TextLineLetters_sigOf,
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
	.DisplayObject_renderLayered = (void *)DisplayObject_renderLayered,
	.DisplayObject_get_filters = (void *)DisplayObject_get_filters,
	.DisplayObject_set_filters = (void *)DisplayObject_set_filters,
	.DisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObject_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)TextLineLetters__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)TextLineLetters__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)TextLineLetters__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)TextLineLetters__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)TextLineLetters__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)TextLineLetters__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)TextLineLetters__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)TextLineLetters__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)TextLineLetters__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)TextLineLetters__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)TextLineLetters__DisplayObject_get_blendMode,
	.DisplayObject_get_scrollRect = (void *)TextLineLetters__DisplayObject_get_scrollRect,
};
static const As3GcRef TextLineLetters_gcRefs[] = {
	{(uint16_t)offsetof(TextLineLetters, _listeners), 1},
	{(uint16_t)offsetof(TextLineLetters, _dispatchTarget), 1},
	{(uint16_t)offsetof(TextLineLetters, name), 0},
	{(uint16_t)offsetof(TextLineLetters, _mask), 0},
	{(uint16_t)offsetof(TextLineLetters, _maskOwner), 0},
	{(uint16_t)offsetof(TextLineLetters, _parent), 0},
	{(uint16_t)offsetof(TextLineLetters, loadedBy), 0},
	{(uint16_t)offsetof(TextLineLetters, blendMode), 0},
	{(uint16_t)offsetof(TextLineLetters, ownFilters), 0},
	{(uint16_t)offsetof(TextLineLetters, scrollRect), 0},
	{(uint16_t)offsetof(TextLineLetters, opaqueBackground), 1},
	{(uint16_t)offsetof(TextLineLetters, accessibilityProperties), 1},
	{(uint16_t)offsetof(TextLineLetters, scale9Grid), 0},
	{(uint16_t)offsetof(TextLineLetters, _clipBd), 0},
	{(uint16_t)offsetof(TextLineLetters, _filterBd), 0},
	{(uint16_t)offsetof(TextLineLetters, _filterSrcBd), 0},
	{(uint16_t)offsetof(TextLineLetters, _filterLocBd), 0},
	{(uint16_t)offsetof(TextLineLetters, _cacheBd), 0},
	{(uint16_t)offsetof(TextLineLetters, _ct), 0},
	{(uint16_t)offsetof(TextLineLetters, _hitBox), 0},
	{(uint16_t)offsetof(TextLineLetters, holder), 0},
	{(uint16_t)offsetof(TextLineLetters, parts), 0},
};
const As3Class TextLineLetters_class = {
	"TextLineLetters", &DisplayObject_class, (void *(*)(void))TextLineLetters_new,
	.gvt = &TextLineLetters_gvt,
	.gcRefs = TextLineLetters_gcRefs,
	.gcRefCount = 22,
	.qualified = "flash.text.engine::TextLineLetters",
};

TextLineLetters *TextLineLetters_new(void)
{
	if (!TextLineLetters_inited)
		TextLineLetters_static_init();
	TextLineLetters *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextLineLetters_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	TextLineLetters_fields((TextLineLetters *)self);
	TextLineLetters_ctor(self);
	return self;
}

void TextLineLetters_ctor(TextLineLetters *self)
{
	SUPER(DisplayObject_ctor((DisplayObject *)self));
}

As3List *TextLineLetters_contentRect(TextLineLetters *self)
{
	AS3_SELF(self);
	return (((int64_t)(List_length(AS3_NN(As3List *, self->parts))) == (int64_t)0) ? NULL : LIST_NUMS(self->left, self->top, self->right, self->bottom));
	return NULL;
}

Number TextLineLetters_sigOf(TextLineLetters *self, Number h)
{
	AS3_SELF(self);
	return DisplayObject_sigBase((DisplayObject *)self, ((h * 0.97) + (self->id * 1.37)));
	return NAN;
}

void TextLineLetters_renderContent(TextLineLetters *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	As3List *p = NULL;
	ElementFormat *f = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	if (ct == NULL) {
		ct = as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform));
	}
	for (_l1 = list_values(self->parts), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		p = ((As3List *)List_getObj(_l1, _i1));
		f = AS3_ITEM_TO(ElementFormat *, List_get(p, 1), List_getObj(p, 1), &ElementFormat_class);
		TextRender_drawText(target, FontDescription_get_fontName(ElementFormat_get_fontDescription(f)), AS3_INT(ElementFormat_get_fontSize(f)), any_coerce_str(List_get(p, 0)), List_getNum(p, 2), List_getNum(p, 3), ElementFormat_get_color(f), m->a, m->b, m->c, m->d, m->tx, m->ty, ct->redMultiplier, ct->greenMultiplier, ct->blueMultiplier, (ct->alphaMultiplier * ElementFormat_get_alpha(f)), ct->redOffset, ct->greenOffset, ct->blueOffset, ct->alphaOffset);
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextLineLetters_fields(TextLineLetters *self)
{
	self->id = ++TextLineLetters_made;
	AS3_STORE_FIELD(As3List *, self, self->parts, List_new());
	self->left = 0;
	self->top = 0;
	self->right = 0;
	self->bottom = 0;
}

bool TextLineLetters_inited;
void TextLineLetters_static_init(void)
{
	if (TextLineLetters_inited)
		return;
	TextLineLetters_inited = true;
	DisplayObject_static_init();
}

static Number TextLineLetters__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number TextLineLetters__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number TextLineLetters__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number TextLineLetters__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number TextLineLetters__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number TextLineLetters__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number TextLineLetters__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number TextLineLetters__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number TextLineLetters__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool TextLineLetters__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *TextLineLetters__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *TextLineLetters__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
