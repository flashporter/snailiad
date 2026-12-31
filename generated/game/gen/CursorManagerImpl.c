/* mx/managers/CursorManagerImpl.as (translated by as2c: do not edit, fix the tool) */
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

void *CursorManagerImpl_instance;
As3List *CursorManagerImpl_mixins;
const char *CursorManagerImpl_VERSION = "4.1.0.16076";

static const GameVT CursorManagerImpl_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.ICursorManager_get_currentCursorID = (void *)CursorManagerImpl_get_currentCursorID,
	.ICursorManager_set_currentCursorID = (void *)CursorManagerImpl_set_currentCursorID,
	.ICursorManager_get_currentCursorXOffset = (void *)CursorManagerImpl_get_currentCursorXOffset,
	.ICursorManager_set_currentCursorXOffset = (void *)CursorManagerImpl_set_currentCursorXOffset,
	.ICursorManager_get_currentCursorYOffset = (void *)CursorManagerImpl_get_currentCursorYOffset,
	.ICursorManager_set_currentCursorYOffset = (void *)CursorManagerImpl_set_currentCursorYOffset,
	.ICursorManager_showCursor = (void *)CursorManagerImpl_showCursor,
	.ICursorManager_hideCursor = (void *)CursorManagerImpl_hideCursor,
	.ICursorManager_setCursor = (void *)CursorManagerImpl_setCursor,
	.ICursorManager_removeCursor = (void *)CursorManagerImpl_removeCursor,
	.ICursorManager_removeAllCursors = (void *)CursorManagerImpl_removeAllCursors,
	.ICursorManager_setBusyCursor = (void *)CursorManagerImpl_setBusyCursor,
	.ICursorManager_removeBusyCursor = (void *)CursorManagerImpl_removeBusyCursor,
	.ICursorManager_registerToUseBusyCursor = (void *)CursorManagerImpl_registerToUseBusyCursor,
	.ICursorManager_unRegisterToUseBusyCursor = (void *)CursorManagerImpl_unRegisterToUseBusyCursor,
};
static const As3GcRef CursorManagerImpl_gcRefs[] = {
	{(uint16_t)offsetof(CursorManagerImpl, _listeners), 1},
	{(uint16_t)offsetof(CursorManagerImpl, _dispatchTarget), 1},
	{(uint16_t)offsetof(CursorManagerImpl, cursorList), 0},
	{(uint16_t)offsetof(CursorManagerImpl, busyCursorList), 0},
	{(uint16_t)offsetof(CursorManagerImpl, cursorHolder), 0},
	{(uint16_t)offsetof(CursorManagerImpl, currentCursor), 0},
	{(uint16_t)offsetof(CursorManagerImpl, systemManager), 0},
	{(uint16_t)offsetof(CursorManagerImpl, sandboxRoot), 0},
	{(uint16_t)offsetof(CursorManagerImpl, sourceArray), 0},
};
const As3Class CursorManagerImpl_class = {
	"CursorManagerImpl", &EventDispatcher_class, NULL,
	.gvt = &CursorManagerImpl_gvt,
	.gcRefs = CursorManagerImpl_gcRefs,
	.gcRefCount = 9,
	.qualified = "mx.managers::CursorManagerImpl",
};

CursorManagerImpl *CursorManagerImpl_new(void *param1)
{
	if (!CursorManagerImpl_inited)
		CursorManagerImpl_static_init();
	CursorManagerImpl *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CursorManagerImpl_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->nextCursorID = 1;
	self->initialized = false;
	self->listenForContextMenu = false;
	self->overTextField = false;
	self->overLink = false;
	self->showSystemCursor = false;
	self->showCustomCursor = false;
	self->customCursorLeftStage = false;
	AS3_STORE_FIELD(void *, self, self->systemManager, NULL);
	AS3_STORE_FIELD(void *, self, self->sandboxRoot, NULL);
	self->_currentCursorID = 0;
	self->_currentCursorXOffset = 0;
	self->_currentCursorYOffset = 0;
	CursorManagerImpl_ctor(self, param1);
	return self;
}

