/* mx/effects/Tween.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

const char *Tween_VERSION = "4.1.0.16076";
As3List *Tween_activeTweens;
Number Tween_interval = 10;
Timer *Tween_timer = NULL;
Number Tween_intervalTime = NAN;

static const GameVT Tween_gvt = {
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
static const As3GcRef Tween_gcRefs[] = {
	{(uint16_t)offsetof(Tween, _listeners), 1},
	{(uint16_t)offsetof(Tween, _dispatchTarget), 1},
	{(uint16_t)offsetof(Tween, userEquation), 1},
	{(uint16_t)offsetof(Tween, updateFunction), 1},
	{(uint16_t)offsetof(Tween, endFunction), 1},
	{(uint16_t)offsetof(Tween, endValue), 1},
	{(uint16_t)offsetof(Tween, startValue), 1},
	{(uint16_t)offsetof(Tween, listener), 1},
};
const As3Class Tween_class = {
	"Tween", &EventDispatcher_class, NULL,
	.gvt = &Tween_gvt,
	.gcRefs = Tween_gcRefs,
	.gcRefCount = 8,
	.qualified = "mx.effects::Tween",
};

Tween *Tween_new(Any param1, Any param2, Any param3, Number param4, Number param5, Any param6, Any param7)
{
	if (!Tween_inited)
		Tween_static_init();
	Tween *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Tween_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->needToLayout = false;
	self->maxDelay = 87.5;
	self->_doSeek = false;
	self->_isPlaying = true;
	self->_doReverse = false;
	self->startTime = NAN;
	self->previousUpdateTime = NAN;
	AS3_STORE_WB_ANY(self->userEquation, ANY_NULL);
	AS3_STORE_WB_ANY(self->updateFunction, ANY_NULL);
	AS3_STORE_WB_ANY(self->endFunction, ANY_NULL);
	AS3_STORE_WB_ANY(self->endValue, ANY_NULL);
	AS3_STORE_WB_ANY(self->startValue, ANY_NULL);
	self->started = false;
	self->duration = 3000;
	AS3_STORE_WB_ANY(self->listener, ANY_NULL);
	self->_playheadTime = 0;
	self->_invertValues = false;
	Tween_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void Tween_ctor(Tween *self, Any param1, Any param2, Any param3, Number param4, Number param5, Any param6, Any param7)
{
	AS3_STORE_WB_ANY(self->userEquation, any_fn(self, (void *)Tween_defaultEasingFunction));
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	if (!(any_to_bool(param1))) {
		return;
	}
	if (as3_is(any_to_inst(param2), &As3List_class)) {
		self->arrayMode = true;
	}
	AS3_STORE_WB_ANY(self->listener, param1);
	AS3_STORE_WB_ANY(self->startValue, param2);
	AS3_STORE_WB_ANY(self->endValue, param3);
	if (!(isnan((Number)param4)) && (param4 != (-1))) {
		self->duration = param4;
	}
	if (!(isnan((Number)param5)) && (param5 != (-1))) {
		self->maxDelay = ((Number)1000 / param5);
	}
	AS3_STORE_WB_ANY(self->updateFunction, param6);
	AS3_STORE_WB_ANY(self->endFunction, param7);
	if (param4 == 0) {
		self->id = (-1);
		Tween_endTween((Tween *)self);
	} else {
		Tween_addTween(self);
	}
}

void Tween_addTween(Tween *param1)
{
	Tween *_t1;
	AS3_NN(Tween *, param1)->id = (int32_t)(List_length(AS3_NN(As3List *, Tween_activeTweens)));
	List_push(AS3_NN(As3List *, Tween_activeTweens), any_obj(param1));
	if (!(Tween_timer != NULL)) {
		Tween_timer = Timer_new(Tween_interval, 0);
		V_EventDispatcher_addEventListener(Tween_timer, TimerEvent_TIMER, any_fn(NULL, (void *)Tween_timerHandler), false, 0, false);
		Timer_start((Timer *)Tween_timer);
	} else {
		Timer_start((Timer *)Tween_timer);
	}
	if (isnan((Number)Tween_intervalTime)) {
		Tween_intervalTime = as3_getTimer();
	}
	_t1 = param1, AS3_NN(Tween *, _t1)->startTime = (AS3_NN(Tween *, param1)->previousUpdateTime = Tween_intervalTime);
}

void Tween_removeTweenAt(int32_t param1)
{
	Tween *_loc4_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	_loc4_ = NULL;
	if (((int64_t)param1 >= (int64_t)(List_length(AS3_NN(As3List *, Tween_activeTweens)))) || (param1 < 0)) {
		return;
	}
	List_spliceDrop(AS3_NN(As3List *, Tween_activeTweens), param1, 1, NULL);
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, Tween_activeTweens)));
	_loc3_ = param1;
	while (_loc3_ < _loc2_) {
		_loc4_ = ((Tween *)any_cast(List_get(Tween_activeTweens, _loc3_), &Tween_class));
		--AS3_NN(Tween *, _loc4_)->id;
		_loc3_++;
	}
	if (_loc2_ == 0) {
		Tween_intervalTime = NAN;
		Timer_reset((Timer *)Tween_timer);
	}
}

void Tween_removeTween(Tween *param1)
{
	Tween_removeTweenAt(AS3_NN(Tween *, param1)->id);
}

void Tween_timerHandler(TimerEvent *param1)
{
	Tween *_loc6_ = NULL;
	bool _loc2_ = false;
	Number _loc3_ = NAN;
	int32_t _loc4_ = 0;
	Number _loc5_ = NAN;
	_loc6_ = NULL;
	_loc2_ = false;
	_loc3_ = Tween_intervalTime;
	Tween_intervalTime = as3_getTimer();
	_loc5_ = (_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, Tween_activeTweens))));
	while (_loc5_ >= 0) {
		_loc6_ = ((Tween *)any_cast(List_getN(Tween_activeTweens, _loc5_), &Tween_class));
		if (_loc6_ != NULL) {
			AS3_NN(Tween *, _loc6_)->needToLayout = false;
			Tween_doInterval((Tween *)_loc6_);
			if (AS3_NN(Tween *, _loc6_)->needToLayout) {
				_loc2_ = true;
			}
		}
		_loc5_--;
	}
	if (_loc2_) {
		V_ILayoutManager_validateNow(UIComponentGlobals_layoutManager);
	}
	TimerEvent_updateAfterEvent((TimerEvent *)param1);
}

Number Tween_get_playheadTime(Tween *self)
{
	AS3_SELF(self);
	return self->_playheadTime;
	return NAN;
}

bool Tween_get_playReversed(Tween *self)
{
	AS3_SELF(self);
	return self->_invertValues;
	return false;
}

void Tween_set_playReversed(Tween *self, bool param1)
{
	AS3_SELF(self);
	self->_invertValues = param1;
}

void Tween_setTweenHandlers(Tween *self, Any param1, Any param2)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->updateFunction, param1);
	AS3_STORE_WB_ANY(self->endFunction, param2);
}

void Tween_set_easingFunction(Tween *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->userEquation, param1);
}

void Tween_endTween(Tween *self)
{
	TweenEvent *_loc1_ = NULL;
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc1_ = TweenEvent_new(TweenEvent_TWEEN_END, false, false, any_obj(NULL));
	_loc2_ = Tween_getCurrentValue((Tween *)self, self->duration);
	AS3_STORE_WB_ANY(AS3_NN(TweenEvent *, _loc1_)->value, _loc2_);
	V_EventDispatcher_dispatchEvent(self, (Event *)_loc1_);
	if (!any_is_null(self->endFunction)) {
		any_callv(self->endFunction, 1, (Any[]){_loc2_});
	} else {
		dyn_callv_site(&_dx1, &Tween_class, self->listener, "onTweenEnd", 1, (Any[]){_loc2_});
	}
	if (self->id >= 0) {
		Tween_removeTweenAt(self->id);
	}
}

bool Tween_doInterval(Tween *self)
{
	Number _loc2_ = NAN;
	Any _loc3_ = ANY_NULL;
	TweenEvent *_loc4_ = NULL;
	TweenEvent *_loc5_ = NULL;
	bool _loc1_ = false;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = any_obj(NULL);
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc1_ = false;
	self->previousUpdateTime = Tween_intervalTime;
	if (self->_isPlaying || self->_doSeek) {
		_loc2_ = (Tween_intervalTime - self->startTime);
		self->_playheadTime = _loc2_;
		_loc3_ = Tween_getCurrentValue((Tween *)self, _loc2_);
		if ((_loc2_ >= self->duration) && !self->_doSeek) {
			Tween_endTween((Tween *)self);
			_loc1_ = true;
		} else {
			if (!self->started) {
				_loc5_ = TweenEvent_new(TweenEvent_TWEEN_START, false, false, any_obj(NULL));
				V_EventDispatcher_dispatchEvent(self, (Event *)_loc5_);
				self->started = true;
			}
			_loc4_ = TweenEvent_new(TweenEvent_TWEEN_UPDATE, false, false, any_obj(NULL));
			AS3_STORE_WB_ANY(AS3_NN(TweenEvent *, _loc4_)->value, _loc3_);
			V_EventDispatcher_dispatchEvent(self, (Event *)_loc4_);
			if (!any_is_null(self->updateFunction)) {
				any_callv(self->updateFunction, 1, (Any[]){_loc3_});
			} else {
				dyn_callv_site(&_dx2, &Tween_class, self->listener, "onTweenUpdate", 1, (Any[]){_loc3_});
			}
		}
		self->_doSeek = false;
	}
	return _loc1_;
	return false;
}

Any Tween_getCurrentValue(Tween *self, Number param1)
{
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	As3List *_t1;
	int32_t _t2;
	Any _t3;
	Number _t4;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = 0;
	if (self->duration == 0) {
		return self->endValue;
	}
	if (self->_invertValues) {
		param1 = (self->duration - param1);
	}
	if (self->arrayMode) {
		_loc2_ = List_new();
		_loc3_ = AS3_INT(any_to_num(dyn_get_site(&_dx3, &Tween_class, self->startValue, "length")));
		_loc4_ = 0;
		while (_loc4_ < _loc3_) {
			_t1 = _loc2_, _t2 = _loc4_, _t3 = any_callv(self->userEquation, 4, (Any[]){any_num(param1), dyn_index_in(&Tween_class, self->startValue, any_num(_loc4_)), any_num((any_to_num(dyn_index_in(&Tween_class, self->endValue, any_num(_loc4_))) - any_to_num(dyn_index_in(&Tween_class, self->startValue, any_num(_loc4_))))), any_num(self->duration)}), List_set(_t1, _t2, _t3);
			_loc4_++;
		}
		return any_obj(_loc2_);
	}
	return any_callv(self->userEquation, 4, (Any[]){any_num(param1), self->startValue, any_num((_t4 = any_to_num(self->endValue), (_t4 - any_to_num(self->startValue)))), any_num(self->duration)});
	return ANY_NULL;
}

Number Tween_defaultEasingFunction(Tween *self, Number param1, Number param2, Number param3, Number param4)
{
	Number _t1;
	AS3_SELF(self);
	return ((_t1 = ((Number)param3 / 2), (_t1 * ((sin((Math_PI * ((((Number)param1 / param4) - 0.5)))) + 1)))) + param2);
	return NAN;
}

void Tween_seek(Tween *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = Tween_intervalTime;
	self->previousUpdateTime = _loc2_;
	self->startTime = (_loc2_ - param1);
	self->_doSeek = true;
	Tween_doInterval((Tween *)self);
}

void Tween_reverse(Tween *self)
{
	AS3_SELF(self);
	if (self->_isPlaying) {
		self->_doReverse = false;
		Tween_seek((Tween *)self, (self->duration - self->_playheadTime));
		self->_invertValues = !self->_invertValues;
	} else {
		self->_doReverse = !self->_doReverse;
	}
}

void Tween_pause(Tween *self)
{
	AS3_SELF(self);
	self->_isPlaying = false;
}

void Tween_stop(Tween *self)
{
	AS3_SELF(self);
	if (self->id >= 0) {
		Tween_removeTweenAt(self->id);
	}
}

void Tween_resume(Tween *self)
{
	AS3_SELF(self);
	self->_isPlaying = true;
	self->startTime = (Tween_intervalTime - self->_playheadTime);
	if (self->_doReverse) {
		Tween_reverse((Tween *)self);
		self->_doReverse = false;
	}
}

bool Tween_inited;
void Tween_static_init(void)
{
	if (Tween_inited)
		return;
	Tween_inited = true;
	EventDispatcher_static_init();
	Tween_activeTweens = List_new();
	Tween_intervalTime = NAN;
}
