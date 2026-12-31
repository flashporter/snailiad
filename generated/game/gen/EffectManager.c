/* mx/effects/EffectManager.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */

As3Dict *EffectManager_weakKeys;
void *EffectManager__resourceManager;
const char *EffectManager_VERSION = "4.1.0.16076";
As3List *EffectManager_effectsPlaying;
Any EffectManager_effectTriggersForEvent = {.tag = ANY_T_NULL};
Any EffectManager_eventsForEffectTriggers = {.tag = ANY_T_NULL};
As3List *EffectManager_targetsInfo;
Number EffectManager_eventHandlingSuspendCount = 0;
As3Dict *EffectManager_effects;

static const GameVT EffectManager_gvt = {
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
};
static const As3GcRef EffectManager_gcRefs[] = {
	{(uint16_t)offsetof(EffectManager, _listeners), 1},
	{(uint16_t)offsetof(EffectManager, _dispatchTarget), 1},
};
const As3Class EffectManager_class = {
	"EffectManager", &EventDispatcher_class, (void *(*)(void))EffectManager_new,
	.gvt = &EffectManager_gvt,
	.gcRefs = EffectManager_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.effects::EffectManager",
};

EffectManager *EffectManager_new(void)
{
	if (!EffectManager_inited)
		EffectManager_static_init();
	EffectManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EffectManager_class;
	EventDispatcher_fields((EventDispatcher *)self);
	EffectManager_ctor(self);
	return self;
}

void EffectManager_ctor(EffectManager *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

void EffectManager_set_lastEffectCreated(Effect *param1)
{
	EffectManager_weakKeys = Dict_newWeak(true);
	Dict_set(EffectManager_weakKeys, any_obj(param1), any_bool(true));
}

Effect *EffectManager_get_lastEffectCreated(void)
{
	Any _loc1_ = ANY_UNDEF;
	int32_t _loc2_ = 0;
	Any _loc3_ = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	_loc1_ = ANY_UNDEF;
	_loc2_ = 0;
	_loc3_ = any_obj(EffectManager_weakKeys);
	for (_o1 = _loc3_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = List_get(_l1, _i1);
		return AS3_ANY_TO(Effect *, _loc1_, &Effect_class);
	}
	return NULL;
	return NULL;
}

void *EffectManager_get_resourceManager(void)
{
	if (!(EffectManager__resourceManager != NULL)) {
		EffectManager__resourceManager = ResourceManager_getInstance();
	}
	return EffectManager__resourceManager;
	return NULL;
}

void EffectManager_suspendEventHandling(void)
{
	++EffectManager_eventHandlingSuspendCount;
}

void EffectManager_resumeEventHandling(void)
{
	--EffectManager_eventHandlingSuspendCount;
}

void EffectManager_endEffectsForTarget(void *param1)
{
	EffectInstance *_loc4_ = NULL;
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	_loc4_ = NULL;
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, EffectManager_effectsPlaying)));
	_loc3_ = (int32_t)(uint32_t)(((int64_t)_loc2_ - 1));
	while (_loc3_ >= 0) {
		_loc4_ = AS3_ANY_TO(EffectInstance *, dyn_get_site(&_dx1, &EffectManager_class, List_getN(EffectManager_effectsPlaying, _loc3_), "instance"), &EffectInstance_class);
		if (any_eq(EffectInstance_get_target(_loc4_), any_obj(param1))) {
			V_EffectInstance_end(_loc4_);
		}
		_loc3_--;
	}
}

void EffectManager_setStyle(const char *param1, Any param2)
{
	const char *_loc3_ = NULL;
	_loc3_ = any_coerce_str(dyn_index_in(&EffectManager_class, EffectManager_eventsForEffectTriggers, any_str(param1)));
	if ((_loc3_ != NULL) && !as3_streq(_loc3_, "")) {
		dyn_callv_site(&_dx2, &EffectManager_class, param2, "addEventListener", 4, (Any[]){any_str(_loc3_), any_fn(NULL, (void *)EffectManager_eventHandler), any_bool(false), any_num(EventPriority_EFFECT)});
	}
}

