/* mx/effects/EffectInstance.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

const char *EffectInstance_VERSION = "4.1.0.16076";

static const GameVT EffectInstance_gvt = {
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
	.EffectInstance_set_playReversed = (void *)EffectInstance_set_playReversed,
	.EffectInstance_get_playheadTime = (void *)EffectInstance_get_playheadTime,
	.EffectInstance_set_playheadTime = (void *)EffectInstance_set_playheadTime,
	.EffectInstance_pause = (void *)EffectInstance_pause,
	.EffectInstance_stop = (void *)EffectInstance_stop,
	.EffectInstance_resume = (void *)EffectInstance_resume,
	.EffectInstance_reverse = (void *)EffectInstance_reverse,
	.EffectInstance_end = (void *)EffectInstance_end,
	.EffectInstance_initEffect = (void *)EffectInstance_initEffect,
	.EffectInstance_play = (void *)EffectInstance_play,
	.EffectInstance_finishEffect = (void *)EffectInstance_finishEffect,
	.IEffectInstance_get_className = (void *)EffectInstance_get_className,
	.IEffectInstance_get_duration = (void *)EffectInstance_get_duration,
	.IEffectInstance_set_duration = (void *)EffectInstance_set_duration,
	.IEffectInstance_get_effect = (void *)EffectInstance_get_effect,
	.IEffectInstance_set_effect = (void *)EffectInstance_set_effect,
	.IEffectInstance_get_effectTargetHost = (void *)EffectInstance_get_effectTargetHost,
	.IEffectInstance_set_effectTargetHost = (void *)EffectInstance_set_effectTargetHost,
	.IEffectInstance_get_hideFocusRing = (void *)EffectInstance_get_hideFocusRing,
	.IEffectInstance_set_hideFocusRing = (void *)EffectInstance_set_hideFocusRing,
	.IEffectInstance_get_playheadTime = (void *)EffectInstance_get_playheadTime,
	.IEffectInstance_set_playheadTime = (void *)EffectInstance_set_playheadTime,
	.IEffectInstance_get_propertyChanges = (void *)EffectInstance_get_propertyChanges,
	.IEffectInstance_set_propertyChanges = (void *)EffectInstance_set_propertyChanges,
	.IEffectInstance_get_repeatCount = (void *)EffectInstance_get_repeatCount,
	.IEffectInstance_set_repeatCount = (void *)EffectInstance_set_repeatCount,
	.IEffectInstance_get_repeatDelay = (void *)EffectInstance_get_repeatDelay,
	.IEffectInstance_set_repeatDelay = (void *)EffectInstance_set_repeatDelay,
	.IEffectInstance_get_startDelay = (void *)EffectInstance_get_startDelay,
	.IEffectInstance_set_startDelay = (void *)EffectInstance_set_startDelay,
	.IEffectInstance_get_suspendBackgroundProcessing = (void *)EffectInstance_get_suspendBackgroundProcessing,
	.IEffectInstance_set_suspendBackgroundProcessing = (void *)EffectInstance_set_suspendBackgroundProcessing,
	.IEffectInstance_get_target = (void *)EffectInstance_get_target,
	.IEffectInstance_set_target = (void *)EffectInstance_set_target,
	.IEffectInstance_get_triggerEvent = (void *)EffectInstance_get_triggerEvent,
	.IEffectInstance_set_triggerEvent = (void *)EffectInstance_set_triggerEvent,
	.IEffectInstance_initEffect = (void *)EffectInstance_initEffect,
	.IEffectInstance_startEffect = (void *)EffectInstance_startEffect,
	.IEffectInstance_play = (void *)EffectInstance_play,
	.IEffectInstance_pause = (void *)EffectInstance_pause,
	.IEffectInstance_stop = (void *)EffectInstance_stop,
	.IEffectInstance_resume = (void *)EffectInstance_resume,
	.IEffectInstance_reverse = (void *)EffectInstance_reverse,
	.IEffectInstance_end = (void *)EffectInstance_end,
	.IEffectInstance_finishEffect = (void *)EffectInstance_finishEffect,
	.IEffectInstance_finishRepeat = (void *)EffectInstance_finishRepeat,
};
static const As3GcRef EffectInstance_gcRefs[] = {
	{(uint16_t)offsetof(EffectInstance, _listeners), 1},
	{(uint16_t)offsetof(EffectInstance, _dispatchTarget), 1},
	{(uint16_t)offsetof(EffectInstance, delayTimer), 0},
	{(uint16_t)offsetof(EffectInstance, parentCompositeEffectInstance), 0},
	{(uint16_t)offsetof(EffectInstance, _effect), 0},
	{(uint16_t)offsetof(EffectInstance, _effectTargetHost), 0},
	{(uint16_t)offsetof(EffectInstance, _propertyChanges), 0},
	{(uint16_t)offsetof(EffectInstance, _target), 1},
	{(uint16_t)offsetof(EffectInstance, _triggerEvent), 0},
};
const As3Class EffectInstance_class = {
	"EffectInstance", &EventDispatcher_class, NULL,
	.gvt = &EffectInstance_gvt,
	.gcRefs = EffectInstance_gcRefs,
	.gcRefCount = 9,
	.qualified = "mx.effects::EffectInstance",
};

EffectInstance *EffectInstance_new(Any param1)
{
	if (!EffectInstance_inited)
		EffectInstance_static_init();
	EffectInstance *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EffectInstance_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->delayStartTime = 0;
	self->delayElapsedTime = 0;
	self->durationExplicitlySet = false;
	self->hideOnEffectEnd = false;
	self->playCount = 0;
	self->stopRepeat = false;
	self->_duration = 500;
	self->_repeatCount = 0;
	self->_repeatDelay = 0;
	self->_startDelay = 0;
	self->_suspendBackgroundProcessing = false;
	AS3_STORE_WB_ANY(self->_target, ANY_NULL);
	EffectInstance_ctor(self, param1);
	return self;
}

void EffectInstance_ctor(EffectInstance *self, Any param1)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	EffectInstance_set_target(self, param1);
}

Number EffectInstance_get_actualDuration(EffectInstance *self)
{
	Number _loc1_ = NAN;
	AS3_SELF(self);
	_loc1_ = NAN;
	if (EffectInstance_get_repeatCount(self) > 0) {
		_loc1_ = (((EffectInstance_get_duration(self) * EffectInstance_get_repeatCount(self)) + ((Number)(EffectInstance_get_repeatDelay(self)) * (((int64_t)(EffectInstance_get_repeatCount(self)) - 1)))) + EffectInstance_get_startDelay(self));
	}
	return _loc1_;
	return NAN;
}

const char *EffectInstance_get_className(EffectInstance *self)
{
	AS3_SELF(self);
	return NameUtil_getUnqualifiedClassName(any_obj(self));
	return NULL;
}

Number EffectInstance_get_duration(EffectInstance *self)
{
	AS3_SELF(self);
	if (!self->durationExplicitlySet && (self->parentCompositeEffectInstance != NULL)) {
		return EffectInstance_get_duration(self->parentCompositeEffectInstance);
	}
	return self->_duration;
	return NAN;
}

void EffectInstance_set_duration(EffectInstance *self, Number param1)
{
	AS3_SELF(self);
	self->durationExplicitlySet = true;
	self->_duration = param1;
}

void *EffectInstance_get_effect(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_effect;
	return NULL;
}

void EffectInstance_set_effect(EffectInstance *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_effect, param1);
}

void *EffectInstance_get_effectTargetHost(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_effectTargetHost;
	return NULL;
}

void EffectInstance_set_effectTargetHost(EffectInstance *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_effectTargetHost, param1);
}

bool EffectInstance_get_hideFocusRing(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_hideFocusRing;
	return false;
}

void EffectInstance_set_hideFocusRing(EffectInstance *self, bool param1)
{
	AS3_SELF(self);
	self->_hideFocusRing = param1;
}

Number EffectInstance_get_playheadTime(EffectInstance *self)
{
	AS3_SELF(self);
	return ((Math_max((Number)(((int64_t)self->playCount - 1)), 0) * ((EffectInstance_get_duration(self) + EffectInstance_get_repeatDelay(self)))) + ((EffectInstance_get_playReversed(self) ? 0 : EffectInstance_get_startDelay(self))));
	return NAN;
}

void EffectInstance_set_playheadTime(EffectInstance *self, Number param1)
{
	EffectInstance *_t1;
	EffectInstance *_t2;
	AS3_SELF(self);
	if ((self->delayTimer != NULL) && Timer_get_running(self->delayTimer)) {
		Timer_reset((Timer *)self->delayTimer);
		if (param1 < EffectInstance_get_startDelay(self)) {
			_t1 = self, AS3_STORE_FIELD(Timer *, AS3_NN(EffectInstance *, _t1), AS3_NN(EffectInstance *, _t1)->delayTimer, Timer_new((EffectInstance_get_startDelay(self) - param1), 1));
			_t2 = self, AS3_NN(EffectInstance *, _t2)->delayStartTime = as3_getTimer();
			V_EventDispatcher_addEventListener(self->delayTimer, TimerEvent_TIMER, any_fn(self, (void *)EffectInstance_delayTimerHandler), false, 0, false);
			Timer_start((Timer *)self->delayTimer);
		} else {
			self->playCount = 0;
			V_EffectInstance_play(self);
		}
	}
}

bool EffectInstance_get_playReversed(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_playReversed;
	return false;
}

void EffectInstance_set_playReversed(EffectInstance *self, bool param1)
{
	AS3_SELF(self);
	self->_playReversed = param1;
}

PropertyChanges *EffectInstance_get_propertyChanges(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_propertyChanges;
	return NULL;
}

void EffectInstance_set_propertyChanges(EffectInstance *self, PropertyChanges *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(PropertyChanges *, self, self->_propertyChanges, param1);
}

int32_t EffectInstance_get_repeatCount(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_repeatCount;
	return 0;
}

void EffectInstance_set_repeatCount(EffectInstance *self, int32_t param1)
{
	AS3_SELF(self);
	self->_repeatCount = param1;
}

int32_t EffectInstance_get_repeatDelay(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_repeatDelay;
	return 0;
}

void EffectInstance_set_repeatDelay(EffectInstance *self, int32_t param1)
{
	AS3_SELF(self);
	self->_repeatDelay = param1;
}

int32_t EffectInstance_get_startDelay(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_startDelay;
	return 0;
}

void EffectInstance_set_startDelay(EffectInstance *self, int32_t param1)
{
	AS3_SELF(self);
	self->_startDelay = param1;
}

bool EffectInstance_get_suspendBackgroundProcessing(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_suspendBackgroundProcessing;
	return false;
}

void EffectInstance_set_suspendBackgroundProcessing(EffectInstance *self, bool param1)
{
	AS3_SELF(self);
	self->_suspendBackgroundProcessing = param1;
}

Any EffectInstance_get_target(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_target;
	return ANY_NULL;
}

void EffectInstance_set_target(EffectInstance *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_target, param1);
}

Event *EffectInstance_get_triggerEvent(EffectInstance *self)
{
	AS3_SELF(self);
	return self->_triggerEvent;
	return NULL;
}

void EffectInstance_set_triggerEvent(EffectInstance *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Event *, self, self->_triggerEvent, param1);
}

void EffectInstance_initEffect(EffectInstance *self, Event *param1)
{
	int _s1;
	const char *_t2;
	AS3_SELF(self);
	EffectInstance_set_triggerEvent(self, param1);
	_t2 = AS3_NN(Event *, param1)->type;
	_s1 = as3_streq(_t2, "resizeStart") ? 0 : as3_streq(_t2, "resizeEnd") ? 1 : as3_streq(_t2, FlexEvent_HIDE) ? 2 : -1;
	switch (_s1) {
	case 0:
	case 1:
		if (!self->durationExplicitlySet) {
			EffectInstance_set_duration(self, 250);
		}
		break;
	case 2:
		dyn_callv_site(&_dx1, &EffectInstance_class, EffectInstance_get_target(self), "setVisible", 2, (Any[]){any_bool(true), any_bool(true)});
		self->hideOnEffectEnd = true;
		dyn_callv_site(&_dx2, &EffectInstance_class, EffectInstance_get_target(self), "addEventListener", 2, (Any[]){any_str(FlexEvent_SHOW), any_fn(self, (void *)EffectInstance_eventHandler)});
		;
	}
}

void EffectInstance_startEffect(EffectInstance *self)
{
	EffectInstance *_t1;
	EffectInstance *_t2;
	AS3_SELF(self);
	(EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_effectStarted(self);
	if (as3_is(any_to_inst(EffectInstance_get_target(self)), &UIComponent_class)) {
		UIComponent_effectStarted((UIComponent *)((UIComponent *)any_cast(EffectInstance_get_target(self), &UIComponent_class)), (void *)self);
	}
	if ((EffectInstance_get_startDelay(self) > 0) && !(EffectInstance_get_playReversed(self))) {
		_t1 = self, AS3_STORE_FIELD(Timer *, AS3_NN(EffectInstance *, _t1), AS3_NN(EffectInstance *, _t1)->delayTimer, Timer_new(EffectInstance_get_startDelay(self), 1));
		_t2 = self, AS3_NN(EffectInstance *, _t2)->delayStartTime = as3_getTimer();
		V_EventDispatcher_addEventListener(self->delayTimer, TimerEvent_TIMER, any_fn(self, (void *)EffectInstance_delayTimerHandler), false, 0, false);
		Timer_start((Timer *)self->delayTimer);
	} else {
		V_EffectInstance_play(self);
	}
}

void EffectInstance_play(EffectInstance *self)
{
	AS3_SELF(self);
	++self->playCount;
	V_EventDispatcher_dispatchEvent(self, (Event *)EffectEvent_new(EffectEvent_EFFECT_START, false, false, (void *)self));
	if (any_to_bool(EffectInstance_get_target(self)) && as3_is_IEventDispatcher(any_to_inst(EffectInstance_get_target(self)))) {
		dyn_callv_site(&_dx3, &EffectInstance_class, EffectInstance_get_target(self), "dispatchEvent", 1, (Any[]){any_obj(EffectEvent_new(EffectEvent_EFFECT_START, false, false, (void *)self))});
	}
}

void EffectInstance_pause(EffectInstance *self)
{
	EffectInstance *_t1;
	AS3_SELF(self);
	if (((self->delayTimer != NULL) && Timer_get_running(self->delayTimer)) && !(isnan((Number)self->delayStartTime))) {
		Timer_stop((Timer *)self->delayTimer);
		_t1 = self, AS3_NN(EffectInstance *, _t1)->delayElapsedTime = (as3_getTimer() - self->delayStartTime);
	}
}

void EffectInstance_stop(EffectInstance *self)
{
	AS3_SELF(self);
	if (self->delayTimer != NULL) {
		Timer_reset((Timer *)self->delayTimer);
	}
	self->stopRepeat = true;
	V_EventDispatcher_dispatchEvent(self, (Event *)EffectEvent_new(EffectEvent_EFFECT_STOP, false, false, (void *)self));
	if (any_to_bool(EffectInstance_get_target(self)) && as3_is_IEventDispatcher(any_to_inst(EffectInstance_get_target(self)))) {
		dyn_callv_site(&_dx4, &EffectInstance_class, EffectInstance_get_target(self), "dispatchEvent", 1, (Any[]){any_obj(EffectEvent_new(EffectEvent_EFFECT_STOP, false, false, (void *)self))});
	}
	V_EffectInstance_finishEffect(self);
}

void EffectInstance_resume(EffectInstance *self)
{
	AS3_SELF(self);
	if (((self->delayTimer != NULL) && !(Timer_get_running(self->delayTimer))) && !(isnan((Number)self->delayElapsedTime))) {
		Timer_set_delay(self->delayTimer, (!(EffectInstance_get_playReversed(self)) ? (Timer_get_delay(self->delayTimer) - self->delayElapsedTime) : self->delayElapsedTime));
		Timer_start((Timer *)self->delayTimer);
	}
}

void EffectInstance_reverse(EffectInstance *self)
{
	AS3_SELF(self);
	if (EffectInstance_get_repeatCount(self) > 0) {
		self->playCount = (int32_t)(uint32_t)(((int64_t)((int64_t)(EffectInstance_get_repeatCount(self)) - self->playCount) + 1));
	}
}

void EffectInstance_end(EffectInstance *self)
{
	AS3_SELF(self);
	if (self->delayTimer != NULL) {
		Timer_reset((Timer *)self->delayTimer);
	}
	self->stopRepeat = true;
	V_EffectInstance_finishEffect(self);
}

void EffectInstance_finishEffect(EffectInstance *self)
{
	AS3_SELF(self);
	self->playCount = 0;
	V_EventDispatcher_dispatchEvent(self, (Event *)EffectEvent_new(EffectEvent_EFFECT_END, false, false, (void *)self));
	if (any_to_bool(EffectInstance_get_target(self)) && as3_is_IEventDispatcher(any_to_inst(EffectInstance_get_target(self)))) {
		dyn_callv_site(&_dx5, &EffectInstance_class, EffectInstance_get_target(self), "dispatchEvent", 1, (Any[]){any_obj(EffectEvent_new(EffectEvent_EFFECT_END, false, false, (void *)self))});
	}
	if (as3_is(any_to_inst(EffectInstance_get_target(self)), &UIComponent_class)) {
		UIComponent_effectFinished((UIComponent *)((UIComponent *)any_cast(EffectInstance_get_target(self), &UIComponent_class)), (void *)self);
	}
	(EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_effectFinished(self);
}

void EffectInstance_finishRepeat(EffectInstance *self)
{
	EffectInstance *_t1;
	EffectInstance *_t2;
	AS3_SELF(self);
	if ((!self->stopRepeat && (self->playCount != 0)) && (((self->playCount < EffectInstance_get_repeatCount(self)) || (EffectInstance_get_repeatCount(self) == 0)))) {
		if (EffectInstance_get_repeatDelay(self) > 0) {
			_t1 = self, AS3_STORE_FIELD(Timer *, AS3_NN(EffectInstance *, _t1), AS3_NN(EffectInstance *, _t1)->delayTimer, Timer_new(EffectInstance_get_repeatDelay(self), 1));
			_t2 = self, AS3_NN(EffectInstance *, _t2)->delayStartTime = as3_getTimer();
			V_EventDispatcher_addEventListener(self->delayTimer, TimerEvent_TIMER, any_fn(self, (void *)EffectInstance_delayTimerHandler), false, 0, false);
			Timer_start((Timer *)self->delayTimer);
		} else {
			V_EffectInstance_play(self);
		}
	} else {
		V_EffectInstance_finishEffect(self);
	}
}

void EffectInstance_playWithNoDuration(EffectInstance *self)
{
	AS3_SELF(self);
	EffectInstance_set_duration(self, 0);
	EffectInstance_set_repeatCount(self, 1);
	EffectInstance_set_repeatDelay(self, 0);
	EffectInstance_set_startDelay(self, 0);
	EffectInstance_startEffect((EffectInstance *)self);
}

void EffectInstance_eventHandler(EffectInstance *self, Event *param1)
{
	AS3_SELF(self);
	if (as3_streq(AS3_NN(Event *, param1)->type, FlexEvent_SHOW) && (self->hideOnEffectEnd == true)) {
		self->hideOnEffectEnd = false;
		dyn_callv_site(&_dx6, &EffectInstance_class, AS3_NN(Event *, param1)->target, "removeEventListener", 2, (Any[]){any_str(FlexEvent_SHOW), any_fn(self, (void *)EffectInstance_eventHandler)});
	}
}

void EffectInstance_delayTimerHandler(EffectInstance *self, TimerEvent *param1)
{
	AS3_SELF(self);
	Timer_reset((Timer *)self->delayTimer);
	self->delayStartTime = NAN;
	self->delayElapsedTime = NAN;
	V_EffectInstance_play(self);
}

bool EffectInstance_inited;
void EffectInstance_static_init(void)
{
	if (EffectInstance_inited)
		return;
	EffectInstance_inited = true;
	EventDispatcher_static_init();
}
