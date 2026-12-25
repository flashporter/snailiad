/* mx/effects/effectClasses/AddRemoveEffectTargetFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *AddRemoveEffectTargetFilter_VERSION = "4.1.0.16076";

static const GameVT AddRemoveEffectTargetFilter_gvt = {
	.EffectTargetFilter_defaultFilterFunction = (void *)AddRemoveEffectTargetFilter_defaultFilterFunction,
};
static const As3GcRef AddRemoveEffectTargetFilter_gcRefs[] = {
	{(uint16_t)offsetof(AddRemoveEffectTargetFilter, filterFunction), 1},
	{(uint16_t)offsetof(AddRemoveEffectTargetFilter, filterProperties), 0},
	{(uint16_t)offsetof(AddRemoveEffectTargetFilter, filterStyles), 0},
	{(uint16_t)offsetof(AddRemoveEffectTargetFilter, requiredSemantics), 1},
};
const As3Class AddRemoveEffectTargetFilter_class = {
	"AddRemoveEffectTargetFilter", &EffectTargetFilter_class, (void *(*)(void))AddRemoveEffectTargetFilter_new,
	.gvt = &AddRemoveEffectTargetFilter_gvt,
	.gcRefs = AddRemoveEffectTargetFilter_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.effects.effectClasses::AddRemoveEffectTargetFilter",
};

AddRemoveEffectTargetFilter *AddRemoveEffectTargetFilter_new(void)
{
	AddRemoveEffectTargetFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AddRemoveEffectTargetFilter_class;
	AS3_STORE_WB_ANY(self->filterFunction, ANY_NULL);
	AS3_STORE_WB_ANY(self->requiredSemantics, any_obj(NULL));
	self->add = true;
	AddRemoveEffectTargetFilter_ctor(self);
	return self;
}

void AddRemoveEffectTargetFilter_ctor(AddRemoveEffectTargetFilter *self)
{
	SUPER(EffectTargetFilter_ctor((EffectTargetFilter *)self));
	AS3_STORE_FIELD(As3List *, self, self->filterProperties, LIST(any_str("parent")));
}

bool AddRemoveEffectTargetFilter_defaultFilterFunction(AddRemoveEffectTargetFilter *self, As3List *param1, Any param2)
{
	PropertyChanges *_loc5_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc5_ = AS3_ITEM_TO(PropertyChanges *, List_get(param1, _loc4_), List_getObj(param1, _loc4_), &PropertyChanges_class);
		if (any_eq(AS3_NN(PropertyChanges *, _loc5_)->target, param2)) {
			if (self->add) {
				return (any_is_null(dyn_index_in(NULL, AS3_NN(PropertyChanges *, _loc5_)->start, any_str("parent"))) && !any_is_null(dyn_index_in(NULL, AS3_NN(PropertyChanges *, _loc5_)->end, any_str("parent"))));
			}
			return (!any_is_null(dyn_index_in(NULL, AS3_NN(PropertyChanges *, _loc5_)->start, any_str("parent"))) && any_is_null(dyn_index_in(NULL, AS3_NN(PropertyChanges *, _loc5_)->end, any_str("parent"))));
		}
		_loc4_++;
	}
	return false;
	return false;
}

void AddRemoveEffectTargetFilter_static_init(void)
{
}
