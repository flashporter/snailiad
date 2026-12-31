/* mx/effects/Zoom.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Zoom_VERSION = "4.1.0.16076";
As3List *Zoom_AFFECTED_PROPERTIES;

static const GameVT Zoom_gvt = {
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
	.Effect_getAffectedProperties = (void *)Zoom_getAffectedProperties,
	.Effect_initInstance = (void *)Zoom_initInstance,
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
	.IEffect_getAffectedProperties = (void *)Zoom_getAffectedProperties,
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
static const As3GcRef Zoom_gcRefs[] = {
	{(uint16_t)offsetof(Zoom, _listeners), 1},
	{(uint16_t)offsetof(Zoom, _dispatchTarget), 1},
	{(uint16_t)offsetof(Zoom, _instances), 0},
	{(uint16_t)offsetof(Zoom, filterObject), 0},
	{(uint16_t)offsetof(Zoom, propertyChangesArray), 0},
	{(uint16_t)offsetof(Zoom, parentCompositeEffect), 0},
	{(uint16_t)offsetof(Zoom, _customFilter), 0},
	{(uint16_t)offsetof(Zoom, _effectTargetHost), 0},
	{(uint16_t)offsetof(Zoom, _filter), 0},
	{(uint16_t)offsetof(Zoom, instanceClass), 0},
	{(uint16_t)offsetof(Zoom, _relevantProperties), 0},
	{(uint16_t)offsetof(Zoom, _relevantStyles), 0},
	{(uint16_t)offsetof(Zoom, _targets), 0},
	{(uint16_t)offsetof(Zoom, _triggerEvent), 0},
	{(uint16_t)offsetof(Zoom, easingFunction), 1},
};
const As3Class Zoom_class = {
	"Zoom", &TweenEffect_class, NULL,
	.gvt = &Zoom_gvt,
	.gcRefs = Zoom_gcRefs,
	.gcRefCount = 15,
	.qualified = "mx.effects::Zoom",
};

Zoom *Zoom_new(Any param1)
{
	if (!Zoom_inited)
		Zoom_static_init();
	Zoom *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Zoom_class;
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
	self->originX = NAN;
	self->originY = NAN;
	self->zoomHeightFrom = NAN;
	self->zoomHeightTo = NAN;
	self->zoomWidthFrom = NAN;
	self->zoomWidthTo = NAN;
	Zoom_ctor(self, param1);
	return self;
}

void Zoom_ctor(Zoom *self, Any param1)
{
	SUPER(TweenEffect_ctor((TweenEffect *)self, param1));
	AS3_STORE_FIELD(const void *, self, self->instanceClass, &ZoomInstance_class);
	self->applyActualDimensions = false;
	Effect_set_relevantProperties((Effect *)self, LIST(any_str("scaleX"), any_str("scaleY"), any_str("width"), any_str("height"), any_str("visible")));
}

As3List *Zoom_getAffectedProperties(Zoom *self)
{
	AS3_SELF(self);
	return Zoom_AFFECTED_PROPERTIES;
	return NULL;
}

void Zoom_initInstance(Zoom *self, void *param1)
{
	ZoomInstance *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	SUPER(TweenEffect_initInstance((TweenEffect *)self, param1));
	_loc2_ = ((ZoomInstance *)as3_cast((void *)param1, &ZoomInstance_class));
	AS3_NN(ZoomInstance *, _loc2_)->zoomWidthFrom = self->zoomWidthFrom;
	AS3_NN(ZoomInstance *, _loc2_)->zoomWidthTo = self->zoomWidthTo;
	AS3_NN(ZoomInstance *, _loc2_)->zoomHeightFrom = self->zoomHeightFrom;
	AS3_NN(ZoomInstance *, _loc2_)->zoomHeightTo = self->zoomHeightTo;
	AS3_NN(ZoomInstance *, _loc2_)->originX = self->originX;
	AS3_NN(ZoomInstance *, _loc2_)->originY = self->originY;
	AS3_NN(ZoomInstance *, _loc2_)->captureRollEvents = self->captureRollEvents;
}

bool Zoom_inited;
void Zoom_static_init(void)
{
	if (Zoom_inited)
		return;
	Zoom_inited = true;
	TweenEffect_static_init();
	Zoom_AFFECTED_PROPERTIES = LIST(any_str("scaleX"), any_str("scaleY"), any_str("x"), any_str("y"), any_str("width"), any_str("height"));
}
