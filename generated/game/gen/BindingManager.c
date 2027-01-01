/* mx/binding/BindingManager.as (translated by as2c: do not edit, fix the tool) */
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

const char *BindingManager_VERSION = "4.1.0.16076";
Any BindingManager_debugDestinationStrings = {.tag = ANY_T_NULL};

const As3Class BindingManager_class = {
	"BindingManager", NULL, (void *(*)(void))BindingManager_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.binding::BindingManager",
};

BindingManager *BindingManager_new(void)
{
	if (!BindingManager_inited)
		BindingManager_static_init();
	BindingManager *self = as3_alloc_class_obj(sizeof *self);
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
	Any _t1;
	const char *_t2;
	if (!(dyn_bool_site(&_dx1, &BindingManager_class, param1, "_bindingsByDestination"))) {
		dyn_set_site(&_dx2, &BindingManager_class, param1, "_bindingsByDestination", any_obj(Dict_new()));
		dyn_set_site(&_dx3, &BindingManager_class, param1, "_bindingsBeginWithWord", any_obj(Dict_new()));
	}
	dyn_index_set_in(&BindingManager_class, dyn_get_site(&_dx4, &BindingManager_class, param1, "_bindingsByDestination"), any_str(param2), any_obj(param3));
	_t1 = dyn_get_site(&_dx5, &BindingManager_class, param1, "_bindingsBeginWithWord"), _t2 = BindingManager_getFirstWord(param2), dyn_index_set_in(&BindingManager_class, _t1, any_str(_t2), any_bool(true));
}

void BindingManager_setEnabled(Any param1, bool param2)
{
	As3List *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	Binding *_loc5_ = NULL;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = NULL;
	if (as3_is_IBindingClient(any_to_inst(param1)) && dyn_bool_site(&_dx6, &BindingManager_class, param1, "_bindings")) {
		_loc3_ = (As3List *)as3_as(any_to_inst(dyn_get_site(&_dx7, &BindingManager_class, param1, "_bindings")), &As3List_class);
		_loc4_ = 0;
		while (_loc4_ < List_length(AS3_NN(As3List *, _loc3_))) {
			_loc5_ = AS3_ANY_TO(Binding *, List_getU(_loc3_, _loc4_), &Binding_class);
			Binding_set_isEnabled(_loc5_, param2);
			_loc4_++;
		}
	}
}

void BindingManager_executeBindings(Any param1, const char *param2, Any param3)
{
	const char *_loc4_ = NULL;
	Any _t1;
	const char *_t2;
	uint32_t _i3;
	As3List *_l3;
	Any _o3;
	uint32_t _d3;
	_loc4_ = NULL;
	if (!(as3_str_truthy(param2)) || as3_streq(param2, "")) {
		return;
	}
	if (((any_to_bool(param1) && ((as3_is_IBindingClient(any_to_inst(param1)) || dyn_has_in(AS3_SCOPE_PUBLIC, param1, any_str("_bindingsByDestination"))))) && dyn_bool_site(&_dx8, &BindingManager_class, param1, "_bindingsByDestination")) && any_to_bool((_t1 = dyn_get_site(&_dx9, &BindingManager_class, param1, "_bindingsBeginWithWord"), _t2 = BindingManager_getFirstWord(param2), dyn_index_in(&BindingManager_class, _t1, any_str(_t2))))) {
		{
			As3Text _tx1 = {param2, -1, false, 0, 0, 0};
			for (_o3 = dyn_get_site(&_dx10, &BindingManager_class, param1, "_bindingsByDestination"), _d3 = as3_dictDeletes, _l3 = any_keys(_o3), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
				if (any_key_gone(_o3, _l3, _i3, _d3)) {
					continue;
				}
				_loc4_ = any_coerce_str(List_get(_l3, _i3));
				if (as3_streq(as3_str_charAt(AS3_NN(const char *, _loc4_), 0), Text_atNN(&_tx1, 0))) {
					if (((as3_str_indexOf(AS3_NN(const char *, _loc4_), AS3_CAT(param2, "."), 0) == 0) || (as3_str_indexOf(AS3_NN(const char *, _loc4_), AS3_CAT(param2, "["), 0) == 0)) || as3_streq(_loc4_, param2)) {
						dyn_callv_site(&_dx12, &BindingManager_class, dyn_index_in(&BindingManager_class, dyn_get_site(&_dx11, &BindingManager_class, param1, "_bindingsByDestination"), any_str(_loc4_)), "execute", 1, (Any[]){param3});
					}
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
