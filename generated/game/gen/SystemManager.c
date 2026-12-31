/* mx/managers/SystemManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */

static Number SystemManager__DisplayObject_get_x(void *self);
static Number SystemManager__DisplayObject_get_y(void *self);
static Number SystemManager__DisplayObject_get_z(void *self);
static Number SystemManager__DisplayObject_get_rotationX(void *self);
static Number SystemManager__DisplayObject_get_rotationY(void *self);
static Number SystemManager__DisplayObject_get_rotationZ(void *self);
static Number SystemManager__DisplayObject_get_scaleX(void *self);
static Number SystemManager__DisplayObject_get_scaleY(void *self);
static Number SystemManager__DisplayObject_get_scaleZ(void *self);
static const char *SystemManager__IFlexDisplayObject_get_name(void *self);
static void SystemManager__IFlexDisplayObject_set_name(void *self, const char *v);
static bool SystemManager__IFlexDisplayObject_get_visible(void *self);
static void SystemManager__IFlexDisplayObject_set_visible(void *self, bool v);
static Number SystemManager__IFlexDisplayObject_get_x(void *self);
static void SystemManager__IFlexDisplayObject_set_x(void *self, Number v);
static Number SystemManager__IFlexDisplayObject_get_y(void *self);
static void SystemManager__IFlexDisplayObject_set_y(void *self, Number v);
static Number SystemManager__IFlexDisplayObject_get_scaleX(void *self);
static void SystemManager__IFlexDisplayObject_set_scaleX(void *self, Number v);
static Number SystemManager__IFlexDisplayObject_get_scaleY(void *self);
static void SystemManager__IFlexDisplayObject_set_scaleY(void *self, Number v);
static Any SystemManager__IFlexDisplayObject_get_opaqueBackground(void *self);
static void SystemManager__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static Rectangle *SystemManager__IFlexDisplayObject_get_scrollRect(void *self);
static void SystemManager__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static const char *SystemManager__IFlexDisplayObject_get_blendMode(void *self);
static void SystemManager__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Rectangle *SystemManager__IFlexDisplayObject_get_scale9Grid(void *self);
static void SystemManager__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static AccessibilityProperties *SystemManager__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void SystemManager__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static bool SystemManager__DisplayObject_get_visible(void *self);
static const char *SystemManager__DisplayObject_get_blendMode(void *self);
static bool SystemManager__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *SystemManager__DisplayObject_get_scrollRect(void *self);

const char *SystemManager_VERSION = "4.1.0.16076";
Number SystemManager_IDLE_THRESHOLD = 1000;
Number SystemManager_IDLE_INTERVAL = 100;
As3Dict *SystemManager_allSystemManagers;

static const GameVT SystemManager_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_get_alpha = (void *)DisplayObject_get_alpha,
	.DisplayObject_set_alpha = (void *)DisplayObject_set_alpha,
	.DisplayObject_set_cacheAsBitmap = (void *)DisplayObject_set_cacheAsBitmap,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
	.EventDispatcher_addEventListener = (void *)SystemManager_addEventListener,
	.EventDispatcher_removeEventListener = (void *)SystemManager_removeEventListener,
	.DisplayObject_get_mouseX = (void *)SystemManager_get_mouseX,
	.DisplayObject_get_mouseY = (void *)SystemManager_get_mouseY,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.DisplayObject_get_filters = (void *)DisplayObject_get_filters,
	.DisplayObject_set_filters = (void *)DisplayObject_set_filters,
	.DisplayObject_get_parent = (void *)SystemManager_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)SystemManager_get_stage,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)SystemManager_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)SystemManager_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.DisplayObjectContainer_get_numChildren = (void *)SystemManager_get_numChildren,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.DisplayObjectContainer_getObjectsUnderPoint = (void *)SystemManager_getObjectsUnderPoint,
	.DisplayObjectContainer_addChild = (void *)SystemManager_addChild,
	.DisplayObjectContainer_addChildAt = (void *)SystemManager_addChildAt,
	.DisplayObjectContainer_removeChild = (void *)SystemManager_removeChild,
	.DisplayObjectContainer_removeChildAt = (void *)SystemManager_removeChildAt,
	.DisplayObjectContainer_getChildAt = (void *)SystemManager_getChildAt,
	.DisplayObjectContainer_getChildByName = (void *)SystemManager_getChildByName,
	.DisplayObjectContainer_getChildIndex = (void *)SystemManager_getChildIndex,
	.DisplayObjectContainer_setChildIndex = (void *)SystemManager_setChildIndex,
	.DisplayObjectContainer_swapChildrenAt = (void *)DisplayObjectContainer_swapChildrenAt,
	.DisplayObjectContainer_swapChildren = (void *)DisplayObjectContainer_swapChildren,
	.DisplayObjectContainer_contains = (void *)SystemManager_contains,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.Sprite_stopDrag = (void *)Sprite_stopDrag,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)SystemManager_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)SystemManager_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)SystemManager__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)SystemManager__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)SystemManager__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)SystemManager__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)SystemManager__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)SystemManager__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)SystemManager__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)SystemManager__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)SystemManager__DisplayObject_get_scaleZ,
	.IChildList_get_numChildren = (void *)SystemManager_get_numChildren,
	.IChildList_addChild = (void *)SystemManager_addChild,
	.IChildList_addChildAt = (void *)SystemManager_addChildAt,
	.IChildList_removeChild = (void *)SystemManager_removeChild,
	.IChildList_removeChildAt = (void *)SystemManager_removeChildAt,
	.IChildList_getChildAt = (void *)SystemManager_getChildAt,
	.IChildList_getChildByName = (void *)SystemManager_getChildByName,
	.IChildList_getChildIndex = (void *)SystemManager_getChildIndex,
	.IChildList_setChildIndex = (void *)SystemManager_setChildIndex,
	.IChildList_getObjectsUnderPoint = (void *)SystemManager_getObjectsUnderPoint,
	.IChildList_contains = (void *)SystemManager_contains,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_get_stage = (void *)SystemManager_get_stage,
	.IFlexDisplayObject_get_name = (void *)SystemManager__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_name = (void *)SystemManager__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_get_parent = (void *)SystemManager_get_parent,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_get_visible = (void *)SystemManager__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_set_visible = (void *)SystemManager__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_x = (void *)SystemManager__IFlexDisplayObject_get_x,
	.IFlexDisplayObject_set_x = (void *)SystemManager__IFlexDisplayObject_set_x,
	.IFlexDisplayObject_get_y = (void *)SystemManager__IFlexDisplayObject_get_y,
	.IFlexDisplayObject_set_y = (void *)SystemManager__IFlexDisplayObject_set_y,
	.IFlexDisplayObject_get_scaleX = (void *)SystemManager__IFlexDisplayObject_get_scaleX,
	.IFlexDisplayObject_set_scaleX = (void *)SystemManager__IFlexDisplayObject_set_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)SystemManager__IFlexDisplayObject_get_scaleY,
	.IFlexDisplayObject_set_scaleY = (void *)SystemManager__IFlexDisplayObject_set_scaleY,
	.IFlexDisplayObject_get_mouseX = (void *)SystemManager_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)SystemManager_get_mouseY,
	.IFlexDisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.IFlexDisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.IFlexDisplayObject_get_alpha = (void *)DisplayObject_get_alpha,
	.IFlexDisplayObject_set_alpha = (void *)DisplayObject_set_alpha,
	.IFlexDisplayObject_get_width = (void *)SystemManager_get_width,
	.IFlexDisplayObject_set_width = (void *)DisplayObject_set_width,
	.IFlexDisplayObject_get_height = (void *)SystemManager_get_height,
	.IFlexDisplayObject_set_height = (void *)DisplayObject_set_height,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)DisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)DisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_opaqueBackground = (void *)SystemManager__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_opaqueBackground = (void *)SystemManager__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_get_scrollRect = (void *)SystemManager__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_set_scrollRect = (void *)SystemManager__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_filters = (void *)DisplayObject_get_filters,
	.IFlexDisplayObject_set_filters = (void *)DisplayObject_set_filters,
	.IFlexDisplayObject_get_blendMode = (void *)SystemManager__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_set_blendMode = (void *)SystemManager__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_get_scale9Grid = (void *)SystemManager__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_scale9Grid = (void *)SystemManager__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)SystemManager__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)SystemManager__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_measuredHeight = (void *)SystemManager_get_measuredHeight,
	.IFlexDisplayObject_get_measuredWidth = (void *)SystemManager_get_measuredWidth,
	.IFlexDisplayObject_move = (void *)SystemManager_move,
	.IFlexDisplayObject_setActualSize = (void *)SystemManager_setActualSize,
	.IFlexModuleFactory_get_preloadedRSLs = (void *)SystemManager_get_preloadedRSLs,
	.IFlexModuleFactory_allowDomain = (void *)SystemManager_allowDomain,
	.IFlexModuleFactory_allowInsecureDomain = (void *)SystemManager_allowInsecureDomain,
	.IFlexModuleFactory_callInContext = (void *)SystemManager_callInContext,
	.IFlexModuleFactory_create = (void *)SystemManager_create,
	.IFlexModuleFactory_getImplementation = (void *)SystemManager_getImplementation,
	.IFlexModuleFactory_info = (void *)SystemManager_info,
	.IFlexModuleFactory_registerImplementation = (void *)SystemManager_registerImplementation,
	.DisplayObject_get_visible = (void *)SystemManager__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)SystemManager__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)SystemManager__InteractiveObject_get_doubleClickEnabled,
	.ISystemManager_get_cursorChildren = (void *)SystemManager_get_cursorChildren,
	.ISystemManager_get_document = (void *)SystemManager_get_document,
	.ISystemManager_set_document = (void *)SystemManager_set_document,
	.ISystemManager_get_embeddedFontList = (void *)SystemManager_get_embeddedFontList,
	.ISystemManager_get_focusPane = (void *)SystemManager_get_focusPane,
	.ISystemManager_set_focusPane = (void *)SystemManager_set_focusPane,
	.ISystemManager_get_isProxy = (void *)SystemManager_get_isProxy,
	.ISystemManager_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.ISystemManager_get_numModalWindows = (void *)SystemManager_get_numModalWindows,
	.ISystemManager_set_numModalWindows = (void *)SystemManager_set_numModalWindows,
	.ISystemManager_get_popUpChildren = (void *)SystemManager_get_popUpChildren,
	.ISystemManager_get_rawChildren = (void *)SystemManager_get_rawChildren,
	.ISystemManager_get_screen = (void *)SystemManager_get_screen,
	.ISystemManager_get_stage = (void *)SystemManager_get_stage,
	.ISystemManager_get_toolTipChildren = (void *)SystemManager_get_toolTipChildren,
	.ISystemManager_get_topLevelSystemManager = (void *)SystemManager_get_topLevelSystemManager,
	.ISystemManager_getDefinitionByName = (void *)SystemManager_getDefinitionByName,
	.ISystemManager_isTopLevel = (void *)SystemManager_isTopLevel,
	.ISystemManager_isFontFaceEmbedded = (void *)SystemManager_isFontFaceEmbedded,
	.ISystemManager_isTopLevelRoot = (void *)SystemManager_isTopLevelRoot,
	.ISystemManager_getTopLevelRoot = (void *)SystemManager_getTopLevelRoot,
	.ISystemManager_getSandboxRoot = (void *)SystemManager_getSandboxRoot,
	.ISystemManager_getVisibleApplicationRect = (void *)SystemManager_getVisibleApplicationRect,
	.ISystemManager_deployMouseShields = (void *)SystemManager_deployMouseShields,
	.ISystemManager_invalidateParentSizeAndDisplayList = (void *)SystemManager_invalidateParentSizeAndDisplayList,
	.DisplayObject_get_scrollRect = (void *)SystemManager__DisplayObject_get_scrollRect,
};
static const As3GcRef SystemManager_gcRefs[] = {
	{(uint16_t)offsetof(SystemManager, _dyn), 0},
	{(uint16_t)offsetof(SystemManager, _listeners), 1},
	{(uint16_t)offsetof(SystemManager, _dispatchTarget), 1},
	{(uint16_t)offsetof(SystemManager, name), 0},
	{(uint16_t)offsetof(SystemManager, _mask), 0},
	{(uint16_t)offsetof(SystemManager, _maskOwner), 0},
	{(uint16_t)offsetof(SystemManager, _parent), 0},
	{(uint16_t)offsetof(SystemManager, loadedBy), 0},
	{(uint16_t)offsetof(SystemManager, blendMode), 0},
	{(uint16_t)offsetof(SystemManager, ownFilters), 0},
	{(uint16_t)offsetof(SystemManager, scrollRect), 0},
	{(uint16_t)offsetof(SystemManager, opaqueBackground), 1},
	{(uint16_t)offsetof(SystemManager, accessibilityProperties), 1},
	{(uint16_t)offsetof(SystemManager, scale9Grid), 0},
	{(uint16_t)offsetof(SystemManager, _clipBd), 0},
	{(uint16_t)offsetof(SystemManager, _filterBd), 0},
	{(uint16_t)offsetof(SystemManager, _filterSrcBd), 0},
	{(uint16_t)offsetof(SystemManager, _filterLocBd), 0},
	{(uint16_t)offsetof(SystemManager, _cacheBd), 0},
	{(uint16_t)offsetof(SystemManager, _ct), 0},
	{(uint16_t)offsetof(SystemManager, _hitBox), 0},
	{(uint16_t)offsetof(SystemManager, holder), 0},
	{(uint16_t)offsetof(SystemManager, focusRect), 1},
	{(uint16_t)offsetof(SystemManager, contextMenu), 1},
	{(uint16_t)offsetof(SystemManager, accessibilityImplementation), 0},
	{(uint16_t)offsetof(SystemManager, _children), 0},
	{(uint16_t)offsetof(SystemManager, _outline), 0},
	{(uint16_t)offsetof(SystemManager, _still), 0},
	{(uint16_t)offsetof(SystemManager, hitArea), 0},
	{(uint16_t)offsetof(SystemManager, _soundTransform), 0},
	{(uint16_t)offsetof(SystemManager, _graphics), 0},
	{(uint16_t)offsetof(SystemManager, _dropTarget), 0},
	{(uint16_t)offsetof(SystemManager, _swfShow), 1},
	{(uint16_t)offsetof(SystemManager, _swfDraw), 1},
	{(uint16_t)offsetof(SystemManager, _labelNames), 0},
	{(uint16_t)offsetof(SystemManager, _labelFrames), 0},
	{(uint16_t)offsetof(SystemManager, _labelNow), 0},
	{(uint16_t)offsetof(SystemManager, _scripts), 1},
	{(uint16_t)offsetof(SystemManager, _sceneNames), 0},
	{(uint16_t)offsetof(SystemManager, _swfDrop), 1},
	{(uint16_t)offsetof(SystemManager, _swfStream), 0},
	{(uint16_t)offsetof(SystemManager, _scenes), 0},
	{(uint16_t)offsetof(SystemManager, _sceneFrom), 0},
	{(uint16_t)offsetof(SystemManager, _topLevelSystemManager), 0},
	{(uint16_t)offsetof(SystemManager, childManager), 0},
	{(uint16_t)offsetof(SystemManager, _stage), 0},
	{(uint16_t)offsetof(SystemManager, preloader), 0},
	{(uint16_t)offsetof(SystemManager, mouseCatcher), 0},
	{(uint16_t)offsetof(SystemManager, topLevelWindow), 0},
	{(uint16_t)offsetof(SystemManager, idleTimer), 0},
	{(uint16_t)offsetof(SystemManager, nextFrameTimer), 0},
	{(uint16_t)offsetof(SystemManager, _cursorChildren), 0},
	{(uint16_t)offsetof(SystemManager, _document), 1},
	{(uint16_t)offsetof(SystemManager, _fontList), 1},
	{(uint16_t)offsetof(SystemManager, _focusPane), 0},
	{(uint16_t)offsetof(SystemManager, _popUpChildren), 0},
	{(uint16_t)offsetof(SystemManager, _rawChildren), 0},
	{(uint16_t)offsetof(SystemManager, _screen), 0},
	{(uint16_t)offsetof(SystemManager, _toolTipChildren), 0},
	{(uint16_t)offsetof(SystemManager, _mouseX), 1},
	{(uint16_t)offsetof(SystemManager, _mouseY), 1},
	{(uint16_t)offsetof(SystemManager, implMap), 1},
};
const As3Class SystemManager_class = {
	"SystemManager", &MovieClip_class, (void *(*)(void))SystemManager_new,
	.gvt = &SystemManager_gvt,
	.gcRefs = SystemManager_gcRefs,
	.gcRefCount = 62,
	.qualified = "mx.managers::SystemManager",
};