void CursorManagerImpl_ctor(CursorManagerImpl *self, void *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_STORE_FIELD(As3List *, self, self->cursorList, List_new());
	AS3_STORE_FIELD(As3List *, self, self->busyCursorList, List_new());
	AS3_STORE_FIELD(As3List *, self, self->sourceArray, List_new());
	_loc2_ = 0;
	_loc3_ = 0;
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	if ((CursorManagerImpl_instance != NULL) && !(param1 != NULL)) {
		as3_throw(any_obj(Error_new("Instance already exists.", 0)));
	}
	if (param1 != NULL) {
		AS3_STORE_FIELD(void *, self, self->systemManager, (void *)as3_as_ISystemManager(param1));
	} else {
		AS3_STORE_FIELD(void *, self, self->systemManager, (void *)as3_as_ISystemManager(any_to_inst(List_get((*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)), 0))));
	}
	if (CursorManagerImpl_mixins != NULL) {
		_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, CursorManagerImpl_mixins)));
		_loc3_ = 0;
		while (_loc3_ < _loc2_) {
			as3_new_value(List_get(CursorManagerImpl_mixins, _loc3_), 1, (Any[]){any_obj(self)});
			_loc3_++;
		}
	}
}

void *CursorManagerImpl_getInstance(void)
{
	if (!(CursorManagerImpl_instance != NULL)) {
		CursorManagerImpl_instance = (void *)CursorManagerImpl_new(NULL);
	}
	return CursorManagerImpl_instance;
	return NULL;
}

int32_t CursorManagerImpl_get_currentCursorID(CursorManagerImpl *self)
{
	AS3_SELF(self);
	return self->_currentCursorID;
	return 0;
}

void CursorManagerImpl_set_currentCursorID(CursorManagerImpl *self, int32_t param1)
{
	AS3_SELF(self);
	self->_currentCursorID = param1;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "currentCursorID")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("currentCursorID", false, false));
	}
}

Number CursorManagerImpl_get_currentCursorXOffset(CursorManagerImpl *self)
{
	AS3_SELF(self);
	return self->_currentCursorXOffset;
	return NAN;
}

void CursorManagerImpl_set_currentCursorXOffset(CursorManagerImpl *self, Number param1)
{
	AS3_SELF(self);
	self->_currentCursorXOffset = param1;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "currentCursorXOffset")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("currentCursorXOffset", false, false));
	}
}

Number CursorManagerImpl_get_currentCursorYOffset(CursorManagerImpl *self)
{
	AS3_SELF(self);
	return self->_currentCursorYOffset;
	return NAN;
}

void CursorManagerImpl_set_currentCursorYOffset(CursorManagerImpl *self, Number param1)
{
	AS3_SELF(self);
	self->_currentCursorYOffset = param1;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "currentCursorYOffset")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("currentCursorYOffset", false, false));
	}
}

void CursorManagerImpl_showCursor(CursorManagerImpl *self)
{
	AS3_SELF(self);
	if (self->cursorHolder != NULL) {
		as3_shown_bool(&AS3_NN(Sprite *, self->cursorHolder)->visible, offsetof(Sprite, visible), true);
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "showCursor")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("showCursor", false, false));
	}
}

void CursorManagerImpl_hideCursor(CursorManagerImpl *self)
{
	AS3_SELF(self);
	if (self->cursorHolder != NULL) {
		as3_shown_bool(&AS3_NN(Sprite *, self->cursorHolder)->visible, offsetof(Sprite, visible), false);
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "hideCursor")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("hideCursor", false, false));
	}
}