Effect *EffectManager_createEffectForType(Any volatile param1, const char *volatile param2)
{
	Any volatile value = ANY_NULL;
	const void *volatile effectClass = NULL;
	const void *volatile cls = NULL;
	Effect *volatile effectObj = NULL;
	Any volatile doc = ANY_NULL;
	ApplicationDomain *volatile appDomain = NULL;
	Any volatile target = ANY_NULL;
	const char *volatile type = NULL;
	const char *volatile trigger = NULL;
	effectClass = NULL;
	cls = NULL;
	effectObj = NULL;
	doc = any_obj(NULL);
	appDomain = NULL;
	target = param1;
	type = param2;
	trigger = any_coerce_str(dyn_index_in(&EffectManager_class, EffectManager_effectTriggersForEvent, any_str(type)));
	if (as3_streq(trigger, "")) {
		trigger = AS3_CAT(type, "Effect");
	}
	value = dyn_callv_site(&_dx3, &EffectManager_class, target, "getStyle", 1, (Any[]){any_str(trigger)});
	if (!(any_to_bool(value))) {
		return NULL;
	}
	if (value.tag == ANY_T_CLASS) {
		cls = any_to_classref(value);
		return AS3_ANY_TO(Effect *, as3_newv(cls, 1, (Any[]){target}), &Effect_class);
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (any_is_str(value)) {
				doc = dyn_get_site(&_dx4, &EffectManager_class, target, "parentDocument");
				if (!(any_to_bool(doc))) {
					doc = FlexGlobals_topLevelApplication;
				}
				effectObj = ((Effect *)any_cast(dyn_index_in(&EffectManager_class, doc, value), &Effect_class));
			} else if (as3_is(any_to_inst(value), &Effect_class)) {
				effectObj = ((Effect *)any_cast(value, &Effect_class));
			}
			if (effectObj != NULL) {
				Effect_set_target(effectObj, target);
				{ Effect *_ret = effectObj;
				as3_try_leave();
				return _ret; }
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
	if (as3_is(any_to_inst(target), &UIComponent_class) && dyn_bool_site(&_dx5, &EffectManager_class, target, "moduleFactory")) {
		appDomain = AS3_ANY_TO(ApplicationDomain *, dyn_index_in(&EffectManager_class, dyn_callv_site(&_dx7, &EffectManager_class, dyn_get_site(&_dx6, &EffectManager_class, target, "moduleFactory"), "info", 0, NULL), any_str("currentDomain")), &ApplicationDomain_class);
		if (ApplicationDomain_hasDefinition((ApplicationDomain *)appDomain, AS3_CAT("mx.effects.", any_to_str(value)))) {
			effectClass = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)appDomain, AS3_CAT("mx.effects.", any_to_str(value))));
		}
	}
	if (!(effectClass != NULL)) {
		effectClass = any_to_classref(dyn_callv_site(&_dx9, &EffectManager_class, dyn_get_site(&_dx8, &EffectManager_class, target, "systemManager"), "getDefinitionByName", 1, (Any[]){any_str(AS3_CAT("mx.effects.", any_to_str(value)))}));
	}
	if (effectClass != NULL) {
		return AS3_ANY_TO(Effect *, as3_newv(effectClass, 1, (Any[]){target}), &Effect_class);
	}
	return NULL;
	return NULL;
}