SystemManager *SystemManager_new(void)
{
	if (!SystemManager_inited)
		SystemManager_static_init();
	SystemManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SystemManager_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->topLevel = true;
	self->isStageRoot = true;
	self->isBootstrapRoot = false;
	self->nestLevel = 0;
	self->idleCounter = 0;
	AS3_STORE_FIELD(Timer *, self, self->nextFrameTimer, NULL);
	self->_height = NAN;
	self->_width = NAN;
	self->_applicationIndex = 1;
	self->_cursorIndex = 0;
	AS3_STORE_WB_ANY(self->_document, ANY_NULL);
	AS3_STORE_WB_ANY(self->_fontList, any_obj(NULL));
	self->_explicitHeight = NAN;
	self->_explicitWidth = NAN;
	self->_noTopMostIndex = 0;
	self->_numModalWindows = 0;
	self->_toolTipIndex = 0;
	self->_topMostIndex = 0;
	SystemManager_ctor(self);
	return self;
}

void SystemManager_ctor(SystemManager *self)
{
	AS3_STORE_WB_ANY(self->implMap, any_obj(Dict_new()));
	SUPER(MovieClip_ctor((MovieClip *)self));
	if (V_DisplayObject_get_stage(self) != NULL) {
		AS3_STORE_WB(const char *, AS3_NN(Stage *, V_DisplayObject_get_stage(self))->scaleMode, StageScaleMode_NO_SCALE);
		AS3_STORE_WB(const char *, AS3_NN(Stage *, V_DisplayObject_get_stage(self))->align, StageAlign_TOP_LEFT);
	}
	if (((int64_t)(List_length(AS3_NN(As3List *, (*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers))))) > (int64_t)0) && !(V_DisplayObject_get_stage(self) != NULL)) {
		self->topLevel = false;
	}
	if (!(V_DisplayObject_get_stage(self) != NULL)) {
		self->isStageRoot = false;
	}
	if (self->topLevel) {
		List_push(AS3_NN(As3List *, (*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers))), any_obj(self));
	}
	MovieClip_stop((MovieClip *)self);
	if ((DisplayObject_get_root((DisplayObject *)self) != NULL) && (DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)) != NULL)) {
		V_EventDispatcher_addEventListener(DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)), Event_INIT, any_fn(self, (void *)SystemManager_initHandler), false, 0, false);
	}
}

DisplayObject *SystemManager_getSWFRoot(Any volatile param1)
{
	Any volatile p = ANY_UNDEF;
	void *volatile sm = NULL;
	ApplicationDomain *volatile domain = NULL;
	const void *volatile cls = NULL;
	Any volatile object = ANY_NULL;
	const char *volatile className = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	p = ANY_UNDEF;
	sm = NULL;
	domain = NULL;
	cls = NULL;
	object = param1;
	className = any_qualifiedClassName(object);
	for (_o1 = any_obj(SystemManager_allSystemManagers), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		p = List_get(_l1, _i1);
		sm = (void *)as3_as_ISystemManager(any_to_inst(p));
		domain = AS3_NN(LoaderInfo *, V_ISystemManager_get_loaderInfo(sm))->applicationDomain;
		{
			As3Try _try2;
			bool _try2_pass = false;
			as3_try_enter(&_try2);
			if (setjmp(_try2.jb) == 0) {
				cls = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)domain, className));
				if (as3_is_value(object, any_classref(cls))) {
					{ DisplayObject *_ret = AS3_AS(sm, DisplayObject);
					as3_try_leave();
					return _ret; }
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try2.error, &Error_class);
				(void)e;
			}
			else
				_try2_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try2_pass)
				as3_throw(_try2.error);
		}
	}
	return NULL;
	return NULL;
}

int32_t SystemManager_getChildListIndex(void *volatile param1, Any volatile param2)
{
	void *volatile childList = NULL;
	Any volatile f = ANY_NULL;
	int32_t volatile index_ = 0;
	childList = param1;
	f = param2;
	index_ = (-1);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			index_ = V_IChildList_getChildIndex(childList, ((DisplayObject *)any_cast(f, &DisplayObject_class)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &ArgumentError_class)) {
			ArgumentError *e = AS3_ANY_TO(ArgumentError *, _try1.error, &ArgumentError_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return index_;
	return 0;
}

void SystemManager_deferredNextFrame(SystemManager *self)
{
	SystemManager *_t1;
	AS3_SELF(self);
	if (((int64_t)(MovieClip_get_currentFrame((MovieClip *)self)) + 1) > MovieClip_get_totalFrames((MovieClip *)self)) {
		return;
	}
	if (((int64_t)(MovieClip_get_currentFrame((MovieClip *)self)) + 1) <= MovieClip_get_framesLoaded((MovieClip *)self)) {
		MovieClip_nextFrame((MovieClip *)self);
	} else {
		_t1 = self, AS3_STORE_FIELD(Timer *, AS3_NN(SystemManager *, _t1), AS3_NN(SystemManager *, _t1)->nextFrameTimer, Timer_new(100, 0));
		V_EventDispatcher_addEventListener(self->nextFrameTimer, TimerEvent_TIMER, any_fn(self, (void *)SystemManager_nextFrameTimerHandler), false, 0, false);
		Timer_start((Timer *)self->nextFrameTimer);
	}
}

Number SystemManager_get_height(SystemManager *self)
{
	AS3_SELF(self);
	return self->_height;
	return NAN;
}

Stage *SystemManager_get_stage(SystemManager *self)
{
	DisplayObject *_loc2_ = NULL;
	Stage *_loc1_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (self->_stage != NULL) {
		return self->_stage;
	}
	_loc1_ = DisplayObject_get_stage((DisplayObject *)self);
	if (_loc1_ != NULL) {
		AS3_STORE_FIELD(Stage *, self, self->_stage, _loc1_);
		return _loc1_;
	}
	if (!self->topLevel && (self->_topLevelSystemManager != NULL)) {
		AS3_STORE_FIELD(Stage *, self, self->_stage, V_ISystemManager_get_stage(self->_topLevelSystemManager));
		return self->_stage;
	}
	if (!self->isStageRoot && self->topLevel) {
		_loc2_ = SystemManager_getTopLevelRoot((SystemManager *)self);
		if (_loc2_ != NULL) {
			AS3_STORE_FIELD(Stage *, self, self->_stage, V_DisplayObject_get_stage(_loc2_));
			return self->_stage;
		}
	}
	return NULL;
	return NULL;
}

Number SystemManager_get_width(SystemManager *self)
{
	AS3_SELF(self);
	return self->_width;
	return NAN;
}

int32_t SystemManager_get_numChildren(SystemManager *self)
{
	AS3_SELF(self);
	return (int32_t)(uint32_t)(((int64_t)(SystemManager_get_noTopMostIndex(self)) - (SystemManager_get_applicationIndex(self))));
	return 0;
}

void *SystemManager_get_application(SystemManager *self)
{
	void *_t1;
	AS3_SELF(self);
	return (void *)(_t1 = ((void *)any_to_obj(self->_document)), _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent"));
	return NULL;
}

int32_t SystemManager_get_applicationIndex(SystemManager *self)
{
	AS3_SELF(self);
	return self->_applicationIndex;
	return 0;
}

void SystemManager_set_applicationIndex(SystemManager *self, int32_t param1)
{
	AS3_SELF(self);
	self->_applicationIndex = param1;
}

void *SystemManager_get_cursorChildren(SystemManager *self)
{
	SystemManager *_t1;
	SystemManager *_t2;
	QName *_t3;
	AS3_SELF(self);
	if (!self->topLevel) {
		return V_ISystemManager_get_cursorChildren(self->_topLevelSystemManager);
	}
	if (!(self->_cursorChildren != NULL)) {
		_t1 = self, AS3_STORE_FIELD(SystemChildrenList *, AS3_NN(SystemManager *, _t1), AS3_NN(SystemManager *, _t1)->_cursorChildren, (_t2 = self, _t3 = QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("toolTipIndex"))), SystemChildrenList_new(_t2, _t3, QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("cursorIndex"))))));
	}
	return (void *)self->_cursorChildren;
	return NULL;
}

int32_t SystemManager_get_cursorIndex(SystemManager *self)
{
	AS3_SELF(self);
	return self->_cursorIndex;
	return 0;
}

void SystemManager_set_cursorIndex(SystemManager *self, int32_t param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(uint32_t)(((int64_t)param1 - self->_cursorIndex));
	self->_cursorIndex = param1;
}