int32_t CursorManagerImpl_setCursor(CursorManagerImpl *self, const void *param1, int32_t param2, Number param3, Number param4)
{
	Request *_loc7_ = NULL;
	int32_t _loc5_ = 0;
	CursorQueueItem *_loc6_ = NULL;
	AS3_SELF(self);
	_loc7_ = NULL;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "setCursor")) {
		_loc7_ = Request_new("setCursor", false, true, any_obj(NULL));
		AS3_STORE_WB_ANY(AS3_NN(Request *, _loc7_)->value, any_obj(LIST(any_classref(param1), any_num(param2), any_num(param3), any_num(param4))));
		if (!(V_EventDispatcher_dispatchEvent(self, (Event *)_loc7_))) {
			return AS3_INT(any_to_num(any_as_prim(AS3_NN(Request *, _loc7_)->value, 'i')));
		}
	}
	_loc5_ = self->nextCursorID++;
	_loc6_ = CursorQueueItem_new();
	AS3_NN(CursorQueueItem *, _loc6_)->cursorID = _loc5_;
	AS3_STORE_FIELD(const void *, AS3_NN(CursorQueueItem *, _loc6_), AS3_NN(CursorQueueItem *, _loc6_)->cursorClass, param1);
	AS3_NN(CursorQueueItem *, _loc6_)->priority = param2;
	AS3_NN(CursorQueueItem *, _loc6_)->x = param3;
	AS3_NN(CursorQueueItem *, _loc6_)->y = param4;
	if (self->systemManager != NULL) {
		AS3_STORE_FIELD(void *, AS3_NN(CursorQueueItem *, _loc6_), AS3_NN(CursorQueueItem *, _loc6_)->systemManager, self->systemManager);
	} else {
		AS3_STORE_FIELD(void *, AS3_NN(CursorQueueItem *, _loc6_), AS3_NN(CursorQueueItem *, _loc6_)->systemManager, ((void *)any_to_obj(dyn_get_site(&_dx1, &CursorManagerImpl_class, FlexGlobals_topLevelApplication, "systemManager"))));
	}
	List_push(AS3_NN(As3List *, self->cursorList), any_obj(_loc6_));
	List_sort(AS3_NN(As3List *, self->cursorList), 1, any_fn(self, (void *)CursorManagerImpl_priorityCompare));
	CursorManagerImpl_showCurrentCursor((CursorManagerImpl *)self);
	return _loc5_;
	return 0;
}

int32_t CursorManagerImpl_priorityCompare(CursorManagerImpl *self, CursorQueueItem *param1, CursorQueueItem *param2)
{
	AS3_SELF(self);
	if (AS3_NN(CursorQueueItem *, param1)->priority < AS3_NN(CursorQueueItem *, param2)->priority) {
		return (-1);
	}
	if (AS3_NN(CursorQueueItem *, param1)->priority == AS3_NN(CursorQueueItem *, param2)->priority) {
		return 0;
	}
	return 1;
	return 0;
}

void CursorManagerImpl_removeCursor(CursorManagerImpl *self, int32_t param1)
{
	Any _loc2_ = ANY_NULL;
	CursorQueueItem *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc3_ = NULL;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "removeCursor")) {
		if (!(V_EventDispatcher_dispatchEvent(self, (Event *)Request_new("removeCursor", false, true, any_num(param1))))) {
			return;
		}
	}
	for (_o1 = any_obj(self->cursorList), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = List_get(_l1, _i1);
		_loc3_ = AS3_ANY_TO(CursorQueueItem *, List_index_in(&CursorManagerImpl_class, self->cursorList, _loc2_), &CursorQueueItem_class);
		if (AS3_NN(CursorQueueItem *, _loc3_)->cursorID == param1) {
			List_spliceDrop(AS3_NN(As3List *, self->cursorList), AS3_INT(any_to_num(_loc2_)), 1, NULL);
			CursorManagerImpl_showCurrentCursor((CursorManagerImpl *)self);
			break;
		}
	}
}

void CursorManagerImpl_removeAllCursors(CursorManagerImpl *self)
{
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "removeAllCursors")) {
		if (!(V_EventDispatcher_dispatchEvent(self, Event_new("removeAllCursors", false, true)))) {
			return;
		}
	}
	List_spliceDrop(AS3_NN(As3List *, self->cursorList), 0, 16777215, NULL);
	CursorManagerImpl_showCurrentCursor((CursorManagerImpl *)self);
}

void CursorManagerImpl_setBusyCursor(CursorManagerImpl *self)
{
	CSSStyleDeclaration *_loc1_ = NULL;
	const void *_loc2_ = NULL;
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "setBusyCursor")) {
		if (!(V_EventDispatcher_dispatchEvent(self, Event_new("setBusyCursor", false, true)))) {
			return;
		}
	}
	_loc1_ = V_IStyleManager2_getMergedStyleDeclaration(StyleManager_getStyleManager((void *)as3_as_IFlexModuleFactory(self->systemManager)), "mx.managers.CursorManager");
	_loc2_ = any_to_classref(CSSStyleDeclaration_getStyle((CSSStyleDeclaration *)_loc1_, "busyCursor"));
	List_push(AS3_NN(As3List *, self->busyCursorList), any_num(CursorManagerImpl_setCursor((CursorManagerImpl *)self, _loc2_, CursorManagerPriority_LOW, 0, 0)));
}