bool EffectManager_animateSameProperty(Effect *param1, Effect *param2, EffectInstance *param3)
{
	As3List *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	if (any_eq(Effect_get_target(param1), EffectInstance_get_target(param3))) {
		_loc4_ = V_Effect_getAffectedProperties(param1);
		_loc5_ = V_Effect_getAffectedProperties(param2);
		_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
		_loc7_ = (int32_t)(List_length(AS3_NN(As3List *, _loc5_)));
		_loc8_ = 0;
		while (_loc8_ < _loc6_) {
			_loc9_ = 0;
			while (true) {
				if (_loc9_ >= _loc7_) {
					_loc8_++;
					goto _lbl1_cont;
				}
				if (any_eq(List_get(_loc4_, _loc8_), List_get(_loc5_, _loc9_))) {
					break;
				}
				_loc9_++;
			}
			return true;
			_lbl1_cont: ;
		}
		_lbl1_end: ;
	}
	return false;
	return false;
}

void EffectManager_startBitmapEffect(void *param1)
{
	EffectManager_cacheOrUncacheTargetAsBitmap(param1, true, true);
}

void EffectManager_endBitmapEffect(void *param1)
{
	EffectManager_cacheOrUncacheTargetAsBitmap(param1, false, true);
}

void EffectManager_startVectorEffect(void *param1)
{
	EffectManager_cacheOrUncacheTargetAsBitmap(param1, true, false);
}

void EffectManager_endVectorEffect(void *param1)
{
	EffectManager_cacheOrUncacheTargetAsBitmap(param1, false, false);
}

