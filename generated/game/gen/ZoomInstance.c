/* mx/effects/effectClasses/ZoomInstance.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */
static As3DynSite _dx51; /* a dynamic access's site */
static As3DynSite _dx52; /* a dynamic access's site */
static As3DynSite _dx53; /* a dynamic access's site */
static As3DynSite _dx54; /* a dynamic access's site */
static As3DynSite _dx55; /* a dynamic access's site */
static As3DynSite _dx56; /* a dynamic access's site */
static As3DynSite _dx57; /* a dynamic access's site */
static As3DynSite _dx58; /* a dynamic access's site */

const char *ZoomInstance_VERSION = "4.1.0.16076";

static const GameVT ZoomInstance_gvt = {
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
	.TweenEffectInstance_onTweenUpdate = (void *)ZoomInstance_onTweenUpdate,
	.TweenEffectInstance_onTweenEnd = (void *)ZoomInstance_onTweenEnd,
	.EffectInstance_initEffect = (void *)ZoomInstance_initEffect,
	.EffectInstance_play = (void *)ZoomInstance_play,
	.EffectInstance_finishEffect = (void *)ZoomInstance_finishEffect,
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
	.IEffectInstance_initEffect = (void *)ZoomInstance_initEffect,
	.IEffectInstance_startEffect = (void *)EffectInstance_startEffect,
	.IEffectInstance_play = (void *)ZoomInstance_play,
	.IEffectInstance_pause = (void *)TweenEffectInstance_pause,
	.IEffectInstance_stop = (void *)TweenEffectInstance_stop,
	.IEffectInstance_resume = (void *)TweenEffectInstance_resume,
	.IEffectInstance_reverse = (void *)TweenEffectInstance_reverse,
	.IEffectInstance_end = (void *)TweenEffectInstance_end,
	.IEffectInstance_finishEffect = (void *)ZoomInstance_finishEffect,
	.IEffectInstance_finishRepeat = (void *)EffectInstance_finishRepeat,
};
static const As3GcRef ZoomInstance_gcRefs[] = {
	{(uint16_t)offsetof(ZoomInstance, _listeners), 1},
	{(uint16_t)offsetof(ZoomInstance, _dispatchTarget), 1},
	{(uint16_t)offsetof(ZoomInstance, delayTimer), 0},
	{(uint16_t)offsetof(ZoomInstance, parentCompositeEffectInstance), 0},
	{(uint16_t)offsetof(ZoomInstance, _effect), 0},
	{(uint16_t)offsetof(ZoomInstance, _effectTargetHost), 0},
	{(uint16_t)offsetof(ZoomInstance, _propertyChanges), 0},
	{(uint16_t)offsetof(ZoomInstance, _target), 1},
	{(uint16_t)offsetof(ZoomInstance, _triggerEvent), 0},
	{(uint16_t)offsetof(ZoomInstance, easingFunction), 1},
	{(uint16_t)offsetof(ZoomInstance, tween), 0},
};
const As3Class ZoomInstance_class = {
	"ZoomInstance", &TweenEffectInstance_class, NULL,
	.gvt = &ZoomInstance_gvt,
	.gcRefs = ZoomInstance_gcRefs,
	.gcRefCount = 11,
	.qualified = "mx.effects.effectClasses::ZoomInstance",
};

ZoomInstance *ZoomInstance_new(Any param1)
{
	if (!ZoomInstance_inited)
		ZoomInstance_static_init();
	ZoomInstance *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ZoomInstance_class;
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
	self->origScaleX = NAN;
	self->origScaleY = NAN;
	self->origX = NAN;
	self->origY = NAN;
	self->newX = NAN;
	self->newY = NAN;
	self->scaledOriginX = NAN;
	self->scaledOriginY = NAN;
	self->origPercentWidth = NAN;
	self->origPercentHeight = NAN;
	self->_mouseHasMoved = false;
	self->show = true;
	self->originX = NAN;
	self->originY = NAN;
	self->zoomHeightFrom = NAN;
	self->zoomHeightTo = NAN;
	self->zoomWidthFrom = NAN;
	self->zoomWidthTo = NAN;
	ZoomInstance_ctor(self, param1);
	return self;
}

void ZoomInstance_ctor(ZoomInstance *self, Any param1)
{
	SUPER(TweenEffectInstance_ctor((TweenEffectInstance *)self, param1));
}

