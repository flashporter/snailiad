/* mx/core/FlexBitmap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number FlexBitmap__DisplayObject_get_x(void *self);
static Number FlexBitmap__DisplayObject_get_y(void *self);
static Number FlexBitmap__DisplayObject_get_z(void *self);
static Number FlexBitmap__DisplayObject_get_rotationX(void *self);
static Number FlexBitmap__DisplayObject_get_rotationY(void *self);
static Number FlexBitmap__DisplayObject_get_rotationZ(void *self);
static Number FlexBitmap__DisplayObject_get_scaleX(void *self);
static Number FlexBitmap__DisplayObject_get_scaleY(void *self);
static Number FlexBitmap__DisplayObject_get_scaleZ(void *self);
static bool FlexBitmap__DisplayObject_get_visible(void *self);
static const char *FlexBitmap__DisplayObject_get_blendMode(void *self);
static Rectangle *FlexBitmap__DisplayObject_get_scrollRect(void *self);

const char *FlexBitmap_VERSION = "4.1.0.16076";

static const GameVT FlexBitmap_gvt = {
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
	.DisplayObject_get_x = (void *)FlexBitmap__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlexBitmap__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlexBitmap__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlexBitmap__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlexBitmap__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlexBitmap__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlexBitmap__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlexBitmap__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlexBitmap__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)FlexBitmap__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)FlexBitmap__DisplayObject_get_blendMode,
	.DisplayObject_get_scrollRect = (void *)FlexBitmap__DisplayObject_get_scrollRect,
};
static const As3GcRef FlexBitmap_gcRefs[] = {
	{(uint16_t)offsetof(FlexBitmap, _listeners), 1},
	{(uint16_t)offsetof(FlexBitmap, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlexBitmap, name), 0},
	{(uint16_t)offsetof(FlexBitmap, _mask), 0},
	{(uint16_t)offsetof(FlexBitmap, _maskOwner), 0},
	{(uint16_t)offsetof(FlexBitmap, _parent), 0},
	{(uint16_t)offsetof(FlexBitmap, loadedBy), 0},
	{(uint16_t)offsetof(FlexBitmap, blendMode), 0},
	{(uint16_t)offsetof(FlexBitmap, ownFilters), 0},
	{(uint16_t)offsetof(FlexBitmap, scrollRect), 0},
	{(uint16_t)offsetof(FlexBitmap, opaqueBackground), 1},
	{(uint16_t)offsetof(FlexBitmap, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlexBitmap, scale9Grid), 0},
	{(uint16_t)offsetof(FlexBitmap, _clipBd), 0},
	{(uint16_t)offsetof(FlexBitmap, _filterBd), 0},
	{(uint16_t)offsetof(FlexBitmap, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlexBitmap, _filterLocBd), 0},
	{(uint16_t)offsetof(FlexBitmap, _cacheBd), 0},
	{(uint16_t)offsetof(FlexBitmap, _ct), 0},
	{(uint16_t)offsetof(FlexBitmap, _hitBox), 0},
	{(uint16_t)offsetof(FlexBitmap, holder), 0},
	{(uint16_t)offsetof(FlexBitmap, _bitmapData), 0},
	{(uint16_t)offsetof(FlexBitmap, pixelSnapping), 0},
};
const As3Class FlexBitmap_class = {
	"FlexBitmap", &Bitmap_class, NULL,
	.gvt = &FlexBitmap_gvt,
	.gcRefs = FlexBitmap_gcRefs,
	.gcRefCount = 23,
	.qualified = "mx.core::FlexBitmap",
};

FlexBitmap *FlexBitmap_new(BitmapData *param1, const char *param2, bool param3)
{
	if (!FlexBitmap_inited)
		FlexBitmap_static_init();
	FlexBitmap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlexBitmap_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	FlexBitmap_ctor(self, param1, param2, param3);
	return self;
}

void FlexBitmap_ctor(FlexBitmap *self, BitmapData *volatile param1, const char *volatile param2, bool volatile param3)
{
	BitmapData *volatile bitmapData = NULL;
	const char *volatile pixelSnapping = NULL;
	bool volatile smoothing = false;
	bitmapData = param1;
	pixelSnapping = param2;
	smoothing = param3;
	SUPER(Bitmap_ctor((Bitmap *)self, bitmapData, pixelSnapping, smoothing));
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			AS3_STORE_FIELD(const char *, self, self->name, NameUtil_createUniqueName(any_obj(self)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

const char *FlexBitmap_toString(FlexBitmap *self)
{
	AS3_SELF(self);
	return NameUtil_displayObjectToString((DisplayObject *)self);
	return NULL;
}

bool FlexBitmap_inited;
void FlexBitmap_static_init(void)
{
	if (FlexBitmap_inited)
		return;
	FlexBitmap_inited = true;
	Bitmap_static_init();
}

static Number FlexBitmap__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlexBitmap__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlexBitmap__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlexBitmap__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlexBitmap__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlexBitmap__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlexBitmap__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlexBitmap__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlexBitmap__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool FlexBitmap__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *FlexBitmap__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *FlexBitmap__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