void EffectManager_cacheOrUncacheTargetAsBitmap(void *param1, bool param2, bool param3)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	Any _loc6_ = ANY_NULL;
	void *_t1;
	Number _t2;
	void *_t3;
	void *_t4;
	void *_t5;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = any_obj(NULL);
	_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, EffectManager_targetsInfo)));
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		if (any_eq(dyn_get_site(&_dx10, &EffectManager_class, List_get(EffectManager_targetsInfo, _loc5_), "target"), any_obj(param1))) {
			_loc6_ = List_get(EffectManager_targetsInfo, _loc5_);
			break;
		}
		_loc5_++;
	}
	if (!(any_to_bool(_loc6_))) {
		_loc6_ = any_obj(Dict_of(3, "target", any_obj(param1), "bitmapEffectsCount", any_num(0), "vectorEffectsCount", any_num(0)));
		List_push(AS3_NN(As3List *, EffectManager_targetsInfo), _loc6_);
	}
	if (param2) {
		if (param3) {
			dyn_set_site(&_dx11, &EffectManager_class, _loc6_, "bitmapEffectsCount", any_num(((+(any_to_num(dyn_get_site(&_dx11, &EffectManager_class, _loc6_, "bitmapEffectsCount")))) + 1)));
			if (any_eq(dyn_get_site(&_dx12, &EffectManager_class, _loc6_, "vectorEffectsCount"), any_num(0)) && as3_is_IDeferredInstantiationUIComponent(param1)) {
				V_IDeferredInstantiationUIComponent_set_cacheHeuristic((void *)(_t1 = param1, _t1 == NULL || as3_is_IDeferredInstantiationUIComponent(_t1) ? (IDeferredInstantiationUIComponent *)_t1 : (IDeferredInstantiationUIComponent *)as3_cast_fail(any_obj(_t1), "IDeferredInstantiationUIComponent")), true);
			}
		} else if ((((_t2 = any_to_num(dyn_get_site(&_dx13, &EffectManager_class, _loc6_, "vectorEffectsCount")), dyn_set_site(&_dx13, &EffectManager_class, _loc6_, "vectorEffectsCount", any_num(((+(any_to_num(dyn_get_site(&_dx13, &EffectManager_class, _loc6_, "vectorEffectsCount")))) + 1))), _t2) == 0) && as3_is_IDeferredInstantiationUIComponent(param1)) && as3_streq(V_IDeferredInstantiationUIComponent_get_cachePolicy((_t3 = param1, _t3 == NULL || as3_is_IDeferredInstantiationUIComponent(_t3) ? (IDeferredInstantiationUIComponent *)_t3 : (IDeferredInstantiationUIComponent *)as3_cast_fail(any_obj(_t3), "IDeferredInstantiationUIComponent"))), UIComponentCachePolicy_AUTO)) {
			V_IFlexDisplayObject_set_cacheAsBitmap(param1, false);
		}
	} else {
		if (param3) {
			if (!any_eq(dyn_get_site(&_dx14, &EffectManager_class, _loc6_, "bitmapEffectsCount"), any_num(0))) {
				dyn_set_site(&_dx15, &EffectManager_class, _loc6_, "bitmapEffectsCount", any_num(((+(any_to_num(dyn_get_site(&_dx15, &EffectManager_class, _loc6_, "bitmapEffectsCount")))) - 1)));
			}
			if (as3_is_IDeferredInstantiationUIComponent(param1)) {
				V_IDeferredInstantiationUIComponent_set_cacheHeuristic((void *)(_t4 = param1, _t4 == NULL || as3_is_IDeferredInstantiationUIComponent(_t4) ? (IDeferredInstantiationUIComponent *)_t4 : (IDeferredInstantiationUIComponent *)as3_cast_fail(any_obj(_t4), "IDeferredInstantiationUIComponent")), false);
			}
		} else if (!any_eq(dyn_get_site(&_dx16, &EffectManager_class, _loc6_, "vectorEffectsCount"), any_num(0))) {
			if (any_eq(dyn_set_site(&_dx17, &EffectManager_class, _loc6_, "vectorEffectsCount", any_num(((+(any_to_num(dyn_get_site(&_dx17, &EffectManager_class, _loc6_, "vectorEffectsCount")))) - 1))), any_num(0)) && !any_eq(dyn_get_site(&_dx18, &EffectManager_class, _loc6_, "bitmapEffectsCount"), any_num(0))) {
				_loc4_ = AS3_INT(any_to_num(dyn_get_site(&_dx19, &EffectManager_class, _loc6_, "bitmapEffectsCount")));
				_loc5_ = 0;
				while (_loc5_ < _loc4_) {
					if (as3_is_IDeferredInstantiationUIComponent(param1)) {
						V_IDeferredInstantiationUIComponent_set_cacheHeuristic((void *)(_t5 = param1, _t5 == NULL || as3_is_IDeferredInstantiationUIComponent(_t5) ? (IDeferredInstantiationUIComponent *)_t5 : (IDeferredInstantiationUIComponent *)as3_cast_fail(any_obj(_t5), "IDeferredInstantiationUIComponent")), true);
					}
					_loc5_++;
				}
			}
		}
		if (any_eq(dyn_get_site(&_dx20, &EffectManager_class, _loc6_, "bitmapEffectsCount"), any_num(0)) && any_eq(dyn_get_site(&_dx21, &EffectManager_class, _loc6_, "vectorEffectsCount"), any_num(0))) {
			_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, EffectManager_targetsInfo)));
			_loc5_ = 0;
			while (_loc5_ < _loc4_) {
				if (any_eq(dyn_get_site(&_dx22, &EffectManager_class, List_get(EffectManager_targetsInfo, _loc5_), "target"), any_obj(param1))) {
					List_spliceDrop(AS3_NN(As3List *, EffectManager_targetsInfo), _loc5_, 1, NULL);
					break;
				}
				_loc5_++;
			}
		}
	}
}

void EffectManager_registerEffectTrigger(const char *param1, const char *param2)
{
	Number _loc3_ = NAN;
	_loc3_ = NAN;
	if (!as3_streq(param1, "")) {
		if (as3_streq(param2, "")) {
			_loc3_ = as3_strlen(AS3_NN(const char *, param1));
			if ((_loc3_ > 6) && as3_streq(as3_str_substring(AS3_NN(const char *, param1), (_loc3_ - 6), 0x7fffffff), "Effect")) {
				param2 = as3_str_substring(AS3_NN(const char *, param1), 0, (_loc3_ - 6));
			}
		}
		if (!as3_streq(param2, "")) {
			dyn_index_set_in(&EffectManager_class, EffectManager_effectTriggersForEvent, any_str(param2), any_str(param1));
			dyn_index_set_in(&EffectManager_class, EffectManager_eventsForEffectTriggers, any_str(param1), any_str(param2));
		}
	}
}