Any SystemManager_get_document(SystemManager *self)
{
	AS3_SELF(self);
	return self->_document;
	return ANY_NULL;
}

void SystemManager_set_document(SystemManager *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_document, param1);
}

Any SystemManager_get_embeddedFontList(SystemManager *self)
{
	Any _loc1_ = ANY_NULL;
	const char *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	AS3_SELF(self);
	_loc1_ = any_obj(NULL);
	_loc2_ = NULL;
	_loc3_ = any_obj(NULL);
	if (any_is_null(self->_fontList)) {
		AS3_STORE_WB_ANY(self->_fontList, any_obj(Dict_new()));
		_loc1_ = dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("fonts"));
		for (_o1 = _loc1_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc2_ = any_coerce_str(List_get(_l1, _i1));
			dyn_index_set_in(&SystemManager_class, self->_fontList, any_str(_loc2_), dyn_index_in(&SystemManager_class, _loc1_, any_str(_loc2_)));
		}
		if (!self->topLevel && (self->_topLevelSystemManager != NULL)) {
			_loc3_ = V_ISystemManager_get_embeddedFontList(self->_topLevelSystemManager);
			for (_o2 = _loc3_, _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
				if (any_key_gone(_o2, _l2, _i2, _d2)) {
					continue;
				}
				_loc2_ = any_coerce_str(List_get(_l2, _i2));
				dyn_index_set_in(&SystemManager_class, self->_fontList, any_str(_loc2_), dyn_index_in(&SystemManager_class, _loc3_, any_str(_loc2_)));
			}
		}
	}
	return self->_fontList;
	return ANY_NULL;
}

Number SystemManager_get_explicitHeight(SystemManager *self)
{
	AS3_SELF(self);
	return self->_explicitHeight;
	return NAN;
}

void SystemManager_set_explicitHeight(SystemManager *self, Number param1)
{
	AS3_SELF(self);
	self->_explicitHeight = param1;
}

Number SystemManager_get_explicitWidth(SystemManager *self)
{
	AS3_SELF(self);
	return self->_explicitWidth;
	return NAN;
}

void SystemManager_set_explicitWidth(SystemManager *self, Number param1)
{
	AS3_SELF(self);
	self->_explicitWidth = param1;
}

Sprite *SystemManager_get_focusPane(SystemManager *self)
{
	AS3_SELF(self);
	return self->_focusPane;
	return NULL;
}

void SystemManager_set_focusPane(SystemManager *self, Sprite *param1)
{
	AS3_SELF(self);
	if (param1 != NULL) {
		V_DisplayObjectContainer_addChild(self, (DisplayObject *)param1);
		as3_shown_num(&AS3_NN(Sprite *, param1)->x, offsetof(Sprite, x), 0);
		as3_shown_num(&AS3_NN(Sprite *, param1)->y, offsetof(Sprite, y), 0);
		AS3_STORE_FIELD(Rectangle *, AS3_NN(Sprite *, param1), AS3_NN(Sprite *, param1)->scrollRect, NULL);
		AS3_STORE_FIELD(Sprite *, self, self->_focusPane, param1);
	} else {
		V_DisplayObjectContainer_removeChild(self, (DisplayObject *)self->_focusPane);
		AS3_STORE_FIELD(Sprite *, self, self->_focusPane, NULL);
	}
}

bool SystemManager_get_isProxy(SystemManager *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

Number SystemManager_get_measuredHeight(SystemManager *self)
{
	AS3_SELF(self);
	return ((self->topLevelWindow != NULL) ? V_IUIComponent_getExplicitOrMeasuredHeight(self->topLevelWindow) : AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->height);
	return NAN;
}

Number SystemManager_get_measuredWidth(SystemManager *self)
{
	AS3_SELF(self);
	return ((self->topLevelWindow != NULL) ? V_IUIComponent_getExplicitOrMeasuredWidth(self->topLevelWindow) : AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->width);
	return NAN;
}

int32_t SystemManager_get_noTopMostIndex(SystemManager *self)
{
	AS3_SELF(self);
	return self->_noTopMostIndex;
	return 0;
}

void SystemManager_set_noTopMostIndex(SystemManager *self, int32_t param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(uint32_t)(((int64_t)param1 - self->_noTopMostIndex));
	self->_noTopMostIndex = param1;
	SystemManager_set_topMostIndex(self, (int32_t)(uint32_t)(((int64_t)(SystemManager_get_topMostIndex(self)) + _loc2_)));
}

int32_t SystemManager_get_$numChildren(SystemManager *self)
{
	AS3_SELF(self);
	return DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self);
	return 0;
}

int32_t SystemManager_get_numModalWindows(SystemManager *self)
{
	AS3_SELF(self);
	return self->_numModalWindows;
	return 0;
}

void SystemManager_set_numModalWindows(SystemManager *self, int32_t param1)
{
	AS3_SELF(self);
	self->_numModalWindows = param1;
}

As3Dict *SystemManager_get_preloadedRSLs(SystemManager *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

Number SystemManager_get_preloaderBackgroundAlpha(SystemManager *self)
{
	AS3_SELF(self);
	return any_to_num(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("backgroundAlpha")));
	return NAN;
}

uint32_t SystemManager_get_preloaderBackgroundColor(SystemManager *self)
{
	Any _loc1_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc1_ = dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("backgroundColor"));
	if (any_eq(_loc1_, ANY_UNDEF)) {
		return 4294967295u;
	}
	return AS3_UINT(any_to_num(_loc1_));
	return 0;
}

Any SystemManager_get_preloaderBackgroundImage(SystemManager *self)
{
	AS3_SELF(self);
	return dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("backgroundImage"));
	return ANY_NULL;
}

const char *SystemManager_get_preloaderBackgroundSize(SystemManager *self)
{
	AS3_SELF(self);
	return any_coerce_str(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("backgroundSize")));
	return NULL;
}

void *SystemManager_get_popUpChildren(SystemManager *self)
{
	SystemManager *_t1;
	SystemManager *_t2;
	QName *_t3;
	AS3_SELF(self);
	if (!self->topLevel) {
		return V_ISystemManager_get_popUpChildren(self->_topLevelSystemManager);
	}
	if (!(self->_popUpChildren != NULL)) {
		_t1 = self, AS3_STORE_FIELD(SystemChildrenList *, AS3_NN(SystemManager *, _t1), AS3_NN(SystemManager *, _t1)->_popUpChildren, (_t2 = self, _t3 = QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("noTopMostIndex"))), SystemChildrenList_new(_t2, _t3, QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("topMostIndex"))))));
	}
	return (void *)self->_popUpChildren;
	return NULL;
}

void *SystemManager_get_rawChildren(SystemManager *self)
{
	SystemManager *_t1;
	AS3_SELF(self);
	if (!(self->_rawChildren != NULL)) {
		_t1 = self, AS3_STORE_FIELD(SystemRawChildrenList *, AS3_NN(SystemManager *, _t1), AS3_NN(SystemManager *, _t1)->_rawChildren, SystemRawChildrenList_new(self));
	}
	return (void *)self->_rawChildren;
	return NULL;
}

Rectangle *SystemManager_get_screen(SystemManager *self)
{
	AS3_SELF(self);
	if (!(self->_screen != NULL)) {
		SystemManager_Stage_resizeHandler((SystemManager *)self, NULL);
	}
	if (!self->isStageRoot) {
		SystemManager_Stage_resizeHandler((SystemManager *)self, NULL);
	}
	return self->_screen;
	return NULL;
}

void *SystemManager_get_toolTipChildren(SystemManager *self)
{
	SystemManager *_t1;
	SystemManager *_t2;
	QName *_t3;
	AS3_SELF(self);
	if (!self->topLevel) {
		return V_ISystemManager_get_toolTipChildren(self->_topLevelSystemManager);
	}
	if (!(self->_toolTipChildren != NULL)) {
		_t1 = self, AS3_STORE_FIELD(SystemChildrenList *, AS3_NN(SystemManager *, _t1), AS3_NN(SystemManager *, _t1)->_toolTipChildren, (_t2 = self, _t3 = QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("topMostIndex"))), SystemChildrenList_new(_t2, _t3, QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("toolTipIndex"))))));
	}
	return (void *)self->_toolTipChildren;
	return NULL;
}

int32_t SystemManager_get_toolTipIndex(SystemManager *self)
{
	AS3_SELF(self);
	return self->_toolTipIndex;
	return 0;
}

void SystemManager_set_toolTipIndex(SystemManager *self, int32_t param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(uint32_t)(((int64_t)param1 - self->_toolTipIndex));
	self->_toolTipIndex = param1;
	SystemManager_set_cursorIndex(self, (int32_t)(uint32_t)(((int64_t)(SystemManager_get_cursorIndex(self)) + _loc2_)));
}

void *SystemManager_get_topLevelSystemManager(SystemManager *self)
{
	AS3_SELF(self);
	if (self->topLevel) {
		return (void *)self;
	}
	return self->_topLevelSystemManager;
	return NULL;
}

int32_t SystemManager_get_topMostIndex(SystemManager *self)
{
	AS3_SELF(self);
	return self->_topMostIndex;
	return 0;
}

void SystemManager_set_topMostIndex(SystemManager *self, int32_t param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(uint32_t)(((int64_t)param1 - self->_topMostIndex));
	self->_topMostIndex = param1;
	SystemManager_set_toolTipIndex(self, (int32_t)(uint32_t)(((int64_t)(SystemManager_get_toolTipIndex(self)) + _loc2_)));
}

void SystemManager_$addEventListener(SystemManager *self, const char *param1, Any param2, bool param3, int32_t param4, bool param5)
{
	AS3_SELF(self);
	SUPER(DisplayObject_addEventListener((DisplayObject *)self, param1, param2, param3, param4, param5));
}

bool SystemManager_get_childAllowsParent(SystemManager *self)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ bool _ret = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->childAllowsParent;
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return false;
	return false;
}

bool SystemManager_get_parentAllowsChild(SystemManager *self)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ bool _ret = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->parentAllowsChild;
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return false;
	return false;
}

