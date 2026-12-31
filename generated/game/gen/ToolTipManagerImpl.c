/* mx/managers/ToolTipManagerImpl.as (translated by as2c: do not edit, fix the tool) */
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

void *ToolTipManagerImpl_instance;
As3List *ToolTipManagerImpl_mixins;
const char *ToolTipManagerImpl_VERSION = "4.1.0.16076";

static const GameVT ToolTipManagerImpl_gvt = {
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
	.IToolTipManager2_get_currentTarget = (void *)ToolTipManagerImpl_get_currentTarget,
	.IToolTipManager2_set_currentTarget = (void *)ToolTipManagerImpl_set_currentTarget,
	.IToolTipManager2_get_currentToolTip = (void *)ToolTipManagerImpl_get_currentToolTip,
	.IToolTipManager2_set_currentToolTip = (void *)ToolTipManagerImpl_set_currentToolTip,
	.IToolTipManager2_get_enabled = (void *)ToolTipManagerImpl_get_enabled,
	.IToolTipManager2_set_enabled = (void *)ToolTipManagerImpl_set_enabled,
	.IToolTipManager2_get_hideDelay = (void *)ToolTipManagerImpl_get_hideDelay,
	.IToolTipManager2_set_hideDelay = (void *)ToolTipManagerImpl_set_hideDelay,
	.IToolTipManager2_get_hideEffect = (void *)ToolTipManagerImpl_get_hideEffect,
	.IToolTipManager2_set_hideEffect = (void *)ToolTipManagerImpl_set_hideEffect,
	.IToolTipManager2_get_scrubDelay = (void *)ToolTipManagerImpl_get_scrubDelay,
	.IToolTipManager2_set_scrubDelay = (void *)ToolTipManagerImpl_set_scrubDelay,
	.IToolTipManager2_get_showDelay = (void *)ToolTipManagerImpl_get_showDelay,
	.IToolTipManager2_set_showDelay = (void *)ToolTipManagerImpl_set_showDelay,
	.IToolTipManager2_get_showEffect = (void *)ToolTipManagerImpl_get_showEffect,
	.IToolTipManager2_set_showEffect = (void *)ToolTipManagerImpl_set_showEffect,
	.IToolTipManager2_get_toolTipClass = (void *)ToolTipManagerImpl_get_toolTipClass,
	.IToolTipManager2_set_toolTipClass = (void *)ToolTipManagerImpl_set_toolTipClass,
	.IToolTipManager2_registerToolTip = (void *)ToolTipManagerImpl_registerToolTip,
	.IToolTipManager2_registerErrorString = (void *)ToolTipManagerImpl_registerErrorString,
	.IToolTipManager2_sizeTip = (void *)ToolTipManagerImpl_sizeTip,
	.IToolTipManager2_createToolTip = (void *)ToolTipManagerImpl_createToolTip,
	.IToolTipManager2_destroyToolTip = (void *)ToolTipManagerImpl_destroyToolTip,
};
static const As3GcRef ToolTipManagerImpl_gcRefs[] = {
	{(uint16_t)offsetof(ToolTipManagerImpl, _listeners), 1},
	{(uint16_t)offsetof(ToolTipManagerImpl, _dispatchTarget), 1},
	{(uint16_t)offsetof(ToolTipManagerImpl, showTimer), 0},
	{(uint16_t)offsetof(ToolTipManagerImpl, hideTimer), 0},
	{(uint16_t)offsetof(ToolTipManagerImpl, scrubTimer), 0},
	{(uint16_t)offsetof(ToolTipManagerImpl, currentText), 0},
	{(uint16_t)offsetof(ToolTipManagerImpl, previousTarget), 0},
	{(uint16_t)offsetof(ToolTipManagerImpl, _currentTarget), 0},
	{(uint16_t)offsetof(ToolTipManagerImpl, _currentToolTip), 0},
	{(uint16_t)offsetof(ToolTipManagerImpl, _hideEffect), 0},
	{(uint16_t)offsetof(ToolTipManagerImpl, _showEffect), 0},
	{(uint16_t)offsetof(ToolTipManagerImpl, _toolTipClass), 0},
};
const As3Class ToolTipManagerImpl_class = {
	"ToolTipManagerImpl", &EventDispatcher_class, (void *(*)(void))ToolTipManagerImpl_new,
	.gvt = &ToolTipManagerImpl_gvt,
	.gcRefs = ToolTipManagerImpl_gcRefs,
	.gcRefCount = 12,
	.qualified = "mx.managers::ToolTipManagerImpl",
};

ToolTipManagerImpl *ToolTipManagerImpl_new(void)
{
	if (!ToolTipManagerImpl_inited)
		ToolTipManagerImpl_static_init();
	ToolTipManagerImpl *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ToolTipManagerImpl_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->initialized = false;
	self->_enabled = true;
	self->_hideDelay = 10000;
	self->_scrubDelay = 100;
	self->_showDelay = 500;
	ToolTipManagerImpl_ctor(self);
	return self;
}

void ToolTipManagerImpl_ctor(ToolTipManagerImpl *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_STORE_FIELD(const void *, self, self->_toolTipClass, &ToolTip_class);
	_loc1_ = 0;
	_loc2_ = 0;
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	if (ToolTipManagerImpl_instance != NULL) {
		as3_throw(any_obj(Error_new("Instance already exists.", 0)));
	}
	if (ToolTipManagerImpl_mixins != NULL) {
		_loc1_ = (int32_t)(List_length(AS3_NN(As3List *, ToolTipManagerImpl_mixins)));
		_loc2_ = 0;
		while (_loc2_ < _loc1_) {
			as3_new_value(List_get(ToolTipManagerImpl_mixins, _loc2_), 1, (Any[]){any_obj(self)});
			_loc2_++;
		}
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "initialize")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("initialize", false, false));
	}
}

void *ToolTipManagerImpl_getInstance(void)
{
	if (!(ToolTipManagerImpl_instance != NULL)) {
		ToolTipManagerImpl_instance = (void *)ToolTipManagerImpl_new();
	}
	return ToolTipManagerImpl_instance;
	return NULL;
}

DisplayObject *ToolTipManagerImpl_get_currentTarget(ToolTipManagerImpl *self)
{
	AS3_SELF(self);
	return self->_currentTarget;
	return NULL;
}

void ToolTipManagerImpl_set_currentTarget(ToolTipManagerImpl *self, DisplayObject *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(DisplayObject *, self, self->_currentTarget, param1);
}

void *ToolTipManagerImpl_get_currentToolTip(ToolTipManagerImpl *self)
{
	AS3_SELF(self);
	return (void *)as3_as_IToolTip((void *)self->_currentToolTip);
	return NULL;
}