void ZoomInstance_initEffect(ZoomInstance *self, Event *param1)
{
	AS3_SELF(self);
	SUPER(EffectInstance_initEffect((EffectInstance *)self, param1));
	if (as3_streq(AS3_NN(Event *, param1)->type, FlexEvent_HIDE) || as3_streq(AS3_NN(Event *, param1)->type, Event_REMOVED)) {
		self->show = false;
	}
}

void ZoomInstance_play(ZoomInstance *self)
{
	ZoomInstance *_t1;
	ZoomInstance *_t2;
	ZoomInstance *_t3;
	ZoomInstance *_t4;
	ZoomInstance *_t5;
	ZoomInstance *_t6;
	ZoomInstance *_t7;
	ZoomInstance *_t8;
	AS3_SELF(self);
	SUPER(EffectInstance_play((EffectInstance *)self));
	ZoomInstance_applyPropertyChanges((ZoomInstance *)self);
	if (((isnan((Number)self->zoomWidthFrom) && isnan((Number)self->zoomWidthTo)) && isnan((Number)self->zoomHeightFrom)) && isnan((Number)self->zoomHeightTo)) {
		if (self->show) {
			_t1 = self, AS3_NN(ZoomInstance *, _t1)->zoomWidthFrom = (self->zoomHeightFrom = 0);
			self->zoomWidthTo = any_to_num(dyn_get_site(&_dx1, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleX"));
			self->zoomHeightTo = any_to_num(dyn_get_site(&_dx2, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleY"));
		} else {
			self->zoomWidthFrom = any_to_num(dyn_get_site(&_dx3, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleX"));
			self->zoomHeightFrom = any_to_num(dyn_get_site(&_dx4, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleY"));
			_t2 = self, AS3_NN(ZoomInstance *, _t2)->zoomWidthTo = (self->zoomHeightTo = 0);
		}
	} else {
		if (isnan((Number)self->zoomWidthFrom) && isnan((Number)self->zoomWidthTo)) {
			_t3 = self, AS3_NN(ZoomInstance *, _t3)->zoomWidthFrom = (self->zoomWidthTo = any_to_num(dyn_get_site(&_dx5, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleX")));
		} else if (isnan((Number)self->zoomHeightFrom) && isnan((Number)self->zoomHeightTo)) {
			_t4 = self, AS3_NN(ZoomInstance *, _t4)->zoomHeightFrom = (self->zoomHeightTo = any_to_num(dyn_get_site(&_dx6, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleY")));
		}
		if (isnan((Number)self->zoomWidthFrom)) {
			self->zoomWidthFrom = any_to_num(dyn_get_site(&_dx7, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleX"));
		} else if (isnan((Number)self->zoomWidthTo)) {
			self->zoomWidthTo = ((self->zoomWidthFrom == 1) ? 0 : 1);
		}
		if (isnan((Number)self->zoomHeightFrom)) {
			self->zoomHeightFrom = any_to_num(dyn_get_site(&_dx8, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleY"));
		} else if (isnan((Number)self->zoomHeightTo)) {
			self->zoomHeightTo = ((self->zoomHeightFrom == 1) ? 0 : 1);
		}
	}
	if (self->zoomWidthFrom < 0.01) {
		self->zoomWidthFrom = 0.01;
	}
	if (self->zoomWidthTo < 0.01) {
		self->zoomWidthTo = 0.01;
	}
	if (self->zoomHeightFrom < 0.01) {
		self->zoomHeightFrom = 0.01;
	}
	if (self->zoomHeightTo < 0.01) {
		self->zoomHeightTo = 0.01;
	}
	self->origScaleX = any_to_num(dyn_get_site(&_dx9, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleX"));
	self->origScaleY = any_to_num(dyn_get_site(&_dx10, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleY"));
	_t5 = self, AS3_NN(ZoomInstance *, _t5)->newX = (self->origX = any_to_num(dyn_get_site(&_dx11, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "x")));
	_t6 = self, AS3_NN(ZoomInstance *, _t6)->newY = (self->origY = any_to_num(dyn_get_site(&_dx12, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "y")));
	if (isnan((Number)self->originX)) {
		self->scaledOriginX = ((Number)(any_to_num(dyn_get_site(&_dx13, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "width"))) / 2);
	} else {
		self->scaledOriginX = (self->originX * self->origScaleX);
	}
	if (isnan((Number)self->originY)) {
		self->scaledOriginY = ((Number)(any_to_num(dyn_get_site(&_dx14, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "height"))) / 2);
	} else {
		self->scaledOriginY = (self->originY * self->origScaleY);
	}
	_t7 = self, AS3_NN(ZoomInstance *, _t7)->scaledOriginX = as3_str_num(as3_num_toFixed(self->scaledOriginX, 1));
	_t8 = self, AS3_NN(ZoomInstance *, _t8)->scaledOriginY = as3_str_num(as3_num_toFixed(self->scaledOriginY, 1));
	self->origPercentWidth = any_to_num(dyn_get_site(&_dx15, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "percentWidth"));
	if (!(isnan((Number)self->origPercentWidth))) {
		dyn_set_site(&_dx17, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "width", dyn_get_site(&_dx16, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "width"));
	}
	self->origPercentHeight = any_to_num(dyn_get_site(&_dx18, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "percentHeight"));
	if (!(isnan((Number)self->origPercentHeight))) {
		dyn_set_site(&_dx20, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "height", dyn_get_site(&_dx19, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "height"));
	}
	AS3_STORE_FIELD(Tween *, self, self->tween, TweenEffectInstance_createTween((TweenEffectInstance *)self, any_obj(self), any_obj(LIST_NUMS(self->zoomWidthFrom, self->zoomHeightFrom)), any_obj(LIST_NUMS(self->zoomWidthTo, self->zoomHeightTo)), EffectInstance_get_duration((EffectInstance *)self), (-1)));
	if (self->captureRollEvents) {
		dyn_callv_site(&_dx21, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "addEventListener", 3, (Any[]){any_str(MouseEvent_ROLL_OVER), any_fn(self, (void *)ZoomInstance_mouseEventHandler), any_bool(false)});
		dyn_callv_site(&_dx22, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "addEventListener", 3, (Any[]){any_str(MouseEvent_ROLL_OUT), any_fn(self, (void *)ZoomInstance_mouseEventHandler), any_bool(false)});
		dyn_callv_site(&_dx23, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "addEventListener", 3, (Any[]){any_str(MouseEvent_MOUSE_MOVE), any_fn(self, (void *)ZoomInstance_mouseEventHandler), any_bool(false)});
	}
}

void ZoomInstance_onTweenUpdate(ZoomInstance *self, Any param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	ZoomInstance *_t1;
	Number _t2;
	ZoomInstance *_t3;
	Number _t4;
	ZoomInstance *_t5;
	ZoomInstance *_t6;
	AS3_SELF(self);
	(EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_suspendEventHandling();
	if (Math_abs((self->newX - any_to_num(dyn_get_site(&_dx24, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "x")))) > 0.1) {
		_t1 = self, AS3_NN(ZoomInstance *, _t1)->origX = (_t2 = self->origX, (_t2 + (any_to_num(dyn_callv_site(&_dx26, &ZoomInstance_class, dyn_get_site(&_dx25, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "x"), "toFixed", 1, (Any[]){any_num(1)})) - self->newX)));
	}
	if (Math_abs((self->newY - any_to_num(dyn_get_site(&_dx27, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "y")))) > 0.1) {
		_t3 = self, AS3_NN(ZoomInstance *, _t3)->origY = (_t4 = self->origY, (_t4 + (any_to_num(dyn_callv_site(&_dx29, &ZoomInstance_class, dyn_get_site(&_dx28, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "y"), "toFixed", 1, (Any[]){any_num(1)})) - self->newY)));
	}
	dyn_set_site(&_dx30, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleX", dyn_index_in(&ZoomInstance_class, param1, any_num(0)));
	dyn_set_site(&_dx31, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleY", dyn_index_in(&ZoomInstance_class, param1, any_num(1)));
	_loc2_ = ((Number)(any_to_num(dyn_index_in(&ZoomInstance_class, param1, any_num(0)))) / self->origScaleX);
	_loc3_ = ((Number)(any_to_num(dyn_index_in(&ZoomInstance_class, param1, any_num(1)))) / self->origScaleY);
	_loc4_ = (self->scaledOriginX * _loc2_);
	_loc5_ = (self->scaledOriginY * _loc3_);
	self->newX = ((self->scaledOriginX - _loc4_) + self->origX);
	self->newY = ((self->scaledOriginY - _loc5_) + self->origY);
	_t5 = self, AS3_NN(ZoomInstance *, _t5)->newX = as3_str_num(as3_num_toFixed(self->newX, 1));
	_t6 = self, AS3_NN(ZoomInstance *, _t6)->newY = as3_str_num(as3_num_toFixed(self->newY, 1));
	dyn_callv_site(&_dx32, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "move", 2, (Any[]){any_num(self->newX), any_num(self->newY)});
	if (self->tween != NULL) {
		AS3_NN(Tween *, self->tween)->needToLayout = true;
	} else {
		self->needToLayout = true;
	}
	(EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_resumeEventHandling();
}

void ZoomInstance_onTweenEnd(ZoomInstance *self, Any param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	if (!(isnan((Number)self->origPercentWidth))) {
		_loc2_ = any_to_num(dyn_get_site(&_dx33, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "width"));
		dyn_set_site(&_dx34, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "percentWidth", any_num(self->origPercentWidth));
		if (dyn_bool_site(&_dx35, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "parent") && any_eq(dyn_get_site(&_dx37, &ZoomInstance_class, dyn_get_site(&_dx36, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "parent"), "autoLayout"), any_bool(false))) {
			dyn_set_site(&_dx38, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "_width", any_num(_loc2_));
		}
	}
	if (!(isnan((Number)self->origPercentHeight))) {
		_loc3_ = any_to_num(dyn_get_site(&_dx39, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "height"));
		dyn_set_site(&_dx40, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "percentHeight", any_num(self->origPercentHeight));
		if (dyn_bool_site(&_dx41, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "parent") && any_eq(dyn_get_site(&_dx43, &ZoomInstance_class, dyn_get_site(&_dx42, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "parent"), "autoLayout"), any_bool(false))) {
			dyn_set_site(&_dx44, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "_height", any_num(_loc3_));
		}
	}
	SUPER(TweenEffectInstance_onTweenEnd((TweenEffectInstance *)self, param1));
	if (self->hideOnEffectEnd) {
		(EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_suspendEventHandling();
		dyn_set_site(&_dx45, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleX", any_num(self->origScaleX));
		dyn_set_site(&_dx46, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleY", any_num(self->origScaleY));
		dyn_callv_site(&_dx47, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "move", 2, (Any[]){any_num(self->origX), any_num(self->origY)});
		(EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_resumeEventHandling();
	}
}

void ZoomInstance_finishEffect(ZoomInstance *self)
{
	AS3_SELF(self);
	if (self->captureRollEvents) {
		dyn_callv_site(&_dx48, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "removeEventListener", 3, (Any[]){any_str(MouseEvent_ROLL_OVER), any_fn(self, (void *)ZoomInstance_mouseEventHandler), any_bool(false)});
		dyn_callv_site(&_dx49, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "removeEventListener", 3, (Any[]){any_str(MouseEvent_ROLL_OUT), any_fn(self, (void *)ZoomInstance_mouseEventHandler), any_bool(false)});
		dyn_callv_site(&_dx50, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "removeEventListener", 3, (Any[]){any_str(MouseEvent_MOUSE_MOVE), any_fn(self, (void *)ZoomInstance_mouseEventHandler), any_bool(false)});
	}
	SUPER(EffectInstance_finishEffect((EffectInstance *)self));
}

void ZoomInstance_applyPropertyChanges(ZoomInstance *self)
{
	bool _loc2_ = false;
	bool _loc3_ = false;
	PropertyChanges *_loc1_ = NULL;
	ZoomInstance *_t1;
	ZoomInstance *_t2;
	ZoomInstance *_t3;
	ZoomInstance *_t4;
	ZoomInstance *_t5;
	ZoomInstance *_t6;
	ZoomInstance *_t7;
	ZoomInstance *_t8;
	AS3_SELF(self);
	_loc2_ = false;
	_loc3_ = false;
	_loc1_ = EffectInstance_get_propertyChanges((EffectInstance *)self);
	if (_loc1_ != NULL) {
		_loc2_ = false;
		_loc3_ = false;
		if (!any_strict_eq(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("scaleX")), ANY_UNDEF)) {
			_t1 = self, AS3_NN(ZoomInstance *, _t1)->zoomWidthFrom = (isnan((Number)self->zoomWidthFrom) ? any_to_num(dyn_get_site(&_dx51, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleX")) : self->zoomWidthFrom);
			_t2 = self, AS3_NN(ZoomInstance *, _t2)->zoomWidthTo = (isnan((Number)self->zoomWidthTo) ? any_to_num(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("scaleX"))) : self->zoomWidthTo);
			_loc3_ = true;
		}
		if (!any_strict_eq(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("scaleY")), ANY_UNDEF)) {
			_t3 = self, AS3_NN(ZoomInstance *, _t3)->zoomHeightFrom = (isnan((Number)self->zoomHeightFrom) ? any_to_num(dyn_get_site(&_dx52, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleY")) : self->zoomHeightFrom);
			_t4 = self, AS3_NN(ZoomInstance *, _t4)->zoomHeightTo = (isnan((Number)self->zoomHeightTo) ? any_to_num(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("scaleY"))) : self->zoomHeightTo);
			_loc3_ = true;
		}
		if (_loc3_) {
			return;
		}
		if (!any_strict_eq(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("width")), ANY_UNDEF)) {
			_t5 = self, AS3_NN(ZoomInstance *, _t5)->zoomWidthFrom = (isnan((Number)self->zoomWidthFrom) ? ZoomInstance_getScaleFromWidth((ZoomInstance *)self, any_to_num(dyn_get_site(&_dx53, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "width"))) : self->zoomWidthFrom);
			_t6 = self, AS3_NN(ZoomInstance *, _t6)->zoomWidthTo = (isnan((Number)self->zoomWidthTo) ? ZoomInstance_getScaleFromWidth((ZoomInstance *)self, any_to_num(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("width")))) : self->zoomWidthTo);
			_loc2_ = true;
		}
		if (!any_strict_eq(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("height")), ANY_UNDEF)) {
			_t7 = self, AS3_NN(ZoomInstance *, _t7)->zoomHeightFrom = (isnan((Number)self->zoomHeightFrom) ? ZoomInstance_getScaleFromHeight((ZoomInstance *)self, any_to_num(dyn_get_site(&_dx54, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "height"))) : self->zoomHeightFrom);
			_t8 = self, AS3_NN(ZoomInstance *, _t8)->zoomHeightTo = (isnan((Number)self->zoomHeightTo) ? ZoomInstance_getScaleFromHeight((ZoomInstance *)self, any_to_num(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("height")))) : self->zoomHeightTo);
			_loc2_ = true;
		}
		if (_loc2_) {
			return;
		}
		if (!any_strict_eq(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("visible")), ANY_UNDEF)) {
			self->show = any_to_bool(dyn_index_in(&ZoomInstance_class, AS3_NN(PropertyChanges *, _loc1_)->end, any_str("visible")));
		}
	}
}

Number ZoomInstance_getScaleFromWidth(ZoomInstance *self, Number param1)
{
	Number _t1;
	AS3_SELF(self);
	return (_t1 = param1, ((Number)_t1 / (((Number)(any_to_num(dyn_get_site(&_dx55, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "width"))) / (Math_abs(any_to_num(dyn_get_site(&_dx56, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleX"))))))));
	return NAN;
}

Number ZoomInstance_getScaleFromHeight(ZoomInstance *self, Number param1)
{
	Number _t1;
	AS3_SELF(self);
	return (_t1 = param1, ((Number)_t1 / (((Number)(any_to_num(dyn_get_site(&_dx57, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "height"))) / (Math_abs(any_to_num(dyn_get_site(&_dx58, &ZoomInstance_class, EffectInstance_get_target((EffectInstance *)self), "scaleY"))))))));
	return NAN;
}

void ZoomInstance_mouseEventHandler(ZoomInstance *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (as3_streq(AS3_NN(MouseEvent *, param1)->type, MouseEvent_MOUSE_MOVE)) {
		self->_mouseHasMoved = true;
	} else if (as3_streq(AS3_NN(MouseEvent *, param1)->type, MouseEvent_ROLL_OUT) || as3_streq(AS3_NN(MouseEvent *, param1)->type, MouseEvent_ROLL_OVER)) {
		if (!self->_mouseHasMoved) {
			Event_stopImmediatePropagation((Event *)param1);
		}
		self->_mouseHasMoved = false;
	}
}

bool ZoomInstance_inited;
void ZoomInstance_static_init(void)
{
	if (ZoomInstance_inited)
		return;
	ZoomInstance_inited = true;
	TweenEffectInstance_static_init();
}
