/* mx/core/ContainerGlobals.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

InteractiveObject *ContainerGlobals_focusedContainer;

const As3Class ContainerGlobals_class = {
	"ContainerGlobals", NULL, (void *(*)(void))ContainerGlobals_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.core::ContainerGlobals",
};

ContainerGlobals *ContainerGlobals_new(void)
{
	ContainerGlobals *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ContainerGlobals_class;
	ContainerGlobals_ctor(self);
	return self;
}

void ContainerGlobals_ctor(ContainerGlobals *self)
{
	/* super() */ (void)0;
}

void ContainerGlobals_checkFocus(InteractiveObject *param1, InteractiveObject *param2)
{
	void *_loc6_ = NULL;
	void *_loc7_ = NULL;
	InteractiveObject *_loc3_ = NULL;
	InteractiveObject *_loc4_ = NULL;
	void *_loc5_ = NULL;
	void *_t1;
	void *_t2;
	void *_t3;
	void *_t4;
	const void *_t5;
	const void *_t6;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc3_ = param2;
	_loc4_ = param2;
	_loc5_ = NULL;
	if ((param2 != NULL) && (param1 == param2)) {
		return;
	}
	while (_loc4_ != NULL) {
		if (V_DisplayObject_get_parent(_loc4_) != NULL) {
			_loc3_ = (InteractiveObject *)V_DisplayObject_get_parent(_loc4_);
		} else {
			_loc3_ = NULL;
		}
		if (as3_is_IUIComponent((void *)_loc4_)) {
			_loc5_ = (void *)(_t1 = (void *)_loc4_, _t1 == NULL || as3_is_IUIComponent(_t1) ? (IUIComponent *)_t1 : (IUIComponent *)as3_cast_fail(any_obj(_t1), "IUIComponent"));
		}
		_loc4_ = _loc3_;
		if ((((_loc4_ != NULL)) && as3_is_IFocusManagerContainer((void *)_loc4_)) && (V_IFocusManagerContainer_get_defaultButton((_t2 = (void *)_loc4_, _t2 == NULL || as3_is_IFocusManagerContainer(_t2) ? (IFocusManagerContainer *)_t2 : (IFocusManagerContainer *)as3_cast_fail(any_obj(_t2), "IFocusManagerContainer"))) != NULL)) {
			break;
		}
	}
	if ((ContainerGlobals_focusedContainer != _loc4_) || ((ContainerGlobals_focusedContainer == NULL) && (_loc4_ == NULL))) {
		if (!(_loc4_ != NULL)) {
			_loc4_ = ((InteractiveObject *)as3_cast((void *)_loc5_, &InteractiveObject_class));
		}
		if ((_loc4_ != NULL) && as3_is_IFocusManagerContainer((void *)_loc4_)) {
			_loc6_ = V_IFocusManagerContainer_get_focusManager((_t3 = (void *)_loc4_, _t3 == NULL || as3_is_IFocusManagerContainer(_t3) ? (IFocusManagerContainer *)_t3 : (IFocusManagerContainer *)as3_cast_fail(any_obj(_t3), "IFocusManagerContainer")));
			if (!(_loc6_ != NULL)) {
				return;
			}
			_loc7_ = (void *)as3_as_IButton(V_IFocusManagerContainer_get_defaultButton((_t4 = (void *)_loc4_, _t4 == NULL || as3_is_IFocusManagerContainer(_t4) ? (IFocusManagerContainer *)_t4 : (IFocusManagerContainer *)as3_cast_fail(any_obj(_t4), "IFocusManagerContainer"))));
			if (_loc7_ != NULL) {
				_t5 = &ContainerGlobals_class, AS3_STORE_WB(InteractiveObject *, ContainerGlobals_focusedContainer, ((InteractiveObject *)(void *)_loc4_));
				V_IFocusManager_set_defaultButton(_loc6_, (void *)as3_as_IButton(_loc7_));
			} else {
				_t6 = &ContainerGlobals_class, AS3_STORE_WB(InteractiveObject *, ContainerGlobals_focusedContainer, ((InteractiveObject *)(void *)_loc4_));
				V_IFocusManager_set_defaultButton(_loc6_, NULL);
			}
		}
	}
}

void ContainerGlobals_static_init(void)
{
}
