/* flash/display/Bitmap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number Bitmap__DisplayObject_get_x(void *self);
static Number Bitmap__DisplayObject_get_y(void *self);
static Number Bitmap__DisplayObject_get_z(void *self);
static Number Bitmap__DisplayObject_get_rotationX(void *self);
static Number Bitmap__DisplayObject_get_rotationY(void *self);
static Number Bitmap__DisplayObject_get_rotationZ(void *self);
static Number Bitmap__DisplayObject_get_scaleX(void *self);
static Number Bitmap__DisplayObject_get_scaleY(void *self);
static Number Bitmap__DisplayObject_get_scaleZ(void *self);
static bool Bitmap__DisplayObject_get_visible(void *self);
static Number Bitmap__DisplayObject_get_alpha(void *self);
static const char *Bitmap__DisplayObject_get_blendMode(void *self);
static As3List *Bitmap__DisplayObject_get_filters(void *self);
static Rectangle *Bitmap__DisplayObject_get_scrollRect(void *self);

static const GameVT Bitmap_gvt = {
	.DisplayObject_contentRect = (void *)Bitmap_contentRect,
	.DisplayObject_contentBox = (void *)Bitmap_contentBox,
	.DisplayObject_renderContent = (void *)Bitmap_renderContent,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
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
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)Bitmap__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Bitmap__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Bitmap__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Bitmap__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Bitmap__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Bitmap__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Bitmap__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Bitmap__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Bitmap__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)Bitmap__DisplayObject_get_visible,
	.DisplayObject_get_alpha = (void *)Bitmap__DisplayObject_get_alpha,
	.DisplayObject_get_blendMode = (void *)Bitmap__DisplayObject_get_blendMode,
	.DisplayObject_get_filters = (void *)Bitmap__DisplayObject_get_filters,
	.DisplayObject_get_scrollRect = (void *)Bitmap__DisplayObject_get_scrollRect,
};
static const As3GcRef Bitmap_gcRefs[] = {
	{(uint16_t)offsetof(Bitmap, _listeners), 1},
	{(uint16_t)offsetof(Bitmap, _dispatchTarget), 1},
	{(uint16_t)offsetof(Bitmap, name), 0},
	{(uint16_t)offsetof(Bitmap, _mask), 0},
	{(uint16_t)offsetof(Bitmap, _maskOwner), 0},
	{(uint16_t)offsetof(Bitmap, _parent), 0},
	{(uint16_t)offsetof(Bitmap, loadedBy), 0},
	{(uint16_t)offsetof(Bitmap, blendMode), 0},
	{(uint16_t)offsetof(Bitmap, filters), 0},
	{(uint16_t)offsetof(Bitmap, scrollRect), 0},
	{(uint16_t)offsetof(Bitmap, opaqueBackground), 1},
	{(uint16_t)offsetof(Bitmap, accessibilityProperties), 1},
	{(uint16_t)offsetof(Bitmap, scale9Grid), 0},
	{(uint16_t)offsetof(Bitmap, _cacheBd), 0},
	{(uint16_t)offsetof(Bitmap, _cacheM), 0},
	{(uint16_t)offsetof(Bitmap, _ct), 0},
	{(uint16_t)offsetof(Bitmap, bitmapData), 0},
	{(uint16_t)offsetof(Bitmap, pixelSnapping), 0},
};
const As3Class Bitmap_class = {
	"Bitmap", &DisplayObject_class, NULL,
	.gvt = &Bitmap_gvt,
	.gcRefs = Bitmap_gcRefs,
	.gcRefCount = 18,
};

Bitmap *Bitmap_new(BitmapData *bitmapData, const char *pixelSnapping, bool smoothing)
{
	if (!Bitmap_inited)
		Bitmap_static_init();
	Bitmap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bitmap_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	Bitmap_ctor(self, bitmapData, pixelSnapping, smoothing);
	return self;
}

void Bitmap_ctor(Bitmap *self, BitmapData *bitmapData, const char *pixelSnapping, bool smoothing)
{
	SUPER(DisplayObject_ctor((DisplayObject *)self));
	AS3_STORE_FIELD(BitmapData *, self, self->bitmapData, bitmapData);
	AS3_STORE_FIELD(const char *, self, self->pixelSnapping, pixelSnapping);
	self->smoothing = smoothing;
	if (bitmapData != NULL) {
		GraphicsRaster_stageBitmap(bitmapData);
	}
}

As3List *Bitmap_contentRect(Bitmap *self)
{
	AS3_SELF(self);
	return ((self->bitmapData == NULL) ? NULL : LIST(any_num(0), any_num(0), any_num(self->bitmapData->width), any_num(self->bitmapData->height)));
	return NULL;
}

/* contentRect without its Array (bounds are asked every frame; audit SINIR_METIN_SES, 2026-11-26) */
bool Bitmap_contentBox(Bitmap *self)
{
	AS3_SELF(self);
	if (self->bitmapData == NULL) {
		return false;
	}
	DisplayObject_boxL = 0;
	DisplayObject_boxT = 0;
	DisplayObject_boxR = self->bitmapData->width;
	DisplayObject_boxB = self->bitmapData->height;
	return true;
	return false;
}