void CursorManagerImpl_removeBusyCursor(CursorManagerImpl *self)
{
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "removeBusyCursor")) {
		if (!(V_EventDispatcher_dispatchEvent(self, Event_new("removeBusyCursor", false, true)))) {
			return;
		}
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, self->busyCursorList))) > (int64_t)0) {
		CursorManagerImpl_removeCursor((CursorManagerImpl *)self, AS3_INT(any_to_num(List_pop(AS3_NN(As3List *, self->busyCursorList)))));
	}
}

void CursorManagerImpl_showCurrentCursor(CursorManagerImpl *self)
{
	CursorQueueItem *_loc1_ = NULL;
	Event *_loc2_ = NULL;
	Point *_loc3_ = NULL;
	Event *_loc4_ = NULL;
	Event *_loc5_ = NULL;
	Event *_loc6_ = NULL;
	Event *_loc7_ = NULL;
	CursorManagerImpl *_t1;
	CursorManagerImpl *_t2;
	Number _t3;
	Number _t4;
	Sprite *_t5;
	Sprite *_t6;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NULL;
	if ((int64_t)(List_length(AS3_NN(As3List *, self->cursorList))) > (int64_t)0) {
		if (!self->initialized) {
			self->initialized = true;
			if (EventDispatcher_hasEventListener((EventDispatcher *)self, "initialize")) {
				_loc2_ = Event_new("initialize", false, true);
			}
			if (!(_loc2_ != NULL) || V_EventDispatcher_dispatchEvent(self, _loc2_)) {
				_t1 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(CursorManagerImpl *, _t1), AS3_NN(CursorManagerImpl *, _t1)->cursorHolder, (Sprite *)FlexSprite_new());
				AS3_STORE_WB(const char *, AS3_NN(Sprite *, self->cursorHolder)->name, "cursorHolder");
				AS3_NN(Sprite *, self->cursorHolder)->mouseEnabled = false;
				AS3_NN(Sprite *, self->cursorHolder)->mouseChildren = false;
				V_IChildList_addChild(V_ISystemManager_get_cursorChildren(self->systemManager), (DisplayObject *)self->cursorHolder);
			}
		}
		_loc1_ = AS3_ITEM_TO(CursorQueueItem *, List_get(self->cursorList, 0), List_getObj(self->cursorList, 0), &CursorQueueItem_class);
		if (CursorManagerImpl_get_currentCursorID(self) == CursorManager_NO_CURSOR) {
			Mouse_hide();
		}
		if (AS3_NN(CursorQueueItem *, _loc1_)->cursorID != CursorManagerImpl_get_currentCursorID(self)) {
			if (V_DisplayObjectContainer_get_numChildren(self->cursorHolder) > 0) {
				V_DisplayObjectContainer_removeChildAt(self->cursorHolder, 0);
			}
			_t2 = self, AS3_STORE_FIELD(DisplayObject *, AS3_NN(CursorManagerImpl *, _t2), AS3_NN(CursorManagerImpl *, _t2)->currentCursor, AS3_ANY_TO(DisplayObject *, as3_newv(AS3_NN(CursorQueueItem *, _loc1_)->cursorClass, 0, NULL), &DisplayObject_class));
			if (self->currentCursor != NULL) {
				if (as3_is((void *)self->currentCursor, &InteractiveObject_class)) {
					AS3_NN(InteractiveObject *, ((InteractiveObject *)as3_cast((void *)self->currentCursor, &InteractiveObject_class)))->mouseEnabled = false;
				}
				if (as3_is((void *)self->currentCursor, &DisplayObjectContainer_class)) {
					AS3_NN(DisplayObjectContainer *, ((DisplayObjectContainer *)as3_cast((void *)self->currentCursor, &DisplayObjectContainer_class)))->mouseChildren = false;
				}
				V_DisplayObjectContainer_addChild(self->cursorHolder, self->currentCursor);
				CursorManagerImpl_addContextMenuHandlers((CursorManagerImpl *)self);
				if (as3_is(self->systemManager, &SystemManager_class)) {
					_loc3_ = (_t3 = (V_DisplayObject_get_mouseX(((SystemManager *)as3_cast((void *)self->systemManager, &SystemManager_class))) + AS3_NN(CursorQueueItem *, _loc1_)->x), Point_alloc(_t3, (V_DisplayObject_get_mouseY(((SystemManager *)as3_cast((void *)self->systemManager, &SystemManager_class))) + AS3_NN(CursorQueueItem *, _loc1_)->y)));
					_loc3_ = V_DisplayObject_localToGlobal(((SystemManager *)as3_cast((void *)self->systemManager, &SystemManager_class)), _loc3_);
					_loc3_ = V_DisplayObject_globalToLocal(V_DisplayObject_get_parent(self->cursorHolder), _loc3_);
					as3_shown_num(&AS3_NN(Sprite *, self->cursorHolder)->x, offsetof(Sprite, x), _loc3_->x);
					as3_shown_num(&AS3_NN(Sprite *, self->cursorHolder)->y, offsetof(Sprite, y), _loc3_->y);
				} else if (as3_is(self->systemManager, &DisplayObject_class)) {
					_loc3_ = (_t4 = (V_DisplayObject_get_mouseX(((DisplayObject *)as3_cast((void *)self->systemManager, &DisplayObject_class))) + AS3_NN(CursorQueueItem *, _loc1_)->x), Point_alloc(_t4, (V_DisplayObject_get_mouseY(((DisplayObject *)as3_cast((void *)self->systemManager, &DisplayObject_class))) + AS3_NN(CursorQueueItem *, _loc1_)->y)));
					_loc3_ = V_DisplayObject_localToGlobal(((DisplayObject *)as3_cast((void *)self->systemManager, &DisplayObject_class)), _loc3_);
					_loc3_ = V_DisplayObject_globalToLocal(V_DisplayObject_get_parent(self->cursorHolder), _loc3_);
					_t5 = self->cursorHolder, as3_shown_num(&AS3_NN(Sprite *, _t5)->x, offsetof(Sprite, x), (V_DisplayObject_get_mouseX(((DisplayObject *)as3_cast((void *)self->systemManager, &DisplayObject_class))) + AS3_NN(CursorQueueItem *, _loc1_)->x));
					_t6 = self->cursorHolder, as3_shown_num(&AS3_NN(Sprite *, _t6)->y, offsetof(Sprite, y), (V_DisplayObject_get_mouseY(((DisplayObject *)as3_cast((void *)self->systemManager, &DisplayObject_class))) + AS3_NN(CursorQueueItem *, _loc1_)->y));
				} else {
					as3_shown_num(&AS3_NN(Sprite *, self->cursorHolder)->x, offsetof(Sprite, x), AS3_NN(CursorQueueItem *, _loc1_)->x);
					as3_shown_num(&AS3_NN(Sprite *, self->cursorHolder)->y, offsetof(Sprite, y), AS3_NN(CursorQueueItem *, _loc1_)->y);
				}
				if (EventDispatcher_hasEventListener((EventDispatcher *)self, "addMouseMoveListener")) {
					_loc4_ = Event_new("addMouseMoveListener", false, true);
				}
				if (!(_loc4_ != NULL) || V_EventDispatcher_dispatchEvent(self, _loc4_)) {
					V_EventDispatcher_addEventListener(V_ISystemManager_get_stage(self->systemManager), MouseEvent_MOUSE_MOVE, any_fn(self, (void *)CursorManagerImpl_mouseMoveHandler), true, EventPriority_CURSOR_MANAGEMENT, false);
				}
				if (EventDispatcher_hasEventListener((EventDispatcher *)self, "addMouseOutListener")) {
					_loc5_ = Event_new("addMouseOutListener", false, true);
				}
				if (!(_loc5_ != NULL) || V_EventDispatcher_dispatchEvent(self, _loc5_)) {
					V_EventDispatcher_addEventListener(V_ISystemManager_get_stage(self->systemManager), MouseEvent_MOUSE_OUT, any_fn(self, (void *)CursorManagerImpl_mouseOutHandler), true, EventPriority_CURSOR_MANAGEMENT, false);
				}
			}
			CursorManagerImpl_set_currentCursorID(self, AS3_NN(CursorQueueItem *, _loc1_)->cursorID);
			CursorManagerImpl_set_currentCursorXOffset(self, AS3_NN(CursorQueueItem *, _loc1_)->x);
			CursorManagerImpl_set_currentCursorYOffset(self, AS3_NN(CursorQueueItem *, _loc1_)->y);
		}
	} else {
		self->showCustomCursor = false;
		if (CursorManagerImpl_get_currentCursorID(self) != CursorManager_NO_CURSOR) {
			CursorManagerImpl_set_currentCursorID(self, CursorManager_NO_CURSOR);
			CursorManagerImpl_set_currentCursorXOffset(self, 0);
			CursorManagerImpl_set_currentCursorYOffset(self, 0);
			if (EventDispatcher_hasEventListener((EventDispatcher *)self, "removeMouseMoveListener")) {
				_loc6_ = Event_new("removeMouseMoveListener", false, true);
			}
			if (!(_loc6_ != NULL) || V_EventDispatcher_dispatchEvent(self, _loc6_)) {
				V_EventDispatcher_removeEventListener(V_ISystemManager_get_stage(self->systemManager), MouseEvent_MOUSE_MOVE, any_fn(self, (void *)CursorManagerImpl_mouseMoveHandler), true);
			}
			if (EventDispatcher_hasEventListener((EventDispatcher *)self, "removeMouseMoveListener")) {
				_loc7_ = Event_new("removeMouseOutListener", false, true);
			}
			if (!(_loc7_ != NULL) || V_EventDispatcher_dispatchEvent(self, _loc7_)) {
				V_EventDispatcher_removeEventListener(V_ISystemManager_get_stage(self->systemManager), MouseEvent_MOUSE_OUT, any_fn(self, (void *)CursorManagerImpl_mouseOutHandler), true);
			}
			V_DisplayObjectContainer_removeChild(self->cursorHolder, self->currentCursor);
			CursorManagerImpl_removeContextMenuHandlers((CursorManagerImpl *)self);
		}
		Mouse_show();
	}
}