void ToolTipManagerImpl_set_currentToolTip(ToolTipManagerImpl *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(DisplayObject *, self, self->_currentToolTip, AS3_AS(param1, DisplayObject));
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "currentToolTip")) {
		V_EventDispatcher_dispatchEvent(self, Event_new("currentToolTip", false, false));
	}
}

bool ToolTipManagerImpl_get_enabled(ToolTipManagerImpl *self)
{
	AS3_SELF(self);
	return self->_enabled;
	return false;
}

void ToolTipManagerImpl_set_enabled(ToolTipManagerImpl *self, bool param1)
{
	AS3_SELF(self);
	self->_enabled = param1;
}

Number ToolTipManagerImpl_get_hideDelay(ToolTipManagerImpl *self)
{
	AS3_SELF(self);
	return self->_hideDelay;
	return NAN;
}

void ToolTipManagerImpl_set_hideDelay(ToolTipManagerImpl *self, Number param1)
{
	AS3_SELF(self);
	self->_hideDelay = param1;
}

void *ToolTipManagerImpl_get_hideEffect(ToolTipManagerImpl *self)
{
	AS3_SELF(self);
	return self->_hideEffect;
	return NULL;
}

void ToolTipManagerImpl_set_hideEffect(ToolTipManagerImpl *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_hideEffect, (void *)as3_as_IAbstractEffect(param1));
}

Number ToolTipManagerImpl_get_scrubDelay(ToolTipManagerImpl *self)
{
	AS3_SELF(self);
	return self->_scrubDelay;
	return NAN;
}

void ToolTipManagerImpl_set_scrubDelay(ToolTipManagerImpl *self, Number param1)
{
	AS3_SELF(self);
	self->_scrubDelay = param1;
}

Number ToolTipManagerImpl_get_showDelay(ToolTipManagerImpl *self)
{
	AS3_SELF(self);
	return self->_showDelay;
	return NAN;
}

void ToolTipManagerImpl_set_showDelay(ToolTipManagerImpl *self, Number param1)
{
	AS3_SELF(self);
	self->_showDelay = param1;
}

void *ToolTipManagerImpl_get_showEffect(ToolTipManagerImpl *self)
{
	AS3_SELF(self);
	return self->_showEffect;
	return NULL;
}

void ToolTipManagerImpl_set_showEffect(ToolTipManagerImpl *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_showEffect, (void *)as3_as_IAbstractEffect(param1));
}

const void *ToolTipManagerImpl_get_toolTipClass(ToolTipManagerImpl *self)
{
	AS3_SELF(self);
	return self->_toolTipClass;
	return NULL;
}

void ToolTipManagerImpl_set_toolTipClass(ToolTipManagerImpl *self, const void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const void *, self, self->_toolTipClass, param1);
}

void ToolTipManagerImpl_initialize(ToolTipManagerImpl *self)
{
	ToolTipManagerImpl *_t1;
	ToolTipManagerImpl *_t2;
	ToolTipManagerImpl *_t3;
	AS3_SELF(self);
	if (!(self->showTimer != NULL)) {
		_t1 = self, AS3_STORE_FIELD(Timer *, AS3_NN(ToolTipManagerImpl *, _t1), AS3_NN(ToolTipManagerImpl *, _t1)->showTimer, Timer_new(0, 1));
		V_EventDispatcher_addEventListener(self->showTimer, TimerEvent_TIMER, any_fn(self, (void *)ToolTipManagerImpl_showTimer_timerHandler), false, 0, false);
	}
	if (!(self->hideTimer != NULL)) {
		_t2 = self, AS3_STORE_FIELD(Timer *, AS3_NN(ToolTipManagerImpl *, _t2), AS3_NN(ToolTipManagerImpl *, _t2)->hideTimer, Timer_new(0, 1));
		V_EventDispatcher_addEventListener(self->hideTimer, TimerEvent_TIMER, any_fn(self, (void *)ToolTipManagerImpl_hideTimer_timerHandler), false, 0, false);
	}
	if (!(self->scrubTimer != NULL)) {
		_t3 = self, AS3_STORE_FIELD(Timer *, AS3_NN(ToolTipManagerImpl *, _t3), AS3_NN(ToolTipManagerImpl *, _t3)->scrubTimer, Timer_new(0, 1));
	}
	self->initialized = true;
}

void ToolTipManagerImpl_registerToolTip(ToolTipManagerImpl *self, DisplayObject *param1, const char *param2, const char *param3)
{
	AS3_SELF(self);
	if (!(as3_str_truthy(param2)) && as3_str_truthy(param3)) {
		V_EventDispatcher_addEventListener(param1, MouseEvent_MOUSE_OVER, any_fn(self, (void *)ToolTipManagerImpl_toolTipMouseOverHandler), false, 0, false);
		V_EventDispatcher_addEventListener(param1, MouseEvent_MOUSE_OUT, any_fn(self, (void *)ToolTipManagerImpl_toolTipMouseOutHandler), false, 0, false);
		if (ToolTipManagerImpl_mouseIsOver((ToolTipManagerImpl *)self, param1)) {
			ToolTipManagerImpl_showImmediately((ToolTipManagerImpl *)self, param1);
		}
	} else if (as3_str_truthy(param2) && !(as3_str_truthy(param3))) {
		V_EventDispatcher_removeEventListener(param1, MouseEvent_MOUSE_OVER, any_fn(self, (void *)ToolTipManagerImpl_toolTipMouseOverHandler), false);
		V_EventDispatcher_removeEventListener(param1, MouseEvent_MOUSE_OUT, any_fn(self, (void *)ToolTipManagerImpl_toolTipMouseOutHandler), false);
		if (ToolTipManagerImpl_mouseIsOver((ToolTipManagerImpl *)self, param1)) {
			ToolTipManagerImpl_hideImmediately((ToolTipManagerImpl *)self, param1);
		}
	}
}

