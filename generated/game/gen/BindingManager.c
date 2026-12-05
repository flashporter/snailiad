/* mx/binding/BindingManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *BindingManager_VERSION = "4.1.0.16076";
Any BindingManager_debugDestinationStrings = {.tag = ANY_T_NULL};

const As3Class BindingManager_class = {
	"BindingManager", NULL, (void *(*)(void))BindingManager_new,
};

BindingManager *BindingManager_new(void)
{
	if (!BindingManager_inited)
		BindingManager_static_init();
	BindingManager *self = as3_alloc_obj(sizeof *self);
	self->klass = &BindingManager_class;
	BindingManager_ctor(self);
	return self;
}

void BindingManager_ctor(BindingManager *self)
{
	/* super() */ (void)0;
}

void BindingManager_addBinding(Any param1, const char *param2, Binding *param3)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	Any _t1;
	const char *_t2;
	if (!(dyn_bool_site(&_ds1, &BindingManager_class, param1, "_bindingsByDestination"))) {
		dyn_set_site(&_ds2, &BindingManager_class, param1, "_bindingsByDestination", any_obj(Dict_new()));
		dyn_set_site(&_ds3, &BindingManager_class, param1, "_bindingsBeginWithWord", any_obj(Dict_new()));
	}
	dyn_index_set_in(&BindingManager_class, dyn_get_site(&_ds4, &BindingManager_class, param1, "_bindingsByDestination"), any_str(param2), any_obj(param3));
	_t1 = dyn_get_site(&_ds5, &BindingManager_class, param1, "_bindingsBeginWithWord"), _t2 = BindingManager_getFirstWord(param2), dyn_index_set_in(&BindingManager_class, _t1, any_str(_t2), any_bool(true));
}

void BindingManager_setEnabled(Any param1, bool param2)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	As3List *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	Binding *_loc5_ = NULL;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = NULL;
	if (as3_is_IBindingClient(any_to_inst(param1)) && dyn_bool_site(&_ds1, &BindingManager_class, param1, "_bindings")) {
		_loc3_ = ((As3List *)any_to_obj(dyn_get_site(&_ds2, &BindingManager_class, param1, "_bindings")));
		_loc4_ = 0;
		while (_loc4_ < AS3_NN(As3List *, _loc3_)->length) {
			_loc5_ = ((Binding *)List_getObj(_loc3_, (int32_t)(_loc4_)));
			Binding_set_isEnabled(_loc5_, param2);
			_loc4_++;
		}
	}
}

void BindingManager_executeBindings(Any param1, const char *param2, Any param3)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	const char *_loc4_ = NULL;
	Any _t1;
	const char *_t2;
	uint32_t _i3;
	As3List *_l3;
	_loc4_ = NULL;
	if (!(as3_str_truthy(param2)) || as3_streq(param2, "")) {
		return;
	}
	if (((any_to_bool(param1) && ((as3_is_IBindingClient(any_to_inst(param1)) || dyn_has_in(AS3_SCOPE_PUBLIC, param1, any_str("_bindingsByDestination"))))) && dyn_bool_site(&_ds1, &BindingManager_class, param1, "_bindingsByDestination")) && any_to_bool((_t1 = dyn_get_site(&_ds2, &BindingManager_class, param1, "_bindingsBeginWithWord"), _t2 = BindingManager_getFirstWord(param2), dyn_index_in(&BindingManager_class, _t1, any_str(_t2))))) {
		for (_l3 = any_keys(dyn_get_site(&_ds3, &BindingManager_class, param1, "_bindingsByDestination")), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
			_loc4_ = any_coerce_str(List_get(_l3, _i3));
			if (as3_streq(as3_str_charAt(AS3_NN(const char *, _loc4_), 0), as3_str_charAt(AS3_NN(const char *, param2), 0))) {
				if (((as3_str_indexOf(AS3_NN(const char *, _loc4_), AS3_CAT(param2, "."), 0) == 0) || (as3_str_indexOf(AS3_NN(const char *, _loc4_), AS3_CAT(param2, "["), 0) == 0)) || as3_streq(_loc4_, param2)) {
					dyn_callv_site(&_ds4, &BindingManager_class, dyn_index_in(&BindingManager_class, dyn_get_site(&_ds5, &BindingManager_class, param1, "_bindingsByDestination"), any_str(_loc4_)), "execute", 1, (Any[]){param3});
				}
			}
		}
	}
}

const char *BindingManager_getFirstWord(const char *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	_loc2_ = as3_str_indexOf(AS3_NN(const char *, param1), ".", 0);
	_loc3_ = as3_str_indexOf(AS3_NN(const char *, param1), "[", 0);
	if (_loc2_ == _loc3_) {
		return param1;
	}
	_loc4_ = AS3_INT(Math_min(_loc2_, _loc3_));
	if (_loc4_ == (-1)) {
		_loc4_ = AS3_INT(Math_max(_loc2_, _loc3_));
	}
	return as3_str_substr(AS3_NN(const char *, param1), 0, _loc4_);
	return NULL;
}

void BindingManager_debugBinding(const char *param1)
{
	dyn_index_set_in(&BindingManager_class, BindingManager_debugDestinationStrings, any_str(param1), any_bool(true));
}

bool BindingManager_inited;
void BindingManager_static_init(void)
{
	if (BindingManager_inited)
		return;
	BindingManager_inited = true;
	BindingManager_debugDestinationStrings = any_obj(Dict_new());
}