void CursorManagerImpl_addContextMenuHandlers(CursorManagerImpl *self)
{
	InteractiveObject *_loc1_ = NULL;
	InteractiveObject *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	if (!self->listenForContextMenu) {
		_loc1_ = AS3_AS(any_to_inst(V_ISystemManager_get_document(self->systemManager)), InteractiveObject);
		_loc2_ = AS3_AS(self->systemManager, InteractiveObject);
		if ((_loc1_ != NULL) && any_to_bool(AS3_NN(InteractiveObject *, _loc1_)->contextMenu)) {
			dyn_callv_site(&_dx2, &CursorManagerImpl_class, AS3_NN(InteractiveObject *, _loc1_)->contextMenu, "addEventListener", 4, (Any[]){any_str(ContextMenuEvent_MENU_SELECT), any_fn(self, (void *)CursorManagerImpl_contextMenu_menuSelectHandler), any_bool(true), any_num(EventPriority_CURSOR_MANAGEMENT)});
			self->listenForContextMenu = true;
		}
		if ((_loc2_ != NULL) && any_to_bool(AS3_NN(InteractiveObject *, _loc2_)->contextMenu)) {
			dyn_callv_site(&_dx3, &CursorManagerImpl_class, AS3_NN(InteractiveObject *, _loc2_)->contextMenu, "addEventListener", 4, (Any[]){any_str(ContextMenuEvent_MENU_SELECT), any_fn(self, (void *)CursorManagerImpl_contextMenu_menuSelectHandler), any_bool(true), any_num(EventPriority_CURSOR_MANAGEMENT)});
			self->listenForContextMenu = true;
		}
	}
}