void ToolTipManagerImpl_registerErrorString(ToolTipManagerImpl *self, DisplayObject *param1, const char *param2, const char *param3)
{
	AS3_SELF(self);
	if (!(as3_str_truthy(param2)) && as3_str_truthy(param3)) {
		V_EventDispatcher_addEventListener(param1, MouseEvent_MOUSE_OVER, any_fn(self, (void *)ToolTipManagerImpl_errorTipMouseOverHandler), false, 0, false);
		V_EventDispatcher_addEventListener(param1, MouseEvent_MOUSE_OUT, any_fn(self, (void *)ToolTipManagerImpl_errorTipMouseOutHandler), false, 0, false);
		if (ToolTipManagerImpl_mouseIsOver((ToolTipManagerImpl *)self, param1)) {
			ToolTipManagerImpl_showImmediately((ToolTipManagerImpl *)self, param1);
		}
	} else if (as3_str_truthy(param2) && !(as3_str_truthy(param3))) {
		V_EventDispatcher_removeEventListener(param1, MouseEvent_MOUSE_OVER, any_fn(self, (void *)ToolTipManagerImpl_errorTipMouseOverHandler), false);
		V_EventDispatcher_removeEventListener(param1, MouseEvent_MOUSE_OUT, any_fn(self, (void *)ToolTipManagerImpl_errorTipMouseOutHandler), false);
		if (ToolTipManagerImpl_mouseIsOver((ToolTipManagerImpl *)self, param1)) {
			ToolTipManagerImpl_hideImmediately((ToolTipManagerImpl *)self, param1);
		}
	}
}

bool ToolTipManagerImpl_mouseIsOver(ToolTipManagerImpl *self, DisplayObject *param1)
{
	AS3_SELF(self);
	if (!(param1 != NULL) || !(V_DisplayObject_get_stage(param1) != NULL)) {
		return false;
	}
	if ((V_DisplayObject_get_mouseX(V_DisplayObject_get_stage(param1)) == 0) && (V_DisplayObject_get_mouseY(V_DisplayObject_get_stage(param1)) == 0)) {
		return false;
	}
	return V_DisplayObject_hitTestPoint(param1, V_DisplayObject_get_mouseX(V_DisplayObject_get_stage(param1)), V_DisplayObject_get_mouseY(V_DisplayObject_get_stage(param1)), true);
	return false;
}

void ToolTipManagerImpl_showImmediately(ToolTipManagerImpl *self, DisplayObject *param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = ((ToolTipManager_inited ? (void)0 : ToolTipManager_static_init()), ToolTipManager_get_showDelay());
	(ToolTipManager_inited ? (void)0 : ToolTipManager_static_init()), ToolTipManager_set_showDelay(0);
	ToolTipManagerImpl_checkIfTargetChanged((ToolTipManagerImpl *)self, param1);
	(ToolTipManager_inited ? (void)0 : ToolTipManager_static_init()), ToolTipManager_set_showDelay(_loc2_);
}

void ToolTipManagerImpl_hideImmediately(ToolTipManagerImpl *self, DisplayObject *param1)
{
	AS3_SELF(self);
	ToolTipManagerImpl_checkIfTargetChanged((ToolTipManagerImpl *)self, NULL);
}

void ToolTipManagerImpl_checkIfTargetChanged(ToolTipManagerImpl *self, DisplayObject *param1)
{
	AS3_SELF(self);
	if (!(ToolTipManagerImpl_get_enabled(self))) {
		return;
	}
	ToolTipManagerImpl_findTarget((ToolTipManagerImpl *)self, param1);
	if (ToolTipManagerImpl_get_currentTarget(self) != self->previousTarget) {
		ToolTipManagerImpl_targetChanged((ToolTipManagerImpl *)self);
		AS3_STORE_FIELD(DisplayObject *, self, self->previousTarget, ToolTipManagerImpl_get_currentTarget(self));
	}
}

void ToolTipManagerImpl_findTarget(ToolTipManagerImpl *self, DisplayObject *param1)
{
	ToolTipManagerImpl *_t1;
	void *_t2;
	ToolTipManagerImpl *_t3;
	void *_t4;
	AS3_SELF(self);
	while (param1 != NULL) {
		if (as3_is_IValidatorListener((void *)param1)) {
			_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(ToolTipManagerImpl *, _t1), AS3_NN(ToolTipManagerImpl *, _t1)->currentText, V_IValidatorListener_get_errorString((_t2 = (void *)param1, _t2 == NULL || as3_is_IValidatorListener(_t2) ? (IValidatorListener *)_t2 : (IValidatorListener *)as3_cast_fail(any_obj(_t2), "IValidatorListener"))));
			if ((self->currentText != NULL) && !as3_streq(self->currentText, "")) {
				ToolTipManagerImpl_set_currentTarget(self, param1);
				self->isError = true;
				return;
			}
		}
		if (as3_is_IToolTipManagerClient((void *)param1)) {
			_t3 = self, AS3_STORE_FIELD(const char *, AS3_NN(ToolTipManagerImpl *, _t3), AS3_NN(ToolTipManagerImpl *, _t3)->currentText, V_IToolTipManagerClient_get_toolTip((_t4 = (void *)param1, _t4 == NULL || as3_is_IToolTipManagerClient(_t4) ? (IToolTipManagerClient *)_t4 : (IToolTipManagerClient *)as3_cast_fail(any_obj(_t4), "IToolTipManagerClient"))));
			if (self->currentText != NULL) {
				ToolTipManagerImpl_set_currentTarget(self, param1);
				self->isError = false;
				return;
			}
		}
		param1 = (DisplayObject *)V_DisplayObject_get_parent(param1);
	}
	AS3_STORE_FIELD(const char *, self, self->currentText, NULL);
	ToolTipManagerImpl_set_currentTarget(self, NULL);
}

void ToolTipManagerImpl_targetChanged(ToolTipManagerImpl *self)
{
	ToolTipEvent *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (!self->initialized) {
		ToolTipManagerImpl_initialize((ToolTipManagerImpl *)self);
	}
	if ((self->previousTarget != NULL) && (ToolTipManagerImpl_get_currentToolTip(self) != NULL)) {
		if (as3_is_IToolTip(ToolTipManagerImpl_get_currentToolTip(self))) {
			_loc1_ = ToolTipEvent_new(ToolTipEvent_TOOL_TIP_HIDE, false, false, NULL);
			AS3_STORE_FIELD(void *, AS3_NN(ToolTipEvent *, _loc1_), AS3_NN(ToolTipEvent *, _loc1_)->toolTip, ToolTipManagerImpl_get_currentToolTip(self));
			V_EventDispatcher_dispatchEvent(self->previousTarget, (Event *)_loc1_);
		} else if (EventDispatcher_hasEventListener((EventDispatcher *)self, ToolTipEvent_TOOL_TIP_HIDE)) {
			V_EventDispatcher_dispatchEvent(self, Event_new(ToolTipEvent_TOOL_TIP_HIDE, false, false));
		}
	}
	ToolTipManagerImpl_reset((ToolTipManagerImpl *)self);
	if (ToolTipManagerImpl_get_currentTarget(self) != NULL) {
		if (as3_streq(self->currentText, "")) {
			return;
		}
		_loc1_ = ToolTipEvent_new(ToolTipEvent_TOOL_TIP_START, false, false, NULL);
		V_EventDispatcher_dispatchEvent(ToolTipManagerImpl_get_currentTarget(self), (Event *)_loc1_);
		if ((ToolTipManagerImpl_get_showDelay(self) == 0) || Timer_get_running(self->scrubTimer)) {
			ToolTipManagerImpl_createTip((ToolTipManagerImpl *)self);
			ToolTipManagerImpl_initializeTip((ToolTipManagerImpl *)self);
			ToolTipManagerImpl_positionTip((ToolTipManagerImpl *)self);
			ToolTipManagerImpl_showTip((ToolTipManagerImpl *)self);
		} else {
			Timer_set_delay(self->showTimer, ToolTipManagerImpl_get_showDelay(self));
			Timer_start((Timer *)self->showTimer);
		}
	}
}