const char *EffectManager_getEventForEffectTrigger(const char *volatile param1)
{
	const char *volatile effectTrigger = NULL;
	effectTrigger = param1;
	if (!(any_to_bool(EffectManager_eventsForEffectTriggers))) {
		return "";
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			{ const char *_ret = any_coerce_str(dyn_index_in(&EffectManager_class, EffectManager_eventsForEffectTriggers, any_str(effectTrigger)));
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			return "";
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return NULL;
}

void EffectManager_eventHandler(Event *param1)
{
	FocusEvent *_loc2_ = NULL;
	DisplayObject *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	DisplayObjectContainer *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	int32_t _t1;
	As3List *_t2;
	int32_t _t3;
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = NULL;
	_loc6_ = 0;
	if (!(as3_is_IFlexDisplayObject(any_to_inst(AS3_NN(Event *, param1)->currentTarget)))) {
		return;
	}
	if (EffectManager_eventHandlingSuspendCount > 0) {
		return;
	}
	if (as3_is((void *)param1, &FocusEvent_class) && ((as3_streq(AS3_NN(Event *, param1)->type, FocusEvent_FOCUS_OUT) || as3_streq(AS3_NN(Event *, param1)->type, FocusEvent_FOCUS_IN)))) {
		_loc2_ = ((FocusEvent *)as3_cast((void *)param1, &FocusEvent_class));
		if (any_to_bool(AS3_NN(FocusEvent *, _loc2_)->relatedObject) && ((any_to_bool(dyn_callv_site(&_dx23, &EffectManager_class, AS3_NN(FocusEvent *, _loc2_)->currentTarget, "contains", 1, (Any[]){AS3_NN(FocusEvent *, _loc2_)->relatedObject})) || any_eq(AS3_NN(FocusEvent *, _loc2_)->currentTarget, AS3_NN(FocusEvent *, _loc2_)->relatedObject)))) {
			return;
		}
	}
	if (((as3_streq(AS3_NN(Event *, param1)->type, Event_ADDED) || as3_streq(AS3_NN(Event *, param1)->type, Event_REMOVED))) && !any_eq(AS3_NN(Event *, param1)->target, AS3_NN(Event *, param1)->currentTarget)) {
		return;
	}
	if (as3_streq(AS3_NN(Event *, param1)->type, Event_REMOVED)) {
		if (as3_is(any_to_inst(AS3_NN(Event *, param1)->target), &UIComponent_class)) {
			if (UIComponent_get_initialized(((UIComponent *)any_cast(AS3_NN(Event *, param1)->target, &UIComponent_class))) == false) {
				return;
			}
			if (UIComponent_get_isEffectStarted(((UIComponent *)any_cast(AS3_NN(Event *, param1)->target, &UIComponent_class)))) {
				_loc4_ = 0;
				while (_t1 = _loc4_, ((int64_t)_t1 < (int64_t)(List_length(AS3_NN(As3List *, AS3_NN(UIComponent *, ((UIComponent *)any_cast(AS3_NN(Event *, param1)->target, &UIComponent_class)))->_effectsStarted))))) {
					if (as3_streq(any_to_str(dyn_get_site(&_dx25, &EffectManager_class, dyn_get_site(&_dx24, &EffectManager_class, (_t2 = AS3_NN(UIComponent *, ((UIComponent *)any_cast(AS3_NN(Event *, param1)->target, &UIComponent_class)))->_effectsStarted, _t3 = _loc4_, List_get(_t2, _t3)), "triggerEvent"), "type")), Event_REMOVED)) {
						return;
					}
					_loc4_++;
				}
			}
		}
		_loc3_ = AS3_AS(any_to_inst(AS3_NN(Event *, param1)->target), DisplayObject);
		if (_loc3_ != NULL) {
			_loc5_ = AS3_AS((void *)V_DisplayObject_get_parent(_loc3_), DisplayObjectContainer);
			if (_loc5_ != NULL) {
				_loc6_ = V_DisplayObjectContainer_getChildIndex(_loc5_, _loc3_);
				if (_loc6_ >= 0) {
					if (as3_is((void *)_loc3_, &UIComponent_class)) {
						UIComponent_callLater((UIComponent *)((UIComponent *)as3_cast((void *)_loc3_, &UIComponent_class)), any_fn(NULL, (void *)EffectManager_removedEffectHandler), LIST(any_obj(_loc3_), any_obj(_loc5_), any_num(_loc6_), any_obj(param1)));
					}
				}
			}
		}
	} else {
		EffectManager_createAndPlayEffect(param1, AS3_NN(Event *, param1)->currentTarget);
	}
}

void EffectManager_createAndPlayEffect(Event *param1, Any param2)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	const char *_loc9_ = NULL;
	const char *_loc10_ = NULL;
	As3List *_loc11_ = NULL;
	As3List *_loc12_ = NULL;
	As3List *_loc13_ = NULL;
	As3List *_loc14_ = NULL;
	EffectInstance *_loc15_ = NULL;
	Effect *_loc3_ = NULL;
	As3List *_loc8_ = NULL;
	void *_t1;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc9_ = NULL;
	_loc10_ = NULL;
	_loc11_ = NULL;
	_loc12_ = NULL;
	_loc13_ = NULL;
	_loc14_ = NULL;
	_loc15_ = NULL;
	_loc3_ = EffectManager_createEffectForType(param2, AS3_NN(Event *, param1)->type);
	if (!(_loc3_ != NULL)) {
		return;
	}
	if (as3_is((void *)_loc3_, &Zoom_class) && as3_streq(AS3_NN(Event *, param1)->type, MoveEvent_MOVE)) {
		_loc9_ = V_IResourceManager_getString(EffectManager_get_resourceManager(), "effects", "incorrectTrigger", NULL, NULL);
		as3_throw(any_obj(Error_new(_loc9_, 0)));
	}
	if (any_eq(dyn_get_site(&_dx26, &EffectManager_class, param2, "initialized"), any_bool(false))) {
		_loc10_ = AS3_NN(Event *, param1)->type;
		if ((((as3_streq(_loc10_, MoveEvent_MOVE) || as3_streq(_loc10_, ResizeEvent_RESIZE)) || as3_streq(_loc10_, FlexEvent_SHOW)) || as3_streq(_loc10_, FlexEvent_HIDE)) || as3_streq(_loc10_, Event_CHANGE)) {
			_loc3_ = NULL;
			return;
		}
	}
	if (as3_is_IUIComponent(any_to_inst(Effect_get_target(_loc3_)))) {
		_loc11_ = V_IUIComponent_get_tweeningProperties((_t1 = ((void *)any_to_obj(Effect_get_target(_loc3_))), _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent")));
		if (((_loc11_ != NULL)) && ((int64_t)(List_length(AS3_NN(As3List *, _loc11_))) > (int64_t)0)) {
			_loc12_ = V_Effect_getAffectedProperties(_loc3_);
			_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, _loc11_)));
			_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, _loc12_)));
			_loc5_ = 0;
			while (_loc5_ < _loc4_) {
				_loc7_ = 0;
				while (true) {
					if (_loc7_ >= _loc6_) {
						_loc5_++;
						goto _lbl2_cont;
					}
					if (any_eq(List_get(_loc11_, _loc5_), List_get(_loc12_, _loc7_))) {
						break;
					}
					_loc7_++;
				}
				_loc3_ = NULL;
				return;
				_lbl2_cont: ;
			}
			_lbl2_end: ;
		}
	}
	if (as3_is(any_to_inst(Effect_get_target(_loc3_)), &UIComponent_class) && UIComponent_get_isEffectStarted(((UIComponent *)any_cast(Effect_get_target(_loc3_), &UIComponent_class)))) {
		_loc13_ = V_Effect_getAffectedProperties(_loc3_);
		_loc5_ = 0;
		while ((int64_t)_loc5_ < (int64_t)(List_length(AS3_NN(As3List *, _loc13_)))) {
			_loc14_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx27, &EffectManager_class, Effect_get_target(_loc3_), "getEffectsForProperty", 1, (Any[]){List_get(_loc13_, _loc5_)})));
			if ((int64_t)(List_length(AS3_NN(As3List *, _loc14_))) > (int64_t)0) {
				if (as3_streq(AS3_NN(Event *, param1)->type, ResizeEvent_RESIZE)) {
					return;
				}
				_loc7_ = 0;
				while ((int64_t)_loc7_ < (int64_t)(List_length(AS3_NN(As3List *, _loc14_)))) {
					_loc15_ = AS3_ITEM_TO(EffectInstance *, List_get(_loc14_, _loc7_), List_getObj(_loc14_, _loc7_), &EffectInstance_class);
					if (as3_streq(AS3_NN(Event *, param1)->type, FlexEvent_SHOW) && AS3_NN(EffectInstance *, _loc15_)->hideOnEffectEnd) {
						dyn_callv_site(&_dx28, &EffectManager_class, EffectInstance_get_target(_loc15_), "removeEventListener", 2, (Any[]){any_str(FlexEvent_SHOW), any_fn(_loc15_, (void *)EffectInstance_eventHandler)});
						AS3_NN(EffectInstance *, _loc15_)->hideOnEffectEnd = false;
					}
					V_EffectInstance_end(_loc15_);
					_loc7_++;
				}
			}
			_loc5_++;
		}
	}
	Effect_set_triggerEvent(_loc3_, param1);
	V_EventDispatcher_addEventListener(_loc3_, EffectEvent_EFFECT_END, any_fn(NULL, (void *)EffectManager_effectEndHandler), false, 0, false);
	EffectManager_set_lastEffectCreated(_loc3_);
	_loc8_ = Effect_play((Effect *)_loc3_, NULL, false);
	_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, _loc8_)));
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		List_push(AS3_NN(As3List *, EffectManager_effectsPlaying), any_obj(EffectNode_new(_loc3_, AS3_ITEM_TO(EffectInstance *, List_get(_loc8_, _loc5_), List_getObj(_loc8_, _loc5_), &EffectInstance_class))));
		_loc5_++;
	}
	if (AS3_NN(Effect *, _loc3_)->suspendBackgroundProcessing) {
		(UIComponent_inited ? (void)0 : UIComponent_static_init()), UIComponent_suspendBackgroundProcessing();
	}
}