void CursorManagerImpl_removeContextMenuHandlers(CursorManagerImpl *self)
{
	InteractiveObject *_loc1_ = NULL;
	InteractiveObject *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	if (self->listenForContextMenu) {
		_loc1_ = AS3_AS(any_to_inst(V_ISystemManager_get_document(self->systemManager)), InteractiveObject);
		_loc2_ = AS3_AS(self->systemManager, InteractiveObject);
		if ((_loc1_ != NULL) && any_to_bool(AS3_NN(InteractiveObject *, _loc1_)->contextMenu)) {
			dyn_callv_site(&_dx4, &CursorManagerImpl_class, AS3_NN(InteractiveObject *, _loc1_)->contextMenu, "removeEventListener", 3, (Any[]){any_str(ContextMenuEvent_MENU_SELECT), any_fn(self, (void *)CursorManagerImpl_contextMenu_menuSelectHandler), any_bool(true)});
		}
		if ((_loc2_ != NULL) && any_to_bool(AS3_NN(InteractiveObject *, _loc2_)->contextMenu)) {
			dyn_callv_site(&_dx5, &CursorManagerImpl_class, AS3_NN(InteractiveObject *, _loc2_)->contextMenu, "removeEventListener", 3, (Any[]){any_str(ContextMenuEvent_MENU_SELECT), any_fn(self, (void *)CursorManagerImpl_contextMenu_menuSelectHandler), any_bool(true)});
		}
		self->listenForContextMenu = false;
	}
}

