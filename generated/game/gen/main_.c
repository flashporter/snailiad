/* main.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number main___DisplayObject_get_x(void *self);
static Number main___DisplayObject_get_y(void *self);
static Number main___DisplayObject_get_z(void *self);
static Number main___DisplayObject_get_rotationX(void *self);
static Number main___DisplayObject_get_rotationY(void *self);
static Number main___DisplayObject_get_rotationZ(void *self);
static Number main___DisplayObject_get_scaleX(void *self);
static Number main___DisplayObject_get_scaleY(void *self);
static Number main___DisplayObject_get_scaleZ(void *self);
static bool main___DisplayObject_get_visible(void *self);
static const char *main___DisplayObject_get_blendMode(void *self);
static bool main___InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *main___DisplayObject_get_scrollRect(void *self);
typedef struct main__createContextMenu_env main__createContextMenu_env;
struct main__createContextMenu_env {
	void *up;
	main_ *self;
};
static void main__fn1(main__createContextMenu_env *_penv, ContextMenuEvent *param1);
static Any main__fn1_thunk(void *_penv, int argc, const Any *argv);

const char *main__myPageUrl = "http://auriplane.newgrounds.com/";

static const GameVT main__gvt = {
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
	.DisplayObject_get_x = (void *)main___DisplayObject_get_x,
	.DisplayObject_get_y = (void *)main___DisplayObject_get_y,
	.DisplayObject_get_z = (void *)main___DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)main___DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)main___DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)main___DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)main___DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)main___DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)main___DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)main___DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)main___DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)main___InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)main___DisplayObject_get_scrollRect,
};
static const As3GcRef main__gcRefs[] = {
	{(uint16_t)offsetof(main_, _listeners), 1},
	{(uint16_t)offsetof(main_, _dispatchTarget), 1},
	{(uint16_t)offsetof(main_, name), 0},
	{(uint16_t)offsetof(main_, _mask), 0},
	{(uint16_t)offsetof(main_, _maskOwner), 0},
	{(uint16_t)offsetof(main_, _parent), 0},
	{(uint16_t)offsetof(main_, loadedBy), 0},
	{(uint16_t)offsetof(main_, blendMode), 0},
	{(uint16_t)offsetof(main_, ownFilters), 0},
	{(uint16_t)offsetof(main_, scrollRect), 0},
	{(uint16_t)offsetof(main_, opaqueBackground), 1},
	{(uint16_t)offsetof(main_, accessibilityProperties), 1},
	{(uint16_t)offsetof(main_, scale9Grid), 0},
	{(uint16_t)offsetof(main_, _clipBd), 0},
	{(uint16_t)offsetof(main_, _filterBd), 0},
	{(uint16_t)offsetof(main_, _filterSrcBd), 0},
	{(uint16_t)offsetof(main_, _filterLocBd), 0},
	{(uint16_t)offsetof(main_, _cacheBd), 0},
	{(uint16_t)offsetof(main_, _ct), 0},
	{(uint16_t)offsetof(main_, _hitBox), 0},
	{(uint16_t)offsetof(main_, holder), 0},
	{(uint16_t)offsetof(main_, focusRect), 1},
	{(uint16_t)offsetof(main_, contextMenu), 1},
	{(uint16_t)offsetof(main_, accessibilityImplementation), 0},
	{(uint16_t)offsetof(main_, _children), 0},
	{(uint16_t)offsetof(main_, _outline), 0},
	{(uint16_t)offsetof(main_, _still), 0},
	{(uint16_t)offsetof(main_, hitArea), 0},
	{(uint16_t)offsetof(main_, _soundTransform), 0},
	{(uint16_t)offsetof(main_, _graphics), 0},
	{(uint16_t)offsetof(main_, _dropTarget), 0},
	{(uint16_t)offsetof(main_, junk), 0},
	{(uint16_t)offsetof(main_, pause), 0},
	{(uint16_t)offsetof(main_, _iState), 0},
	{(uint16_t)offsetof(main_, _state), 0},
	{(uint16_t)offsetof(main_, _screen), 0},
	{(uint16_t)offsetof(main_, _buffer), 0},
	{(uint16_t)offsetof(main_, _frame), 0},
	{(uint16_t)offsetof(main_, _zeroPoint), 0},
	{(uint16_t)offsetof(main_, _soundTray), 0},
	{(uint16_t)offsetof(main_, _soundTrayBars), 0},
	{(uint16_t)offsetof(main_, _console), 0},
};
const As3Class main__class = {
	"main", &FlxGame_class, (void *(*)(void))main__new,
	.gvt = &main__gvt,
	.gcRefs = main__gcRefs,
	.gcRefCount = 42,
};

main_ *main__new(void)
{
	if (!main__inited)
		main__static_init();
	main_ *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &main__class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	self->_elapsed = NAN;
	self->_soundTrayTimer = NAN;
	main__ctor(self);
	return self;
}

void main__ctor(main_ *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = 0;
	if (!Preloader_fail) {
		_loc1_ = 400;
		_loc2_ = 240;
		_loc3_ = 2;
		SUPER(FlxGame_ctor((FlxGame *)self, _loc1_, _loc2_, &PlayState_class, _loc3_));
		AS3_STORE_FIELD(FlxGroup *, self, self->pause, (FlxGroup *)PauseLayer_new());
		FlxState_bgColor = 4278190080u;
		FlxG_set_framerate(120);
		FlxG_showBounds = false;
		self->useDefaultHotKeys = false;
	}
	main__createContextMenu((main_ *)self);
}

void main__createContextMenu(main_ *self)
{
	ContextMenuItem *menuCopyright = NULL;
	ContextMenuItem *menuEmail = NULL;
	ContextMenuItem *menuUrl = NULL;
	ContextMenu *myContextMenu = NULL;
	AS3_SELF(self);
	main__createContextMenu_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	myContextMenu = ContextMenu_new();
	ContextMenu_hideBuiltInItems((ContextMenu *)myContextMenu);
	menuCopyright = ContextMenuItem_new("Copyright 2011 Crystal Jacobs", false, true, true);
	menuEmail = ContextMenuItem_new("Email: crystal@panix.com", false, true, true);
	menuUrl = ContextMenuItem_new(main__myPageUrl, false, true, true);
	if ((API_inited ? (void)0 : API_static_init()), API_isNewgrounds()) {
		menuUrl = ContextMenuItem_new(main__myPageUrl, false, true, true);
		AS3_NN(ContextMenuItem *, menuUrl)->enabled = false;
	} else {
		V_EventDispatcher_addEventListener(menuUrl, ContextMenuEvent_MENU_ITEM_SELECT, any_fn4(_env, (void *)main__fn1, main__fn1_thunk, 1), false, 0, false);
		AS3_NN(ContextMenuItem *, menuUrl)->enabled = true;
	}
	AS3_NN(ContextMenuItem *, menuEmail)->enabled = false;
	AS3_NN(ContextMenuItem *, menuCopyright)->enabled = false;
	List_pushAll(AS3_NN(As3List *, AS3_NN(ContextMenu *, myContextMenu)->customItems), 3, (Any[]){any_obj(menuCopyright), any_obj(menuEmail), any_obj(menuUrl)});
	AS3_STORE_WB_ANY(self->contextMenu, any_obj(myContextMenu));
}

bool main__inited;
void main__static_init(void)
{
	if (main__inited)
		return;
	main__inited = true;
	FlxGame_static_init();
}

static Number main___DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number main___DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number main___DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number main___DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number main___DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number main___DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number main___DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number main___DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number main___DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool main___DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *main___DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool main___InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *main___DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static void main__fn1(main__createContextMenu_env *_penv, ContextMenuEvent *param1)
{
	(void)_penv;
	URLRequest *_t1;
	main_ *self = _penv->self;
	(void)self;
	_t1 = URLRequest_new(main__myPageUrl), pkgfn_navigateToURL_call(_t1, "_self");
}

static Any main__fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	main__fn1(_penv, (argc > 0 ? AS3_ANY_TO(ContextMenuEvent *, argv[0], &ContextMenuEvent_class) : AS3_ANY_TO(ContextMenuEvent *, ANY_UNDEF, &ContextMenuEvent_class)));
	return ANY_UNDEF;
}