void Bitmap_renderContent(Bitmap *self, BitmapData *target, As3List *m, As3List *ct)
{
	bool plain = false;
	Matrix *mx = NULL;
	ColorTransform *color = NULL;
	const BitmapData *_t1;
	const Matrix *_t2;
	const char *_t3;
	const BitmapData *_t4;
	const Matrix *_t5;
	const ColorTransform *_t6;
	const char *_t7;
	AS3_SELF(self);
	if (self->bitmapData == NULL) {
		return;
	}
	plain = (((((((any_eq(List_get(ct, 0), any_num(1)) && any_eq(List_get(ct, 1), any_num(1))) && any_eq(List_get(ct, 2), any_num(1))) && any_eq(List_get(ct, 3), any_num(1))) && any_eq(List_get(ct, 4), any_num(0))) && any_eq(List_get(ct, 5), any_num(0))) && any_eq(List_get(ct, 6), any_num(0))) && any_eq(List_get(ct, 7), any_num(0)));
	mx = (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__scratchMx));
	mx->a = any_to_num(List_get(m, 0));
	mx->b = any_to_num(List_get(m, 1));
	mx->c = any_to_num(List_get(m, 2));
	mx->d = any_to_num(List_get(m, 3));
	mx->tx = any_to_num(List_get(m, 4));
	mx->ty = any_to_num(List_get(m, 5));
	if (plain) {
		_t1 = (const BitmapData *)self->bitmapData, _t2 = (const Matrix *)mx, _t3 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t1, _t2, NULL, _t3, NULL, self->smoothing);
	} else {
		color = (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__scratchCt));
		color->redMultiplier = any_to_num(List_get(ct, 0));
		color->greenMultiplier = any_to_num(List_get(ct, 1));
		color->blueMultiplier = any_to_num(List_get(ct, 2));
		color->alphaMultiplier = any_to_num(List_get(ct, 3));
		color->redOffset = any_to_num(List_get(ct, 4));
		color->greenOffset = any_to_num(List_get(ct, 5));
		color->blueOffset = any_to_num(List_get(ct, 6));
		color->alphaOffset = any_to_num(List_get(ct, 7));
		_t4 = (const BitmapData *)self->bitmapData, _t5 = (const Matrix *)mx, _t6 = (const ColorTransform *)color, _t7 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t4, _t5, _t6, _t7, NULL, self->smoothing);
	}
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Bitmap_fields(Bitmap *self)
{
}

bool Bitmap_inited;
void Bitmap_static_init(void)
{
	if (Bitmap_inited)
		return;
	Bitmap_inited = true;
	DisplayObject_static_init();
}

static Number Bitmap__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Bitmap__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Bitmap__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Bitmap__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Bitmap__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Bitmap__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Bitmap__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Bitmap__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Bitmap__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool Bitmap__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static Number Bitmap__DisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static const char *Bitmap__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static As3List *Bitmap__DisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static Rectangle *Bitmap__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
