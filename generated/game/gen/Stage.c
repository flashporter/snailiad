/* flash/display/Stage.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number Stage__DisplayObject_get_x(void *self);
static Number Stage__DisplayObject_get_y(void *self);
static Number Stage__DisplayObject_get_z(void *self);
static Number Stage__DisplayObject_get_rotationX(void *self);
static Number Stage__DisplayObject_get_rotationY(void *self);
static Number Stage__DisplayObject_get_rotationZ(void *self);
static Number Stage__DisplayObject_get_scaleX(void *self);
static Number Stage__DisplayObject_get_scaleY(void *self);
static Number Stage__DisplayObject_get_scaleZ(void *self);
static bool Stage__DisplayObject_get_visible(void *self);
static Number Stage__DisplayObject_get_alpha(void *self);
static const char *Stage__DisplayObject_get_blendMode(void *self);
static bool Stage__InteractiveObject_get_doubleClickEnabled(void *self);
static As3List *Stage__DisplayObject_get_filters(void *self);
static Rectangle *Stage__DisplayObject_get_scrollRect(void *self);

static const GameVT Stage_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)DisplayObject_renderContent,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_sigOf = (void *)DisplayObjectContainer_sigOf,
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
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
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
	.EventDispatcher_holdsMethodsWeakly = (void *)Stage_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)Stage__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Stage__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Stage__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Stage__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Stage__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Stage__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Stage__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Stage__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Stage__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)Stage__DisplayObject_get_visible,
	.DisplayObject_get_alpha = (void *)Stage__DisplayObject_get_alpha,
	.DisplayObject_get_blendMode = (void *)Stage__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)Stage__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_filters = (void *)Stage__DisplayObject_get_filters,
	.DisplayObject_get_scrollRect = (void *)Stage__DisplayObject_get_scrollRect,
};
static const As3GcRef Stage_gcRefs[] = {
	{(uint16_t)offsetof(Stage, _listeners), 1},
	{(uint16_t)offsetof(Stage, _dispatchTarget), 1},
	{(uint16_t)offsetof(Stage, name), 0},
	{(uint16_t)offsetof(Stage, _mask), 0},
	{(uint16_t)offsetof(Stage, _maskOwner), 0},
	{(uint16_t)offsetof(Stage, _parent), 0},
	{(uint16_t)offsetof(Stage, loadedBy), 0},
	{(uint16_t)offsetof(Stage, blendMode), 0},
	{(uint16_t)offsetof(Stage, filters), 0},
	{(uint16_t)offsetof(Stage, scrollRect), 0},
	{(uint16_t)offsetof(Stage, opaqueBackground), 1},
	{(uint16_t)offsetof(Stage, accessibilityProperties), 1},
	{(uint16_t)offsetof(Stage, scale9Grid), 0},
	{(uint16_t)offsetof(Stage, _clipBd), 0},
	{(uint16_t)offsetof(Stage, _filterBd), 0},
	{(uint16_t)offsetof(Stage, _cacheBd), 0},
	{(uint16_t)offsetof(Stage, _ct), 0},
	{(uint16_t)offsetof(Stage, focusRect), 1},
	{(uint16_t)offsetof(Stage, contextMenu), 1},
	{(uint16_t)offsetof(Stage, _children), 0},
	{(uint16_t)offsetof(Stage, scaleMode), 0},
	{(uint16_t)offsetof(Stage, align), 0},
	{(uint16_t)offsetof(Stage, quality), 0},
	{(uint16_t)offsetof(Stage, displayState), 0},
	{(uint16_t)offsetof(Stage, focus), 0},
	{(uint16_t)offsetof(Stage, fullScreenSourceRect), 1},
	{(uint16_t)offsetof(Stage, orientation), 0},
	{(uint16_t)offsetof(Stage, deviceOrientation), 0},
	{(uint16_t)offsetof(Stage, softKeyboardRect), 1},
	{(uint16_t)offsetof(Stage, colorCorrection), 0},
	{(uint16_t)offsetof(Stage, colorCorrectionSupport), 0},
	{(uint16_t)offsetof(Stage, stage3Ds), 0},
};
const As3Class Stage_class = {
	"Stage", &DisplayObjectContainer_class, NULL,
	.gvt = &Stage_gvt,
	.gcRefs = Stage_gcRefs,
	.gcRefCount = 32,
};

Stage *Stage_new(int32_t width, int32_t height)
{
	if (!Stage_inited)
		Stage_static_init();
	Stage *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Stage_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Stage_fields((Stage *)self);
	Stage_ctor(self, width, height);
	return self;
}

void Stage_ctor(Stage *self, int32_t width, int32_t height)
{
	SUPER(DisplayObjectContainer_ctor((DisplayObjectContainer *)self));
	self->stageWidth = width;
	self->stageHeight = height;
	/* one Stage3D slot, as Starling's Stage.stage3Ds[0] expects (the 3D context is made by */
	/* Stage3D.requestContext3D) */
	List_push(AS3_NN(As3List *, self->stage3Ds), any_obj(Stage3D_new()));
	/* the SWF's size (its LoaderInfo, shared by the program's objects): it was 0 x 0, and a game that */
	/* lays itself out by loaderInfo.width did so for nothing (code scan KS-69) */
	AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->width = width;
	AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->height = height;
}

