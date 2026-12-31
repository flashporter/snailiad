/* spark/components/supportClasses/InvalidatingSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number InvalidatingSprite__DisplayObject_get_x(void *self);
static Number InvalidatingSprite__DisplayObject_get_y(void *self);
static Number InvalidatingSprite__DisplayObject_get_z(void *self);
static Number InvalidatingSprite__DisplayObject_get_rotationX(void *self);
static Number InvalidatingSprite__DisplayObject_get_rotationY(void *self);
static Number InvalidatingSprite__DisplayObject_get_rotationZ(void *self);
static Number InvalidatingSprite__DisplayObject_get_scaleX(void *self);
static Number InvalidatingSprite__DisplayObject_get_scaleY(void *self);
static Number InvalidatingSprite__DisplayObject_get_scaleZ(void *self);
static bool InvalidatingSprite__DisplayObject_get_visible(void *self);
static const char *InvalidatingSprite__DisplayObject_get_blendMode(void *self);
static bool InvalidatingSprite__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *InvalidatingSprite__DisplayObject_get_scrollRect(void *self);

static const GameVT InvalidatingSprite_gvt = {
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
	.DisplayObject_get_x = (void *)InvalidatingSprite__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)InvalidatingSprite__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)InvalidatingSprite__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)InvalidatingSprite__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)InvalidatingSprite__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)InvalidatingSprite__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)InvalidatingSprite__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)InvalidatingSprite__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)InvalidatingSprite__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)InvalidatingSprite__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)InvalidatingSprite__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)InvalidatingSprite__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)InvalidatingSprite__DisplayObject_get_scrollRect,
	.ISharedDisplayObject_get_redrawRequested = (void *)InvalidatingSprite_get_redrawRequested,
	.ISharedDisplayObject_set_redrawRequested = (void *)InvalidatingSprite_set_redrawRequested,
};
static const As3GcRef InvalidatingSprite_gcRefs[] = {
	{(uint16_t)offsetof(InvalidatingSprite, _listeners), 1},
	{(uint16_t)offsetof(InvalidatingSprite, _dispatchTarget), 1},
	{(uint16_t)offsetof(InvalidatingSprite, name), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _mask), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _maskOwner), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _parent), 0},
	{(uint16_t)offsetof(InvalidatingSprite, loadedBy), 0},
	{(uint16_t)offsetof(InvalidatingSprite, blendMode), 0},
	{(uint16_t)offsetof(InvalidatingSprite, ownFilters), 0},
	{(uint16_t)offsetof(InvalidatingSprite, scrollRect), 0},
	{(uint16_t)offsetof(InvalidatingSprite, opaqueBackground), 1},
	{(uint16_t)offsetof(InvalidatingSprite, accessibilityProperties), 1},
	{(uint16_t)offsetof(InvalidatingSprite, scale9Grid), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _clipBd), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _filterBd), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _filterSrcBd), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _filterLocBd), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _cacheBd), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _ct), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _hitBox), 0},
	{(uint16_t)offsetof(InvalidatingSprite, holder), 0},
	{(uint16_t)offsetof(InvalidatingSprite, focusRect), 1},
	{(uint16_t)offsetof(InvalidatingSprite, contextMenu), 1},
	{(uint16_t)offsetof(InvalidatingSprite, accessibilityImplementation), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _children), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _outline), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _still), 0},
	{(uint16_t)offsetof(InvalidatingSprite, hitArea), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _soundTransform), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _graphics), 0},
	{(uint16_t)offsetof(InvalidatingSprite, _dropTarget), 0},
};
const As3Class InvalidatingSprite_class = {
	"InvalidatingSprite", &Sprite_class, (void *(*)(void))InvalidatingSprite_new,
	.gvt = &InvalidatingSprite_gvt,
	.gcRefs = InvalidatingSprite_gcRefs,
	.gcRefCount = 31,
	.qualified = "spark.components.supportClasses::InvalidatingSprite",
};

InvalidatingSprite *InvalidatingSprite_new(void)
{
	if (!InvalidatingSprite_inited)
		InvalidatingSprite_static_init();
	InvalidatingSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &InvalidatingSprite_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_redrawRequested = false;
	InvalidatingSprite_ctor(self);
	return self;
}

void InvalidatingSprite_ctor(InvalidatingSprite *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
	self->mouseChildren = false;
	self->mouseEnabled = false;
}

bool InvalidatingSprite_get_redrawRequested(InvalidatingSprite *self)
{
	AS3_SELF(self);
	return self->_redrawRequested;
	return false;
}

void InvalidatingSprite_set_redrawRequested(InvalidatingSprite *self, bool param1)
{
	AS3_SELF(self);
	self->_redrawRequested = param1;
}

bool InvalidatingSprite_inited;
void InvalidatingSprite_static_init(void)
{
	if (InvalidatingSprite_inited)
		return;
	InvalidatingSprite_inited = true;
	Sprite_static_init();
}

static Number InvalidatingSprite__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number InvalidatingSprite__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number InvalidatingSprite__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number InvalidatingSprite__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number InvalidatingSprite__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number InvalidatingSprite__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number InvalidatingSprite__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number InvalidatingSprite__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number InvalidatingSprite__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool InvalidatingSprite__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *InvalidatingSprite__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool InvalidatingSprite__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *InvalidatingSprite__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
