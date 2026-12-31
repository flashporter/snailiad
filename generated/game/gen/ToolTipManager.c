/* mx/managers/ToolTipManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

ToolTipManagerImpl *ToolTipManager_implClassDependency;
void *ToolTipManager__impl;
const char *ToolTipManager_VERSION = "4.1.0.16076";

static const GameVT ToolTipManager_gvt = {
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
static const As3GcRef ToolTipManager_gcRefs[] = {
	{(uint16_t)offsetof(ToolTipManager, _listeners), 1},
	{(uint16_t)offsetof(ToolTipManager, _dispatchTarget), 1},
};
const As3Class ToolTipManager_class = {
	"ToolTipManager", &EventDispatcher_class, (void *(*)(void))ToolTipManager_new,
	.gvt = &ToolTipManager_gvt,
	.gcRefs = ToolTipManager_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.managers::ToolTipManager",
};

ToolTipManager *ToolTipManager_new(void)
{
	if (!ToolTipManager_inited)
		ToolTipManager_static_init();
	ToolTipManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ToolTipManager_class;
	EventDispatcher_fields((EventDispatcher *)self);
	ToolTipManager_ctor(self);
	return self;
}

void ToolTipManager_ctor(ToolTipManager *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

void *ToolTipManager_get_impl(void)
{
	void *_t1;
	if (!(ToolTipManager__impl != NULL)) {
		ToolTipManager__impl = (void *)(_t1 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.managers::IToolTipManager2")))), _t1 == NULL || as3_is_IToolTipManager2(_t1) ? (IToolTipManager2 *)_t1 : (IToolTipManager2 *)as3_cast_fail(any_obj(_t1), "IToolTipManager2"));
	}
	return ToolTipManager__impl;
	return NULL;
}

DisplayObject *ToolTipManager_get_currentTarget(void)
{
	return V_IToolTipManager2_get_currentTarget(ToolTipManager_get_impl());
	return NULL;
}

void ToolTipManager_set_currentTarget(DisplayObject *param1)
{
	V_IToolTipManager2_set_currentTarget(ToolTipManager_get_impl(), param1);
}

void *ToolTipManager_get_currentToolTip(void)
{
	return V_IToolTipManager2_get_currentToolTip(ToolTipManager_get_impl());
	return NULL;
}

void ToolTipManager_set_currentToolTip(void *param1)
{
	V_IToolTipManager2_set_currentToolTip(ToolTipManager_get_impl(), param1);
}

bool ToolTipManager_get_enabled(void)
{
	return V_IToolTipManager2_get_enabled(ToolTipManager_get_impl());
	return false;
}

void ToolTipManager_set_enabled(bool param1)
{
	V_IToolTipManager2_set_enabled(ToolTipManager_get_impl(), param1);
}

Number ToolTipManager_get_hideDelay(void)
{
	return V_IToolTipManager2_get_hideDelay(ToolTipManager_get_impl());
	return NAN;
}

void ToolTipManager_set_hideDelay(Number param1)
{
	V_IToolTipManager2_set_hideDelay(ToolTipManager_get_impl(), param1);
}

void *ToolTipManager_get_hideEffect(void)
{
	return V_IToolTipManager2_get_hideEffect(ToolTipManager_get_impl());
	return NULL;
}

void ToolTipManager_set_hideEffect(void *param1)
{
	V_IToolTipManager2_set_hideEffect(ToolTipManager_get_impl(), param1);
}

Number ToolTipManager_get_scrubDelay(void)
{
	return V_IToolTipManager2_get_scrubDelay(ToolTipManager_get_impl());
	return NAN;
}

void ToolTipManager_set_scrubDelay(Number param1)
{
	V_IToolTipManager2_set_scrubDelay(ToolTipManager_get_impl(), param1);
}

Number ToolTipManager_get_showDelay(void)
{
	return V_IToolTipManager2_get_showDelay(ToolTipManager_get_impl());
	return NAN;
}

void ToolTipManager_set_showDelay(Number param1)
{
	V_IToolTipManager2_set_showDelay(ToolTipManager_get_impl(), param1);
}

void *ToolTipManager_get_showEffect(void)
{
	return V_IToolTipManager2_get_showEffect(ToolTipManager_get_impl());
	return NULL;
}

void ToolTipManager_set_showEffect(void *param1)
{
	V_IToolTipManager2_set_showEffect(ToolTipManager_get_impl(), param1);
}

const void *ToolTipManager_get_toolTipClass(void)
{
	return V_IToolTipManager2_get_toolTipClass(ToolTipManager_get_impl());
	return NULL;
}

void ToolTipManager_set_toolTipClass(const void *param1)
{
	V_IToolTipManager2_set_toolTipClass(ToolTipManager_get_impl(), param1);
}

void ToolTipManager_registerToolTip(DisplayObject *param1, const char *param2, const char *param3)
{
	V_IToolTipManager2_registerToolTip(ToolTipManager_get_impl(), param1, param2, param3);
}

void ToolTipManager_registerErrorString(DisplayObject *param1, const char *param2, const char *param3)
{
	V_IToolTipManager2_registerErrorString(ToolTipManager_get_impl(), param1, param2, param3);
}

void ToolTipManager_sizeTip(void *param1)
{
	V_IToolTipManager2_sizeTip(ToolTipManager_get_impl(), param1);
}

void *ToolTipManager_createToolTip(const char *param1, Number param2, Number param3, const char *param4, void *param5)
{
	return V_IToolTipManager2_createToolTip(ToolTipManager_get_impl(), param1, param2, param3, param4, param5);
	return NULL;
}

void ToolTipManager_destroyToolTip(void *param1)
{
	V_IToolTipManager2_destroyToolTip(ToolTipManager_get_impl(), param1);
	return;
}

bool ToolTipManager_inited;
void ToolTipManager_static_init(void)
{
	if (ToolTipManager_inited)
		return;
	ToolTipManager_inited = true;
	EventDispatcher_static_init();
}
