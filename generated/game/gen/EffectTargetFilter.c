/* mx/effects/EffectTargetFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char *EffectTargetFilter_VERSION = "4.1.0.16076";

static const GameVT EffectTargetFilter_gvt = {
	.EffectTargetFilter_defaultFilterFunction = (void *)EffectTargetFilter_defaultFilterFunction,
};
static const As3GcRef EffectTargetFilter_gcRefs[] = {
	{(uint16_t)offsetof(EffectTargetFilter, filterFunction), 1},
	{(uint16_t)offsetof(EffectTargetFilter, filterProperties), 0},
	{(uint16_t)offsetof(EffectTargetFilter, filterStyles), 0},
	{(uint16_t)offsetof(EffectTargetFilter, requiredSemantics), 1},
};
const As3Class EffectTargetFilter_class = {
	"EffectTargetFilter", NULL, (void *(*)(void))EffectTargetFilter_new,
	.gvt = &EffectTargetFilter_gvt,
	.gcRefs = EffectTargetFilter_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.effects::EffectTargetFilter",
};

EffectTargetFilter *EffectTargetFilter_new(void)
{
	EffectTargetFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EffectTargetFilter_class;
	AS3_STORE_WB_ANY(self->filterFunction, ANY_NULL);
	AS3_STORE_WB_ANY(self->requiredSemantics, any_obj(NULL));
	EffectTargetFilter_ctor(self);
	return self;
}

void EffectTargetFilter_ctor(EffectTargetFilter *self)
{
	AS3_STORE_FIELD(As3List *, self, self->filterProperties, List_new());
	AS3_STORE_FIELD(As3List *, self, self->filterStyles, List_new());
	AS3_STORE_WB_ANY(self->filterFunction, any_fn(self, (void *)EffectTargetFilter_defaultFilterFunctionEx));
	/* super() */ (void)0;
}

bool EffectTargetFilter_filterInstance(EffectTargetFilter *self, As3List *param1, void *param2, Any param3)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx1, NULL, self->filterFunction, "length"), any_num(2))) {
		return any_to_bool(any_callv(self->filterFunction, 2, (Any[]){any_obj(param1), param3}));
	}
	return any_to_bool(any_callv(self->filterFunction, 3, (Any[]){any_obj(param1), any_obj(param2), param3}));
	return false;
}

bool EffectTargetFilter_defaultFilterFunctionEx(EffectTargetFilter *self, As3List *param1, void *param2, Any param3)
{
	const char *_loc4_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc4_ = NULL;
	if (any_to_bool(self->requiredSemantics)) {
		for (_o1 = self->requiredSemantics, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc4_ = any_coerce_str(List_get(_l1, _i1));
			if (!(param2 != NULL)) {
				return false;
			}
			if (!any_eq(V_IEffectTargetHost_getRendererSemanticValue(param2, param3, _loc4_), dyn_index_in(NULL, self->requiredSemantics, any_str(_loc4_)))) {
				return false;
			}
		}
		return true;
	}
	return V_EffectTargetFilter_defaultFilterFunction(self, param1, param3);
	return false;
}

bool EffectTargetFilter_defaultFilterFunction(EffectTargetFilter *self, As3List *param1, Any param2)
{
	PropertyChanges *_loc5_ = NULL;
	As3List *_loc6_ = NULL;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
	_loc4_ = 0;
	for (; _loc4_ < _loc3_; _loc4_++) {
		_loc5_ = AS3_ITEM_TO(PropertyChanges *, List_get(param1, _loc4_), List_getObj(param1, _loc4_), &PropertyChanges_class);
		if (any_eq(AS3_NN(PropertyChanges *, _loc5_)->target, param2)) {
			_loc6_ = List_concat(AS3_NN(As3List *, self->filterProperties), any_obj(self->filterStyles));
			_loc7_ = (int32_t)(List_length(AS3_NN(As3List *, _loc6_)));
			_loc8_ = 0;
			while (_loc8_ < _loc7_) {
				if (!any_strict_eq(dyn_index_in(NULL, AS3_NN(PropertyChanges *, _loc5_)->start, List_get(_loc6_, _loc8_)), ANY_UNDEF) && !any_eq(dyn_index_in(NULL, AS3_NN(PropertyChanges *, _loc5_)->end, List_get(_loc6_, _loc8_)), dyn_index_in(NULL, AS3_NN(PropertyChanges *, _loc5_)->start, List_get(_loc6_, _loc8_)))) {
					return true;
					break;
				}
				_loc8_++;
			}
		}
	}
	return false;
	return false;
}

void EffectTargetFilter_static_init(void)
{
}