/* EventDispatcher.holdsMethodsWeakly: the Stage keeps its method listeners' objects weakly (ADAPTATION) */
bool Stage_holdsMethodsWeakly(Stage *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

/* Flash Player's frame: ENTER_FRAME, FRAME_CONSTRUCTED, (frame scripts), EXIT_FRAME, then RENDER */
/* when invalidate() was called since the last frame (audit AUD-040: the last two were never sent) */
void Stage_enterFrame(Stage *self)
{
	AS3_SELF(self);
	(MovieClip_inited ? (void)0 : MovieClip_static_init()), MovieClip_advanceAll();
	(Sprite_inited ? (void)0 : Sprite_static_init()), Sprite_followDrag();
	(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast(Event_ENTER_FRAME);
	(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast(Event_FRAME_CONSTRUCTED);
	(MovieClip_inited ? (void)0 : MovieClip_static_init()), MovieClip_runFrameScripts();
	/* of the clips made since the last frame */
	(TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_tick();
	(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast(Event_EXIT_FRAME);
	if (self->invalidated) {
		self->invalidated = false;
		(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast(Event_RENDER);
	}
}

/* the console's HOME menu / sleep (platform/flash/main_3ds.c Flash_active): Event.DEACTIVATE and */
/* Event.ACTIVATE to every listener, as Flash Player does when its window loses and gets the focus */
/* (audit OT-09, 2026-11-25: the games' focus listeners never ran) */
void Stage_setActive(Stage *self, bool on)
{
	AS3_SELF(self);
	(DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_broadcast((on ? Event_ACTIVATE : Event_DEACTIVATE));
}

void Stage_invalidate(Stage *self)
{
	AS3_SELF(self);
	self->invalidated = true;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Stage_fields(Stage *self)
{
	self->frameRate = 30;
	self->color = AS3_UINT(0xFFFFFF);
	AS3_STORE_FIELD(const char *, self, self->scaleMode, "showAll");
	AS3_STORE_FIELD(const char *, self, self->align, "");
	AS3_STORE_FIELD(const char *, self, self->quality, "high");
	AS3_STORE_FIELD(const char *, self, self->displayState, "normal");
	self->stageFocusRect = true;
	self->fullScreenWidth = 400;
	self->fullScreenHeight = 240;
	self->fullScreenSourceRect = ANY_NULL;
	self->mouseChildrenEnabled = true;
	self->showDefaultContextMenu = true;
	self->allowsFullScreen = false;
	self->allowsFullScreenInteractive = false;
	self->contentsScaleFactor = 1;
	AS3_STORE_FIELD(const char *, self, self->orientation, "default");
	AS3_STORE_FIELD(const char *, self, self->deviceOrientation, "default");
	self->autoOrients = false;
	self->softKeyboardRect = ANY_NULL;
	self->wmodeGPU = false;
	AS3_STORE_FIELD(const char *, self, self->colorCorrection, "default");
	AS3_STORE_FIELD(const char *, self, self->colorCorrectionSupport, "unsupported");
	AS3_STORE_FIELD(As3List *, self, self->stage3Ds, Vector_make(List_new(), false));
	self->invalidated = false;
}

bool Stage_inited;
void Stage_static_init(void)
{
	if (Stage_inited)
		return;
	Stage_inited = true;
	DisplayObjectContainer_static_init();
}

static Number Stage__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Stage__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Stage__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Stage__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Stage__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Stage__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Stage__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Stage__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Stage__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool Stage__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static Number Stage__DisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static const char *Stage__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool Stage__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static As3List *Stage__DisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static Rectangle *Stage__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
