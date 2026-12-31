/* mx/effects/effectClasses/TweenEffectInstance.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TweenEffectInstance_VERSION = "4.1.0.16076";

static const GameVT TweenEffectInstance_gvt = {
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
	.EffectInstance_set_playReversed = (void *)TweenEffectInstance_set_playReversed,
	.EffectInstance_get_playheadTime = (void *)TweenEffectInstance_get_playheadTime,
	.EffectInstance_set_playheadTime = (void *)TweenEffectInstance_set_playheadTime,
	.EffectInstance_pause = (void *)TweenEffectInstance_pause,
	.EffectInstance_stop = (void *)TweenEffectInstance_stop,
	.EffectInstance_resume = (void *)TweenEffectInstance_resume,
	.EffectInstance_reverse = (void *)TweenEffectInstance_reverse,
	.EffectInstance_end = (void *)TweenEffectInstance_end,
	.TweenEffectInstance_onTweenUpdate = (void *)TweenEffectInstance_onTweenUpdate,
	.TweenEffectInstance_onTweenEnd = (void *)TweenEffectInstance_onTweenEnd,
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
	.IEffectInstance_get_playheadTime = (void *)TweenEffectInstance_get_playheadTime,
	.IEffectInstance_set_playheadTime = (void *)TweenEffectInstance_set_playheadTime,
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
	.IEffectInstance_pause = (void *)TweenEffectInstance_pause,
	.IEffectInstance_stop = (void *)TweenEffectInstance_stop,
	.IEffectInstance_resume = (void *)TweenEffectInstance_resume,
	.IEffectInstance_reverse = (void *)TweenEffectInstance_reverse,
	.IEffectInstance_end = (void *)TweenEffectInstance_end,
	.IEffectInstance_finishEffect = (void *)EffectInstance_finishEffect,
	.IEffectInstance_finishRepeat = (void *)EffectInstance_finishRepeat,
};
static const As3GcRef TweenEffectInstance_gcRefs[] = {
	{(uint16_t)offsetof(TweenEffectInstance, _listeners), 1},
	{(uint16_t)offsetof(TweenEffectInstance, _dispatchTarget), 1},
	{(uint16_t)offsetof(TweenEffectInstance, delayTimer), 0},
	{(uint16_t)offsetof(TweenEffectInstance, parentCompositeEffectInstance), 0},
	{(uint16_t)offsetof(TweenEffectInstance, _effect), 0},
	{(uint16_t)offsetof(TweenEffectInstance, _effectTargetHost), 0},
	{(uint16_t)offsetof(TweenEffectInstance, _propertyChanges), 0},
	{(uint16_t)offsetof(TweenEffectInstance, _target), 1},
	{(uint16_t)offsetof(TweenEffectInstance, _triggerEvent), 0},
	{(uint16_t)offsetof(TweenEffectInstance, easingFunction), 1},
	{(uint16_t)offsetof(TweenEffectInstance, tween), 0},
};
const As3Class TweenEffectInstance_class = {
	"TweenEffectInstance", &EffectInstance_class, NULL,
	.gvt = &TweenEffectInstance_gvt,
	.gcRefs = TweenEffectInstance_gcRefs,
	.gcRefCount = 11,
	.qualified = "mx.effects.effectClasses::TweenEffectInstance",
};

TweenEffectInstance *TweenEffectInstance_new(Any param1)
{
	if (!TweenEffectInstance_inited)
		TweenEffectInstance_static_init();
	TweenEffectInstance *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TweenEffectInstance_class;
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
	self->needToLayout = false;
	self->_seekTime = 0;
	AS3_STORE_WB_ANY(self->easingFunction, ANY_NULL);
	TweenEffectInstance_ctor(self, param1);
	return self;
}

void TweenEffectInstance_ctor(TweenEffectInstance *self, Any param1)
{
	SUPER(EffectInstance_ctor((EffectInstance *)self, param1));
}

void TweenEffectInstance_set_playReversed(TweenEffectInstance *self, bool param1)
{
	AS3_SELF(self);
	EffectInstance_set_playReversed((EffectInstance *)self, param1);
	if (self->tween != NULL) {
		Tween_set_playReversed(self->tween, param1);
	}
}

Number TweenEffectInstance_get_playheadTime(TweenEffectInstance *self)
{
	AS3_SELF(self);
	if (self->tween != NULL) {
		return (Tween_get_playheadTime(self->tween) + EffectInstance_get_playheadTime((EffectInstance *)self));
	}
	return 0;
	return NAN;
}

void TweenEffectInstance_set_playheadTime(TweenEffectInstance *self, Number param1)
{
	AS3_SELF(self);
	if (self->tween != NULL) {
		Tween_seek((Tween *)self->tween, param1);
	} else {
		self->_seekTime = param1;
	}
}

void TweenEffectInstance_pause(TweenEffectInstance *self)
{
	AS3_SELF(self);
	SUPER(EffectInstance_pause((EffectInstance *)self));
	if (self->tween != NULL) {
		Tween_pause((Tween *)self->tween);
	}
}

void TweenEffectInstance_stop(TweenEffectInstance *self)
{
	AS3_SELF(self);
	SUPER(EffectInstance_stop((EffectInstance *)self));
	if (self->tween != NULL) {
		Tween_stop((Tween *)self->tween);
	}
}

void TweenEffectInstance_resume(TweenEffectInstance *self)
{
	AS3_SELF(self);
	SUPER(EffectInstance_resume((EffectInstance *)self));
	if (self->tween != NULL) {
		Tween_resume((Tween *)self->tween);
	}
}

void TweenEffectInstance_reverse(TweenEffectInstance *self)
{
	AS3_SELF(self);
	SUPER(EffectInstance_reverse((EffectInstance *)self));
	if (self->tween != NULL) {
		Tween_reverse((Tween *)self->tween);
	}
	EffectInstance_set_playReversed((EffectInstance *)self, !(EffectInstance_get_playReversed((EffectInstance *)self)));
}

void TweenEffectInstance_end(TweenEffectInstance *self)
{
	AS3_SELF(self);
	self->stopRepeat = true;
	if (self->delayTimer != NULL) {
		Timer_reset((Timer *)self->delayTimer);
	}
	if (self->tween != NULL) {
		Tween_endTween((Tween *)self->tween);
		AS3_STORE_FIELD(Tween *, self, self->tween, NULL);
	}
}

Tween *TweenEffectInstance_createTween(TweenEffectInstance *self, Any param1, Any param2, Any param3, Number param4, Number param5)
{
	Tween *_loc6_ = NULL;
	AS3_SELF(self);
	_loc6_ = Tween_new(param1, param2, param3, param4, param5, any_obj(NULL), any_obj(NULL));
	V_EventDispatcher_addEventListener(_loc6_, TweenEvent_TWEEN_START, any_fn(self, (void *)TweenEffectInstance_tweenEventHandler), false, 0, false);
	V_EventDispatcher_addEventListener(_loc6_, TweenEvent_TWEEN_UPDATE, any_fn(self, (void *)TweenEffectInstance_tweenEventHandler), false, 0, false);
	V_EventDispatcher_addEventListener(_loc6_, TweenEvent_TWEEN_END, any_fn(self, (void *)TweenEffectInstance_tweenEventHandler), false, 0, false);
	if (!any_is_null(self->easingFunction)) {
		Tween_set_easingFunction(_loc6_, self->easingFunction);
	}
	if (self->_seekTime > 0) {
		Tween_seek((Tween *)_loc6_, self->_seekTime);
	}
	Tween_set_playReversed(_loc6_, EffectInstance_get_playReversed((EffectInstance *)self));
	return _loc6_;
	return NULL;
}

void TweenEffectInstance_applyTweenStartValues(TweenEffectInstance *self)
{
	AS3_SELF(self);
	if (EffectInstance_get_duration((EffectInstance *)self) > 0) {
		V_TweenEffectInstance_onTweenUpdate(self, Tween_getCurrentValue((Tween *)self->tween, 0));
	}
}

void TweenEffectInstance_tweenEventHandler(TweenEffectInstance *self, TweenEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
}

void TweenEffectInstance_onTweenUpdate(TweenEffectInstance *self, Any param1)
{
	AS3_SELF(self);
}

void TweenEffectInstance_onTweenEnd(TweenEffectInstance *self, Any param1)
{
	AS3_SELF(self);
	V_TweenEffectInstance_onTweenUpdate(self, param1);
	AS3_STORE_FIELD(Tween *, self, self->tween, NULL);
	if (self->needToLayout) {
		V_ILayoutManager_validateNow(UIComponentGlobals_layoutManager);
	}
	EffectInstance_finishRepeat((EffectInstance *)self);
}

bool TweenEffectInstance_inited;
void TweenEffectInstance_static_init(void)
{
	if (TweenEffectInstance_inited)
		return;
	TweenEffectInstance_inited = true;
	EffectInstance_static_init();
}