void SystemManager_addEventListener(SystemManager *self, const char *volatile param1, Any volatile param2, bool volatile param3, int32_t volatile param4, bool volatile param5)
{
	DynamicEvent *volatile request = NULL;
	const char *volatile type = NULL;
	Any volatile listener = ANY_NULL;
	bool volatile useCapture = false;
	int32_t volatile priority = 0;
	bool volatile useWeakReference = false;
	SystemManager *_t4;
	AS3_SELF(self);
	request = NULL;
	type = param1;
	listener = param2;
	useCapture = param3;
	priority = param4;
	useWeakReference = param5;
	if ((((as3_streq(type, MouseEvent_MOUSE_MOVE) || as3_streq(type, MouseEvent_MOUSE_UP)) || as3_streq(type, MouseEvent_MOUSE_DOWN)) || as3_streq(type, Event_ACTIVATE)) || as3_streq(type, Event_DEACTIVATE)) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				if (V_DisplayObject_get_stage(self) != NULL) {
					V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), type, any_fn(self, (void *)SystemManager_stageEventHandler), false, 0, true);
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
				SecurityError *error = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
				(void)error;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "addEventListener")) {
		request = DynamicEvent_new("addEventListener", false, true);
		dyn_set_site(&_dx1, &SystemManager_class, any_obj(request), "eventType", any_str(type));
		dyn_set_site(&_dx2, &SystemManager_class, any_obj(request), "listener", listener);
		dyn_set_site(&_dx3, &SystemManager_class, any_obj(request), "useCapture", any_bool(useCapture));
		dyn_set_site(&_dx4, &SystemManager_class, any_obj(request), "priority", any_num(priority));
		dyn_set_site(&_dx5, &SystemManager_class, any_obj(request), "useWeakReference", any_bool(useWeakReference));
		if (!(V_EventDispatcher_dispatchEvent(self, (Event *)request))) {
			return;
		}
	}
	if (as3_streq(type, SandboxMouseEvent_MOUSE_UP_SOMEWHERE)) {
		{
			As3Try _try2;
			bool _try2_pass = false;
			as3_try_enter(&_try2);
			if (setjmp(_try2.jb) == 0) {
				if (V_DisplayObject_get_stage(self) != NULL) {
					V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), Event_MOUSE_LEAVE, any_fn(self, (void *)SystemManager_mouseLeaveHandler), false, 0, true);
				} else {
					SUPER(DisplayObject_addEventListener((DisplayObject *)self, Event_MOUSE_LEAVE, any_fn(self, (void *)SystemManager_mouseLeaveHandler), false, 0, true));
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try2.error), &SecurityError_class)) {
				SecurityError *error = AS3_ANY_TO(SecurityError *, _try2.error, &SecurityError_class);
				(void)error;
				SUPER(DisplayObject_addEventListener((DisplayObject *)self, Event_MOUSE_LEAVE, any_fn(self, (void *)SystemManager_mouseLeaveHandler), false, 0, true));
			}
			else
				_try2_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try2_pass)
				as3_throw(_try2.error);
		}
	}
	if (as3_streq(type, FlexEvent_RENDER) || as3_streq(type, FlexEvent_ENTER_FRAME)) {
		if (as3_streq(type, FlexEvent_RENDER)) {
			type = Event_RENDER;
		} else {
			type = Event_ENTER_FRAME;
		}
		{
			As3Try _try3;
			bool _try3_pass = false;
			as3_try_enter(&_try3);
			if (setjmp(_try3.jb) == 0) {
				if (V_DisplayObject_get_stage(self) != NULL) {
					V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), type, listener, useCapture, priority, useWeakReference);
				} else {
					SUPER(DisplayObject_addEventListener((DisplayObject *)self, type, listener, useCapture, priority, useWeakReference));
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try3.error), &SecurityError_class)) {
				SecurityError *error = AS3_ANY_TO(SecurityError *, _try3.error, &SecurityError_class);
				(void)error;
				SUPER(DisplayObject_addEventListener((DisplayObject *)self, type, listener, useCapture, priority, useWeakReference));
			}
			else
				_try3_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try3_pass)
				as3_throw(_try3.error);
		}
		if ((V_DisplayObject_get_stage(self) != NULL) && as3_streq(type, Event_RENDER)) {
			Stage_invalidate((Stage *)(V_DisplayObject_get_stage(self)));
		}
		return;
	}
	if (as3_streq(type, FlexEvent_IDLE) && !(self->idleTimer != NULL)) {
		_t4 = self, AS3_STORE_FIELD(Timer *, AS3_NN(SystemManager *, _t4), AS3_NN(SystemManager *, _t4)->idleTimer, Timer_new(SystemManager_IDLE_INTERVAL, 0));
		V_EventDispatcher_addEventListener(self->idleTimer, TimerEvent_TIMER, any_fn(self, (void *)SystemManager_idleTimer_timerHandler), false, 0, false);
		Timer_start((Timer *)self->idleTimer);
		V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_MOVE, any_fn(self, (void *)SystemManager_mouseMoveHandler), true, 0, false);
		V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_UP, any_fn(self, (void *)SystemManager_mouseUpHandler), true, 0, false);
	}
	SUPER(DisplayObject_addEventListener((DisplayObject *)self, type, listener, useCapture, priority, useWeakReference));
}

void SystemManager_$removeEventListener(SystemManager *self, const char *param1, Any param2, bool param3)
{
	AS3_SELF(self);
	SUPER(DisplayObject_removeEventListener((DisplayObject *)self, param1, param2, param3));
}

void SystemManager_removeEventListener(SystemManager *self, const char *volatile param1, Any volatile param2, bool volatile param3)
{
	DynamicEvent *volatile request = NULL;
	const char *volatile type = NULL;
	Any volatile listener = ANY_NULL;
	bool volatile useCapture = false;
	AS3_SELF(self);
	request = NULL;
	type = param1;
	listener = param2;
	useCapture = param3;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "removeEventListener")) {
		request = DynamicEvent_new("removeEventListener", false, true);
		dyn_set_site(&_dx6, &SystemManager_class, any_obj(request), "eventType", any_str(type));
		dyn_set_site(&_dx7, &SystemManager_class, any_obj(request), "listener", listener);
		dyn_set_site(&_dx8, &SystemManager_class, any_obj(request), "useCapture", any_bool(useCapture));
		if (!(V_EventDispatcher_dispatchEvent(self, (Event *)request))) {
			return;
		}
	}
	if (as3_streq(type, FlexEvent_RENDER) || as3_streq(type, FlexEvent_ENTER_FRAME)) {
		if (as3_streq(type, FlexEvent_RENDER)) {
			type = Event_RENDER;
		} else {
			type = Event_ENTER_FRAME;
		}
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				if (V_DisplayObject_get_stage(self) != NULL) {
					V_EventDispatcher_removeEventListener(V_DisplayObject_get_stage(self), type, listener, useCapture);
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
				SecurityError *error = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
				(void)error;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
		SUPER(DisplayObject_removeEventListener((DisplayObject *)self, type, listener, useCapture));
		return;
	}
	if (as3_streq(type, FlexEvent_IDLE)) {
		SUPER(DisplayObject_removeEventListener((DisplayObject *)self, type, listener, useCapture));
		if (!(EventDispatcher_hasEventListener((EventDispatcher *)self, FlexEvent_IDLE)) && (self->idleTimer != NULL)) {
			Timer_stop((Timer *)self->idleTimer);
			AS3_STORE_FIELD(Timer *, self, self->idleTimer, NULL);
			V_EventDispatcher_removeEventListener(self, MouseEvent_MOUSE_MOVE, any_fn(self, (void *)SystemManager_mouseMoveHandler), false);
			V_EventDispatcher_removeEventListener(self, MouseEvent_MOUSE_UP, any_fn(self, (void *)SystemManager_mouseUpHandler), false);
		}
	} else {
		SUPER(DisplayObject_removeEventListener((DisplayObject *)self, type, listener, useCapture));
	}
	if ((((as3_streq(type, MouseEvent_MOUSE_MOVE) || as3_streq(type, MouseEvent_MOUSE_UP)) || as3_streq(type, MouseEvent_MOUSE_DOWN)) || as3_streq(type, Event_ACTIVATE)) || as3_streq(type, Event_DEACTIVATE)) {
		if (!(EventDispatcher_hasEventListener((EventDispatcher *)self, type))) {
			{
				As3Try _try2;
				bool _try2_pass = false;
				as3_try_enter(&_try2);
				if (setjmp(_try2.jb) == 0) {
					if (V_DisplayObject_get_stage(self) != NULL) {
						V_EventDispatcher_removeEventListener(V_DisplayObject_get_stage(self), type, any_fn(self, (void *)SystemManager_stageEventHandler), false);
					}
					as3_try_leave();
				}
				else if (as3_is(any_to_inst(_try2.error), &SecurityError_class)) {
					SecurityError *error = AS3_ANY_TO(SecurityError *, _try2.error, &SecurityError_class);
					(void)error;
				}
				else
					_try2_pass = true; /* no catch for this error: on to the next try, after finally */
				if (_try2_pass)
					as3_throw(_try2.error);
			}
		}
	}
	if (as3_streq(type, SandboxMouseEvent_MOUSE_UP_SOMEWHERE)) {
		if (!(EventDispatcher_hasEventListener((EventDispatcher *)self, SandboxMouseEvent_MOUSE_UP_SOMEWHERE))) {
			{
				As3Try _try3;
				bool _try3_pass = false;
				as3_try_enter(&_try3);
				if (setjmp(_try3.jb) == 0) {
					if (V_DisplayObject_get_stage(self) != NULL) {
						V_EventDispatcher_removeEventListener(V_DisplayObject_get_stage(self), Event_MOUSE_LEAVE, any_fn(self, (void *)SystemManager_mouseLeaveHandler), false);
					}
					as3_try_leave();
				}
				else if (as3_is(any_to_inst(_try3.error), &SecurityError_class)) {
					SecurityError *error = AS3_ANY_TO(SecurityError *, _try3.error, &SecurityError_class);
					(void)error;
				}
				else
					_try3_pass = true; /* no catch for this error: on to the next try, after finally */
				if (_try3_pass)
					as3_throw(_try3.error);
			}
			SUPER(DisplayObject_removeEventListener((DisplayObject *)self, Event_MOUSE_LEAVE, any_fn(self, (void *)SystemManager_mouseLeaveHandler), false));
		}
	}
}

DisplayObject *SystemManager_addChild(SystemManager *self, DisplayObject *param1)
{
	Any _loc2_ = ANY_UNDEF;
	Number _t1;
	AS3_SELF(self);
	_loc2_ = any_num(V_DisplayObjectContainer_get_numChildren(self));
	if ((void *)V_DisplayObject_get_parent(param1) == (void *)self) {
		_t1 = any_to_num(_loc2_), _loc2_ = any_num(((+(any_to_num(_loc2_))) - 1)), _t1;
	}
	return V_DisplayObjectContainer_addChildAt(self, param1, AS3_INT(any_to_num(_loc2_)));
	return NULL;
}

DisplayObject *SystemManager_addChildAt(SystemManager *self, DisplayObject *param1, int32_t param2)
{
	DisplayObjectContainer *_loc3_ = NULL;
	AS3_SELF(self);
	SystemManager_set_noTopMostIndex(self, (int32_t)(uint32_t)(((int64_t)(+(SystemManager_get_noTopMostIndex(self))) + 1)));
	_loc3_ = V_DisplayObject_get_parent(param1);
	if (_loc3_ != NULL) {
		V_DisplayObjectContainer_removeChild(_loc3_, param1);
	}
	return SystemManager_rawChildren_addChildAt((SystemManager *)self, param1, (int32_t)(uint32_t)(((int64_t)(SystemManager_get_applicationIndex(self)) + param2)));
	return NULL;
}

DisplayObject *SystemManager_$addChildAt(SystemManager *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self, param1, param2));
	return NULL;
}

DisplayObject *SystemManager_$removeChildAt(SystemManager *self, int32_t param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_removeChildAt((DisplayObjectContainer *)self, param1));
	return NULL;
}

DisplayObject *SystemManager_removeChild(SystemManager *self, DisplayObject *param1)
{
	AS3_SELF(self);
	SystemManager_set_noTopMostIndex(self, (int32_t)(uint32_t)(((int64_t)(+(SystemManager_get_noTopMostIndex(self))) - 1)));
	return SystemManager_rawChildren_removeChild((SystemManager *)self, param1);
	return NULL;
}

DisplayObject *SystemManager_removeChildAt(SystemManager *self, int32_t param1)
{
	AS3_SELF(self);
	SystemManager_set_noTopMostIndex(self, (int32_t)(uint32_t)(((int64_t)(+(SystemManager_get_noTopMostIndex(self))) - 1)));
	return SystemManager_rawChildren_removeChildAt((SystemManager *)self, (int32_t)(uint32_t)(((int64_t)(SystemManager_get_applicationIndex(self)) + param1)));
	return NULL;
}

DisplayObject *SystemManager_getChildAt(SystemManager *self, int32_t param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self, (int32_t)(uint32_t)(((int64_t)(SystemManager_get_applicationIndex(self)) + param1))));
	return NULL;
}

DisplayObject *SystemManager_getChildByName(SystemManager *self, const char *param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_getChildByName((DisplayObjectContainer *)self, param1));
	return NULL;
}

int32_t SystemManager_getChildIndex(SystemManager *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return (int32_t)(uint32_t)(((int64_t)(SUPER(DisplayObjectContainer_getChildIndex((DisplayObjectContainer *)self, param1))) - (SystemManager_get_applicationIndex(self))));
	return 0;
}

void SystemManager_setChildIndex(SystemManager *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	SUPER(DisplayObjectContainer_setChildIndex((DisplayObjectContainer *)self, param1, (int32_t)(uint32_t)(((int64_t)(SystemManager_get_applicationIndex(self)) + param2))));
}

As3List *SystemManager_getObjectsUnderPoint(SystemManager *self, Point *param1)
{
	DisplayObject *_loc5_ = NULL;
	As3List *_loc6_ = NULL;
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc2_ = List_new();
	_loc3_ = SystemManager_get_topMostIndex(self);
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc5_ = SUPER(DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self, _loc4_));
		if (as3_is((void *)_loc5_, &DisplayObjectContainer_class)) {
			_loc6_ = V_DisplayObjectContainer_getObjectsUnderPoint(((DisplayObjectContainer *)as3_cast((void *)_loc5_, &DisplayObjectContainer_class)), param1);
			if (_loc6_ != NULL) {
				_loc2_ = List_concat(AS3_NN(As3List *, _loc2_), any_obj(_loc6_));
			}
		}
		_loc4_++;
	}
	return _loc2_;
	return NULL;
}