void CursorManagerImpl_registerToUseBusyCursor(CursorManagerImpl *self, Any param1)
{
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "registerToUseBusyCursor")) {
		if (!(V_EventDispatcher_dispatchEvent(self, (Event *)Request_new("registerToUseBusyCursor", false, true, param1)))) {
			return;
		}
	}
	if (any_to_bool(param1) && as3_is(any_to_inst(param1), &EventDispatcher_class)) {
		dyn_callv_site(&_dx6, &CursorManagerImpl_class, param1, "addEventListener", 2, (Any[]){any_str(ProgressEvent_PROGRESS), any_fn(self, (void *)CursorManagerImpl_progressHandler)});
		dyn_callv_site(&_dx7, &CursorManagerImpl_class, param1, "addEventListener", 2, (Any[]){any_str(Event_COMPLETE), any_fn(self, (void *)CursorManagerImpl_completeHandler)});
		dyn_callv_site(&_dx8, &CursorManagerImpl_class, param1, "addEventListener", 2, (Any[]){any_str(IOErrorEvent_IO_ERROR), any_fn(self, (void *)CursorManagerImpl_completeHandler)});
	}
}

void CursorManagerImpl_unRegisterToUseBusyCursor(CursorManagerImpl *self, Any param1)
{
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "unRegisterToUseBusyCursor")) {
		if (!(V_EventDispatcher_dispatchEvent(self, (Event *)Request_new("unRegisterToUseBusyCursor", false, true, param1)))) {
			return;
		}
	}
	if (any_to_bool(param1) && as3_is(any_to_inst(param1), &EventDispatcher_class)) {
		dyn_callv_site(&_dx9, &CursorManagerImpl_class, param1, "removeEventListener", 2, (Any[]){any_str(ProgressEvent_PROGRESS), any_fn(self, (void *)CursorManagerImpl_progressHandler)});
		dyn_callv_site(&_dx10, &CursorManagerImpl_class, param1, "removeEventListener", 2, (Any[]){any_str(Event_COMPLETE), any_fn(self, (void *)CursorManagerImpl_completeHandler)});
		dyn_callv_site(&_dx11, &CursorManagerImpl_class, param1, "removeEventListener", 2, (Any[]){any_str(IOErrorEvent_IO_ERROR), any_fn(self, (void *)CursorManagerImpl_completeHandler)});
	}
}

void CursorManagerImpl_contextMenu_menuSelectHandler(CursorManagerImpl *self, ContextMenuEvent *param1)
{
	AS3_SELF(self);
	self->showCustomCursor = true;
	V_IEventDispatcher_addEventListener(self->sandboxRoot, MouseEvent_MOUSE_OVER, any_fn(self, (void *)CursorManagerImpl_mouseOverHandler), false, 0, false);
}

void CursorManagerImpl_mouseOverHandler(CursorManagerImpl *self, MouseEvent *param1)
{
	AS3_SELF(self);
	V_IEventDispatcher_removeEventListener(self->sandboxRoot, MouseEvent_MOUSE_OVER, any_fn(self, (void *)CursorManagerImpl_mouseOverHandler), false);
	CursorManagerImpl_mouseMoveHandler((CursorManagerImpl *)self, param1);
}

int32_t CursorManagerImpl_findSource(CursorManagerImpl *self, Any param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->sourceArray)));
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		if (any_strict_eq(List_get(self->sourceArray, _loc3_), param1)) {
			return _loc3_;
		}
		_loc3_++;
	}
	return (-1);
	return 0;
}

