/* mx/preloaders/Preloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static Number mx_preloaders_Preloader__DisplayObject_get_x(void *self);
static Number mx_preloaders_Preloader__DisplayObject_get_y(void *self);
static Number mx_preloaders_Preloader__DisplayObject_get_z(void *self);
static Number mx_preloaders_Preloader__DisplayObject_get_rotationX(void *self);
static Number mx_preloaders_Preloader__DisplayObject_get_rotationY(void *self);
static Number mx_preloaders_Preloader__DisplayObject_get_rotationZ(void *self);
static Number mx_preloaders_Preloader__DisplayObject_get_scaleX(void *self);
static Number mx_preloaders_Preloader__DisplayObject_get_scaleY(void *self);
static Number mx_preloaders_Preloader__DisplayObject_get_scaleZ(void *self);
static bool mx_preloaders_Preloader__DisplayObject_get_visible(void *self);
static const char *mx_preloaders_Preloader__DisplayObject_get_blendMode(void *self);
static bool mx_preloaders_Preloader__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *mx_preloaders_Preloader__DisplayObject_get_scrollRect(void *self);

const char *mx_preloaders_Preloader_VERSION = "4.1.0.16076";

static const GameVT mx_preloaders_Preloader_gvt = {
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
	.DisplayObject_get_x = (void *)mx_preloaders_Preloader__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)mx_preloaders_Preloader__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)mx_preloaders_Preloader__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)mx_preloaders_Preloader__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)mx_preloaders_Preloader__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)mx_preloaders_Preloader__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)mx_preloaders_Preloader__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)mx_preloaders_Preloader__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)mx_preloaders_Preloader__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)mx_preloaders_Preloader__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)mx_preloaders_Preloader__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)mx_preloaders_Preloader__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)mx_preloaders_Preloader__DisplayObject_get_scrollRect,
};
static const As3GcRef mx_preloaders_Preloader_gcRefs[] = {
	{(uint16_t)offsetof(mx_preloaders_Preloader, _listeners), 1},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(mx_preloaders_Preloader, name), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _mask), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _maskOwner), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _parent), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, loadedBy), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, blendMode), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, ownFilters), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, scrollRect), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, opaqueBackground), 1},
	{(uint16_t)offsetof(mx_preloaders_Preloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(mx_preloaders_Preloader, scale9Grid), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _clipBd), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _filterBd), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _filterSrcBd), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _filterLocBd), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _cacheBd), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _ct), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _hitBox), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, holder), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, focusRect), 1},
	{(uint16_t)offsetof(mx_preloaders_Preloader, contextMenu), 1},
	{(uint16_t)offsetof(mx_preloaders_Preloader, accessibilityImplementation), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _children), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _outline), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _still), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, hitArea), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _soundTransform), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _graphics), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, _dropTarget), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, displayClass), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, timer), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, rslListLoader), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, resourceModuleListLoader), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, app), 0},
	{(uint16_t)offsetof(mx_preloaders_Preloader, applicationDomain), 0},
};
const As3Class mx_preloaders_Preloader_class = {
	"Preloader", &Sprite_class, (void *(*)(void))mx_preloaders_Preloader_new,
	.gvt = &mx_preloaders_Preloader_gvt,
	.gcRefs = mx_preloaders_Preloader_gcRefs,
	.gcRefCount = 37,
	.qualified = "mx.preloaders::Preloader",
};

mx_preloaders_Preloader *mx_preloaders_Preloader_new(void)
{
	if (!mx_preloaders_Preloader_inited)
		mx_preloaders_Preloader_static_init();
	mx_preloaders_Preloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &mx_preloaders_Preloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	AS3_STORE_FIELD(void *, self, self->displayClass, NULL);
	self->rslDone = false;
	self->loadingRSLs = false;
	self->waitingToLoadResourceModules = false;
	self->sentDocFrameReady = false;
	AS3_STORE_FIELD(void *, self, self->app, NULL);
	AS3_STORE_FIELD(ApplicationDomain *, self, self->applicationDomain, NULL);
	mx_preloaders_Preloader_ctor(self);
	return self;
}

void mx_preloaders_Preloader_ctor(mx_preloaders_Preloader *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
}

void mx_preloaders_Preloader_initialize(mx_preloaders_Preloader *self, bool param1, const void *param2, uint32_t param3, Number param4, Any param5, const char *param6, Number param7, Number param8, As3List *param9, As3List *param10, As3List *param11, As3List *param12, ApplicationDomain *param13)
{
	int32_t _loc14_ = 0;
	int32_t _loc15_ = 0;
	RSLItem *_loc17_ = NULL;
	ResourceModuleRSLItem *_loc18_ = NULL;
	As3List *_loc16_ = NULL;
	mx_preloaders_Preloader *_t1;
	mx_preloaders_Preloader *_t2;
	mx_preloaders_Preloader *_t3;
	mx_preloaders_Preloader *_t4;
	AS3_SELF(self);
	_loc14_ = 0;
	_loc15_ = 0;
	_loc17_ = NULL;
	_loc18_ = NULL;
	if ((((param9 != NULL) || (param10 != NULL))) && (param11 != NULL)) {
		as3_throw(any_obj(Error_new("RSLs may only be specified by using libs and sizes or rslList, not both.", 0)));
	}
	AS3_STORE_FIELD(ApplicationDomain *, self, self->applicationDomain, param13);
	V_EventDispatcher_addEventListener(DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)), IOErrorEvent_IO_ERROR, any_fn(self, (void *)mx_preloaders_Preloader_ioErrorHandler), false, 0, false);
	if ((param9 != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, param9))) > (int64_t)0)) {
		if (param11 == NULL) {
			param11 = List_new();
		}
		_loc14_ = (int32_t)(List_length(AS3_NN(As3List *, param9)));
		_loc15_ = 0;
		while (_loc15_ < _loc14_) {
			_loc17_ = RSLItem_new(any_coerce_str(List_get(param9, _loc15_)), NULL, NULL);
			List_push(AS3_NN(As3List *, param11), any_obj(_loc17_));
			_loc15_++;
		}
	}
	_loc16_ = List_new();
	if ((param12 != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, param12))) > (int64_t)0)) {
		_loc14_ = (int32_t)(List_length(AS3_NN(As3List *, param12)));
		_loc15_ = 0;
		while (_loc15_ < _loc14_) {
			_loc18_ = ResourceModuleRSLItem_new(any_coerce_str(List_get(param12, _loc15_)), param13);
			List_push(AS3_NN(As3List *, _loc16_), any_obj(_loc18_));
			_loc15_++;
		}
	}
	_t1 = self, AS3_STORE_FIELD(RSLListLoader *, AS3_NN(mx_preloaders_Preloader *, _t1), AS3_NN(mx_preloaders_Preloader *, _t1)->rslListLoader, RSLListLoader_new(param11));
	if (List_length(AS3_NN(As3List *, _loc16_)) != 0) {
		_t2 = self, AS3_STORE_FIELD(RSLListLoader *, AS3_NN(mx_preloaders_Preloader *, _t2), AS3_NN(mx_preloaders_Preloader *, _t2)->resourceModuleListLoader, RSLListLoader_new(_loc16_));
	}
	self->showDisplay = param1;
	_t3 = self, AS3_STORE_FIELD(Timer *, AS3_NN(mx_preloaders_Preloader *, _t3), AS3_NN(mx_preloaders_Preloader *, _t3)->timer, Timer_new(10, 0));
	V_EventDispatcher_addEventListener(self->timer, TimerEvent_TIMER, any_fn(self, (void *)mx_preloaders_Preloader_timerHandler), false, 0, false);
	Timer_start((Timer *)self->timer);
	if (param1) {
		_t4 = self, AS3_STORE_FIELD(void *, AS3_NN(mx_preloaders_Preloader *, _t4), AS3_NN(mx_preloaders_Preloader *, _t4)->displayClass, ((void *)any_to_obj(as3_newv(param2, 0, NULL))));
		V_IEventDispatcher_addEventListener(self->displayClass, Event_COMPLETE, any_fn(self, (void *)mx_preloaders_Preloader_displayClassCompleteHandler), false, 0, false);
		V_DisplayObjectContainer_addChild(self, ((DisplayObject *)as3_cast((void *)self->displayClass, &DisplayObject_class)));
		V_IPreloaderDisplay_set_backgroundColor(self->displayClass, param3);
		V_IPreloaderDisplay_set_backgroundAlpha(self->displayClass, param4);
		V_IPreloaderDisplay_set_backgroundImage(self->displayClass, param5);
		V_IPreloaderDisplay_set_backgroundSize(self->displayClass, param6);
		V_IPreloaderDisplay_set_stageWidth(self->displayClass, param7);
		V_IPreloaderDisplay_set_stageHeight(self->displayClass, param8);
		V_IPreloaderDisplay_initialize(self->displayClass);
		V_IPreloaderDisplay_set_preloader(self->displayClass, (Sprite *)self);
	}
	if (RSLListLoader_getItemCount((RSLListLoader *)self->rslListLoader) > 0) {
		RSLListLoader_load((RSLListLoader *)self->rslListLoader, any_fn(self, (void *)mx_preloaders_Preloader_rslProgressHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslCompleteHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler));
		self->loadingRSLs = true;
	} else if ((self->resourceModuleListLoader != NULL) && (RSLListLoader_getItemCount((RSLListLoader *)self->resourceModuleListLoader) > 0)) {
		if (ApplicationDomain_hasDefinition((ApplicationDomain *)param13, "mx.resources::ResourceManager")) {
			AS3_STORE_FIELD(RSLListLoader *, self, self->rslListLoader, self->resourceModuleListLoader);
			RSLListLoader_load((RSLListLoader *)self->rslListLoader, any_fn(self, (void *)mx_preloaders_Preloader_rslProgressHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslCompleteHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler));
		} else {
			self->waitingToLoadResourceModules = true;
			self->rslDone = true;
		}
	} else {
		self->rslDone = true;
	}
}

void mx_preloaders_Preloader_registerApplication(mx_preloaders_Preloader *self, void *param1)
{
	AS3_SELF(self);
	V_IEventDispatcher_addEventListener(param1, "validatePropertiesComplete", any_fn(self, (void *)mx_preloaders_Preloader_appProgressHandler), false, 0, false);
	V_IEventDispatcher_addEventListener(param1, "validateSizeComplete", any_fn(self, (void *)mx_preloaders_Preloader_appProgressHandler), false, 0, false);
	V_IEventDispatcher_addEventListener(param1, "validateDisplayListComplete", any_fn(self, (void *)mx_preloaders_Preloader_appProgressHandler), false, 0, false);
	V_IEventDispatcher_addEventListener(param1, FlexEvent_CREATION_COMPLETE, any_fn(self, (void *)mx_preloaders_Preloader_appCreationCompleteHandler), false, 0, false);
	AS3_STORE_FIELD(void *, self, self->app, param1);
}

Any mx_preloaders_Preloader_getByteValues(mx_preloaders_Preloader *self)
{
	LoaderInfo *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	_loc1_ = DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self));
	_loc2_ = (int32_t)(AS3_NN(LoaderInfo *, _loc1_)->bytesLoaded);
	_loc3_ = (int32_t)(AS3_NN(LoaderInfo *, _loc1_)->bytesTotal);
	_loc4_ = ((self->rslListLoader != NULL) ? RSLListLoader_getItemCount((RSLListLoader *)self->rslListLoader) : 0);
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc2_ = (int32_t)(uint32_t)((_t1 = _loc2_, ((int64_t)_t1 + (AS3_NN(RSLItem *, RSLListLoader_getItem((RSLListLoader *)self->rslListLoader, _loc5_))->loaded))));
		_loc3_ = (int32_t)(uint32_t)((_t2 = _loc3_, ((int64_t)_t2 + (AS3_NN(RSLItem *, RSLListLoader_getItem((RSLListLoader *)self->rslListLoader, _loc5_))->total))));
		_loc5_++;
	}
	return any_obj(Dict_of(2, "loaded", any_num(_loc2_), "total", any_num(_loc3_)));
	return ANY_NULL;
}

void mx_preloaders_Preloader_dispatchAppEndEvent(mx_preloaders_Preloader *self, Any param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_INIT_COMPLETE, false, false));
	if (!self->showDisplay) {
		mx_preloaders_Preloader_displayClassCompleteHandler((mx_preloaders_Preloader *)self, NULL);
	}
}

void mx_preloaders_Preloader_rslProgressHandler(mx_preloaders_Preloader *self, ProgressEvent *param1)
{
	int32_t _loc2_ = 0;
	RSLItem *_loc3_ = NULL;
	RSLEvent *_loc4_ = NULL;
	RSLEvent *_t1;
	AS3_SELF(self);
	_loc2_ = RSLListLoader_getIndex((RSLListLoader *)self->rslListLoader);
	_loc3_ = RSLListLoader_getItem((RSLListLoader *)self->rslListLoader, _loc2_);
	_loc4_ = RSLEvent_new(RSLEvent_RSL_PROGRESS, false, false, (-1), (-1), (-1), (-1), NULL, NULL, false);
	AS3_NN(RSLEvent *, _loc4_)->isResourceModule = (self->rslListLoader == self->resourceModuleListLoader);
	AS3_NN(RSLEvent *, _loc4_)->bytesLoaded = AS3_NN(ProgressEvent *, param1)->bytesLoaded;
	AS3_NN(RSLEvent *, _loc4_)->bytesTotal = AS3_NN(ProgressEvent *, param1)->bytesTotal;
	AS3_NN(RSLEvent *, _loc4_)->rslIndex = _loc2_;
	_t1 = _loc4_, AS3_NN(RSLEvent *, _t1)->rslTotal = RSLListLoader_getItemCount((RSLListLoader *)self->rslListLoader);
	AS3_STORE_FIELD(URLRequest *, AS3_NN(RSLEvent *, _loc4_), AS3_NN(RSLEvent *, _loc4_)->url, AS3_NN(RSLItem *, _loc3_)->urlRequest);
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc4_);
}

void mx_preloaders_Preloader_rslCompleteHandler(mx_preloaders_Preloader *self, Event *param1)
{
	int32_t _loc2_ = 0;
	RSLItem *_loc3_ = NULL;
	RSLEvent *_loc4_ = NULL;
	RSLEvent *_t1;
	AS3_SELF(self);
	_loc2_ = RSLListLoader_getIndex((RSLListLoader *)self->rslListLoader);
	_loc3_ = RSLListLoader_getItem((RSLListLoader *)self->rslListLoader, _loc2_);
	_loc4_ = RSLEvent_new(RSLEvent_RSL_COMPLETE, false, false, (-1), (-1), (-1), (-1), NULL, NULL, false);
	AS3_NN(RSLEvent *, _loc4_)->isResourceModule = (self->rslListLoader == self->resourceModuleListLoader);
	AS3_NN(RSLEvent *, _loc4_)->bytesLoaded = (Number)(AS3_NN(RSLItem *, _loc3_)->total);
	AS3_NN(RSLEvent *, _loc4_)->bytesTotal = (Number)(AS3_NN(RSLItem *, _loc3_)->total);
	AS3_STORE_FIELD(LoaderInfo *, AS3_NN(RSLEvent *, _loc4_), AS3_NN(RSLEvent *, _loc4_)->loaderInfo, AS3_AS(any_to_inst(AS3_NN(Event *, param1)->target), LoaderInfo));
	AS3_NN(RSLEvent *, _loc4_)->rslIndex = _loc2_;
	_t1 = _loc4_, AS3_NN(RSLEvent *, _t1)->rslTotal = RSLListLoader_getItemCount((RSLListLoader *)self->rslListLoader);
	AS3_STORE_FIELD(URLRequest *, AS3_NN(RSLEvent *, _loc4_), AS3_NN(RSLEvent *, _loc4_)->url, AS3_NN(RSLItem *, _loc3_)->urlRequest);
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc4_);
	if ((self->loadingRSLs && (self->resourceModuleListLoader != NULL)) && (((int64_t)_loc2_ + 1) == AS3_NN(RSLEvent *, _loc4_)->rslTotal)) {
		self->loadingRSLs = false;
		self->waitingToLoadResourceModules = true;
	}
	self->rslDone = (((int64_t)_loc2_ + 1) == AS3_NN(RSLEvent *, _loc4_)->rslTotal);
}

void mx_preloaders_Preloader_rslErrorHandler(mx_preloaders_Preloader *self, ErrorEvent *param1)
{
	int32_t _loc2_ = 0;
	RSLItem *_loc3_ = NULL;
	RSLEvent *_loc4_ = NULL;
	RSLEvent *_t1;
	RSLEvent *_t2;
	AS3_SELF(self);
	_loc2_ = RSLListLoader_getIndex((RSLListLoader *)self->rslListLoader);
	_loc3_ = RSLListLoader_getItem((RSLListLoader *)self->rslListLoader, _loc2_);
	_loc4_ = RSLEvent_new(RSLEvent_RSL_ERROR, false, false, (-1), (-1), (-1), (-1), NULL, NULL, false);
	AS3_NN(RSLEvent *, _loc4_)->isResourceModule = (self->rslListLoader == self->resourceModuleListLoader);
	AS3_NN(RSLEvent *, _loc4_)->bytesLoaded = 0;
	AS3_NN(RSLEvent *, _loc4_)->bytesTotal = 0;
	AS3_NN(RSLEvent *, _loc4_)->rslIndex = _loc2_;
	_t1 = _loc4_, AS3_NN(RSLEvent *, _t1)->rslTotal = RSLListLoader_getItemCount((RSLListLoader *)self->rslListLoader);
	AS3_STORE_FIELD(URLRequest *, AS3_NN(RSLEvent *, _loc4_), AS3_NN(RSLEvent *, _loc4_)->url, AS3_NN(RSLItem *, _loc3_)->urlRequest);
	_t2 = _loc4_, AS3_STORE_FIELD(const char *, AS3_NN(RSLEvent *, _t2), AS3_NN(RSLEvent *, _t2)->errorText, pkgfn_decodeURI_call(AS3_NN(ErrorEvent *, param1)->text));
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc4_);
}

void mx_preloaders_Preloader_timerHandler(mx_preloaders_Preloader *self, TimerEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	if (!(DisplayObject_get_root((DisplayObject *)self) != NULL)) {
		return;
	}
	_loc2_ = mx_preloaders_Preloader_getByteValues((mx_preloaders_Preloader *)self);
	_loc3_ = AS3_INT(any_to_num(dyn_get_site(&_dx1, &mx_preloaders_Preloader_class, _loc2_, "loaded")));
	_loc4_ = AS3_INT(any_to_num(dyn_get_site(&_dx2, &mx_preloaders_Preloader_class, _loc2_, "total")));
	V_EventDispatcher_dispatchEvent(self, (Event *)ProgressEvent_new(ProgressEvent_PROGRESS, false, false, _loc3_, _loc4_));
	if (self->waitingToLoadResourceModules) {
		if (ApplicationDomain_hasDefinition((ApplicationDomain *)self->applicationDomain, "mx.resources::ResourceManager")) {
			self->waitingToLoadResourceModules = false;
			AS3_STORE_FIELD(RSLListLoader *, self, self->rslListLoader, self->resourceModuleListLoader);
			self->rslDone = false;
			RSLListLoader_load((RSLListLoader *)self->rslListLoader, any_fn(self, (void *)mx_preloaders_Preloader_rslProgressHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslCompleteHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler));
		}
	}
	if (self->rslDone && (((((_loc3_ >= _loc4_) && (_loc4_ > 0)) || ((_loc4_ == 0) && (_loc3_ > 0))) || ((as3_is((void *)DisplayObject_get_root((DisplayObject *)self), &MovieClip_class) && (MovieClip_get_totalFrames(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))) > 2)) && (MovieClip_get_framesLoaded(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))) >= 2))))) {
		if (!self->sentDocFrameReady) {
			self->sentDocFrameReady = true;
			V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_PRELOADER_DOC_FRAME_READY, false, false));
			return;
		}
		if (self->waitingToLoadResourceModules) {
			if (ApplicationDomain_hasDefinition((ApplicationDomain *)self->applicationDomain, "mx.resources::ResourceManager")) {
				self->waitingToLoadResourceModules = false;
				AS3_STORE_FIELD(RSLListLoader *, self, self->rslListLoader, self->resourceModuleListLoader);
				self->rslDone = false;
				RSLListLoader_load((RSLListLoader *)self->rslListLoader, any_fn(self, (void *)mx_preloaders_Preloader_rslProgressHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslCompleteHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler), any_fn(self, (void *)mx_preloaders_Preloader_rslErrorHandler));
				return;
			}
		}
		V_EventDispatcher_removeEventListener(self->timer, TimerEvent_TIMER, any_fn(self, (void *)mx_preloaders_Preloader_timerHandler), false);
		Timer_reset((Timer *)self->timer);
		V_EventDispatcher_dispatchEvent(self, Event_new(Event_COMPLETE, false, false));
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_INIT_PROGRESS, false, false));
	}
}

void mx_preloaders_Preloader_ioErrorHandler(mx_preloaders_Preloader *self, IOErrorEvent *param1)
{
	AS3_SELF(self);
}

void mx_preloaders_Preloader_displayClassCompleteHandler(mx_preloaders_Preloader *self, Event *param1)
{
	AS3_SELF(self);
	if (self->displayClass != NULL) {
		V_IEventDispatcher_removeEventListener(self->displayClass, Event_COMPLETE, any_fn(self, (void *)mx_preloaders_Preloader_displayClassCompleteHandler), false);
	}
	if (DisplayObject_get_root((DisplayObject *)self) != NULL) {
		V_EventDispatcher_removeEventListener(DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)), IOErrorEvent_IO_ERROR, any_fn(self, (void *)mx_preloaders_Preloader_ioErrorHandler), false);
	}
	if (self->app != NULL) {
		V_IEventDispatcher_removeEventListener(self->app, "validatePropertiesComplete", any_fn(self, (void *)mx_preloaders_Preloader_appProgressHandler), false);
		V_IEventDispatcher_removeEventListener(self->app, "validateSizeComplete", any_fn(self, (void *)mx_preloaders_Preloader_appProgressHandler), false);
		V_IEventDispatcher_removeEventListener(self->app, "validateDisplayListComplete", any_fn(self, (void *)mx_preloaders_Preloader_appProgressHandler), false);
		V_IEventDispatcher_removeEventListener(self->app, FlexEvent_CREATION_COMPLETE, any_fn(self, (void *)mx_preloaders_Preloader_appCreationCompleteHandler), false);
		AS3_STORE_FIELD(void *, self, self->app, NULL);
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_PRELOADER_DONE, false, false));
}

void mx_preloaders_Preloader_appCreationCompleteHandler(mx_preloaders_Preloader *self, FlexEvent *param1)
{
	AS3_SELF(self);
	mx_preloaders_Preloader_dispatchAppEndEvent((mx_preloaders_Preloader *)self, any_obj(NULL));
}

void mx_preloaders_Preloader_appProgressHandler(mx_preloaders_Preloader *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_INIT_PROGRESS, false, false));
}

bool mx_preloaders_Preloader_inited;
void mx_preloaders_Preloader_static_init(void)
{
	if (mx_preloaders_Preloader_inited)
		return;
	mx_preloaders_Preloader_inited = true;
	Sprite_static_init();
}

static Number mx_preloaders_Preloader__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number mx_preloaders_Preloader__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number mx_preloaders_Preloader__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number mx_preloaders_Preloader__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number mx_preloaders_Preloader__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number mx_preloaders_Preloader__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number mx_preloaders_Preloader__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number mx_preloaders_Preloader__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number mx_preloaders_Preloader__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool mx_preloaders_Preloader__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *mx_preloaders_Preloader__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool mx_preloaders_Preloader__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *mx_preloaders_Preloader__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