bool SystemManager_contains(SystemManager *self, DisplayObject *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	DisplayObject *_loc4_ = NULL;
	void *_t1;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	if (SUPER(DisplayObjectContainer_contains((DisplayObjectContainer *)self, param1))) {
		if ((void *)V_DisplayObject_get_parent(param1) == (void *)self) {
			_loc2_ = SUPER(DisplayObjectContainer_getChildIndex((DisplayObjectContainer *)self, param1));
			if (_loc2_ < SystemManager_get_noTopMostIndex(self)) {
				return true;
			}
		} else {
			_loc3_ = 0;
			while (_loc3_ < SystemManager_get_noTopMostIndex(self)) {
				_loc4_ = SUPER(DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self, _loc3_));
				if (as3_is_IRawChildrenContainer((void *)_loc4_)) {
					if (V_IChildList_contains(V_IRawChildrenContainer_get_rawChildren((_t1 = (void *)_loc4_, _t1 == NULL || as3_is_IRawChildrenContainer(_t1) ? (IRawChildrenContainer *)_t1 : (IRawChildrenContainer *)as3_cast_fail(any_obj(_t1), "IRawChildrenContainer"))), param1)) {
						return true;
					}
				}
				if (as3_is((void *)_loc4_, &DisplayObjectContainer_class)) {
					if (V_DisplayObjectContainer_contains(((DisplayObjectContainer *)as3_cast((void *)_loc4_, &DisplayObjectContainer_class)), param1)) {
						return true;
					}
				}
				_loc3_++;
			}
		}
	}
	return false;
	return false;
}

Any SystemManager_callInContext(SystemManager *self, Any param1, Any param2, As3List *param3, bool param4)
{
	AS3_SELF(self);
	return ANY_UNDEF;
	return ANY_UNDEF;
}

Any SystemManager_create(SystemManager *self, As3List *rest)
{
	const char *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	const char *_loc2_ = NULL;
	const void *_loc3_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc2_ = any_coerce_str(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("mainClassName")));
	if (_loc2_ == NULL) {
		_loc4_ = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->loaderURL;
		_loc5_ = as3_str_lastIndexOf(AS3_NN(const char *, _loc4_), ".", 0x7fffffff);
		_loc6_ = as3_str_lastIndexOf(AS3_NN(const char *, _loc4_), "/", 0x7fffffff);
		_loc2_ = as3_str_substring(AS3_NN(const char *, _loc4_), (Number)(((int64_t)_loc6_ + 1)), _loc5_);
	}
	_loc3_ = any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, _loc2_));
	return ((_loc3_ != NULL) ? as3_newv(_loc3_, 0, NULL) : any_obj(NULL));
	return ANY_NULL;
}

Any SystemManager_info(SystemManager *self)
{
	AS3_SELF(self);
	return any_obj(Dict_new());
	return ANY_NULL;
}

void SystemManager_initialize(SystemManager *self)
{
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	const char *_loc11_ = NULL;
	const void *_loc12_ = NULL;
	Any _loc13_ = ANY_NULL;
	RSLItem *_loc14_ = NULL;
	As3List *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	bool _loc3_ = false;
	const void *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	const char *_loc8_ = NULL;
	As3List *_loc9_ = NULL;
	ApplicationDomain *_loc10_ = NULL;
	SystemManager *_t1;
	SystemManager *_t2;
	SystemManager *_t3;
	QName *_t4;
	Any _t5;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc7_ = 0;
	_loc11_ = NULL;
	_loc12_ = NULL;
	_loc13_ = any_obj(NULL);
	_loc14_ = NULL;
	if (self->isStageRoot) {
		self->_width = AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageWidth;
		self->_height = AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageHeight;
	} else {
		self->_width = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->width;
		self->_height = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->height;
	}
	_t1 = self, AS3_STORE_FIELD(mx_preloaders_Preloader *, AS3_NN(SystemManager *, _t1), AS3_NN(SystemManager *, _t1)->preloader, mx_preloaders_Preloader_new());
	V_EventDispatcher_addEventListener(self->preloader, FlexEvent_PRELOADER_DOC_FRAME_READY, any_fn(self, (void *)SystemManager_preloader_preloaderDocFrameReadyHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->preloader, Event_COMPLETE, any_fn(self, (void *)SystemManager_preloader_completeHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->preloader, FlexEvent_PRELOADER_DONE, any_fn(self, (void *)SystemManager_preloader_preloaderDoneHandler), false, 0, false);
	V_EventDispatcher_addEventListener(self->preloader, RSLEvent_RSL_COMPLETE, any_fn(self, (void *)SystemManager_preloader_rslCompleteHandler), false, 0, false);
	if (!(self->_popUpChildren != NULL)) {
		_t2 = self, AS3_STORE_FIELD(SystemChildrenList *, AS3_NN(SystemManager *, _t2), AS3_NN(SystemManager *, _t2)->_popUpChildren, (_t3 = self, _t4 = QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("noTopMostIndex"))), SystemChildrenList_new(_t3, _t4, QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("topMostIndex"))))));
	}
	SystemChildrenList_addChild((SystemChildrenList *)self->_popUpChildren, (DisplayObject *)self->preloader);
	_loc1_ = ((As3List *)any_to_obj(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("rsls"))));
	_loc2_ = ((As3List *)any_to_obj(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("cdRsls"))));
	_loc3_ = true;
	if (!any_eq(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("usePreloader")), ANY_UNDEF)) {
		_loc3_ = any_to_bool(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("usePreloader")));
	}
	_loc4_ = ((_t5 = dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("preloader"))), _t5.tag == ANY_T_CLASS ? any_to_classref(_t5) : NULL);
	_loc5_ = List_new();
	if ((_loc2_ != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, _loc2_))) > (int64_t)0)) {
		_loc11_ = ((LoaderUtil_inited ? (void)0 : LoaderUtil_static_init()), LoaderUtil_normalizeURL(DisplayObject_get_loaderInfo((DisplayObject *)self)));
		_loc12_ = any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.core::CrossDomainRSLItem"));
		_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, _loc2_)));
		_loc7_ = 0;
		while (_loc7_ < _loc6_) {
			_loc13_ = as3_newv(_loc12_, 7, (Any[]){dyn_index_in(&SystemManager_class, List_get(_loc2_, _loc7_), any_str("rsls")), dyn_index_in(&SystemManager_class, List_get(_loc2_, _loc7_), any_str("policyFiles")), dyn_index_in(&SystemManager_class, List_get(_loc2_, _loc7_), any_str("digests")), dyn_index_in(&SystemManager_class, List_get(_loc2_, _loc7_), any_str("types")), dyn_index_in(&SystemManager_class, List_get(_loc2_, _loc7_), any_str("isSigned")), any_str(_loc11_), any_obj(self)});
			List_push(AS3_NN(As3List *, _loc5_), _loc13_);
			_loc7_++;
		}
	}
	if ((_loc1_ != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, _loc1_))) > (int64_t)0)) {
		if (_loc11_ == NULL) {
			_loc11_ = ((LoaderUtil_inited ? (void)0 : LoaderUtil_static_init()), LoaderUtil_normalizeURL(DisplayObject_get_loaderInfo((DisplayObject *)self)));
		}
		_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, _loc1_)));
		_loc7_ = 0;
		while (_loc7_ < _loc6_) {
			_loc14_ = RSLItem_new(any_coerce_str(dyn_get_site(&_dx9, &SystemManager_class, List_get(_loc1_, _loc7_), "url")), _loc11_, (void *)self);
			List_push(AS3_NN(As3List *, _loc5_), any_obj(_loc14_));
			_loc7_++;
		}
	}
	_loc8_ = any_coerce_str(dyn_index_in(&SystemManager_class, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->parameters, any_str("resourceModuleURLs")));
	_loc9_ = (as3_str_truthy(_loc8_) ? as3_str_split(AS3_NN(const char *, _loc8_), ",", 0x7fffffff) : NULL);
	_loc10_ = ((!self->topLevel && as3_is((void *)V_DisplayObject_get_parent(self), &Loader_class)) ? AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(((Loader *)as3_cast((void *)(V_DisplayObject_get_parent(self)), &Loader_class))))->applicationDomain : AS3_AS(any_to_inst(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("currentDomain"))), ApplicationDomain));
	mx_preloaders_Preloader_initialize((mx_preloaders_Preloader *)self->preloader, _loc3_, _loc4_, SystemManager_get_preloaderBackgroundColor(self), SystemManager_get_preloaderBackgroundAlpha(self), SystemManager_get_preloaderBackgroundImage(self), SystemManager_get_preloaderBackgroundSize(self), (self->isStageRoot ? AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageWidth : AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->width), (self->isStageRoot ? AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageHeight : AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->height), NULL, NULL, _loc5_, _loc9_, _loc10_);
}

DisplayObject *SystemManager_rawChildren_addChild(SystemManager *self, DisplayObject *param1)
{
	AS3_SELF(self);
	V_ISystemManagerChildManager_addingChild(self->childManager, param1);
	SUPER(DisplayObjectContainer_addChild((DisplayObjectContainer *)self, param1));
	V_ISystemManagerChildManager_childAdded(self->childManager, param1);
	return param1;
	return NULL;
}

DisplayObject *SystemManager_rawChildren_addChildAt(SystemManager *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	if (self->childManager != NULL) {
		V_ISystemManagerChildManager_addingChild(self->childManager, param1);
	}
	SUPER(DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self, param1, param2));
	if (self->childManager != NULL) {
		V_ISystemManagerChildManager_childAdded(self->childManager, param1);
	}
	return param1;
	return NULL;
}

DisplayObject *SystemManager_rawChildren_removeChild(SystemManager *self, DisplayObject *param1)
{
	AS3_SELF(self);
	V_ISystemManagerChildManager_removingChild(self->childManager, param1);
	SUPER(DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, param1));
	V_ISystemManagerChildManager_childRemoved(self->childManager, param1);
	return param1;
	return NULL;
}

DisplayObject *SystemManager_rawChildren_removeChildAt(SystemManager *self, int32_t param1)
{
	DisplayObject *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = SUPER(DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self, param1));
	V_ISystemManagerChildManager_removingChild(self->childManager, _loc2_);
	SUPER(DisplayObjectContainer_removeChildAt((DisplayObjectContainer *)self, param1));
	V_ISystemManagerChildManager_childRemoved(self->childManager, _loc2_);
	return _loc2_;
	return NULL;
}

DisplayObject *SystemManager_rawChildren_getChildAt(SystemManager *self, int32_t param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self, param1));
	return NULL;
}

DisplayObject *SystemManager_rawChildren_getChildByName(SystemManager *self, const char *param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_getChildByName((DisplayObjectContainer *)self, param1));
	return NULL;
}

int32_t SystemManager_rawChildren_getChildIndex(SystemManager *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_getChildIndex((DisplayObjectContainer *)self, param1));
	return 0;
}

void SystemManager_rawChildren_setChildIndex(SystemManager *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	SUPER(DisplayObjectContainer_setChildIndex((DisplayObjectContainer *)self, param1, param2));
}

As3List *SystemManager_rawChildren_getObjectsUnderPoint(SystemManager *self, Point *param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_getObjectsUnderPoint((DisplayObjectContainer *)self, param1));
	return NULL;
}

bool SystemManager_rawChildren_contains(SystemManager *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return SUPER(DisplayObjectContainer_contains((DisplayObjectContainer *)self, param1));
	return false;
}

void SystemManager_allowDomain(SystemManager *self, As3List *rest)
{
	AS3_SELF(self);
}

void SystemManager_allowInsecureDomain(SystemManager *self, As3List *rest)
{
	AS3_SELF(self);
}

Number SystemManager_getExplicitOrMeasuredWidth(SystemManager *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(SystemManager_get_explicitWidth(self)))) ? SystemManager_get_explicitWidth(self) : SystemManager_get_measuredWidth(self));
	return NAN;
}

Number SystemManager_getExplicitOrMeasuredHeight(SystemManager *self)
{
	AS3_SELF(self);
	return (!(isnan((Number)(SystemManager_get_explicitHeight(self)))) ? SystemManager_get_explicitHeight(self) : SystemManager_get_measuredHeight(self));
	return NAN;
}

void SystemManager_move(SystemManager *self, Number param1, Number param2)
{
	AS3_SELF(self);
}

void SystemManager_setActualSize(SystemManager *self, Number param1, Number param2)
{
	AS3_SELF(self);
	if (self->isStageRoot) {
		return;
	}
	if (self->mouseCatcher != NULL) {
		V_DisplayObject_set_width((DisplayObject *)self->mouseCatcher, param1);
		V_DisplayObject_set_height((DisplayObject *)self->mouseCatcher, param2);
	}
	if ((self->_width != param1) || (self->_height != param2)) {
		self->_width = param1;
		self->_height = param2;
		V_EventDispatcher_dispatchEvent(self, Event_new(Event_RESIZE, false, false));
	}
}