void ToolTipManagerImpl_createTip(ToolTipManagerImpl *self)
{
	ToolTipEvent *_loc1_ = NULL;
	void *_loc2_ = NULL;
	ToolTipManagerImpl *_t1;
	Any _t2;
	void *_t3;
	void *_t4;
	IFlexModule *_t5;
	void *_t6;
	void *_t7;
	AS3_SELF(self);
	_loc1_ = ToolTipEvent_new(ToolTipEvent_TOOL_TIP_CREATE, false, false, NULL);
	V_EventDispatcher_dispatchEvent(ToolTipManagerImpl_get_currentTarget(self), (Event *)_loc1_);
	if (AS3_NN(ToolTipEvent *, _loc1_)->toolTip != NULL) {
		ToolTipManagerImpl_set_currentToolTip(self, AS3_NN(ToolTipEvent *, _loc1_)->toolTip);
	} else {
		_t1 = self, ToolTipManagerImpl_set_currentToolTip(_t1, ((void *)any_to_obj((_t2 = as3_newv(ToolTipManagerImpl_get_toolTipClass(self), 0, NULL)))));
	}
	V_IFlexDisplayObject_set_visible(ToolTipManagerImpl_get_currentToolTip(self), false);
	if ((as3_is_IFlexModule(ToolTipManagerImpl_get_currentToolTip(self)) && (V_IFlexModule_get_moduleFactory((_t3 = ToolTipManagerImpl_get_currentToolTip(self), _t3 == NULL || as3_is_IFlexModule(_t3) ? (IFlexModule *)_t3 : (IFlexModule *)as3_cast_fail(any_obj(_t3), "IFlexModule"))) == NULL)) && as3_is_IFlexModule((void *)ToolTipManagerImpl_get_currentTarget(self))) {
		_t5 = (_t4 = ToolTipManagerImpl_get_currentToolTip(self), _t4 == NULL || as3_is_IFlexModule(_t4) ? (IFlexModule *)_t4 : (IFlexModule *)as3_cast_fail(any_obj(_t4), "IFlexModule")), V_IFlexModule_set_moduleFactory((void *)_t5, (_t7 = V_IFlexModule_get_moduleFactory((_t6 = (void *)ToolTipManagerImpl_get_currentTarget(self), _t6 == NULL || as3_is_IFlexModule(_t6) ? (IFlexModule *)_t6 : (IFlexModule *)as3_cast_fail(any_obj(_t6), "IFlexModule")))));
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "createTip")) {
		if (!(V_EventDispatcher_dispatchEvent(self, Event_new("createTip", false, true)))) {
			return;
		}
	}
	_loc2_ = (void *)as3_as_ISystemManager(ToolTipManagerImpl_getSystemManager((ToolTipManagerImpl *)self, ToolTipManagerImpl_get_currentTarget(self)));
	V_IChildList_addChild(V_ISystemManager_get_toolTipChildren(V_ISystemManager_get_topLevelSystemManager(_loc2_)), AS3_AS(ToolTipManagerImpl_get_currentToolTip(self), DisplayObject));
}

void ToolTipManagerImpl_initializeTip(ToolTipManagerImpl *self)
{
	void *_t1;
	void *_t2;
	void *_t3;
	AS3_SELF(self);
	if (as3_is_IToolTip(ToolTipManagerImpl_get_currentToolTip(self))) {
		V_IToolTip_set_text((void *)((IToolTip *)ToolTipManagerImpl_get_currentToolTip(self)), self->currentText);
	}
	if (self->isError && as3_is_IStyleClient(ToolTipManagerImpl_get_currentToolTip(self))) {
		V_IStyleClient_setStyle((_t1 = ToolTipManagerImpl_get_currentToolTip(self), _t1 == NULL || as3_is_IStyleClient(_t1) ? (IStyleClient *)_t1 : (IStyleClient *)as3_cast_fail(any_obj(_t1), "IStyleClient")), "styleName", any_str("errorTip"));
	}
	ToolTipManagerImpl_sizeTip((ToolTipManagerImpl *)self, ToolTipManagerImpl_get_currentToolTip(self));
	if (as3_is_IStyleClient(ToolTipManagerImpl_get_currentToolTip(self))) {
		if (ToolTipManagerImpl_get_showEffect(self) != NULL) {
			V_IStyleClient_setStyle((_t2 = ToolTipManagerImpl_get_currentToolTip(self), _t2 == NULL || as3_is_IStyleClient(_t2) ? (IStyleClient *)_t2 : (IStyleClient *)as3_cast_fail(any_obj(_t2), "IStyleClient")), "showEffect", any_obj(ToolTipManagerImpl_get_showEffect(self)));
		}
		if (ToolTipManagerImpl_get_hideEffect(self) != NULL) {
			V_IStyleClient_setStyle((_t3 = ToolTipManagerImpl_get_currentToolTip(self), _t3 == NULL || as3_is_IStyleClient(_t3) ? (IStyleClient *)_t3 : (IStyleClient *)as3_cast_fail(any_obj(_t3), "IStyleClient")), "hideEffect", any_obj(ToolTipManagerImpl_get_hideEffect(self)));
		}
	}
	if ((ToolTipManagerImpl_get_showEffect(self) != NULL) || (ToolTipManagerImpl_get_hideEffect(self) != NULL)) {
		V_IEventDispatcher_addEventListener(ToolTipManagerImpl_get_currentToolTip(self), EffectEvent_EFFECT_END, any_fn(self, (void *)ToolTipManagerImpl_effectEndHandler), false, 0, false);
	}
}

