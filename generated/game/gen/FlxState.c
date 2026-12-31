/* org/flixel/FlxState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number FlxState__DisplayObject_get_x(void *self);
static Number FlxState__DisplayObject_get_y(void *self);
static Number FlxState__DisplayObject_get_z(void *self);
static Number FlxState__DisplayObject_get_rotationX(void *self);
static Number FlxState__DisplayObject_get_rotationY(void *self);
static Number FlxState__DisplayObject_get_rotationZ(void *self);
static Number FlxState__DisplayObject_get_scaleX(void *self);
static Number FlxState__DisplayObject_get_scaleY(void *self);
static Number FlxState__DisplayObject_get_scaleZ(void *self);
static bool FlxState__DisplayObject_get_visible(void *self);
static const char *FlxState__DisplayObject_get_blendMode(void *self);
static bool FlxState__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *FlxState__DisplayObject_get_scrollRect(void *self);

FlxSprite *FlxState_screen;
uint32_t FlxState_bgColor;

static const GameVT FlxState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.FlxState_create = (void *)FlxState_create,
	.FlxState_update = (void *)FlxState_update,
	.FlxState_destroy = (void *)FlxState_destroy,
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
	.DisplayObject_get_x = (void *)FlxState__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlxState__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlxState__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlxState__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlxState__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlxState__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlxState__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlxState__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlxState__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)FlxState__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)FlxState__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)FlxState__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)FlxState__DisplayObject_get_scrollRect,
};
static const As3GcRef FlxState_gcRefs[] = {
	{(uint16_t)offsetof(FlxState, _listeners), 1},
	{(uint16_t)offsetof(FlxState, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxState, name), 0},
	{(uint16_t)offsetof(FlxState, _mask), 0},
	{(uint16_t)offsetof(FlxState, _maskOwner), 0},
	{(uint16_t)offsetof(FlxState, _parent), 0},
	{(uint16_t)offsetof(FlxState, loadedBy), 0},
	{(uint16_t)offsetof(FlxState, blendMode), 0},
	{(uint16_t)offsetof(FlxState, ownFilters), 0},
	{(uint16_t)offsetof(FlxState, scrollRect), 0},
	{(uint16_t)offsetof(FlxState, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxState, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxState, scale9Grid), 0},
	{(uint16_t)offsetof(FlxState, _clipBd), 0},
	{(uint16_t)offsetof(FlxState, _filterBd), 0},
	{(uint16_t)offsetof(FlxState, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxState, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxState, _cacheBd), 0},
	{(uint16_t)offsetof(FlxState, _ct), 0},
	{(uint16_t)offsetof(FlxState, _hitBox), 0},
	{(uint16_t)offsetof(FlxState, holder), 0},
	{(uint16_t)offsetof(FlxState, focusRect), 1},
	{(uint16_t)offsetof(FlxState, contextMenu), 1},
	{(uint16_t)offsetof(FlxState, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxState, _children), 0},
	{(uint16_t)offsetof(FlxState, _outline), 0},
	{(uint16_t)offsetof(FlxState, _still), 0},
	{(uint16_t)offsetof(FlxState, hitArea), 0},
	{(uint16_t)offsetof(FlxState, _soundTransform), 0},
	{(uint16_t)offsetof(FlxState, _graphics), 0},
	{(uint16_t)offsetof(FlxState, _dropTarget), 0},
	{(uint16_t)offsetof(FlxState, defaultGroup), 0},
};
const As3Class FlxState_class = {
	"FlxState", &Sprite_class, (void *(*)(void))FlxState_new,
	.gvt = &FlxState_gvt,
	.gcRefs = FlxState_gcRefs,
	.gcRefCount = 32,
	.qualified = "org.flixel::FlxState",
};

FlxState *FlxState_new(void)
{
	if (!FlxState_inited)
		FlxState_static_init();
	FlxState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxState_ctor(self);
	return self;
}

void FlxState_ctor(FlxState *self)
{
	FlxState *_t1;
	FlxPoint *_t2;
	SUPER(Sprite_ctor((Sprite *)self));
	_t1 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(FlxState *, _t1), AS3_NN(FlxState *, _t1)->defaultGroup, FlxGroup_new());
	if (FlxState_screen == NULL) {
		FlxState_screen = FlxSprite_new(0, 0, NULL);
		FlxSprite_createGraphic((FlxSprite *)FlxState_screen, FlxG_width, FlxG_height, 0, true, NULL);
		_t2 = AS3_NN(FlxSprite *, FlxState_screen)->origin, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, FlxState_screen)->origin)->y = 0);
		AS3_NN(FlxSprite *, FlxState_screen)->antialiasing = true;
		AS3_NN(FlxSprite *, FlxState_screen)->exists = false;
		V_FlxObject_set_solid(FlxState_screen, false);
		V_FlxObject_set_fixed(FlxState_screen, true);
	}
}

void FlxState_create(FlxState *self)
{
	AS3_SELF(self);
	Stage_set_focus(V_DisplayObject_get_stage(self), (InteractiveObject *)self);
}

FlxObject *FlxState_add(FlxState *self, FlxObject *param1)
{
	AS3_SELF(self);
	return FlxGroup_add((FlxGroup *)self->defaultGroup, param1, false);
	return NULL;
}

void FlxState_preProcess(FlxState *self)
{
	AS3_SELF(self);
	FlxSprite_fill((FlxSprite *)FlxState_screen, FlxState_bgColor);
}

void FlxState_update(FlxState *self)
{
	AS3_SELF(self);
	V_FlxObject_update(self->defaultGroup);
}

void FlxState_collide(FlxState *self)
{
	AS3_SELF(self);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->defaultGroup, (FlxObject *)self->defaultGroup);
}

void FlxState_render(FlxState *self)
{
	AS3_SELF(self);
	V_FlxObject_render(self->defaultGroup);
}

void FlxState_postProcess(FlxState *self)
{
	AS3_SELF(self);
}

void FlxState_destroy(FlxState *self)
{
	AS3_SELF(self);
	V_FlxObject_destroy(self->defaultGroup);
}

bool FlxState_inited;
void FlxState_static_init(void)
{
	if (FlxState_inited)
		return;
	FlxState_inited = true;
	Sprite_static_init();
}

static Number FlxState__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxState__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlxState__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlxState__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlxState__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlxState__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlxState__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxState__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlxState__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool FlxState__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *FlxState__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool FlxState__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *FlxState__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
