/* com/newgrounds/components/FlxNGPreloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number FlxNGPreloader__DisplayObject_get_x(void *self);
static Number FlxNGPreloader__DisplayObject_get_y(void *self);
static Number FlxNGPreloader__DisplayObject_get_z(void *self);
static Number FlxNGPreloader__DisplayObject_get_rotationX(void *self);
static Number FlxNGPreloader__DisplayObject_get_rotationY(void *self);
static Number FlxNGPreloader__DisplayObject_get_rotationZ(void *self);
static Number FlxNGPreloader__DisplayObject_get_scaleX(void *self);
static Number FlxNGPreloader__DisplayObject_get_scaleY(void *self);
static Number FlxNGPreloader__DisplayObject_get_scaleZ(void *self);
static bool FlxNGPreloader__DisplayObject_get_visible(void *self);
static Number FlxNGPreloader__DisplayObject_get_alpha(void *self);
static const char *FlxNGPreloader__DisplayObject_get_blendMode(void *self);
static bool FlxNGPreloader__InteractiveObject_get_doubleClickEnabled(void *self);
static As3List *FlxNGPreloader__DisplayObject_get_filters(void *self);
static Rectangle *FlxNGPreloader__DisplayObject_get_scrollRect(void *self);

static const GameVT FlxNGPreloader_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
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
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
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
	.DisplayObject_get_x = (void *)FlxNGPreloader__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlxNGPreloader__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlxNGPreloader__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlxNGPreloader__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlxNGPreloader__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlxNGPreloader__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlxNGPreloader__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlxNGPreloader__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlxNGPreloader__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)FlxNGPreloader__DisplayObject_get_visible,
	.DisplayObject_get_alpha = (void *)FlxNGPreloader__DisplayObject_get_alpha,
	.DisplayObject_get_blendMode = (void *)FlxNGPreloader__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)FlxNGPreloader__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_filters = (void *)FlxNGPreloader__DisplayObject_get_filters,
	.DisplayObject_get_scrollRect = (void *)FlxNGPreloader__DisplayObject_get_scrollRect,
};
static const As3GcRef FlxNGPreloader_gcRefs[] = {
	{(uint16_t)offsetof(FlxNGPreloader, _dyn), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _listeners), 1},
	{(uint16_t)offsetof(FlxNGPreloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxNGPreloader, name), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _mask), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _maskOwner), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _parent), 0},
	{(uint16_t)offsetof(FlxNGPreloader, loadedBy), 0},
	{(uint16_t)offsetof(FlxNGPreloader, blendMode), 0},
	{(uint16_t)offsetof(FlxNGPreloader, filters), 0},
	{(uint16_t)offsetof(FlxNGPreloader, scrollRect), 0},
	{(uint16_t)offsetof(FlxNGPreloader, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxNGPreloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxNGPreloader, scale9Grid), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _clipBd), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _filterBd), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _cacheBd), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _ct), 0},
	{(uint16_t)offsetof(FlxNGPreloader, focusRect), 1},
	{(uint16_t)offsetof(FlxNGPreloader, contextMenu), 1},
	{(uint16_t)offsetof(FlxNGPreloader, _children), 0},
	{(uint16_t)offsetof(FlxNGPreloader, hitArea), 0},
	{(uint16_t)offsetof(FlxNGPreloader, soundTransform), 1},
	{(uint16_t)offsetof(FlxNGPreloader, _graphics), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _swfShow), 1},
	{(uint16_t)offsetof(FlxNGPreloader, _swfDraw), 1},
	{(uint16_t)offsetof(FlxNGPreloader, _labelNames), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _labelFrames), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _scripts), 1},
	{(uint16_t)offsetof(FlxNGPreloader, currentScene), 1},
	{(uint16_t)offsetof(FlxNGPreloader, scenes), 0},
	{(uint16_t)offsetof(FlxNGPreloader, NewgroundsAPIId), 0},
	{(uint16_t)offsetof(FlxNGPreloader, NewgroundsAPIEncryptionKey), 0},
	{(uint16_t)offsetof(FlxNGPreloader, className), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _preloader), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _ad), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _adContainer), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _loadBarMask), 0},
	{(uint16_t)offsetof(FlxNGPreloader, _loadBar), 0},
};
const As3Class FlxNGPreloader_class = {
	"FlxNGPreloader", &MovieClip_class, (void *(*)(void))FlxNGPreloader_new,
	.gvt = &FlxNGPreloader_gvt,
	.gcRefs = FlxNGPreloader_gcRefs,
	.gcRefCount = 39,
};

FlxNGPreloader *FlxNGPreloader_new(void)
{
	if (!FlxNGPreloader_inited)
		FlxNGPreloader_static_init();
	FlxNGPreloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxNGPreloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->NewgroundsAPIShowAds = true;
	self->autoPlay = false;
	FlxNGPreloader_ctor(self);
	return self;
}

void FlxNGPreloader_ctor(FlxNGPreloader *self)
{
	AS3_STORE_FIELD(Sprite *, self, self->_preloader, Sprite_new());
	AS3_STORE_FIELD(Sprite *, self, self->_adContainer, Sprite_new());
	AS3_STORE_FIELD(Shape *, self, self->_loadBarMask, Shape_new());
	SUPER(MovieClip_ctor((MovieClip *)self));
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxNGPreloader_enterFrameHandler), false, 0, false);
}

void FlxNGPreloader_create(FlxNGPreloader *self)
{
	Bitmap *_loc1_ = NULL;
	Sprite *_t1;
	FlxNGPreloader *_t2;
	AS3_SELF(self);
	if (!(as3_str_truthy(self->NewgroundsAPIId))) {
		As3_traceOn ? as3_trace("[NewgroundsAPI] :: No API ID set! Please set NewgroundsAPIId in your preloader.") : (void)0;
		return;
	}
	if (self->NewgroundsAPIShowAds) {
		(API_inited ? (void)0 : API_static_init()), API_addEventListener(APIEvent_ADS_APPROVED, any_fn(self, (void *)FlxNGPreloader_adsApprovedHandler), false, 0, true);
		Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->_adContainer)), 0, 1);
		Graphics_moveTo((Graphics *)(Sprite_get_graphics(self->_adContainer)), (-4), (-4));
		Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_adContainer)), 304, (-4));
		Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_adContainer)), 304, 254);
		Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_adContainer)), (-4), 254);
		Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_adContainer)), (-4), (-4));
		Graphics_endFill((Graphics *)(Sprite_get_graphics(self->_adContainer)));
		_t1 = self->_adContainer, AS3_NN(Sprite *, _t1)->scaleX = Math_min(1, ((Number)(AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageWidth) / 325));
		AS3_NN(Sprite *, self->_adContainer)->scaleY = AS3_NN(Sprite *, self->_adContainer)->scaleX;
	}
	V_DisplayObjectContainer_addChild(self->_preloader, (DisplayObject *)self->_adContainer);
	AS3_NN(Sprite *, self->_adContainer)->visible = false;
	_loc1_ = Bitmap_new((BitmapData *)FlxLoaderFrame_new(0, 0), "auto", false);
	AS3_NN(Bitmap *, _loc1_)->y = 260;
	V_DisplayObjectContainer_addChild(self->_preloader, (DisplayObject *)_loc1_);
	Graphics_beginFill((Graphics *)(Shape_get_graphics(self->_loadBarMask)), 0, 1);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->_loadBarMask)), 304, 0);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->_loadBarMask)), 304, 70);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->_loadBarMask)), 0, 70);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->_loadBarMask)), 0, 0);
	Graphics_endFill((Graphics *)(Shape_get_graphics(self->_loadBarMask)));
	AS3_NN(Shape *, self->_loadBarMask)->scaleX = 0;
	AS3_NN(Shape *, self->_loadBarMask)->y = AS3_NN(Bitmap *, _loc1_)->y;
	V_DisplayObjectContainer_addChild(self->_preloader, (DisplayObject *)self->_loadBarMask);
	_t2 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(FlxNGPreloader *, _t2), AS3_NN(FlxNGPreloader *, _t2)->_loadBar, Bitmap_new((BitmapData *)FlxLoaderBar_new(0, 0), "auto", false));
	AS3_NN(Bitmap *, self->_loadBar)->y = AS3_NN(Bitmap *, _loc1_)->y;
	V_DisplayObjectContainer_addChild(self->_preloader, (DisplayObject *)self->_loadBar);
	V_DisplayObject_set_mask((DisplayObject *)self->_loadBar, (DisplayObject *)self->_loadBarMask);
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)self->_preloader);
	AS3_NN(Sprite *, self->_preloader)->x = ((Number)((AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageWidth - V_DisplayObject_get_width(self->_preloader))) / 2);
	AS3_NN(Sprite *, self->_preloader)->y = ((Number)((AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageHeight - V_DisplayObject_get_height(self->_preloader))) / 2);
	(API_inited ? (void)0 : API_static_init()), API_connect(DisplayObject_get_loaderInfo((DisplayObject *)self), self->NewgroundsAPIId, self->NewgroundsAPIEncryptionKey);
	self->_initialized = true;
}

void FlxNGPreloader_createMedalPopup(FlxNGPreloader *self, Number param1, Number param2)
{
	MedalPopup *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = MedalPopup_new();
	AS3_NN(MedalPopup *, _loc3_)->x = param1;
	AS3_NN(MedalPopup *, _loc3_)->y = param2;
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)_loc3_);
}

void FlxNGPreloader_enterFrameHandler(FlxNGPreloader *self, Event *param1)
{
	Sprite *_loc3_ = NULL;
	Number _loc2_ = NAN;
	Shape *_t1;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (!self->_initialized) {
		if (V_DisplayObject_get_stage(self) != NULL) {
			FlxNGPreloader_create((FlxNGPreloader *)self);
		}
		return;
	}
	_loc2_ = ((Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->bytesLoaded) / (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->bytesTotal));
	_t1 = self->_loadBarMask, AS3_NN(Shape *, _t1)->scaleX = ((Number)(AS3_UINT((_loc2_ * 200))) / 200);
	if (_loc2_ >= 1) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxNGPreloader_enterFrameHandler), false);
		if (self->autoPlay) {
			FlxNGPreloader_startGame((FlxNGPreloader *)self);
		} else {
			_loc3_ = Sprite_new();
			V_DisplayObjectContainer_addChild(_loc3_, (DisplayObject *)Bitmap_new((BitmapData *)FlxLoaderPlay_new(0, 0), "auto", false));
			AS3_NN(Sprite *, _loc3_)->x = AS3_NN(Shape *, self->_loadBarMask)->x;
			AS3_NN(Sprite *, _loc3_)->y = AS3_NN(Shape *, self->_loadBarMask)->y;
			AS3_NN(Sprite *, _loc3_)->buttonMode = true;
			AS3_NN(Bitmap *, self->_loadBar)->visible = false;
			V_EventDispatcher_addEventListener(_loc3_, MouseEvent_CLICK, any_fn(self, (void *)FlxNGPreloader_playButtonClickHandler), false, 0, false);
			V_DisplayObjectContainer_addChild(self->_preloader, (DisplayObject *)_loc3_);
		}
	}
}

void FlxNGPreloader_startGame(FlxNGPreloader *self)
{
	Any _loc2_ = ANY_NULL;
	const void *_loc1_ = NULL;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	MovieClip_nextFrame((MovieClip *)self);
	_loc1_ = (const void *)as3_getDefinitionByName(self->className);
	if (_loc1_ != NULL) {
		_loc2_ = as3_newv(_loc1_, 0, NULL);
		V_DisplayObjectContainer_addChild(self, AS3_AS(any_to_inst(_loc2_), DisplayObject));
	}
	V_DisplayObjectContainer_removeChild(self, (DisplayObject *)self->_preloader);
	if (self->_ad != NULL) {
		FlashAd_removeAd((FlashAd *)self->_ad);
	}
	AS3_STORE_FIELD(FlashAd *, self, self->_ad, NULL);
	AS3_STORE_FIELD(Sprite *, self, self->_adContainer, NULL);
	AS3_STORE_FIELD(Shape *, self, self->_loadBarMask, NULL);
	AS3_STORE_FIELD(Sprite *, self, self->_preloader, NULL);
}

void FlxNGPreloader_adsApprovedHandler(FlxNGPreloader *self, APIEvent *param1)
{
	FlxNGPreloader *_t1;
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_removeEventListener(APIEvent_ADS_APPROVED, any_fn(self, (void *)FlxNGPreloader_adsApprovedHandler), false);
	if (self->_adContainer != NULL) {
		_t1 = self, AS3_STORE_FIELD(FlashAd *, AS3_NN(FlxNGPreloader *, _t1), AS3_NN(FlxNGPreloader *, _t1)->_ad, FlashAd_new(false));
		V_DisplayObjectContainer_addChild(self->_adContainer, (DisplayObject *)self->_ad);
		V_DisplayObjectContainer_addChild(self->_preloader, (DisplayObject *)self->_adContainer);
		AS3_NN(Sprite *, self->_adContainer)->visible = true;
	}
}

void FlxNGPreloader_playButtonClickHandler(FlxNGPreloader *self, MouseEvent *param1)
{
	AS3_SELF(self);
	FlxNGPreloader_startGame((FlxNGPreloader *)self);
}

bool FlxNGPreloader_inited;
void FlxNGPreloader_static_init(void)
{
	if (FlxNGPreloader_inited)
		return;
	FlxNGPreloader_inited = true;
	MovieClip_static_init();
}

static Number FlxNGPreloader__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxNGPreloader__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlxNGPreloader__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlxNGPreloader__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlxNGPreloader__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlxNGPreloader__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlxNGPreloader__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxNGPreloader__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlxNGPreloader__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool FlxNGPreloader__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static Number FlxNGPreloader__DisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static const char *FlxNGPreloader__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool FlxNGPreloader__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static As3List *FlxNGPreloader__DisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static Rectangle *FlxNGPreloader__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
