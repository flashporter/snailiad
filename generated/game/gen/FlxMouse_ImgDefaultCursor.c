/* org/flixel/data/FlxMouse_ImgDefaultCursor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const char *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_name(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_name(void *self, const char *v);
static bool FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_visible(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_visible(void *self, bool v);
static Number FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_alpha(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_alpha(void *self, Number v);
static bool FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Any FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_opaqueBackground(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_scrollRect(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static As3List *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_filters(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_filters(void *self, As3List *v);
static const char *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_blendMode(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Rectangle *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_scale9Grid(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static AccessibilityProperties *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static bool FlxMouse_ImgDefaultCursor__DisplayObject_get_visible(void *self);
static Number FlxMouse_ImgDefaultCursor__DisplayObject_get_alpha(void *self);
static const char *FlxMouse_ImgDefaultCursor__DisplayObject_get_blendMode(void *self);
static As3List *FlxMouse_ImgDefaultCursor__DisplayObject_get_filters(void *self);
static Rectangle *FlxMouse_ImgDefaultCursor__DisplayObject_get_scrollRect(void *self);

static const GameVT FlxMouse_ImgDefaultCursor_gvt = {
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
	.DisplayObject_get_rotation = (void *)BitmapAsset_get_rotation,
	.DisplayObject_set_rotation = (void *)BitmapAsset_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)BitmapAsset_get_width,
	.DisplayObject_set_width = (void *)BitmapAsset_set_width,
	.DisplayObject_get_height = (void *)BitmapAsset_get_height,
	.DisplayObject_set_height = (void *)BitmapAsset_set_height,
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
	.DisplayObject_get_x = (void *)BitmapAsset_get_x,
	.DisplayObject_get_y = (void *)BitmapAsset_get_y,
	.DisplayObject_get_z = (void *)BitmapAsset_get_z,
	.DisplayObject_get_rotationX = (void *)BitmapAsset_get_rotationX,
	.DisplayObject_get_rotationY = (void *)BitmapAsset_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)BitmapAsset_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)BitmapAsset_get_scaleX,
	.DisplayObject_get_scaleY = (void *)BitmapAsset_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)BitmapAsset_get_scaleZ,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.IFlexDisplayObject_get_name = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_get_visible = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_set_visible = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_x = (void *)BitmapAsset_get_x,
	.IFlexDisplayObject_set_x = (void *)BitmapAsset_set_x,
	.IFlexDisplayObject_get_y = (void *)BitmapAsset_get_y,
	.IFlexDisplayObject_set_y = (void *)BitmapAsset_set_y,
	.IFlexDisplayObject_get_scaleX = (void *)BitmapAsset_get_scaleX,
	.IFlexDisplayObject_set_scaleX = (void *)BitmapAsset_set_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)BitmapAsset_get_scaleY,
	.IFlexDisplayObject_set_scaleY = (void *)BitmapAsset_set_scaleY,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_get_rotation = (void *)BitmapAsset_get_rotation,
	.IFlexDisplayObject_set_rotation = (void *)BitmapAsset_set_rotation,
	.IFlexDisplayObject_get_alpha = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_alpha = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_get_width = (void *)BitmapAsset_get_width,
	.IFlexDisplayObject_set_width = (void *)BitmapAsset_set_width,
	.IFlexDisplayObject_get_height = (void *)BitmapAsset_get_height,
	.IFlexDisplayObject_set_height = (void *)BitmapAsset_set_height,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_opaqueBackground = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_filters = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)BitmapAsset_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)BitmapAsset_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)BitmapAsset_move,
	.IFlexDisplayObject_setActualSize = (void *)BitmapAsset_setActualSize,
	.ILayoutDirectionElement_get_layoutDirection = (void *)BitmapAsset_get_layoutDirection,
	.ILayoutDirectionElement_set_layoutDirection = (void *)BitmapAsset_set_layoutDirection,
	.ILayoutDirectionElement_invalidateLayoutDirection = (void *)BitmapAsset_invalidateLayoutDirection,
	.DisplayObject_get_visible = (void *)FlxMouse_ImgDefaultCursor__DisplayObject_get_visible,
	.DisplayObject_get_alpha = (void *)FlxMouse_ImgDefaultCursor__DisplayObject_get_alpha,
	.DisplayObject_get_blendMode = (void *)FlxMouse_ImgDefaultCursor__DisplayObject_get_blendMode,
	.DisplayObject_get_filters = (void *)FlxMouse_ImgDefaultCursor__DisplayObject_get_filters,
	.DisplayObject_get_scrollRect = (void *)FlxMouse_ImgDefaultCursor__DisplayObject_get_scrollRect,
};
static const As3GcRef FlxMouse_ImgDefaultCursor_gcRefs[] = {
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _listeners), 1},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, name), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _mask), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _maskOwner), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _parent), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, loadedBy), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, blendMode), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, filters), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, scrollRect), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, scale9Grid), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _clipBd), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _filterBd), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _cacheBd), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _ct), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, bitmapData), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, pixelSnapping), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, layoutFeaturesClass), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, layoutFeatures), 0},
	{(uint16_t)offsetof(FlxMouse_ImgDefaultCursor, _layoutDirection), 0},
};
const As3Class FlxMouse_ImgDefaultCursor_class = {
	"FlxMouse_ImgDefaultCursor", &BitmapAsset_class, (void *(*)(void))FlxMouse_ImgDefaultCursor_new,
	.gvt = &FlxMouse_ImgDefaultCursor_gvt,
	.gcRefs = FlxMouse_ImgDefaultCursor_gcRefs,
	.gcRefCount = 22,
};

FlxMouse_ImgDefaultCursor *FlxMouse_ImgDefaultCursor_new(void)
{
	if (!FlxMouse_ImgDefaultCursor_inited)
		FlxMouse_ImgDefaultCursor_static_init();
	FlxMouse_ImgDefaultCursor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxMouse_ImgDefaultCursor_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	self->_height = NAN;
	AS3_STORE_FIELD(const char *, self, self->_layoutDirection, "ltr");
	FlxMouse_ImgDefaultCursor_ctor(self);
	return self;
}

void FlxMouse_ImgDefaultCursor_ctor(FlxMouse_ImgDefaultCursor *self)
{
	SUPER(BitmapAsset_ctor((BitmapAsset *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/117_org.flixel.data.FlxMouse_ImgDefaultCursor.png");
}

bool FlxMouse_ImgDefaultCursor_inited;
void FlxMouse_ImgDefaultCursor_static_init(void)
{
	if (FlxMouse_ImgDefaultCursor_inited)
		return;
	FlxMouse_ImgDefaultCursor_inited = true;
	BitmapAsset_static_init();
}

static const char *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static bool FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static Number FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static bool FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Any FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static As3List *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static const char *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Rectangle *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static AccessibilityProperties *FlxMouse_ImgDefaultCursor__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void FlxMouse_ImgDefaultCursor__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static bool FlxMouse_ImgDefaultCursor__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static Number FlxMouse_ImgDefaultCursor__DisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static const char *FlxMouse_ImgDefaultCursor__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static As3List *FlxMouse_ImgDefaultCursor__DisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static Rectangle *FlxMouse_ImgDefaultCursor__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