void ToolTipManagerImpl_sizeTip(ToolTipManagerImpl *self, void *param1)
{
	void *_t1;
	Number _t2;
	AS3_SELF(self);
	if (as3_is_IInvalidating(param1)) {
		V_IInvalidating_validateNow((_t1 = param1, _t1 == NULL || as3_is_IInvalidating(_t1) ? (IInvalidating *)_t1 : (IInvalidating *)as3_cast_fail(any_obj(_t1), "IInvalidating")));
	}
	_t2 = V_IUIComponent_getExplicitOrMeasuredWidth(param1), V_IFlexDisplayObject_setActualSize(param1, _t2, V_IUIComponent_getExplicitOrMeasuredHeight(param1));
}

void ToolTipManagerImpl_positionTip(ToolTipManagerImpl *self)
{
	const char *_loc1_ = NULL;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	void *_loc7_ = NULL;
	Rectangle *_loc8_ = NULL;
	bool _loc9_ = false;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	void *_loc12_ = NULL;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Point *_loc15_ = NULL;
	bool _loc2_ = false;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	void *_t1;
	void *_t2;
	void *_t3;
	void *_t4;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc7_ = NULL;
	_loc8_ = NULL;
	_loc9_ = false;
	_loc10_ = NAN;
	_loc11_ = NAN;
	_loc12_ = NULL;
	_loc13_ = NAN;
	_loc14_ = NAN;
	_loc15_ = NULL;
	if (as3_is_ILayoutDirectionElement((void *)ToolTipManagerImpl_get_currentTarget(self))) {
		_loc1_ = V_ILayoutDirectionElement_get_layoutDirection((_t1 = (void *)ToolTipManagerImpl_get_currentTarget(self), _t1 == NULL || as3_is_ILayoutDirectionElement(_t1) ? (ILayoutDirectionElement *)_t1 : (ILayoutDirectionElement *)as3_cast_fail(any_obj(_t1), "ILayoutDirectionElement")));
	} else {
		_loc1_ = LayoutDirection_LTR;
	}
	_loc2_ = as3_streq(_loc1_, LayoutDirection_RTL);
	_loc5_ = (V_IToolTip_get_screen(ToolTipManagerImpl_get_currentToolTip(self)))->width;
	_loc6_ = (V_IToolTip_get_screen(ToolTipManagerImpl_get_currentToolTip(self)))->height;
	if (self->isError) {
		_loc7_ = (void *)as3_as_ILayoutDirectionElement(ToolTipManagerImpl_get_currentToolTip(self));
		if (((_loc7_ != NULL)) && !as3_streq(V_ILayoutDirectionElement_get_layoutDirection(_loc7_), _loc1_)) {
			V_ILayoutDirectionElement_set_layoutDirection(_loc7_, _loc1_);
			V_ILayoutDirectionElement_invalidateLayoutDirection(_loc7_);
		}
		_loc8_ = ToolTipManagerImpl_getGlobalBounds((ToolTipManagerImpl *)self, ToolTipManagerImpl_get_currentTarget(self), V_IFlexDisplayObject_get_root(ToolTipManagerImpl_get_currentToolTip(self)), _loc2_);
		_loc3_ = (_loc2_ ? (Rectangle_get_left(_loc8_) - 4) : (Rectangle_get_right(_loc8_) + 4));
		_loc4_ = (Rectangle_get_top(_loc8_) - 1);
		_loc9_ = (_loc2_ ? (_loc3_ < V_IFlexDisplayObject_get_width(ToolTipManagerImpl_get_currentToolTip(self))) : ((_loc3_ + V_IFlexDisplayObject_get_width(ToolTipManagerImpl_get_currentToolTip(self))) > _loc5_));
		if (_loc9_) {
			_loc10_ = NAN;
			_loc11_ = NAN;
			_loc3_ = (_loc2_ ? ((Rectangle_get_right(_loc8_) + 2) - V_IFlexDisplayObject_get_width(ToolTipManagerImpl_get_currentToolTip(self))) : (Rectangle_get_left(_loc8_) - 2));
			if (_loc2_) {
				if (_loc3_ < (V_IFlexDisplayObject_get_width(ToolTipManagerImpl_get_currentToolTip(self)) + 4)) {
					_loc3_ = 4;
					_loc10_ = (Rectangle_get_right(_loc8_) - 2);
				}
			} else if (((_loc3_ + V_IFlexDisplayObject_get_width(ToolTipManagerImpl_get_currentToolTip(self))) + 4) > _loc5_) {
				_loc10_ = ((_loc5_ - _loc3_) - 4);
			}
			if (!(isnan((Number)_loc10_))) {
				_loc11_ = any_to_num(dyn_get_site(&_dx1, &ToolTipManagerImpl_class, any_classref(ToolTipManagerImpl_get_toolTipClass(self)), "maxWidth"));
				dyn_set_site(&_dx2, &ToolTipManagerImpl_class, any_classref(ToolTipManagerImpl_get_toolTipClass(self)), "maxWidth", any_num(_loc10_));
				if (as3_is_IStyleClient(ToolTipManagerImpl_get_currentToolTip(self))) {
					V_IStyleClient_setStyle((_t2 = ToolTipManagerImpl_get_currentToolTip(self), _t2 == NULL || as3_is_IStyleClient(_t2) ? (IStyleClient *)_t2 : (IStyleClient *)as3_cast_fail(any_obj(_t2), "IStyleClient")), "borderStyle", any_str("errorTipAbove"));
				}
				dyn_index_set_in(&ToolTipManagerImpl_class, any_obj(ToolTipManagerImpl_get_currentToolTip(self)), any_str("text"), dyn_index_in(&ToolTipManagerImpl_class, any_obj(ToolTipManagerImpl_get_currentToolTip(self)), any_str("text")));
			} else {
				if (as3_is_IStyleClient(ToolTipManagerImpl_get_currentToolTip(self))) {
					V_IStyleClient_setStyle((_t3 = ToolTipManagerImpl_get_currentToolTip(self), _t3 == NULL || as3_is_IStyleClient(_t3) ? (IStyleClient *)_t3 : (IStyleClient *)as3_cast_fail(any_obj(_t3), "IStyleClient")), "borderStyle", any_str("errorTipAbove"));
				}
				dyn_index_set_in(&ToolTipManagerImpl_class, any_obj(ToolTipManagerImpl_get_currentToolTip(self)), any_str("text"), dyn_index_in(&ToolTipManagerImpl_class, any_obj(ToolTipManagerImpl_get_currentToolTip(self)), any_str("text")));
			}
			if ((V_IFlexDisplayObject_get_height(ToolTipManagerImpl_get_currentToolTip(self)) + 2) < Rectangle_get_top(_loc8_)) {
				_loc4_ = (Rectangle_get_top(_loc8_) - ((V_IFlexDisplayObject_get_height(ToolTipManagerImpl_get_currentToolTip(self)) + 2)));
			} else {
				_loc4_ = (Rectangle_get_bottom(_loc8_) + 2);
				if (!(isnan((Number)_loc10_))) {
					dyn_set_site(&_dx3, &ToolTipManagerImpl_class, any_classref(ToolTipManagerImpl_get_toolTipClass(self)), "maxWidth", any_num(_loc10_));
				}
				if (as3_is_IStyleClient(ToolTipManagerImpl_get_currentToolTip(self))) {
					V_IStyleClient_setStyle((_t4 = ToolTipManagerImpl_get_currentToolTip(self), _t4 == NULL || as3_is_IStyleClient(_t4) ? (IStyleClient *)_t4 : (IStyleClient *)as3_cast_fail(any_obj(_t4), "IStyleClient")), "borderStyle", any_str("errorTipBelow"));
				}
				dyn_index_set_in(&ToolTipManagerImpl_class, any_obj(ToolTipManagerImpl_get_currentToolTip(self)), any_str("text"), dyn_index_in(&ToolTipManagerImpl_class, any_obj(ToolTipManagerImpl_get_currentToolTip(self)), any_str("text")));
			}
		}
		ToolTipManagerImpl_sizeTip((ToolTipManagerImpl *)self, ToolTipManagerImpl_get_currentToolTip(self));
		if (!(isnan((Number)_loc11_))) {
			dyn_set_site(&_dx4, &ToolTipManagerImpl_class, any_classref(ToolTipManagerImpl_get_toolTipClass(self)), "maxWidth", any_num(_loc11_));
		} else if (_loc2_) {
			_loc3_ = ((Rectangle_get_right(_loc8_) + 2) - V_IFlexDisplayObject_get_width(ToolTipManagerImpl_get_currentToolTip(self)));
		}
	} else {
		_loc12_ = ToolTipManagerImpl_getSystemManager((ToolTipManagerImpl *)self, ToolTipManagerImpl_get_currentTarget(self));
		_loc3_ = (V_DisplayObject_get_mouseX(((DisplayObject *)as3_cast((void *)_loc12_, &DisplayObject_class))) + 11);
		if (_loc2_) {
			_loc3_ -= V_IFlexDisplayObject_get_width(ToolTipManagerImpl_get_currentToolTip(self));
		}
		_loc4_ = (V_DisplayObject_get_mouseY(((DisplayObject *)as3_cast((void *)_loc12_, &DisplayObject_class))) + 22);
		_loc13_ = V_IFlexDisplayObject_get_width(ToolTipManagerImpl_get_currentToolTip(self));
		if (_loc2_) {
			if (_loc3_ < 2) {
				_loc3_ = 2;
			}
		} else if ((_loc3_ + _loc13_) > _loc5_) {
			_loc3_ = (_loc5_ - _loc13_);
		}
		_loc14_ = V_IFlexDisplayObject_get_height(ToolTipManagerImpl_get_currentToolTip(self));
		if ((_loc4_ + _loc14_) > _loc6_) {
			_loc4_ = (_loc6_ - _loc14_);
		}
		_loc15_ = Point_alloc(_loc3_, _loc4_);
		_loc15_ = V_DisplayObject_localToGlobal(((DisplayObject *)as3_cast((void *)_loc12_, &DisplayObject_class)), _loc15_);
		_loc15_ = V_DisplayObject_globalToLocal(((DisplayObject *)(void *)V_ISystemManager_getSandboxRoot(_loc12_)), _loc15_);
		_loc3_ = _loc15_->x;
		_loc4_ = _loc15_->y;
	}
	V_IFlexDisplayObject_move(ToolTipManagerImpl_get_currentToolTip(self), _loc3_, _loc4_);
}

