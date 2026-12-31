/* mx/effects/TweenEffect.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TweenEffect_VERSION = "4.1.0.16076";

static const GameVT TweenEffect_gvt = {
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
	.Effect_getAffectedProperties = (void *)Effect_getAffectedProperties,
	.Effect_initInstance = (void *)TweenEffect_initInstance,
	.IEffect_get_className = (void *)Effect_get_className,
	.IEffect_get_customFilter = (void *)Effect_get_customFilter,
	.IEffect_set_customFilter = (void *)Effect_set_customFilter,
	.IEffect_get_duration = (void *)Effect_get_duration,
	.IEffect_set_duration = (void *)Effect_set_duration,
	.IEffect_get_effectTargetHost = (void *)Effect_get_effectTargetHost,
	.IEffect_set_effectTargetHost = (void *)Effect_set_effectTargetHost,
	.IEffect_get_filter = (void *)Effect_get_filter,
	.IEffect_set_filter = (void *)Effect_set_filter,
	.IEffect_get_hideFocusRing = (void *)Effect_get_hideFocusRing,
	.IEffect_set_hideFocusRing = (void *)Effect_set_hideFocusRing,
	.IEffect_get_isPlaying = (void *)Effect_get_isPlaying,
	.IEffect_get_perElementOffset = (void *)Effect_get_perElementOffset,
	.IEffect_set_perElementOffset = (void *)Effect_set_perElementOffset,
	.IEffect_get_relevantProperties = (void *)Effect_get_relevantProperties,
	.IEffect_set_relevantProperties = (void *)Effect_set_relevantProperties,
	.IEffect_get_relevantStyles = (void *)Effect_get_relevantStyles,
	.IEffect_set_relevantStyles = (void *)Effect_set_relevantStyles,
	.IEffect_get_target = (void *)Effect_get_target,
	.IEffect_set_target = (void *)Effect_set_target,
	.IEffect_get_targets = (void *)Effect_get_targets,
	.IEffect_set_targets = (void *)Effect_set_targets,
	.IEffect_get_triggerEvent = (void *)Effect_get_triggerEvent,
	.IEffect_set_triggerEvent = (void *)Effect_set_triggerEvent,
	.IEffect_get_playheadTime = (void *)Effect_get_playheadTime,
	.IEffect_set_playheadTime = (void *)Effect_set_playheadTime,
	.IEffect_getAffectedProperties = (void *)Effect_getAffectedProperties,
	.IEffect_createInstances = (void *)Effect_createInstances,
	.IEffect_createInstance = (void *)Effect_createInstance,
	.IEffect_deleteInstance = (void *)Effect_deleteInstance,
	.IEffect_play = (void *)Effect_play,
	.IEffect_pause = (void *)Effect_pause,
	.IEffect_stop = (void *)Effect_stop,
	.IEffect_resume = (void *)Effect_resume,
	.IEffect_reverse = (void *)Effect_reverse,
	.IEffect_end = (void *)Effect_end,
	.IEffect_captureStartValues = (void *)Effect_captureStartValues,
	.IEffect_captureMoreStartValues = (void *)Effect_captureMoreStartValues,
	.IEffect_captureEndValues = (void *)Effect_captureEndValues,
};
static const As3GcRef TweenEffect_gcRefs[] = {
	{(uint16_t)offsetof(TweenEffect, _listeners), 1},
	{(uint16_t)offsetof(TweenEffect, _dispatchTarget), 1},
	{(uint16_t)offsetof(TweenEffect, _instances), 0},
	{(uint16_t)offsetof(TweenEffect, filterObject), 0},
	{(uint16_t)offsetof(TweenEffect, propertyChangesArray), 0},
	{(uint16_t)offsetof(TweenEffect, parentCompositeEffect), 0},
	{(uint16_t)offsetof(TweenEffect, _customFilter), 0},
	{(uint16_t)offsetof(TweenEffect, _effectTargetHost), 0},
	{(uint16_t)offsetof(TweenEffect, _filter), 0},
	{(uint16_t)offsetof(TweenEffect, instanceClass), 0},
	{(uint16_t)offsetof(TweenEffect, _relevantProperties), 0},
	{(uint16_t)offsetof(TweenEffect, _relevantStyles), 0},
	{(uint16_t)offsetof(TweenEffect, _targets), 0},
	{(uint16_t)offsetof(TweenEffect, _triggerEvent), 0},
	{(uint16_t)offsetof(TweenEffect, easingFunction), 1},
};
const As3Class TweenEffect_class = {
	"TweenEffect", &Effect_class, NULL,
	.gvt = &TweenEffect_gvt,
	.gcRefs = TweenEffect_gcRefs,
	.gcRefCount = 15,
	.qualified = "mx.effects::TweenEffect",
};

TweenEffect *TweenEffect_new(Any param1)
{
	if (!TweenEffect_inited)
		TweenEffect_static_init();
	TweenEffect *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TweenEffect_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->applyEndValuesWhenDone = false;
	self->_callValidateNow = false;
	self->isPaused = false;
	self->applyActualDimensions = true;
	self->_duration = 500;
	self->durationExplicitlySet = false;
	self->endValuesCaptured = false;
	self->_hideFocusRing = false;
	self->_perElementOffset = 0;
	self->repeatCount = 1;
	self->repeatDelay = 0;
	self->startDelay = 0;
	self->suspendBackgroundProcessing = false;
	self->_playheadTime = 0;
	AS3_STORE_WB_ANY(self->easingFunction, any_obj(NULL));
	TweenEffect_ctor(self, param1);
	return self;
}

void TweenEffect_ctor(TweenEffect *self, Any param1)
{
	SUPER(Effect_ctor((Effect *)self, param1));
	AS3_STORE_FIELD(const void *, self, self->instanceClass, &TweenEffectInstance_class);
}

void TweenEffect_initInstance(TweenEffect *self, void *param1)
{
	AS3_SELF(self);
	SUPER(Effect_initInstance((Effect *)self, param1));
	AS3_STORE_WB_ANY(AS3_NN(TweenEffectInstance *, ((TweenEffectInstance *)as3_cast((void *)param1, &TweenEffectInstance_class)))->easingFunction, self->easingFunction);
	V_EventDispatcher_addEventListener(((EventDispatcher *)as3_cast((void *)param1, &EventDispatcher_class)), TweenEvent_TWEEN_START, any_fn(self, (void *)TweenEffect_tweenEventHandler), false, 0, false);
	V_EventDispatcher_addEventListener(((EventDispatcher *)as3_cast((void *)param1, &EventDispatcher_class)), TweenEvent_TWEEN_UPDATE, any_fn(self, (void *)TweenEffect_tweenEventHandler), false, 0, false);
	V_EventDispatcher_addEventListener(((EventDispatcher *)as3_cast((void *)param1, &EventDispatcher_class)), TweenEvent_TWEEN_END, any_fn(self, (void *)TweenEffect_tweenEventHandler), false, 0, false);
}

void TweenEffect_tweenEventHandler(TweenEffect *self, TweenEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
}

bool TweenEffect_inited;
void TweenEffect_static_init(void)
{
	if (TweenEffect_inited)
		return;
	TweenEffect_inited = true;
	Effect_static_init();
}