void CursorManagerImpl_mouseOutHandler(CursorManagerImpl *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (any_is_null(AS3_NN(MouseEvent *, param1)->relatedObject) && ((int64_t)(List_length(AS3_NN(As3List *, self->cursorList))) > (int64_t)0)) {
		self->customCursorLeftStage = true;
		CursorManagerImpl_hideCursor((CursorManagerImpl *)self);
		Mouse_show();
	}
}

void CursorManagerImpl_mouseMoveHandler(CursorManagerImpl *self, MouseEvent *param1)
{
	Point *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	bool _loc4_ = false;
	void *_t1;
	AS3_SELF(self);
	_loc2_ = Point_alloc(AS3_NN(MouseEvent *, param1)->stageX, AS3_NN(MouseEvent *, param1)->stageY);
	_loc2_ = V_DisplayObject_globalToLocal(V_DisplayObject_get_parent(self->cursorHolder), _loc2_);
	_loc2_->x += CursorManagerImpl_get_currentCursorXOffset(self);
	_loc2_->y += CursorManagerImpl_get_currentCursorYOffset(self);
	as3_shown_num(&AS3_NN(Sprite *, self->cursorHolder)->x, offsetof(Sprite, x), _loc2_->x);
	as3_shown_num(&AS3_NN(Sprite *, self->cursorHolder)->y, offsetof(Sprite, y), _loc2_->y);
	_loc3_ = AS3_NN(MouseEvent *, param1)->target;
	_loc4_ = ((as3_is(any_to_inst(_loc3_), &TextField_class) && as3_streq(any_to_str(dyn_get_site(&_dx12, &CursorManagerImpl_class, _loc3_, "type")), TextFieldType_INPUT)) || (as3_is_ISystemCursorClient(any_to_inst(_loc3_)) && V_ISystemCursorClient_get_showSystemCursor((_t1 = ((void *)any_to_obj(_loc3_)), _t1 == NULL || as3_is_ISystemCursorClient(_t1) ? (ISystemCursorClient *)_t1 : (ISystemCursorClient *)as3_cast_fail(any_obj(_t1), "ISystemCursorClient")))));
	if (!self->overTextField && _loc4_) {
		self->overTextField = true;
		self->showSystemCursor = true;
	} else if (self->overTextField && !_loc4_) {
		self->overTextField = false;
		self->showCustomCursor = true;
	} else {
		self->showCustomCursor = true;
	}
	if (self->showSystemCursor) {
		self->showSystemCursor = false;
		as3_shown_bool(&AS3_NN(Sprite *, self->cursorHolder)->visible, offsetof(Sprite, visible), false);
		Mouse_show();
	}
	if (self->showCustomCursor) {
		self->showCustomCursor = false;
		as3_shown_bool(&AS3_NN(Sprite *, self->cursorHolder)->visible, offsetof(Sprite, visible), true);
		Mouse_hide();
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "showCustomCursor")) {
			V_EventDispatcher_dispatchEvent(self, Event_new("showCustomCursor", false, false));
		}
	}
}

void CursorManagerImpl_progressHandler(CursorManagerImpl *self, ProgressEvent *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = CursorManagerImpl_findSource((CursorManagerImpl *)self, AS3_NN(ProgressEvent *, param1)->target);
	if (_loc2_ == (-1)) {
		List_push(AS3_NN(As3List *, self->sourceArray), AS3_NN(ProgressEvent *, param1)->target);
		CursorManagerImpl_setBusyCursor((CursorManagerImpl *)self);
	}
}

void CursorManagerImpl_completeHandler(CursorManagerImpl *self, Event *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = CursorManagerImpl_findSource((CursorManagerImpl *)self, AS3_NN(Event *, param1)->target);
	if (_loc2_ != (-1)) {
		List_spliceDrop(AS3_NN(As3List *, self->sourceArray), _loc2_, 1, NULL);
		CursorManagerImpl_removeBusyCursor((CursorManagerImpl *)self);
	}
}

bool CursorManagerImpl_inited;
void CursorManagerImpl_static_init(void)
{
	if (CursorManagerImpl_inited)
		return;
	CursorManagerImpl_inited = true;
	EventDispatcher_static_init();
}
