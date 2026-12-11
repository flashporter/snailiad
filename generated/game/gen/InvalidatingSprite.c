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
static Number InvalidatingSprite__DisplayObject_get_alpha(void *self);
static const char *InvalidatingSprite__DisplayObject_get_blendMode(void *self);
static bool InvalidatingSprite__InteractiveObject_get_doubleClickEnabled(void *self);
static As3List *InvalidatingSprite__DisplayObject_get_filters(void *self);
static Rectangle *InvalidatingSprite__DisplayObject_get_scrollRect(void *self);

static const GameVT InvalidatingSprite_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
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
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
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
	.Sprite_stopDrag = (void *)Sprite_stopDrag,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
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
	.DisplayObject_get_alpha = (void *)InvalidatingSprite__DisplayObject_get_alpha,
	.DisplayObject_get_blendMode = (void *)InvalidatingSprite__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)InvalidatingSprite__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_filters = (void *)InvalidatingSprite__DisplayObject_get_filters,
	.DisplayObject_get_scrollRect = (void *)InvalidatingSprite__DisplayObject_get_scrollRect,
	.ISharedDisplayObject_get_redrawRequested = (void *)InvalidatingSprite_get_redrawRequested,
	.ISharedDisplayObject_set_redrawRequested = (void *)InvalidatingSprite_set_redrawRequested,
};
const As3Class InvalidatingSprite_class = {
	"InvalidatingSprite", &Sprite_class, (void *(*)(void))InvalidatingSprite_new,
	.gvt = &InvalidatingSprite_gvt,
};

InvalidatingSprite *InvalidatingSprite_new(void)
{
	if (!InvalidatingSprite_inited)
		InvalidatingSprite_static_init();
	InvalidatingSprite *self = as3_alloc_obj(sizeof *self);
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
static Number InvalidatingSprite__DisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static const char *InvalidatingSprite__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool InvalidatingSprite__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static As3List *InvalidatingSprite__DisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static Rectangle *InvalidatingSprite__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