void EffectManager_removedEffectHandler(DisplayObject *param1, DisplayObjectContainer *param2, int32_t param3, Event *param4)
{
	void *_t1;
	EffectManager_suspendEventHandling();
	if (as3_is_IVisualElementContainer((void *)param2) && as3_is_IVisualElement((void *)param1)) {
		V_IVisualElementContainer_addElementAt((_t1 = (void *)param2, _t1 == NULL || as3_is_IVisualElementContainer(_t1) ? (IVisualElementContainer *)_t1 : (IVisualElementContainer *)as3_cast_fail(any_obj(_t1), "IVisualElementContainer")), (void *)as3_as_IVisualElement((void *)param1), param3);
	} else {
		V_DisplayObjectContainer_addChildAt(param2, param1, param3);
	}
	EffectManager_resumeEventHandling();
	EffectManager_createAndPlayEffect(param4, any_obj(param1));
}

void EffectManager_effectEndHandler(EffectEvent *param1)
{
	DisplayObject *_loc5_ = NULL;
	DisplayObjectContainer *_loc6_ = NULL;
	void *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	Number _loc4_ = NAN;
	void *_t1;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc2_ = AS3_NN(EffectEvent *, param1)->effectInstance;
	_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, EffectManager_effectsPlaying)));
	_loc4_ = (int32_t)(uint32_t)(((int64_t)_loc3_ - 1));
	while (_loc4_ >= 0) {
		if (any_eq(dyn_get_site(&_dx29, &EffectManager_class, List_getN(EffectManager_effectsPlaying, _loc4_), "instance"), any_obj(_loc2_))) {
			List_spliceDrop(AS3_NN(As3List *, EffectManager_effectsPlaying), AS3_INT(_loc4_), 1, NULL);
			break;
		}
		_loc4_--;
	}
	if (any_eq(dyn_get_site(&_dx30, &EffectManager_class, any_obj(_loc2_), "hideOnEffectEnd"), any_bool(true))) {
		dyn_callv_site(&_dx31, &EffectManager_class, V_IEffectInstance_get_target(_loc2_), "removeEventListener", 2, (Any[]){any_str(FlexEvent_SHOW), dyn_get_site(&_dx32, &EffectManager_class, any_obj(_loc2_), "eventHandler")});
		dyn_callv_site(&_dx33, &EffectManager_class, V_IEffectInstance_get_target(_loc2_), "setVisible", 2, (Any[]){any_bool(false), any_bool(true)});
	}
	if ((V_IEffectInstance_get_triggerEvent(_loc2_) != NULL) && as3_streq(AS3_NN(Event *, V_IEffectInstance_get_triggerEvent(_loc2_))->type, Event_REMOVED)) {
		_loc5_ = AS3_AS(any_to_inst(V_IEffectInstance_get_target(_loc2_)), DisplayObject);
		if (_loc5_ != NULL) {
			_loc6_ = AS3_AS((void *)V_DisplayObject_get_parent(_loc5_), DisplayObjectContainer);
			if (_loc6_ != NULL) {
				EffectManager_suspendEventHandling();
				if (as3_is_IVisualElementContainer((void *)_loc6_) && as3_is_IVisualElement((void *)_loc5_)) {
					V_IVisualElementContainer_removeElement((_t1 = (void *)_loc6_, _t1 == NULL || as3_is_IVisualElementContainer(_t1) ? (IVisualElementContainer *)_t1 : (IVisualElementContainer *)as3_cast_fail(any_obj(_t1), "IVisualElementContainer")), (void *)as3_as_IVisualElement((void *)_loc5_));
				} else {
					V_DisplayObjectContainer_removeChild(_loc6_, _loc5_);
				}
				EffectManager_resumeEventHandling();
			}
		}
	}
	if (V_IEffectInstance_get_suspendBackgroundProcessing(_loc2_)) {
		(UIComponent_inited ? (void)0 : UIComponent_static_init()), UIComponent_resumeBackgroundProcessing();
	}
}

void EffectManager_effectStarted(EffectInstance *param1)
{
	Dict_set(EffectManager_effects, any_obj(param1), any_num(1));
}

void EffectManager_effectFinished(EffectInstance *param1)
{
	dyn_delete(any_obj(EffectManager_effects), any_obj(param1));
}

bool EffectManager_effectsInEffect(void)
{
	Any _loc1_ = ANY_UNDEF;
	int32_t _loc2_ = 0;
	Any _loc3_ = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	_loc1_ = ANY_UNDEF;
	_loc2_ = 0;
	_loc3_ = any_obj(EffectManager_effects);
	for (_o1 = _loc3_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = List_get(_l1, _i1);
		return true;
	}
	return false;
	return false;
}

bool EffectManager_inited;
void EffectManager_static_init(void)
{
	if (EffectManager_inited)
		return;
	EffectManager_inited = true;
	EventDispatcher_static_init();
	EffectManager_effectsPlaying = List_new();
	EffectManager_effectTriggersForEvent = any_obj(Dict_new());
	EffectManager_eventsForEffectTriggers = any_obj(Dict_new());
	EffectManager_targetsInfo = List_new();
	EffectManager_effects = Dict_newWeak(true);
}
