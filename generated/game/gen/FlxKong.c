/* org/flixel/data/FlxKong.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static Number FlxKong__DisplayObject_get_x(void *self);
static Number FlxKong__DisplayObject_get_y(void *self);
static Number FlxKong__DisplayObject_get_z(void *self);
static Number FlxKong__DisplayObject_get_rotationX(void *self);
static Number FlxKong__DisplayObject_get_rotationY(void *self);
static Number FlxKong__DisplayObject_get_rotationZ(void *self);
static Number FlxKong__DisplayObject_get_scaleX(void *self);
static Number FlxKong__DisplayObject_get_scaleY(void *self);
static Number FlxKong__DisplayObject_get_scaleZ(void *self);
static bool FlxKong__DisplayObject_get_visible(void *self);
static const char *FlxKong__DisplayObject_get_blendMode(void *self);
static bool FlxKong__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *FlxKong__DisplayObject_get_scrollRect(void *self);

static const GameVT FlxKong_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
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
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.DisplayObjectContainer_get_numChildren = (void *)DisplayObjectContainer_get_numChildren,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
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
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.Sprite_stopDrag = (void *)Sprite_stopDrag,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)FlxKong__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlxKong__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlxKong__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlxKong__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlxKong__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlxKong__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlxKong__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlxKong__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlxKong__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)FlxKong__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)FlxKong__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)FlxKong__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)FlxKong__DisplayObject_get_scrollRect,
};
static const As3GcRef FlxKong_gcRefs[] = {
	{(uint16_t)offsetof(FlxKong, _listeners), 1},
	{(uint16_t)offsetof(FlxKong, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxKong, name), 0},
	{(uint16_t)offsetof(FlxKong, _mask), 0},
	{(uint16_t)offsetof(FlxKong, _maskOwner), 0},
	{(uint16_t)offsetof(FlxKong, _parent), 0},
	{(uint16_t)offsetof(FlxKong, loadedBy), 0},
	{(uint16_t)offsetof(FlxKong, blendMode), 0},
	{(uint16_t)offsetof(FlxKong, ownFilters), 0},
	{(uint16_t)offsetof(FlxKong, scrollRect), 0},
	{(uint16_t)offsetof(FlxKong, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxKong, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxKong, scale9Grid), 0},
	{(uint16_t)offsetof(FlxKong, _clipBd), 0},
	{(uint16_t)offsetof(FlxKong, _filterBd), 0},
	{(uint16_t)offsetof(FlxKong, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxKong, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxKong, _cacheBd), 0},
	{(uint16_t)offsetof(FlxKong, _ct), 0},
	{(uint16_t)offsetof(FlxKong, _hitBox), 0},
	{(uint16_t)offsetof(FlxKong, holder), 0},
	{(uint16_t)offsetof(FlxKong, focusRect), 1},
	{(uint16_t)offsetof(FlxKong, contextMenu), 1},
	{(uint16_t)offsetof(FlxKong, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxKong, _children), 0},
	{(uint16_t)offsetof(FlxKong, _outline), 0},
	{(uint16_t)offsetof(FlxKong, _still), 0},
	{(uint16_t)offsetof(FlxKong, hitArea), 0},
	{(uint16_t)offsetof(FlxKong, _soundTransform), 0},
	{(uint16_t)offsetof(FlxKong, _graphics), 0},
	{(uint16_t)offsetof(FlxKong, _dropTarget), 0},
	{(uint16_t)offsetof(FlxKong, API), 1},
};
const As3Class FlxKong_class = {
	"FlxKong", &Sprite_class, (void *(*)(void))FlxKong_new,
	.gvt = &FlxKong_gvt,
	.gcRefs = FlxKong_gcRefs,
	.gcRefCount = 32,
	.qualified = "org.flixel.data::FlxKong",
};

FlxKong *FlxKong_new(void)
{
	if (!FlxKong_inited)
		FlxKong_static_init();
	FlxKong *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxKong_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxKong_ctor(self);
	return self;
}

void FlxKong_ctor(FlxKong *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
	AS3_STORE_WB_ANY(self->API, any_obj(NULL));
}

void FlxKong_init(FlxKong *self)
{
	Any _loc1_ = ANY_NULL;
	const char *_loc2_ = NULL;
	URLRequest *_loc3_ = NULL;
	Loader *_loc4_ = NULL;
	Any _t1;
	AS3_SELF(self);
	_loc1_ = AS3_NN(LoaderInfo *, ((LoaderInfo *)(void *)DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self))))->parameters;
	_loc2_ = any_coerce_str(((_t1 = dyn_get_site(&_dx1, NULL, _loc1_, "api_path")), any_to_bool(_t1) ? _t1 : any_str("http://www.kongregate.com/flash/API_AS3_Local.swf")));
	_loc3_ = URLRequest_new(_loc2_);
	_loc4_ = Loader_new();
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(_loc4_), Event_COMPLETE, any_fn(self, (void *)FlxKong_APILoaded), false, 0, false);
	Loader_load((Loader *)_loc4_, _loc3_, any_obj(NULL));
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)_loc4_);
}

void FlxKong_APILoaded(FlxKong *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->API, dyn_get_site(&_dx2, NULL, AS3_NN(Event *, param1)->target, "content"));
	dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, self->API, "services"), "connect", 0, NULL);
}

bool FlxKong_inited;
void FlxKong_static_init(void)
{
	if (FlxKong_inited)
		return;
	FlxKong_inited = true;
	Sprite_static_init();
}

static Number FlxKong__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxKong__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlxKong__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlxKong__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlxKong__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlxKong__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlxKong__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxKong__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlxKong__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool FlxKong__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *FlxKong__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool FlxKong__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *FlxKong__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