Any SystemManager_getDefinitionByName(SystemManager *self, const char *param1)
{
	Any _loc3_ = ANY_NULL;
	ApplicationDomain *_loc2_ = NULL;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	_loc2_ = ((!self->topLevel && as3_is((void *)V_DisplayObject_get_parent(self), &Loader_class)) ? AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(((Loader *)as3_cast((void *)(V_DisplayObject_get_parent(self)), &Loader_class))))->applicationDomain : AS3_AS(any_to_inst(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("currentDomain"))), ApplicationDomain));
	if (ApplicationDomain_hasDefinition((ApplicationDomain *)_loc2_, param1)) {
		_loc3_ = ApplicationDomain_getDefinition((ApplicationDomain *)_loc2_, param1);
	}
	return _loc3_;
	return ANY_NULL;
}

bool SystemManager_isTopLevel(SystemManager *self)
{
	AS3_SELF(self);
	return self->topLevel;
	return false;
}

bool SystemManager_isTopLevelRoot(SystemManager *self)
{
	AS3_SELF(self);
	return (self->isStageRoot || self->isBootstrapRoot);
	return false;
}

bool SystemManager_isTopLevelWindow(SystemManager *self, DisplayObject *param1)
{
	void *_t1;
	AS3_SELF(self);
	return (as3_is_IUIComponent((void *)param1) && ((void *)(_t1 = (void *)param1, _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent")) == (void *)self->topLevelWindow));
	return false;
}

bool SystemManager_isFontFaceEmbedded(SystemManager *self, TextFormat *param1)
{
	Font *_loc9_ = NULL;
	const char *_loc10_ = NULL;
	const char *_loc2_ = NULL;
	bool _loc3_ = false;
	bool _loc4_ = false;
	As3List *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	Any _loc8_ = ANY_NULL;
	AS3_SELF(self);
	_loc9_ = NULL;
	_loc10_ = NULL;
	_loc2_ = AS3_NN(TextFormat *, param1)->font;
	_loc3_ = any_to_bool(AS3_NN(TextFormat *, param1)->bold);
	_loc4_ = any_to_bool(AS3_NN(TextFormat *, param1)->italic);
	_loc5_ = ((Font_inited ? (void)0 : Font_static_init()), Font_enumerateFonts(false));
	_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, _loc5_)));
	_loc7_ = 0;
	while (_loc7_ < _loc6_) {
		_loc9_ = ((Font *)any_cast(List_get(_loc5_, _loc7_), &Font_class));
		if (as3_streq(AS3_NN(Font *, _loc9_)->fontName, _loc2_)) {
			_loc10_ = "regular";
			if (_loc3_ && _loc4_) {
				_loc10_ = "boldItalic";
			} else if (_loc3_) {
				_loc10_ = "bold";
			} else if (_loc4_) {
				_loc10_ = "italic";
			}
			if (as3_streq(AS3_NN(Font *, _loc9_)->fontStyle, _loc10_)) {
				return true;
			}
		}
		_loc7_++;
	}
	if ((!(as3_str_truthy(_loc2_)) || !(any_to_bool(SystemManager_get_embeddedFontList(self)))) || !(any_to_bool(dyn_index_in(&SystemManager_class, SystemManager_get_embeddedFontList(self), any_str(_loc2_))))) {
		return false;
	}
	_loc8_ = dyn_index_in(&SystemManager_class, SystemManager_get_embeddedFontList(self), any_str(_loc2_));
	return !((((_loc3_ && !(dyn_bool_site(&_dx10, &SystemManager_class, _loc8_, "bold"))) || (_loc4_ && !(dyn_bool_site(&_dx11, &SystemManager_class, _loc8_, "italic")))) || ((!_loc3_ && !_loc4_) && !(dyn_bool_site(&_dx12, &SystemManager_class, _loc8_, "regular")))));
	return false;
}

void SystemManager_resizeMouseCatcher(SystemManager *self)
{
	Graphics *volatile g = NULL;
	Rectangle *volatile s = NULL;
	AS3_SELF(self);
	g = NULL;
	s = NULL;
	if (self->mouseCatcher != NULL) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				g = Sprite_get_graphics(self->mouseCatcher);
				s = SystemManager_get_screen(self);
				Graphics_clear((Graphics *)g);
				Graphics_beginFill((Graphics *)g, 0, 0);
				Graphics_drawRect((Graphics *)g, 0, 0, s->width, s->height);
				Graphics_endFill((Graphics *)g);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
				SecurityError *e = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
				(void)e;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
}

void SystemManager_initHandler(SystemManager *self, Event *volatile param1)
{
	int32_t volatile docFrame = 0;
	Event *volatile event = NULL;
	const void *_t2;
	AS3_SELF(self);
	event = param1;
	if (!self->isStageRoot) {
		if (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->parentAllowsChild) {
			{
				As3Try _try1;
				bool _try1_pass = false;
				as3_try_enter(&_try1);
				if (setjmp(_try1.jb) == 0) {
					if (!(V_EventDispatcher_dispatchEvent(V_DisplayObject_get_parent(self), Event_new("mx.managers.SystemManager.isBootstrapRoot", false, true))) || !(EventDispatcher_hasEventListener((EventDispatcher *)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->sharedEvents), "bridgeNewApplication"))) {
						self->isBootstrapRoot = true;
					}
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
	}
	Dict_set(SystemManager_allSystemManagers, any_obj(self), any_str(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->url));
	V_EventDispatcher_removeEventListener(DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)), Event_INIT, any_fn(self, (void *)SystemManager_initHandler), false);
	if (!(any_to_bool(SystemManagerGlobals_info))) {
		_t2 = &SystemManagerGlobals_class, AS3_STORE_WB_ANY(SystemManagerGlobals_info, SystemManager_info((SystemManager *)self));
	}
	if (!(any_to_bool(SystemManagerGlobals_parameters))) {
		SystemManagerGlobals_parameters = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->parameters;
	}
	if ((void *)SystemManager_getSandboxRoot((SystemManager *)self) == (void *)self) {
		V_EventDispatcher_addEventListener(self, KeyboardEvent_KEY_DOWN, any_fn(self, (void *)SystemManager_keyDownHandler), true, 1000, false);
		V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_WHEEL, any_fn(self, (void *)SystemManager_mouseWheelHandler), true, 1000, false);
	}
	if (SystemManager_isTopLevelRoot((SystemManager *)self) && (V_DisplayObject_get_stage(self) != NULL)) {
		V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), KeyboardEvent_KEY_DOWN, any_fn(self, (void *)SystemManager_keyDownHandler), false, 1000, false);
		V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), MouseEvent_MOUSE_WHEEL, any_fn(self, (void *)SystemManager_mouseWheelHandler), false, 1000, false);
	}
	docFrame = ((MovieClip_get_totalFrames((MovieClip *)self) == 1) ? 0 : 1);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)SystemManager_docFrameListener), false, 0, false);
	SystemManager_initialize((SystemManager *)self);
}

void SystemManager_docFrameListener(SystemManager *self, Event *param1)
{
	AS3_SELF(self);
	if (MovieClip_get_currentFrame((MovieClip *)self) == 2) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)SystemManager_docFrameListener), false);
		if (MovieClip_get_totalFrames((MovieClip *)self) > 2) {
			V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)SystemManager_extraFrameListener), false, 0, false);
		}
		SystemManager_docFrameHandler((SystemManager *)self, NULL);
	}
}

void SystemManager_extraFrameListener(SystemManager *self, Event *param1)
{
	AS3_SELF(self);
	if (self->lastFrame == MovieClip_get_currentFrame((MovieClip *)self)) {
		return;
	}
	self->lastFrame = MovieClip_get_currentFrame((MovieClip *)self);
	if (((int64_t)(MovieClip_get_currentFrame((MovieClip *)self)) + 1) > MovieClip_get_totalFrames((MovieClip *)self)) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)SystemManager_extraFrameListener), false);
	}
	SystemManager_extraFrameHandler((SystemManager *)self, NULL);
}

void SystemManager_preloader_preloaderDocFrameReadyHandler(SystemManager *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->preloader, FlexEvent_PRELOADER_DOC_FRAME_READY, any_fn(self, (void *)SystemManager_preloader_preloaderDocFrameReadyHandler), false);
	SystemManager_deferredNextFrame((SystemManager *)self);
}

void SystemManager_preloader_preloaderDoneHandler(SystemManager *self, Event *param1)
{
	void *_loc2_ = NULL;
	SystemManager *_t1;
	DisplayObject *_t2;
	AS3_SELF(self);
	_loc2_ = self->topLevelWindow;
	V_EventDispatcher_removeEventListener(self->preloader, FlexEvent_PRELOADER_DONE, any_fn(self, (void *)SystemManager_preloader_preloaderDoneHandler), false);
	V_EventDispatcher_removeEventListener(self->preloader, RSLEvent_RSL_COMPLETE, any_fn(self, (void *)SystemManager_preloader_rslCompleteHandler), false);
	SystemChildrenList_removeChild((SystemChildrenList *)self->_popUpChildren, (DisplayObject *)self->preloader);
	AS3_STORE_FIELD(mx_preloaders_Preloader *, self, self->preloader, NULL);
	_t1 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(SystemManager *, _t1), AS3_NN(SystemManager *, _t1)->mouseCatcher, (Sprite *)FlexSprite_new());
	AS3_STORE_WB(const char *, AS3_NN(Sprite *, self->mouseCatcher)->name, "mouseCatcher");
	SystemManager_set_noTopMostIndex(self, (int32_t)(uint32_t)(((int64_t)(+(SystemManager_get_noTopMostIndex(self))) + 1)));
	SUPER(DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self, (DisplayObject *)self->mouseCatcher, 0));
	SystemManager_resizeMouseCatcher((SystemManager *)self);
	if (!self->topLevel) {
		as3_shown_bool(&AS3_NN(Sprite *, self->mouseCatcher)->visible, offsetof(Sprite, visible), false);
		V_DisplayObject_set_mask((DisplayObject *)self, (DisplayObject *)self->mouseCatcher);
	}
	SystemManager_set_noTopMostIndex(self, (int32_t)(uint32_t)(((int64_t)(+(SystemManager_get_noTopMostIndex(self))) + 1)));
	_t2 = ((DisplayObject *)as3_cast((void *)_loc2_, &DisplayObject_class)), SUPER(DisplayObjectContainer_addChildAt((DisplayObjectContainer *)self, _t2, 1));
	V_IEventDispatcher_dispatchEvent(_loc2_, (Event *)FlexEvent_new(FlexEvent_APPLICATION_COMPLETE, false, false));
	V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_APPLICATION_COMPLETE, false, false));
}

void SystemManager_preloader_rslCompleteHandler(SystemManager *self, RSLEvent *param1)
{
	AS3_SELF(self);
	if (AS3_NN(RSLEvent *, param1)->loaderInfo != NULL) {
		Dict_set(SystemManager_get_preloadedRSLs(self), any_obj(AS3_NN(RSLEvent *, param1)->loaderInfo), any_str(AS3_NN(URLRequest *, AS3_NN(RSLEvent *, param1)->url)->url));
	}
}

void SystemManager_docFrameHandler(SystemManager *self, Event *param1)
{
	AS3_SELF(self);
	if (self->readyForKickOff) {
		SystemManager_kickOff((SystemManager *)self);
	}
}

void SystemManager_preloader_completeHandler(SystemManager *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->preloader, Event_COMPLETE, any_fn(self, (void *)SystemManager_preloader_completeHandler), false);
	self->readyForKickOff = true;
	if (MovieClip_get_currentFrame((MovieClip *)self) >= 2) {
		SystemManager_kickOff((SystemManager *)self);
	}
}

