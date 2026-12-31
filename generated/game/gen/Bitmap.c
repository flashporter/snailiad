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
static const char *Bitmap__DisplayObject_get_blendMode(void *self);
static Rectangle *Bitmap__DisplayObject_get_scrollRect(void *self);

static const GameVT Bitmap_gvt = {
	.DisplayObject_contentRect = (void *)Bitmap_contentRect,
	.DisplayObject_contentBox = (void *)Bitmap_contentBox,
	.DisplayObject_solidRect = (void *)Bitmap_solidRect,
	.DisplayObject_renderContent = (void *)Bitmap_renderContent,
	.DisplayObject_sigOf = (void *)Bitmap_sigOf,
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
	.DisplayObject_get_blendMode = (void *)Bitmap__DisplayObject_get_blendMode,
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
	{(uint16_t)offsetof(Bitmap, ownFilters), 0},
	{(uint16_t)offsetof(Bitmap, scrollRect), 0},
	{(uint16_t)offsetof(Bitmap, opaqueBackground), 1},
	{(uint16_t)offsetof(Bitmap, accessibilityProperties), 1},
	{(uint16_t)offsetof(Bitmap, scale9Grid), 0},
	{(uint16_t)offsetof(Bitmap, _clipBd), 0},
	{(uint16_t)offsetof(Bitmap, _filterBd), 0},
	{(uint16_t)offsetof(Bitmap, _filterSrcBd), 0},
	{(uint16_t)offsetof(Bitmap, _filterLocBd), 0},
	{(uint16_t)offsetof(Bitmap, _cacheBd), 0},
	{(uint16_t)offsetof(Bitmap, _ct), 0},
	{(uint16_t)offsetof(Bitmap, _hitBox), 0},
	{(uint16_t)offsetof(Bitmap, holder), 0},
	{(uint16_t)offsetof(Bitmap, _bitmapData), 0},
	{(uint16_t)offsetof(Bitmap, pixelSnapping), 0},
};
const As3Class Bitmap_class = {
	"Bitmap", &DisplayObject_class, NULL,
	.gvt = &Bitmap_gvt,
	.gcRefs = Bitmap_gcRefs,
	.gcRefCount = 23,
	.qualified = "flash.display::Bitmap",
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
	(BitmapData *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(BitmapData *, self, self->_bitmapData, bitmapData));
	AS3_STORE_FIELD(const char *, self, self->pixelSnapping, pixelSnapping);
	self->smoothing = smoothing;
	if (bitmapData != NULL) {
		GraphicsRaster_stageBitmap(bitmapData);
	}
}

BitmapData *Bitmap_get_bitmapData(Bitmap *self)
{
	AS3_SELF(self);
	return self->_bitmapData;
	return NULL;
}

/* Flash: a picture that is set, also the same one again, takes smoothing off (OpenFL's test_smoothing, which Adobe AIR */
/* runs as well); a game that wants it sets it after */
void Bitmap_set_bitmapData(Bitmap *self, BitmapData *value)
{
	AS3_SELF(self);
	if (self->_bitmapData != value) {
		DisplayObject_bitmapSourceChanged((DisplayObject *)self);
	}
	(BitmapData *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(BitmapData *, self, self->_bitmapData, value));
	self->smoothing = false;
}

As3List *Bitmap_contentRect(Bitmap *self)
{
	AS3_SELF(self);
	GraphicsRaster_measured(self->_bitmapData);
	return ((self->_bitmapData == NULL) ? NULL : LIST_NUMS(0, 0, self->_bitmapData->width, self->_bitmapData->height));
	return NULL;
}

/* contentRect without its Array (bounds are asked every frame; audit SINIR_METIN_SES, 2026-11-26) */
bool Bitmap_contentBox(Bitmap *self)
{
	AS3_SELF(self);
	if (self->_bitmapData == NULL) {
		return false;
	}
	GraphicsRaster_measured(self->_bitmapData);
	DisplayObject_boxL = 0;
	DisplayObject_boxT = 0;
	DisplayObject_boxR = self->_bitmapData->width;
	DisplayObject_boxB = self->_bitmapData->height;
	return true;
	return false;
}

/* (a mask is its whole box, whatever its pixels are: DisplayObject.asMask) */
As3List *Bitmap_solidRect(Bitmap *self)
{
	AS3_SELF(self);
	return V_DisplayObject_contentRect(self);
	return NULL;
}

void Bitmap_renderContent(Bitmap *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	const BitmapData *_t1;
	const Matrix *_t2;
	const ColorTransform *_t3;
	const char *_t4;
	AS3_SELF(self);
	if (self->_bitmapData == NULL) {
		return;
	}
	if (DisplayObject_asMask) {
		(Graphics_inited ? (void)0 : Graphics_static_init()), Graphics_boxOnto(target, self->_bitmapData->width, self->_bitmapData->height, m);
		return;
	}
	_t1 = (const BitmapData *)self->_bitmapData, _t2 = (const Matrix *)m, _t3 = (const ColorTransform *)ct, _t4 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t1, _t2, _t3, _t4, NULL, self->smoothing);
}

/* a picture while its BitmapData's pixels stay the same (NativePicture.gen changes on every write) */
/* and it is the same one: another picture can have been written as often (T_KeptPicture) */
Number Bitmap_sigOf(Bitmap *self, Number h)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if (self->_bitmapData != NULL) {
		h = ((((_t2 = (((_t1 = (h * 0.97), (_t1 + (NativePicture_serial((const BitmapData *)self->_bitmapData) * 1.61803)))) * 0.97), (_t2 + (NativePicture_gen((const BitmapData *)self->_bitmapData) * 1.13))) + (self->_bitmapData->width * 3.7)) + (self->_bitmapData->height * 5.3)) + ((self->smoothing ? 17.0 : 0.0)));
	}
	return DisplayObject_sigBase((DisplayObject *)self, h);
	return NAN;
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
static const char *Bitmap__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *Bitmap__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