void ToolTipManagerImpl_showTip(ToolTipManagerImpl *self)
{
	void *_loc2_ = NULL;
	ToolTipEvent *_loc1_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = ToolTipEvent_new(ToolTipEvent_TOOL_TIP_SHOW, false, false, NULL);
	AS3_STORE_FIELD(void *, AS3_NN(ToolTipEvent *, _loc1_), AS3_NN(ToolTipEvent *, _loc1_)->toolTip, ToolTipManagerImpl_get_currentToolTip(self));
	V_EventDispatcher_dispatchEvent(ToolTipManagerImpl_get_currentTarget(self), (Event *)_loc1_);
	if (self->isError) {
		V_EventDispatcher_addEventListener(ToolTipManagerImpl_get_currentTarget(self), Event_CHANGE, any_fn(self, (void *)ToolTipManagerImpl_changeHandler), false, 0, false);
	} else {
		_loc2_ = ToolTipManagerImpl_getSystemManager((ToolTipManagerImpl *)self, ToolTipManagerImpl_get_currentTarget(self));
		V_IEventDispatcher_addEventListener(_loc2_, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)ToolTipManagerImpl_systemManager_mouseDownHandler), false, 0, false);
	}
	V_IFlexDisplayObject_set_visible(ToolTipManagerImpl_get_currentToolTip(self), true);
	if (!(ToolTipManagerImpl_get_showEffect(self) != NULL)) {
		ToolTipManagerImpl_showEffectEnded((ToolTipManagerImpl *)self);
	}
}

void ToolTipManagerImpl_hideTip(ToolTipManagerImpl *self)
{
	ToolTipEvent *_loc1_ = NULL;
	void *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	if (self->previousTarget != NULL) {
		_loc1_ = ToolTipEvent_new(ToolTipEvent_TOOL_TIP_HIDE, false, false, NULL);
		AS3_STORE_FIELD(void *, AS3_NN(ToolTipEvent *, _loc1_), AS3_NN(ToolTipEvent *, _loc1_)->toolTip, ToolTipManagerImpl_get_currentToolTip(self));
		V_EventDispatcher_dispatchEvent(self->previousTarget, (Event *)_loc1_);
	}
	if (ToolTipManagerImpl_get_currentToolTip(self) != NULL) {
		V_IFlexDisplayObject_set_visible(ToolTipManagerImpl_get_currentToolTip(self), false);
	}
	if (self->isError) {
		if (ToolTipManagerImpl_get_currentTarget(self) != NULL) {
			V_EventDispatcher_removeEventListener(ToolTipManagerImpl_get_currentTarget(self), Event_CHANGE, any_fn(self, (void *)ToolTipManagerImpl_changeHandler), false);
		}
	} else if (self->previousTarget != NULL) {
		_loc2_ = ToolTipManagerImpl_getSystemManager((ToolTipManagerImpl *)self, self->previousTarget);
		V_IEventDispatcher_removeEventListener(_loc2_, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)ToolTipManagerImpl_systemManager_mouseDownHandler), false);
	}
	if (!(ToolTipManagerImpl_get_hideEffect(self) != NULL)) {
		ToolTipManagerImpl_hideEffectEnded((ToolTipManagerImpl *)self);
	}
}