void SystemManager_kickOff(SystemManager *self)
{
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	const void *_loc7_ = NULL;
	const void *_loc1_ = NULL;
	Any _loc2_ = ANY_NULL;
	bool _loc3_ = false;
	As3List *_loc4_ = NULL;
	AS3_SELF(self);
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = NULL;
	if (any_to_bool(SystemManager_get_document(self))) {
		return;
	}
	if (!(SystemManager_isTopLevel((SystemManager *)self))) {
		dyn_callv_site(&_dx13, &SystemManager_class, List_get((*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)), 0), "dispatchEvent", 1, (Any[]){any_obj(FocusEvent_new(FlexEvent_NEW_CHILD_APPLICATION, false, false, any_obj(self), false, 0))});
	}
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.core::IEmbeddedFontRegistry", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.core::EmbeddedFontRegistry")));
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.styles::IStyleManager", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.styles::StyleManagerImpl")));
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.styles::IStyleManager2", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.styles::StyleManagerImpl")));
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.managers::IBrowserManager", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.managers::BrowserManagerImpl")));
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.managers::ICursorManager", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.managers::CursorManagerImpl")));
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.managers::IHistoryManager", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.managers::HistoryManagerImpl")));
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.managers::ILayoutManager", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.managers::LayoutManager")));
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.managers::IPopUpManager", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.managers::PopUpManagerImpl")));
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.managers::IToolTipManager2", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.managers::ToolTipManagerImpl")));
	_loc1_ = NULL;
	_loc2_ = dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("useNativeDragManager"));
	_loc3_ = (any_is_null(_loc2_) ? true : as3_streq(any_String(_loc2_), "true"));
	if (_loc3_) {
		_loc1_ = any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.managers::NativeDragManagerImpl"));
	}
	if (_loc1_ == NULL) {
		_loc1_ = any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.managers::DragManagerImpl"));
	}
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.managers::IDragManager", _loc1_);
	(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.core::ITextFieldFactory", any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, "mx.core::TextFieldFactory")));
	_loc4_ = ((As3List *)any_to_obj(dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("mixins"))));
	if (((_loc4_ != NULL)) && ((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) > (int64_t)0)) {
		_loc5_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
		_loc6_ = 0;
		while (_loc6_ < _loc5_) {
			_loc7_ = any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, any_coerce_str(List_get(_loc4_, _loc6_))));
			dyn_call_index_in(&SystemManager_class, any_classref(_loc7_), any_str("init"), 1, (Any[]){any_obj(self)});
			_loc6_++;
		}
	}
	_loc7_ = ((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getClass("mx.managers::IActiveWindowManager"));
	if (_loc7_ != NULL) {
		SystemManager_registerImplementation((SystemManager *)self, "mx.managers::IActiveWindowManager", as3_newv(_loc7_, 1, (Any[]){any_obj(self)}));
	}
	_loc7_ = ((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getClass("mx.managers::IMarshalSystemManager"));
	if (_loc7_ != NULL) {
		SystemManager_registerImplementation((SystemManager *)self, "mx.managers::IMarshalSystemManager", as3_newv(_loc7_, 1, (Any[]){any_obj(self)}));
	}
	SystemManager_initializeTopLevelWindow((SystemManager *)self, NULL);
	SystemManager_deferredNextFrame((SystemManager *)self);
}

void SystemManager_keyDownHandler(SystemManager *self, KeyboardEvent *param1)
{
	KeyboardEvent *_loc2_ = NULL;
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (!(AS3_NN(KeyboardEvent *, param1)->cancelable)) {
		_t2 = AS3_NN(KeyboardEvent *, param1)->keyCode;
		_s1 = (_t2 == Keyboard_UP) ? 0 : (_t2 == Keyboard_DOWN) ? 1 : (_t2 == Keyboard_PAGE_UP) ? 2 : (_t2 == Keyboard_PAGE_DOWN) ? 3 : (_t2 == Keyboard_HOME) ? 4 : (_t2 == Keyboard_END) ? 5 : (_t2 == Keyboard_LEFT) ? 6 : (_t2 == Keyboard_RIGHT) ? 7 : (_t2 == Keyboard_ENTER) ? 8 : -1;
		switch (_s1) {
		case 0:
		case 1:
		case 2:
		case 3:
		case 4:
		case 5:
		case 6:
		case 7:
		case 8:
			Event_stopImmediatePropagation((Event *)param1);
			_loc2_ = KeyboardEvent_new(AS3_NN(KeyboardEvent *, param1)->type, AS3_NN(KeyboardEvent *, param1)->bubbles, true, AS3_NN(KeyboardEvent *, param1)->charCode, AS3_NN(KeyboardEvent *, param1)->keyCode, AS3_NN(KeyboardEvent *, param1)->keyLocation, AS3_NN(KeyboardEvent *, param1)->ctrlKey, AS3_NN(KeyboardEvent *, param1)->altKey, AS3_NN(KeyboardEvent *, param1)->shiftKey);
			dyn_callv_site(&_dx14, &SystemManager_class, AS3_NN(KeyboardEvent *, param1)->target, "dispatchEvent", 1, (Any[]){any_obj(_loc2_)});
			;
		}
	}
}

void SystemManager_mouseWheelHandler(SystemManager *self, MouseEvent *param1)
{
	MouseEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (!(AS3_NN(MouseEvent *, param1)->cancelable)) {
		Event_stopImmediatePropagation((Event *)param1);
		_loc2_ = MouseEvent_new(AS3_NN(MouseEvent *, param1)->type, AS3_NN(MouseEvent *, param1)->bubbles, true, AS3_NN(MouseEvent *, param1)->localX, AS3_NN(MouseEvent *, param1)->localY, AS3_NN(MouseEvent *, param1)->relatedObject, AS3_NN(MouseEvent *, param1)->ctrlKey, AS3_NN(MouseEvent *, param1)->altKey, AS3_NN(MouseEvent *, param1)->shiftKey, AS3_NN(MouseEvent *, param1)->buttonDown, AS3_NN(MouseEvent *, param1)->delta);
		dyn_callv_site(&_dx15, &SystemManager_class, AS3_NN(MouseEvent *, param1)->target, "dispatchEvent", 1, (Any[]){any_obj(_loc2_)});
	}
}

void SystemManager_extraFrameHandler(SystemManager *self, Event *param1)
{
	const void *_loc3_ = NULL;
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = dyn_index_in(&SystemManager_class, SystemManager_info((SystemManager *)self), any_str("frames"));
	if (any_to_bool(_loc2_) && any_to_bool(dyn_index_in(&SystemManager_class, _loc2_, any_str(MovieClip_get_currentLabel((MovieClip *)self))))) {
		_loc3_ = any_to_classref(SystemManager_getDefinitionByName((SystemManager *)self, any_coerce_str(dyn_index_in(&SystemManager_class, _loc2_, any_str(MovieClip_get_currentLabel((MovieClip *)self))))));
		dyn_call_index_in(&SystemManager_class, any_classref(_loc3_), any_str("frame"), 1, (Any[]){any_obj(self)});
	}
	SystemManager_deferredNextFrame((SystemManager *)self);
}

void SystemManager_nextFrameTimerHandler(SystemManager *self, TimerEvent *param1)
{
	AS3_SELF(self);
	if (((int64_t)(MovieClip_get_currentFrame((MovieClip *)self)) + 1) <= MovieClip_get_framesLoaded((MovieClip *)self)) {
		MovieClip_nextFrame((MovieClip *)self);
		V_EventDispatcher_removeEventListener(self->nextFrameTimer, TimerEvent_TIMER, any_fn(self, (void *)SystemManager_nextFrameTimerHandler), false);
		Timer_reset((Timer *)self->nextFrameTimer);
	}
}

void SystemManager_initializeTopLevelWindow(SystemManager *self, Event *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	DisplayObjectContainer *_loc4_ = NULL;
	void *_loc5_ = NULL;
	DisplayObject *_loc6_ = NULL;
	void *_t1;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	if (!(V_DisplayObject_get_parent(self) != NULL) && SystemManager_get_parentAllowsChild(self)) {
		return;
	}
	if (!self->topLevel) {
		if (!(V_DisplayObject_get_parent(self) != NULL)) {
			return;
		}
		_loc4_ = V_DisplayObject_get_parent(V_DisplayObject_get_parent(self));
		if (!(_loc4_ != NULL)) {
			return;
		}
		while (_loc4_ != NULL) {
			if (as3_is_IUIComponent((void *)_loc4_)) {
				_loc5_ = V_IUIComponent_get_systemManager((_t1 = (void *)_loc4_, _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent")));
				if (((_loc5_ != NULL)) && !(V_ISystemManager_isTopLevel(_loc5_))) {
					_loc5_ = V_ISystemManager_get_topLevelSystemManager(_loc5_);
				}
				AS3_STORE_FIELD(void *, self, self->_topLevelSystemManager, _loc5_);
				break;
			}
			_loc4_ = V_DisplayObject_get_parent(_loc4_);
		}
	}
	if (SystemManager_isTopLevelRoot((SystemManager *)self) && (V_DisplayObject_get_stage(self) != NULL)) {
		V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), Event_RESIZE, any_fn(self, (void *)SystemManager_Stage_resizeHandler), false, 0, true);
	} else if (self->topLevel && (V_DisplayObject_get_stage(self) != NULL)) {
		_loc6_ = SystemManager_getSandboxRoot((SystemManager *)self);
		if ((void *)_loc6_ != (void *)self) {
			V_EventDispatcher_addEventListener(_loc6_, Event_RESIZE, any_fn(self, (void *)SystemManager_Stage_resizeHandler), false, 0, true);
		}
	}
	if (self->isStageRoot && (V_DisplayObject_get_stage(self) != NULL)) {
		self->_width = AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageWidth;
		self->_height = AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageHeight;
		if ((((self->_width == 0) && (self->_height == 0)) && (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->width != self->_width)) && (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->height != self->_height)) {
			self->_width = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->width;
			self->_height = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->height;
		}
		_loc2_ = self->_width;
		_loc3_ = self->_height;
	} else {
		_loc2_ = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->width;
		_loc3_ = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->height;
	}
	V_ISystemManagerChildManager_initializeTopLevelWindow(self->childManager, _loc2_, _loc3_);
}

void SystemManager_appCreationCompleteHandler(SystemManager *self, FlexEvent *param1)
{
	AS3_SELF(self);
	SystemManager_invalidateParentSizeAndDisplayList((SystemManager *)self);
}

void SystemManager_invalidateParentSizeAndDisplayList(SystemManager *self)
{
	DisplayObjectContainer *_loc1_ = NULL;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (!self->topLevel && (V_DisplayObject_get_parent(self) != NULL)) {
		_loc1_ = V_DisplayObject_get_parent(V_DisplayObject_get_parent(self));
		while (_loc1_ != NULL) {
			if (as3_is_IInvalidating((void *)_loc1_)) {
				V_IInvalidating_invalidateSize((_t1 = (void *)_loc1_, _t1 == NULL || as3_is_IInvalidating(_t1) ? (IInvalidating *)_t1 : (IInvalidating *)as3_cast_fail(any_obj(_t1), "IInvalidating")));
				V_IInvalidating_invalidateDisplayList((_t2 = (void *)_loc1_, _t2 == NULL || as3_is_IInvalidating(_t2) ? (IInvalidating *)_t2 : (IInvalidating *)as3_cast_fail(any_obj(_t2), "IInvalidating")));
				return;
			}
			_loc1_ = V_DisplayObject_get_parent(_loc1_);
		}
	}
	V_EventDispatcher_dispatchEvent(self, Event_new("invalidateParentSizeAndDisplayList", false, false));
}

void SystemManager_Stage_resizeHandler(SystemManager *self, Event *volatile param1)
{
	Number volatile w = NAN;
	Number volatile h = NAN;
	const char *volatile align = NULL;
	Number volatile x = NAN;
	Number volatile y = NAN;
	Number volatile m = NAN;
	Number volatile n = NAN;
	Event *volatile event = NULL;
	SystemManager *_t3;
	AS3_SELF(self);
	m = NAN;
	n = NAN;
	event = param1;
	if (self->isDispatchingResizeEvent) {
		return;
	}
	w = 0;
	h = 0;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			m = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->width;
			n = AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->height;
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
			if (!(self->_screen != NULL)) {
				AS3_STORE_FIELD(Rectangle *, self, self->_screen, Rectangle_alloc(0, 0, 0, 0));
			}
			return;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	align = StageAlign_TOP_LEFT;
	{
		As3Try _try2;
		bool _try2_pass = false;
		as3_try_enter(&_try2);
		if (setjmp(_try2.jb) == 0) {
			if (V_DisplayObject_get_stage(self) != NULL) {
				w = AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageWidth;
				h = AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageHeight;
				align = AS3_NN(Stage *, V_DisplayObject_get_stage(self))->align;
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try2.error), &SecurityError_class)) {
			SecurityError *error = AS3_ANY_TO(SecurityError *, _try2.error, &SecurityError_class);
			(void)error;
			if (EventDispatcher_hasEventListener((EventDispatcher *)self, "getScreen")) {
				V_EventDispatcher_dispatchEvent(self, Event_new("getScreen", false, false));
				if (self->_screen != NULL) {
					w = self->_screen->width;
					h = self->_screen->height;
				}
			}
		}
		else
			_try2_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try2_pass)
			as3_throw(_try2.error);
	}
	x = ((Number)((m - w)) / 2);
	y = ((Number)((n - h)) / 2);
	if (as3_streq(align, StageAlign_TOP)) {
		y = 0;
	} else if (as3_streq(align, StageAlign_BOTTOM)) {
		y = (n - h);
	} else if (as3_streq(align, StageAlign_LEFT)) {
		x = 0;
	} else if (as3_streq(align, StageAlign_RIGHT)) {
		x = (m - w);
	} else if (as3_streq(align, StageAlign_TOP_LEFT) || as3_streq(align, "LT")) {
		y = 0;
		x = 0;
	} else if (as3_streq(align, StageAlign_TOP_RIGHT)) {
		y = 0;
		x = (m - w);
	} else if (as3_streq(align, StageAlign_BOTTOM_LEFT)) {
		y = (n - h);
		x = 0;
	} else if (as3_streq(align, StageAlign_BOTTOM_RIGHT)) {
		y = (n - h);
		x = (m - w);
	}
	if (!(self->_screen != NULL)) {
		_t3 = self, AS3_STORE_FIELD(Rectangle *, AS3_NN(SystemManager *, _t3), AS3_NN(SystemManager *, _t3)->_screen, Rectangle_alloc(0, 0, 0, 0));
	}
	self->_screen->x = x;
	self->_screen->y = y;
	self->_screen->width = w;
	self->_screen->height = h;
	if (self->isStageRoot) {
		self->_width = AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageWidth;
		self->_height = AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageHeight;
	}
	if (event != NULL) {
		SystemManager_resizeMouseCatcher((SystemManager *)self);
		self->isDispatchingResizeEvent = true;
		V_EventDispatcher_dispatchEvent(self, event);
		self->isDispatchingResizeEvent = false;
	}
}

