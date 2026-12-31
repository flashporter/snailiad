/* mx/core/FlexSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number FlexSprite__DisplayObject_get_x(void *self);
static Number FlexSprite__DisplayObject_get_y(void *self);
static Number FlexSprite__DisplayObject_get_z(void *self);
static Number FlexSprite__DisplayObject_get_rotationX(void *self);
static Number FlexSprite__DisplayObject_get_rotationY(void *self);
static Number FlexSprite__DisplayObject_get_rotationZ(void *self);
static Number FlexSprite__DisplayObject_get_scaleX(void *self);
static Number FlexSprite__DisplayObject_get_scaleY(void *self);
static Number FlexSprite__DisplayObject_get_scaleZ(void *self);
static bool FlexSprite__DisplayObject_get_visible(void *self);
static const char *FlexSprite__DisplayObject_get_blendMode(void *self);
static bool FlexSprite__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *FlexSprite__DisplayObject_get_scrollRect(void *self);

const char *FlexSprite_VERSION = "4.1.0.16076";

static const GameVT FlexSprite_gvt = {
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
	.DisplayObject_get_x = (void *)FlexSprite__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlexSprite__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlexSprite__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlexSprite__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlexSprite__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlexSprite__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlexSprite__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlexSprite__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlexSprite__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)FlexSprite__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)FlexSprite__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)FlexSprite__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)FlexSprite__DisplayObject_get_scrollRect,
};
static const As3GcRef FlexSprite_gcRefs[] = {
	{(uint16_t)offsetof(FlexSprite, _listeners), 1},
	{(uint16_t)offsetof(FlexSprite, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlexSprite, name), 0},
	{(uint16_t)offsetof(FlexSprite, _mask), 0},
	{(uint16_t)offsetof(FlexSprite, _maskOwner), 0},
	{(uint16_t)offsetof(FlexSprite, _parent), 0},
	{(uint16_t)offsetof(FlexSprite, loadedBy), 0},
	{(uint16_t)offsetof(FlexSprite, blendMode), 0},
	{(uint16_t)offsetof(FlexSprite, ownFilters), 0},
	{(uint16_t)offsetof(FlexSprite, scrollRect), 0},
	{(uint16_t)offsetof(FlexSprite, opaqueBackground), 1},
	{(uint16_t)offsetof(FlexSprite, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlexSprite, scale9Grid), 0},
	{(uint16_t)offsetof(FlexSprite, _clipBd), 0},
	{(uint16_t)offsetof(FlexSprite, _filterBd), 0},
	{(uint16_t)offsetof(FlexSprite, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlexSprite, _filterLocBd), 0},
	{(uint16_t)offsetof(FlexSprite, _cacheBd), 0},
	{(uint16_t)offsetof(FlexSprite, _ct), 0},
	{(uint16_t)offsetof(FlexSprite, _hitBox), 0},
	{(uint16_t)offsetof(FlexSprite, holder), 0},
	{(uint16_t)offsetof(FlexSprite, focusRect), 1},
	{(uint16_t)offsetof(FlexSprite, contextMenu), 1},
	{(uint16_t)offsetof(FlexSprite, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlexSprite, _children), 0},
	{(uint16_t)offsetof(FlexSprite, _outline), 0},
	{(uint16_t)offsetof(FlexSprite, _still), 0},
	{(uint16_t)offsetof(FlexSprite, hitArea), 0},
	{(uint16_t)offsetof(FlexSprite, _soundTransform), 0},
	{(uint16_t)offsetof(FlexSprite, _graphics), 0},
	{(uint16_t)offsetof(FlexSprite, _dropTarget), 0},
};
const As3Class FlexSprite_class = {
	"FlexSprite", &Sprite_class, (void *(*)(void))FlexSprite_new,
	.gvt = &FlexSprite_gvt,
	.gcRefs = FlexSprite_gcRefs,
	.gcRefCount = 31,
	.qualified = "mx.core::FlexSprite",
};

FlexSprite *FlexSprite_new(void)
{
	if (!FlexSprite_inited)
		FlexSprite_static_init();
	FlexSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlexSprite_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlexSprite_ctor(self);
	return self;
}

void FlexSprite_ctor(FlexSprite *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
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

const char *FlexSprite_toString(FlexSprite *self)
{
	AS3_SELF(self);
	return NameUtil_displayObjectToString((DisplayObject *)self);
	return NULL;
}

bool FlexSprite_inited;
void FlexSprite_static_init(void)
{
	if (FlexSprite_inited)
		return;
	FlexSprite_inited = true;
	Sprite_static_init();
}

static Number FlexSprite__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlexSprite__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlexSprite__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlexSprite__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlexSprite__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlexSprite__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlexSprite__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlexSprite__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlexSprite__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool FlexSprite__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *FlexSprite__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool FlexSprite__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *FlexSprite__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