void ToolTipManagerImpl_reset(ToolTipManagerImpl *self)
{
	DynamicEvent *_loc1_ = NULL;
	void *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	Timer_reset((Timer *)self->showTimer);
	Timer_reset((Timer *)self->hideTimer);
	if (ToolTipManagerImpl_get_currentToolTip(self) != NULL) {
		if ((ToolTipManagerImpl_get_showEffect(self) != NULL) || (ToolTipManagerImpl_get_hideEffect(self) != NULL)) {
			V_IEventDispatcher_removeEventListener(ToolTipManagerImpl_get_currentToolTip(self), EffectEvent_EFFECT_END, any_fn(self, (void *)ToolTipManagerImpl_effectEndHandler), false);
		}
		(EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_endEffectsForTarget(ToolTipManagerImpl_get_currentToolTip(self));
		if (EventDispatcher_hasEventListener((EventDispatcher *)self, "removeChild")) {
			_loc1_ = DynamicEvent_new("removeChild", false, true);
			dyn_set_site(&_dx5, &ToolTipManagerImpl_class, any_obj(_loc1_), "sm", any_obj(V_IUIComponent_get_systemManager(ToolTipManagerImpl_get_currentToolTip(self))));
			dyn_set_site(&_dx6, &ToolTipManagerImpl_class, any_obj(_loc1_), "toolTip", any_obj(ToolTipManagerImpl_get_currentToolTip(self)));
		}
		if (!(_loc1_ != NULL) || V_EventDispatcher_dispatchEvent(self, (Event *)_loc1_)) {
			_loc2_ = (void *)as3_as_ISystemManager(V_IUIComponent_get_systemManager(ToolTipManagerImpl_get_currentToolTip(self)));
			V_IChildList_removeChild(V_ISystemManager_get_toolTipChildren(V_ISystemManager_get_topLevelSystemManager(_loc2_)), AS3_AS(ToolTipManagerImpl_get_currentToolTip(self), DisplayObject));
		}
		ToolTipManagerImpl_set_currentToolTip(self, NULL);
		Timer_set_delay(self->scrubTimer, ToolTipManagerImpl_get_scrubDelay(self));
		Timer_reset((Timer *)self->scrubTimer);
		if (ToolTipManagerImpl_get_scrubDelay(self) > 0) {
			Timer_set_delay(self->scrubTimer, ToolTipManagerImpl_get_scrubDelay(self));
			Timer_start((Timer *)self->scrubTimer);
		}
	}
}

void *ToolTipManagerImpl_createToolTip(ToolTipManagerImpl *self, const char *param1, Number param2, Number param3, const char *param4, void *param5)
{
	DynamicEvent *_loc8_ = NULL;
	ToolTip *_loc6_ = NULL;
	void *_loc7_ = NULL;
	ToolTip *_t1;
	void *_t2;
	void *_t3;
	AS3_SELF(self);
	_loc8_ = NULL;
	_loc6_ = ToolTip_new();
	_loc7_ = (void *)((param5 != NULL) ? as3_as_ISystemManager(V_IUIComponent_get_systemManager(param5)) : as3_as_ISystemManager(any_to_inst(dyn_get_site(&_dx7, &ToolTipManagerImpl_class, FlexGlobals_topLevelApplication, "systemManager"))));
	if (as3_is_IFlexModule(param5)) {
		_t1 = _loc6_, UIComponent_set_moduleFactory((UIComponent *)_t1, (_t3 = V_IFlexModule_get_moduleFactory((_t2 = param5, _t2 == NULL || as3_is_IFlexModule(_t2) ? (IFlexModule *)_t2 : (IFlexModule *)as3_cast_fail(any_obj(_t2), "IFlexModule")))));
	} else {
		UIComponent_set_moduleFactory((UIComponent *)_loc6_, _loc7_);
	}
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "addChild")) {
		_loc8_ = DynamicEvent_new("addChild", false, true);
		dyn_set_site(&_dx8, &ToolTipManagerImpl_class, any_obj(_loc8_), "sm", any_obj(_loc7_));
		dyn_set_site(&_dx9, &ToolTipManagerImpl_class, any_obj(_loc8_), "toolTip", any_obj(_loc6_));
	}
	if (!(_loc8_ != NULL) || V_EventDispatcher_dispatchEvent(self, (Event *)_loc8_)) {
		V_IChildList_addChild(V_ISystemManager_get_toolTipChildren(V_ISystemManager_get_topLevelSystemManager(_loc7_)), AS3_AS((void *)_loc6_, DisplayObject));
	}
	if (as3_str_truthy(param4)) {
		UIComponent_setStyle((UIComponent *)_loc6_, "styleName", any_str("errorTip"));
		UIComponent_setStyle((UIComponent *)_loc6_, "borderStyle", any_str(param4));
	}
	ToolTip_set_text(_loc6_, param1);
	ToolTipManagerImpl_sizeTip((ToolTipManagerImpl *)self, (void *)_loc6_);
	UIComponent_move((UIComponent *)_loc6_, param2, param3);
	return (void *)as3_as_IToolTip((void *)_loc6_);
	return NULL;
}

void ToolTipManagerImpl_destroyToolTip(ToolTipManagerImpl *self, void *param1)
{
	DynamicEvent *_loc2_ = NULL;
	void *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, "removeChild")) {
		_loc2_ = DynamicEvent_new("removeChild", false, true);
		dyn_set_site(&_dx10, &ToolTipManagerImpl_class, any_obj(_loc2_), "sm", any_obj(V_IUIComponent_get_systemManager(param1)));
		dyn_set_site(&_dx11, &ToolTipManagerImpl_class, any_obj(_loc2_), "toolTip", any_obj(param1));
	}
	if (!(_loc2_ != NULL) || V_EventDispatcher_dispatchEvent(self, (Event *)_loc2_)) {
		_loc3_ = (void *)as3_as_ISystemManager(V_IUIComponent_get_systemManager(param1));
		V_IChildList_removeChild(V_ISystemManager_get_toolTipChildren(V_ISystemManager_get_topLevelSystemManager(_loc3_)), AS3_AS(param1, DisplayObject));
	}
}

