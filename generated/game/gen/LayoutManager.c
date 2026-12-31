/* mx/managers/LayoutManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

LayoutManager *LayoutManager_instance;
const char *LayoutManager_VERSION = "4.1.0.16076";

static const GameVT LayoutManager_gvt = {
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
	.ILayoutManager_get_usePhasedInstantiation = (void *)LayoutManager_get_usePhasedInstantiation,
	.ILayoutManager_set_usePhasedInstantiation = (void *)LayoutManager_set_usePhasedInstantiation,
	.ILayoutManager_invalidateProperties = (void *)LayoutManager_invalidateProperties,
	.ILayoutManager_invalidateSize = (void *)LayoutManager_invalidateSize,
	.ILayoutManager_invalidateDisplayList = (void *)LayoutManager_invalidateDisplayList,
	.ILayoutManager_validateNow = (void *)LayoutManager_validateNow,
	.ILayoutManager_validateClient = (void *)LayoutManager_validateClient,
	.ILayoutManager_isInvalid = (void *)LayoutManager_isInvalid,
};
static const As3GcRef LayoutManager_gcRefs[] = {
	{(uint16_t)offsetof(LayoutManager, _listeners), 1},
	{(uint16_t)offsetof(LayoutManager, _dispatchTarget), 1},
	{(uint16_t)offsetof(LayoutManager, updateCompleteQueue), 0},
	{(uint16_t)offsetof(LayoutManager, invalidatePropertiesQueue), 0},
	{(uint16_t)offsetof(LayoutManager, invalidateSizeQueue), 0},
	{(uint16_t)offsetof(LayoutManager, invalidateDisplayListQueue), 0},
	{(uint16_t)offsetof(LayoutManager, systemManager), 0},
};
const As3Class LayoutManager_class = {
	"LayoutManager", &EventDispatcher_class, (void *(*)(void))LayoutManager_new,
	.gvt = &LayoutManager_gvt,
	.gcRefs = LayoutManager_gcRefs,
	.gcRefCount = 7,
	.qualified = "mx.managers::LayoutManager",
};

LayoutManager *LayoutManager_new(void)
{
	if (!LayoutManager_inited)
		LayoutManager_static_init();
	LayoutManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LayoutManager_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->invalidatePropertiesFlag = false;
	self->invalidateClientPropertiesFlag = false;
	self->invalidateSizeFlag = false;
	self->invalidateClientSizeFlag = false;
	self->invalidateDisplayListFlag = false;
	self->waitedAFrame = false;
	self->listenersAttached = false;
	self->originalFrameRate = NAN;
	self->targetLevel = 2147483647;
	self->_usePhasedInstantiation = false;
	self->_usingBridge = (-1);
	LayoutManager_ctor(self);
	return self;
}

void LayoutManager_ctor(LayoutManager *self)
{
	AS3_STORE_FIELD(PriorityQueue *, self, self->updateCompleteQueue, PriorityQueue_new());
	AS3_STORE_FIELD(PriorityQueue *, self, self->invalidatePropertiesQueue, PriorityQueue_new());
	AS3_STORE_FIELD(PriorityQueue *, self, self->invalidateSizeQueue, PriorityQueue_new());
	AS3_STORE_FIELD(PriorityQueue *, self, self->invalidateDisplayListQueue, PriorityQueue_new());
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(void *, self, self->systemManager, ((void *)List_getObj((*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)), 0)));
}

LayoutManager *LayoutManager_getInstance(void)
{
	if (!(LayoutManager_instance != NULL)) {
		LayoutManager_instance = LayoutManager_new();
	}
	return LayoutManager_instance;
	return NULL;
}

bool LayoutManager_get_usePhasedInstantiation(LayoutManager *self)
{
	AS3_SELF(self);
	return self->_usePhasedInstantiation;
	return false;
}

void LayoutManager_set_usePhasedInstantiation(LayoutManager *self, bool volatile param1)
{
	Stage *volatile stage = NULL;
	bool volatile value = false;
	AS3_SELF(self);
	stage = NULL;
	value = param1;
	if (self->_usePhasedInstantiation != value) {
		self->_usePhasedInstantiation = value;
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				stage = V_ISystemManager_get_stage(self->systemManager);
				if (stage != NULL) {
					if (value) {
						self->originalFrameRate = AS3_NN(Stage *, stage)->frameRate;
						AS3_NN(Stage *, stage)->frameRate = 1000;
					} else {
						AS3_NN(Stage *, stage)->frameRate = self->originalFrameRate;
					}
				}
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

void LayoutManager_invalidateProperties(LayoutManager *self, void *param1)
{
	AS3_SELF(self);
	if (!self->invalidatePropertiesFlag && (self->systemManager != NULL)) {
		self->invalidatePropertiesFlag = true;
		if (!self->listenersAttached) {
			LayoutManager_attachListeners((LayoutManager *)self, self->systemManager);
		}
	}
	if (self->targetLevel <= V_ILayoutManagerClient_get_nestLevel(param1)) {
		self->invalidateClientPropertiesFlag = true;
	}
	PriorityQueue_addObject((PriorityQueue *)self->invalidatePropertiesQueue, any_obj(param1), V_ILayoutManagerClient_get_nestLevel(param1));
}

void LayoutManager_invalidateSize(LayoutManager *self, void *param1)
{
	AS3_SELF(self);
	if (!self->invalidateSizeFlag && (self->systemManager != NULL)) {
		self->invalidateSizeFlag = true;
		if (!self->listenersAttached) {
			LayoutManager_attachListeners((LayoutManager *)self, self->systemManager);
		}
	}
	if (self->targetLevel <= V_ILayoutManagerClient_get_nestLevel(param1)) {
		self->invalidateClientSizeFlag = true;
	}
	PriorityQueue_addObject((PriorityQueue *)self->invalidateSizeQueue, any_obj(param1), V_ILayoutManagerClient_get_nestLevel(param1));
}

void LayoutManager_invalidateDisplayList(LayoutManager *self, void *param1)
{
	AS3_SELF(self);
	if (!self->invalidateDisplayListFlag && (self->systemManager != NULL)) {
		self->invalidateDisplayListFlag = true;
		if (!self->listenersAttached) {
			LayoutManager_attachListeners((LayoutManager *)self, self->systemManager);
		}
	} else if (!self->invalidateDisplayListFlag && !(self->systemManager != NULL)) {
	}
	PriorityQueue_addObject((PriorityQueue *)self->invalidateDisplayListQueue, any_obj(param1), V_ILayoutManagerClient_get_nestLevel(param1));
}

void LayoutManager_validateProperties(LayoutManager *self)
{
	void *_loc1_ = NULL;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc1_ = (void *)(_t1 = ((void *)any_to_obj(PriorityQueue_removeSmallest((PriorityQueue *)self->invalidatePropertiesQueue))), _t1 == NULL || as3_is_ILayoutManagerClient(_t1) ? (ILayoutManagerClient *)_t1 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t1), "ILayoutManagerClient"));
	while (_loc1_ != NULL) {
		V_ILayoutManagerClient_validateProperties(_loc1_);
		if (!(V_ILayoutManagerClient_get_updateCompletePendingFlag(_loc1_))) {
			PriorityQueue_addObject((PriorityQueue *)self->updateCompleteQueue, any_obj(_loc1_), V_ILayoutManagerClient_get_nestLevel(_loc1_));
			V_ILayoutManagerClient_set_updateCompletePendingFlag(_loc1_, true);
		}
		_loc1_ = (void *)(_t2 = ((void *)any_to_obj(PriorityQueue_removeSmallest((PriorityQueue *)self->invalidatePropertiesQueue))), _t2 == NULL || as3_is_ILayoutManagerClient(_t2) ? (ILayoutManagerClient *)_t2 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t2), "ILayoutManagerClient"));
	}
	if (PriorityQueue_isEmpty((PriorityQueue *)self->invalidatePropertiesQueue)) {
		self->invalidatePropertiesFlag = false;
	}
}

void LayoutManager_validateSize(LayoutManager *self)
{
	void *_loc1_ = NULL;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc1_ = (void *)(_t1 = ((void *)any_to_obj(PriorityQueue_removeLargest((PriorityQueue *)self->invalidateSizeQueue))), _t1 == NULL || as3_is_ILayoutManagerClient(_t1) ? (ILayoutManagerClient *)_t1 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t1), "ILayoutManagerClient"));
	while (_loc1_ != NULL) {
		V_ILayoutManagerClient_validateSize(_loc1_, false);
		if (!(V_ILayoutManagerClient_get_updateCompletePendingFlag(_loc1_))) {
			PriorityQueue_addObject((PriorityQueue *)self->updateCompleteQueue, any_obj(_loc1_), V_ILayoutManagerClient_get_nestLevel(_loc1_));
			V_ILayoutManagerClient_set_updateCompletePendingFlag(_loc1_, true);
		}
		_loc1_ = (void *)(_t2 = ((void *)any_to_obj(PriorityQueue_removeLargest((PriorityQueue *)self->invalidateSizeQueue))), _t2 == NULL || as3_is_ILayoutManagerClient(_t2) ? (ILayoutManagerClient *)_t2 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t2), "ILayoutManagerClient"));
	}
	if (PriorityQueue_isEmpty((PriorityQueue *)self->invalidateSizeQueue)) {
		self->invalidateSizeFlag = false;
	}
}

void LayoutManager_validateDisplayList(LayoutManager *self)
{
	void *_loc1_ = NULL;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc1_ = (void *)(_t1 = ((void *)any_to_obj(PriorityQueue_removeSmallest((PriorityQueue *)self->invalidateDisplayListQueue))), _t1 == NULL || as3_is_ILayoutManagerClient(_t1) ? (ILayoutManagerClient *)_t1 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t1), "ILayoutManagerClient"));
	while (_loc1_ != NULL) {
		V_ILayoutManagerClient_validateDisplayList(_loc1_);
		if (!(V_ILayoutManagerClient_get_updateCompletePendingFlag(_loc1_))) {
			PriorityQueue_addObject((PriorityQueue *)self->updateCompleteQueue, any_obj(_loc1_), V_ILayoutManagerClient_get_nestLevel(_loc1_));
			V_ILayoutManagerClient_set_updateCompletePendingFlag(_loc1_, true);
		}
		_loc1_ = (void *)(_t2 = ((void *)any_to_obj(PriorityQueue_removeSmallest((PriorityQueue *)self->invalidateDisplayListQueue))), _t2 == NULL || as3_is_ILayoutManagerClient(_t2) ? (ILayoutManagerClient *)_t2 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t2), "ILayoutManagerClient"));
	}
	if (PriorityQueue_isEmpty((PriorityQueue *)self->invalidateDisplayListQueue)) {
		self->invalidateDisplayListFlag = false;
	}
}

void LayoutManager_doPhasedInstantiation(LayoutManager *self)
{
	void *_loc1_ = NULL;
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (LayoutManager_get_usePhasedInstantiation(self)) {
		if (self->invalidatePropertiesFlag) {
			LayoutManager_validateProperties((LayoutManager *)self);
			dyn_callv_site(&_dx1, &LayoutManager_class, V_ISystemManager_get_document(self->systemManager), "dispatchEvent", 1, (Any[]){any_obj(Event_new("validatePropertiesComplete", false, false))});
		} else if (self->invalidateSizeFlag) {
			LayoutManager_validateSize((LayoutManager *)self);
			dyn_callv_site(&_dx2, &LayoutManager_class, V_ISystemManager_get_document(self->systemManager), "dispatchEvent", 1, (Any[]){any_obj(Event_new("validateSizeComplete", false, false))});
		} else if (self->invalidateDisplayListFlag) {
			LayoutManager_validateDisplayList((LayoutManager *)self);
			dyn_callv_site(&_dx3, &LayoutManager_class, V_ISystemManager_get_document(self->systemManager), "dispatchEvent", 1, (Any[]){any_obj(Event_new("validateDisplayListComplete", false, false))});
		}
	} else {
		if (self->invalidatePropertiesFlag) {
			LayoutManager_validateProperties((LayoutManager *)self);
		}
		if (self->invalidateSizeFlag) {
			LayoutManager_validateSize((LayoutManager *)self);
		}
		if (self->invalidateDisplayListFlag) {
			LayoutManager_validateDisplayList((LayoutManager *)self);
		}
	}
	if ((self->invalidatePropertiesFlag || self->invalidateSizeFlag) || self->invalidateDisplayListFlag) {
		LayoutManager_attachListeners((LayoutManager *)self, self->systemManager);
	} else {
		LayoutManager_set_usePhasedInstantiation(self, false);
		self->listenersAttached = false;
		_loc1_ = (void *)(_t1 = ((void *)any_to_obj(PriorityQueue_removeLargest((PriorityQueue *)self->updateCompleteQueue))), _t1 == NULL || as3_is_ILayoutManagerClient(_t1) ? (ILayoutManagerClient *)_t1 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t1), "ILayoutManagerClient"));
		while (_loc1_ != NULL) {
			if (!(V_ILayoutManagerClient_get_initialized(_loc1_)) && V_ILayoutManagerClient_get_processedDescriptors(_loc1_)) {
				V_ILayoutManagerClient_set_initialized(_loc1_, true);
			}
			if (V_IEventDispatcher_hasEventListener(_loc1_, FlexEvent_UPDATE_COMPLETE)) {
				V_IEventDispatcher_dispatchEvent(_loc1_, (Event *)FlexEvent_new(FlexEvent_UPDATE_COMPLETE, false, false));
			}
			V_ILayoutManagerClient_set_updateCompletePendingFlag(_loc1_, false);
			_loc1_ = (void *)(_t2 = ((void *)any_to_obj(PriorityQueue_removeLargest((PriorityQueue *)self->updateCompleteQueue))), _t2 == NULL || as3_is_ILayoutManagerClient(_t2) ? (ILayoutManagerClient *)_t2 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t2), "ILayoutManagerClient"));
		}
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_UPDATE_COMPLETE, false, false));
	}
}

void LayoutManager_validateNow(LayoutManager *self)
{
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc1_ = 0;
	if (!(LayoutManager_get_usePhasedInstantiation(self))) {
		_loc1_ = 0;
		while (self->listenersAttached && (_loc1_++ < 100)) {
			LayoutManager_doPhasedInstantiation((LayoutManager *)self);
		}
	}
}

void LayoutManager_validateClient(LayoutManager *self, void *param1, bool param2)
{
	void *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	bool _loc5_ = false;
	int32_t _loc6_ = 0;
	void *_t1;
	void *_t2;
	void *_t3;
	void *_t4;
	void *_t5;
	void *_t6;
	void *_t7;
	void *_t8;
	void *_t9;
	void *_t10;
	void *_t11;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = false;
	_loc6_ = self->targetLevel;
	if (self->targetLevel == 2147483647) {
		self->targetLevel = V_ILayoutManagerClient_get_nestLevel(param1);
	}
	while (!_loc5_) {
		_loc5_ = true;
		_loc3_ = (void *)(_t1 = ((void *)any_to_obj(PriorityQueue_removeSmallestChild((PriorityQueue *)self->invalidatePropertiesQueue, param1))), _t1 == NULL || as3_is_ILayoutManagerClient(_t1) ? (ILayoutManagerClient *)_t1 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t1), "ILayoutManagerClient"));
		while (_loc3_ != NULL) {
			V_ILayoutManagerClient_validateProperties(_loc3_);
			if (!(V_ILayoutManagerClient_get_updateCompletePendingFlag(_loc3_))) {
				PriorityQueue_addObject((PriorityQueue *)self->updateCompleteQueue, any_obj(_loc3_), V_ILayoutManagerClient_get_nestLevel(_loc3_));
				V_ILayoutManagerClient_set_updateCompletePendingFlag(_loc3_, true);
			}
			_loc3_ = (void *)(_t2 = ((void *)any_to_obj(PriorityQueue_removeSmallestChild((PriorityQueue *)self->invalidatePropertiesQueue, param1))), _t2 == NULL || as3_is_ILayoutManagerClient(_t2) ? (ILayoutManagerClient *)_t2 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t2), "ILayoutManagerClient"));
		}
		if (PriorityQueue_isEmpty((PriorityQueue *)self->invalidatePropertiesQueue)) {
			self->invalidatePropertiesFlag = false;
			self->invalidateClientPropertiesFlag = false;
		}
		_loc3_ = (void *)(_t3 = ((void *)any_to_obj(PriorityQueue_removeLargestChild((PriorityQueue *)self->invalidateSizeQueue, param1))), _t3 == NULL || as3_is_ILayoutManagerClient(_t3) ? (ILayoutManagerClient *)_t3 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t3), "ILayoutManagerClient"));
		while (_loc3_ != NULL) {
			V_ILayoutManagerClient_validateSize(_loc3_, false);
			if (!(V_ILayoutManagerClient_get_updateCompletePendingFlag(_loc3_))) {
				PriorityQueue_addObject((PriorityQueue *)self->updateCompleteQueue, any_obj(_loc3_), V_ILayoutManagerClient_get_nestLevel(_loc3_));
				V_ILayoutManagerClient_set_updateCompletePendingFlag(_loc3_, true);
			}
			if (self->invalidateClientPropertiesFlag) {
				_loc3_ = (void *)(_t4 = ((void *)any_to_obj(PriorityQueue_removeSmallestChild((PriorityQueue *)self->invalidatePropertiesQueue, param1))), _t4 == NULL || as3_is_ILayoutManagerClient(_t4) ? (ILayoutManagerClient *)_t4 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t4), "ILayoutManagerClient"));
				if (_loc3_ != NULL) {
					PriorityQueue_addObject((PriorityQueue *)self->invalidatePropertiesQueue, any_obj(_loc3_), V_ILayoutManagerClient_get_nestLevel(_loc3_));
					_loc5_ = false;
					break;
				}
			}
			_loc3_ = (void *)(_t5 = ((void *)any_to_obj(PriorityQueue_removeLargestChild((PriorityQueue *)self->invalidateSizeQueue, param1))), _t5 == NULL || as3_is_ILayoutManagerClient(_t5) ? (ILayoutManagerClient *)_t5 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t5), "ILayoutManagerClient"));
		}
		if (PriorityQueue_isEmpty((PriorityQueue *)self->invalidateSizeQueue)) {
			self->invalidateSizeFlag = false;
			self->invalidateClientSizeFlag = false;
		}
		if (!param2) {
			_loc3_ = (void *)(_t6 = ((void *)any_to_obj(PriorityQueue_removeSmallestChild((PriorityQueue *)self->invalidateDisplayListQueue, param1))), _t6 == NULL || as3_is_ILayoutManagerClient(_t6) ? (ILayoutManagerClient *)_t6 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t6), "ILayoutManagerClient"));
			while (_loc3_ != NULL) {
				V_ILayoutManagerClient_validateDisplayList(_loc3_);
				if (!(V_ILayoutManagerClient_get_updateCompletePendingFlag(_loc3_))) {
					PriorityQueue_addObject((PriorityQueue *)self->updateCompleteQueue, any_obj(_loc3_), V_ILayoutManagerClient_get_nestLevel(_loc3_));
					V_ILayoutManagerClient_set_updateCompletePendingFlag(_loc3_, true);
				}
				if (self->invalidateClientPropertiesFlag) {
					_loc3_ = (void *)(_t7 = ((void *)any_to_obj(PriorityQueue_removeSmallestChild((PriorityQueue *)self->invalidatePropertiesQueue, param1))), _t7 == NULL || as3_is_ILayoutManagerClient(_t7) ? (ILayoutManagerClient *)_t7 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t7), "ILayoutManagerClient"));
					if (_loc3_ != NULL) {
						PriorityQueue_addObject((PriorityQueue *)self->invalidatePropertiesQueue, any_obj(_loc3_), V_ILayoutManagerClient_get_nestLevel(_loc3_));
						_loc5_ = false;
						break;
					}
				}
				if (self->invalidateClientSizeFlag) {
					_loc3_ = (void *)(_t8 = ((void *)any_to_obj(PriorityQueue_removeLargestChild((PriorityQueue *)self->invalidateSizeQueue, param1))), _t8 == NULL || as3_is_ILayoutManagerClient(_t8) ? (ILayoutManagerClient *)_t8 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t8), "ILayoutManagerClient"));
					if (_loc3_ != NULL) {
						PriorityQueue_addObject((PriorityQueue *)self->invalidateSizeQueue, any_obj(_loc3_), V_ILayoutManagerClient_get_nestLevel(_loc3_));
						_loc5_ = false;
						break;
					}
				}
				_loc3_ = (void *)(_t9 = ((void *)any_to_obj(PriorityQueue_removeSmallestChild((PriorityQueue *)self->invalidateDisplayListQueue, param1))), _t9 == NULL || as3_is_ILayoutManagerClient(_t9) ? (ILayoutManagerClient *)_t9 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t9), "ILayoutManagerClient"));
			}
			if (PriorityQueue_isEmpty((PriorityQueue *)self->invalidateDisplayListQueue)) {
				self->invalidateDisplayListFlag = false;
			}
		}
	}
	if (_loc6_ == 2147483647) {
		self->targetLevel = 2147483647;
		if (!param2) {
			_loc3_ = (void *)(_t10 = ((void *)any_to_obj(PriorityQueue_removeLargestChild((PriorityQueue *)self->updateCompleteQueue, param1))), _t10 == NULL || as3_is_ILayoutManagerClient(_t10) ? (ILayoutManagerClient *)_t10 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t10), "ILayoutManagerClient"));
			while (_loc3_ != NULL) {
				if (!(V_ILayoutManagerClient_get_initialized(_loc3_))) {
					V_ILayoutManagerClient_set_initialized(_loc3_, true);
				}
				if (V_IEventDispatcher_hasEventListener(_loc3_, FlexEvent_UPDATE_COMPLETE)) {
					V_IEventDispatcher_dispatchEvent(_loc3_, (Event *)FlexEvent_new(FlexEvent_UPDATE_COMPLETE, false, false));
				}
				V_ILayoutManagerClient_set_updateCompletePendingFlag(_loc3_, false);
				_loc3_ = (void *)(_t11 = ((void *)any_to_obj(PriorityQueue_removeLargestChild((PriorityQueue *)self->updateCompleteQueue, param1))), _t11 == NULL || as3_is_ILayoutManagerClient(_t11) ? (ILayoutManagerClient *)_t11 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t11), "ILayoutManagerClient"));
			}
		}
	}
}

bool LayoutManager_isInvalid(LayoutManager *self)
{
	AS3_SELF(self);
	return ((self->invalidatePropertiesFlag || self->invalidateSizeFlag) || self->invalidateDisplayListFlag);
	return false;
}

void LayoutManager_waitAFrame(LayoutManager *self, Event *param1)
{
	AS3_SELF(self);
	V_IEventDispatcher_removeEventListener(self->systemManager, Event_ENTER_FRAME, any_fn(self, (void *)LayoutManager_waitAFrame), false);
	V_IEventDispatcher_addEventListener(self->systemManager, Event_ENTER_FRAME, any_fn(self, (void *)LayoutManager_doPhasedInstantiationCallback), false, 0, false);
	self->waitedAFrame = true;
}

void LayoutManager_attachListeners(LayoutManager *self, void *param1)
{
	AS3_SELF(self);
	if (!self->waitedAFrame) {
		V_IEventDispatcher_addEventListener(param1, Event_ENTER_FRAME, any_fn(self, (void *)LayoutManager_waitAFrame), false, 0, false);
	} else {
		V_IEventDispatcher_addEventListener(param1, Event_ENTER_FRAME, any_fn(self, (void *)LayoutManager_doPhasedInstantiationCallback), false, 0, false);
		if (!(LayoutManager_get_usePhasedInstantiation(self))) {
			if ((param1 != NULL) && (((V_ISystemManager_get_stage(param1) != NULL) || LayoutManager_usingBridge((LayoutManager *)self, param1)))) {
				V_IEventDispatcher_addEventListener(param1, Event_RENDER, any_fn(self, (void *)LayoutManager_doPhasedInstantiationCallback), false, 0, false);
				if (V_ISystemManager_get_stage(param1) != NULL) {
					Stage_invalidate((Stage *)(V_ISystemManager_get_stage(param1)));
				}
			}
		}
	}
	self->listenersAttached = true;
}

void LayoutManager_doPhasedInstantiationCallback(LayoutManager *self, Event *volatile param1)
{
	DynamicEvent *volatile callLaterErrorEvent = NULL;
	Event *volatile event = NULL;
	AS3_SELF(self);
	callLaterErrorEvent = NULL;
	event = param1;
	if (UIComponentGlobals_callLaterSuspendCount > 0) {
		return;
	}
	V_IEventDispatcher_removeEventListener(self->systemManager, Event_ENTER_FRAME, any_fn(self, (void *)LayoutManager_doPhasedInstantiationCallback), false);
	V_IEventDispatcher_removeEventListener(self->systemManager, Event_RENDER, any_fn(self, (void *)LayoutManager_doPhasedInstantiationCallback), false);
	if (!((UIComponentGlobals_inited ? (void)0 : UIComponentGlobals_static_init()), UIComponentGlobals_get_catchCallLaterExceptions())) {
		LayoutManager_doPhasedInstantiation((LayoutManager *)self);
	} else {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				LayoutManager_doPhasedInstantiation((LayoutManager *)self);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				callLaterErrorEvent = DynamicEvent_new("callLaterError", false, false);
				dyn_set_site(&_dx4, &LayoutManager_class, any_obj(callLaterErrorEvent), "error", any_obj(e));
				dyn_set_site(&_dx5, &LayoutManager_class, any_obj(callLaterErrorEvent), "source", any_obj(self));
				V_IEventDispatcher_dispatchEvent(self->systemManager, (Event *)callLaterErrorEvent);
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
}

bool LayoutManager_usingBridge(LayoutManager *self, void *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	if (self->_usingBridge == 0) {
		return false;
	}
	if (self->_usingBridge == 1) {
		return true;
	}
	if (!(param1 != NULL)) {
		return false;
	}
	_loc2_ = V_IFlexModuleFactory_getImplementation(param1, "mx.managers::IMarshalSystemManager");
	if (!(any_to_bool(_loc2_))) {
		self->_usingBridge = 0;
		return false;
	}
	if (any_to_bool(dyn_callv_site(&_dx6, &LayoutManager_class, _loc2_, "useSWFBridge", 0, NULL))) {
		self->_usingBridge = 1;
		return true;
	}
	self->_usingBridge = 0;
	return false;
	return false;
}

bool LayoutManager_inited;
void LayoutManager_static_init(void)
{
	if (LayoutManager_inited)
		return;
	LayoutManager_inited = true;
	EventDispatcher_static_init();
}