void SystemManager_mouseMoveHandler(SystemManager *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->idleCounter = 0;
}

void SystemManager_mouseUpHandler(SystemManager *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->idleCounter = 0;
}

void SystemManager_idleTimer_timerHandler(SystemManager *self, TimerEvent *param1)
{
	AS3_SELF(self);
	++self->idleCounter;
	if ((self->idleCounter * SystemManager_IDLE_INTERVAL) > SystemManager_IDLE_THRESHOLD) {
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_IDLE, false, false));
	}
}

Number SystemManager_get_mouseX(SystemManager *self)
{
	AS3_SELF(self);
	if (any_strict_eq(self->_mouseX, ANY_UNDEF)) {
		return DisplayObject_get_mouseX((DisplayObject *)self);
	}
	return any_to_num(self->_mouseX);
	return NAN;
}

Number SystemManager_get_mouseY(SystemManager *self)
{
	AS3_SELF(self);
	if (any_strict_eq(self->_mouseY, ANY_UNDEF)) {
		return DisplayObject_get_mouseY((DisplayObject *)self);
	}
	return any_to_num(self->_mouseY);
	return NAN;
}

void *SystemManager_getTopLevelSystemManager(SystemManager *self, DisplayObject *param1)
{
	void *_loc3_ = NULL;
	DisplayObjectContainer *_loc2_ = NULL;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = ((DisplayObjectContainer *)as3_cast((void *)(DisplayObject_get_root(param1)), &DisplayObjectContainer_class));
	if (((!(_loc2_ != NULL) || as3_is((void *)_loc2_, &Stage_class))) && as3_is_IUIComponent((void *)param1)) {
		_loc2_ = ((DisplayObjectContainer *)as3_cast((void *)(V_IUIComponent_get_systemManager((_t1 = (void *)param1, _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent")))), &DisplayObjectContainer_class));
	}
	if (as3_is_ISystemManager((void *)_loc2_)) {
		_loc3_ = (void *)(_t2 = (void *)_loc2_, _t2 == NULL || as3_is_ISystemManager(_t2) ? (ISystemManager *)_t2 : (ISystemManager *)as3_cast_fail(any_obj(_t2), "ISystemManager"));
		if (!(V_ISystemManager_isTopLevel(_loc3_))) {
			_loc3_ = V_ISystemManager_get_topLevelSystemManager(_loc3_);
		}
	}
	return _loc3_;
	return NULL;
}

DisplayObjectContainer *SystemManager_get_parent(SystemManager *self)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ DisplayObjectContainer *_ret = DisplayObject_get_parent((DisplayObject *)self);
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
			SecurityError *e = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return NULL;
	return NULL;
}

DisplayObject *SystemManager_getTopLevelRoot(SystemManager *self)
{
	void *volatile sm = NULL;
	DisplayObject *volatile parent = NULL;
	DisplayObject *volatile lastParent = NULL;
	AS3_SELF(self);
	sm = NULL;
	parent = NULL;
	lastParent = NULL;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			sm = (void *)self;
			if (V_ISystemManager_get_topLevelSystemManager(sm) != NULL) {
				sm = V_ISystemManager_get_topLevelSystemManager(sm);
			}
			parent = (DisplayObject *)V_DisplayObject_get_parent(((DisplayObject *)as3_cast((void *)sm, &DisplayObject_class)));
			lastParent = ((DisplayObject *)as3_cast((void *)sm, &DisplayObject_class));
			while (parent != NULL) {
				if (as3_is((void *)parent, &Stage_class)) {
					{ DisplayObject *_ret = lastParent;
					as3_try_leave();
					return _ret; }
				}
				lastParent = parent;
				parent = (DisplayObject *)V_DisplayObject_get_parent(parent);
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &SecurityError_class)) {
			SecurityError *error = AS3_ANY_TO(SecurityError *, _try1.error, &SecurityError_class);
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return NULL;
	return NULL;
}

DisplayObject *SystemManager_getSandboxRoot(SystemManager *self)
{
	DisplayObject *volatile parent = NULL;
	DisplayObject *volatile lastParent = NULL;
	Loader *volatile loader = NULL;
	LoaderInfo *volatile loaderInfo = NULL;
	void *volatile sm = NULL;
	AS3_SELF(self);
	parent = NULL;
	lastParent = NULL;
	loader = NULL;
	loaderInfo = NULL;
	sm = (void *)self;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (V_ISystemManager_get_topLevelSystemManager(sm) != NULL) {
				sm = V_ISystemManager_get_topLevelSystemManager(sm);
			}
			parent = (DisplayObject *)V_DisplayObject_get_parent(((DisplayObject *)as3_cast((void *)sm, &DisplayObject_class)));
			if (as3_is((void *)parent, &Stage_class)) {
				{ DisplayObject *_ret = ((DisplayObject *)as3_cast((void *)sm, &DisplayObject_class));
				as3_try_leave();
				return _ret; }
			}
			if ((parent != NULL) && !(V_EventDispatcher_dispatchEvent(parent, Event_new("mx.managers.SystemManager.isBootstrapRoot", false, true)))) {
				{ DisplayObject *_ret = (DisplayObject *)self;
				as3_try_leave();
				return _ret; }
			}
			lastParent = (DisplayObject *)self;
			while (parent != NULL) {
				if (as3_is((void *)parent, &Stage_class)) {
					{ DisplayObject *_ret = lastParent;
					as3_try_leave();
					return _ret; }
				}
				if (!(V_EventDispatcher_dispatchEvent(parent, Event_new("mx.managers.SystemManager.isBootstrapRoot", false, true)))) {
					{ DisplayObject *_ret = lastParent;
					as3_try_leave();
					return _ret; }
				}
				if (as3_is((void *)parent, &Loader_class)) {
					loader = ((Loader *)as3_cast((void *)parent, &Loader_class));
					loaderInfo = Loader_get_contentLoaderInfo(loader);
					if (!(AS3_NN(LoaderInfo *, loaderInfo)->childAllowsParent)) {
						{ DisplayObject *_ret = AS3_NN(LoaderInfo *, loaderInfo)->content;
						as3_try_leave();
						return _ret; }
					}
				}
				if (EventDispatcher_hasEventListener((EventDispatcher *)parent, "systemManagerRequest")) {
					lastParent = parent;
				}
				parent = (DisplayObject *)V_DisplayObject_get_parent(parent);
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return ((lastParent != NULL) ? lastParent : ((DisplayObject *)as3_cast((void *)sm, &DisplayObject_class)));
	return NULL;
}

void SystemManager_registerImplementation(SystemManager *self, const char *param1, Any param2)
{
	Any _loc3_ = ANY_NULL;
	AS3_SELF(self);
	_loc3_ = dyn_index_in(&SystemManager_class, self->implMap, any_str(param1));
	if (!(any_to_bool(_loc3_))) {
		dyn_index_set_in(&SystemManager_class, self->implMap, any_str(param1), param2);
	}
}

Any SystemManager_getImplementation(SystemManager *self, const char *param1)
{
	AS3_SELF(self);
	return dyn_index_in(&SystemManager_class, self->implMap, any_str(param1));
	return ANY_NULL;
}

Rectangle *SystemManager_getVisibleApplicationRect(SystemManager *self, Rectangle *param1)
{
	Request *_loc2_ = NULL;
	Rectangle *_loc3_ = NULL;
	Point *_loc4_ = NULL;
	Number _t1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "getVisibleApplicationRect")) {
		_loc2_ = Request_new("getVisibleApplicationRect", false, true, any_obj(NULL));
		if (!(V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_))) {
			return ((Rectangle *)any_to_Rectangle(AS3_NN(Request *, _loc2_)->value));
		}
	}
	if (!(param1 != NULL)) {
		param1 = DisplayObject_getBounds((DisplayObject *)self, ((DisplayObject *)(void *)self));
		_loc3_ = SystemManager_get_screen(self);
		_loc4_ = (_t1 = Math_max(0, param1->x), Point_alloc(_t1, Math_max(0, param1->y)));
		_loc4_ = V_DisplayObject_localToGlobal(self, _loc4_);
		param1->x = _loc4_->x;
		param1->y = _loc4_->y;
		param1->width = _loc3_->width;
		param1->height = _loc3_->height;
	}
	return param1;
	return NULL;
}

void SystemManager_deployMouseShields(SystemManager *self, bool param1)
{
	DynamicEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "deployMouseShields")) {
		_loc2_ = DynamicEvent_new("deployMouseShields", false, false);
		dyn_set_site(&_dx16, &SystemManager_class, any_obj(_loc2_), "deploy", any_bool(param1));
		V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_);
	}
}

void SystemManager_stageEventHandler(SystemManager *self, Event *param1)
{
	AS3_SELF(self);
	if (as3_is(any_to_inst(AS3_NN(Event *, param1)->target), &Stage_class) && (self->mouseCatcher != NULL)) {
		V_EventDispatcher_dispatchEvent(self->mouseCatcher, param1);
	}
}

void SystemManager_mouseLeaveHandler(SystemManager *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)SandboxMouseEvent_new(SandboxMouseEvent_MOUSE_UP_SOMEWHERE, false, false, false, false, false, false));
}

bool SystemManager_inited;
void SystemManager_static_init(void)
{
	if (SystemManager_inited)
		return;
	SystemManager_inited = true;
	MovieClip_static_init();
	SystemManager_allSystemManagers = Dict_newWeak(true);
}

static Number SystemManager__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number SystemManager__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number SystemManager__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number SystemManager__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number SystemManager__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number SystemManager__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number SystemManager__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number SystemManager__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number SystemManager__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static const char *SystemManager__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static void SystemManager__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static bool SystemManager__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static void SystemManager__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static Number SystemManager__IFlexDisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static void SystemManager__IFlexDisplayObject_set_x(void *self, Number v)
{
	((DisplayObject *)self)->x = v;
}
static Number SystemManager__IFlexDisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static void SystemManager__IFlexDisplayObject_set_y(void *self, Number v)
{
	((DisplayObject *)self)->y = v;
}
static Number SystemManager__IFlexDisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static void SystemManager__IFlexDisplayObject_set_scaleX(void *self, Number v)
{
	((DisplayObject *)self)->scaleX = v;
}
static Number SystemManager__IFlexDisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static void SystemManager__IFlexDisplayObject_set_scaleY(void *self, Number v)
{
	((DisplayObject *)self)->scaleY = v;
}
static Any SystemManager__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void SystemManager__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static Rectangle *SystemManager__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static void SystemManager__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static const char *SystemManager__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static void SystemManager__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Rectangle *SystemManager__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void SystemManager__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static AccessibilityProperties *SystemManager__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void SystemManager__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static bool SystemManager__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *SystemManager__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool SystemManager__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *SystemManager__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