void ToolTipManagerImpl_showEffectEnded(ToolTipManagerImpl *self)
{
	ToolTipEvent *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (ToolTipManagerImpl_get_hideDelay(self) == 0) {
		ToolTipManagerImpl_hideTip((ToolTipManagerImpl *)self);
	} else if (ToolTipManagerImpl_get_hideDelay(self) < INFINITY) {
		Timer_set_delay(self->hideTimer, ToolTipManagerImpl_get_hideDelay(self));
		Timer_start((Timer *)self->hideTimer);
	}
	if (ToolTipManagerImpl_get_currentTarget(self) != NULL) {
		_loc1_ = ToolTipEvent_new(ToolTipEvent_TOOL_TIP_SHOWN, false, false, NULL);
		AS3_STORE_FIELD(void *, AS3_NN(ToolTipEvent *, _loc1_), AS3_NN(ToolTipEvent *, _loc1_)->toolTip, ToolTipManagerImpl_get_currentToolTip(self));
		V_EventDispatcher_dispatchEvent(ToolTipManagerImpl_get_currentTarget(self), (Event *)_loc1_);
	}
}

void ToolTipManagerImpl_hideEffectEnded(ToolTipManagerImpl *self)
{
	ToolTipEvent *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	ToolTipManagerImpl_reset((ToolTipManagerImpl *)self);
	if (self->previousTarget != NULL) {
		_loc1_ = ToolTipEvent_new(ToolTipEvent_TOOL_TIP_END, false, false, NULL);
		AS3_STORE_FIELD(void *, AS3_NN(ToolTipEvent *, _loc1_), AS3_NN(ToolTipEvent *, _loc1_)->toolTip, ToolTipManagerImpl_get_currentToolTip(self));
		V_EventDispatcher_dispatchEvent(self->previousTarget, (Event *)_loc1_);
	}
}

void *ToolTipManagerImpl_getSystemManager(ToolTipManagerImpl *self, DisplayObject *param1)
{
	void *_t1;
	AS3_SELF(self);
	return (as3_is_IUIComponent((void *)param1) ? V_IUIComponent_get_systemManager((_t1 = (void *)param1, _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent"))) : NULL);
	return NULL;
}

Rectangle *ToolTipManagerImpl_getGlobalBounds(ToolTipManagerImpl *self, DisplayObject *param1, DisplayObject *param2, bool param3)
{
	Point *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = Point_alloc(0, 0);
	_loc4_ = V_DisplayObject_localToGlobal(param1, _loc4_);
	if (param3) {
		_loc4_->x -= V_DisplayObject_get_width(param1);
	}
	_loc4_ = V_DisplayObject_globalToLocal(param2, _loc4_);
	return Rectangle_alloc(_loc4_->x, _loc4_->y, V_DisplayObject_get_width(param1), V_DisplayObject_get_height(param1));
	return NULL;
}

void ToolTipManagerImpl_toolTipMouseOverHandler(ToolTipManagerImpl *self, MouseEvent *param1)
{
	AS3_SELF(self);
	ToolTipManagerImpl_checkIfTargetChanged((ToolTipManagerImpl *)self, ((DisplayObject *)any_cast(AS3_NN(MouseEvent *, param1)->target, &DisplayObject_class)));
}

void ToolTipManagerImpl_toolTipMouseOutHandler(ToolTipManagerImpl *self, MouseEvent *param1)
{
	AS3_SELF(self);
	ToolTipManagerImpl_checkIfTargetChanged((ToolTipManagerImpl *)self, AS3_ANY_TO(DisplayObject *, AS3_NN(MouseEvent *, param1)->relatedObject, &DisplayObject_class));
}

void ToolTipManagerImpl_errorTipMouseOverHandler(ToolTipManagerImpl *self, MouseEvent *param1)
{
	AS3_SELF(self);
	ToolTipManagerImpl_checkIfTargetChanged((ToolTipManagerImpl *)self, ((DisplayObject *)any_cast(AS3_NN(MouseEvent *, param1)->target, &DisplayObject_class)));
}

void ToolTipManagerImpl_errorTipMouseOutHandler(ToolTipManagerImpl *self, MouseEvent *param1)
{
	AS3_SELF(self);
	ToolTipManagerImpl_checkIfTargetChanged((ToolTipManagerImpl *)self, AS3_ANY_TO(DisplayObject *, AS3_NN(MouseEvent *, param1)->relatedObject, &DisplayObject_class));
}

void ToolTipManagerImpl_showTimer_timerHandler(ToolTipManagerImpl *self, TimerEvent *param1)
{
	AS3_SELF(self);
	if (ToolTipManagerImpl_get_currentTarget(self) != NULL) {
		ToolTipManagerImpl_createTip((ToolTipManagerImpl *)self);
		ToolTipManagerImpl_initializeTip((ToolTipManagerImpl *)self);
		ToolTipManagerImpl_positionTip((ToolTipManagerImpl *)self);
		ToolTipManagerImpl_showTip((ToolTipManagerImpl *)self);
	}
}

void ToolTipManagerImpl_hideTimer_timerHandler(ToolTipManagerImpl *self, TimerEvent *param1)
{
	AS3_SELF(self);
	ToolTipManagerImpl_hideTip((ToolTipManagerImpl *)self);
}

void ToolTipManagerImpl_effectEndHandler(ToolTipManagerImpl *self, EffectEvent *param1)
{
	AS3_SELF(self);
	if (V_IEffectInstance_get_effect(AS3_NN(EffectEvent *, param1)->effectInstance) == ToolTipManagerImpl_get_showEffect(self)) {
		ToolTipManagerImpl_showEffectEnded((ToolTipManagerImpl *)self);
	} else if (V_IEffectInstance_get_effect(AS3_NN(EffectEvent *, param1)->effectInstance) == ToolTipManagerImpl_get_hideEffect(self)) {
		ToolTipManagerImpl_hideEffectEnded((ToolTipManagerImpl *)self);
	}
}

void ToolTipManagerImpl_systemManager_mouseDownHandler(ToolTipManagerImpl *self, MouseEvent *param1)
{
	AS3_SELF(self);
	ToolTipManagerImpl_reset((ToolTipManagerImpl *)self);
}

void ToolTipManagerImpl_changeHandler(ToolTipManagerImpl *self, Event *param1)
{
	AS3_SELF(self);
	ToolTipManagerImpl_reset((ToolTipManagerImpl *)self);
}

bool ToolTipManagerImpl_inited;
void ToolTipManagerImpl_static_init(void)
{
	if (ToolTipManagerImpl_inited)
		return;
	ToolTipManagerImpl_inited = true;
	EventDispatcher_static_init();
}
