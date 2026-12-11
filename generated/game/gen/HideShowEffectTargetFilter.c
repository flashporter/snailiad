/* mx/effects/effectClasses/HideShowEffectTargetFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *HideShowEffectTargetFilter_VERSION = "4.1.0.16076";

static const GameVT HideShowEffectTargetFilter_gvt = {
	.EffectTargetFilter_defaultFilterFunction = (void *)HideShowEffectTargetFilter_defaultFilterFunction,
};
const As3Class HideShowEffectTargetFilter_class = {
	"HideShowEffectTargetFilter", &EffectTargetFilter_class, (void *(*)(void))HideShowEffectTargetFilter_new,
	.gvt = &HideShowEffectTargetFilter_gvt,
};

HideShowEffectTargetFilter *HideShowEffectTargetFilter_new(void)
{
	HideShowEffectTargetFilter *self = as3_alloc_obj(sizeof *self);
	self->klass = &HideShowEffectTargetFilter_class;
	AS3_STORE_WB_ANY(self->filterFunction, ANY_NULL);
	AS3_STORE_WB_ANY(self->requiredSemantics, any_obj(NULL));
	self->show = true;
	HideShowEffectTargetFilter_ctor(self);
	return self;
}

void HideShowEffectTargetFilter_ctor(HideShowEffectTargetFilter *self)
{
	SUPER(EffectTargetFilter_ctor((EffectTargetFilter *)self));
	AS3_STORE_FIELD(As3List *, self, self->filterProperties, LIST(any_str("visible")));
}

bool HideShowEffectTargetFilter_defaultFilterFunction(HideShowEffectTargetFilter *self, As3List *param1, Any param2)
{
	PropertyChanges *_loc5_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc3_ = (int32_t)(AS3_NN(As3List *, param1)->length);
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc5_ = AS3_ITEM_TO(PropertyChanges *, List_get(param1, _loc4_), List_getObj(param1, _loc4_), &PropertyChanges_class);
		if (any_eq(AS3_NN(PropertyChanges *, _loc5_)->target, param2)) {
			return any_eq(dyn_index_in(NULL, AS3_NN(PropertyChanges *, _loc5_)->end, any_str("visible")), any_bool(self->show));
		}
		_loc4_++;
	}
	return false;
	return false;
}

void HideShowEffectTargetFilter_static_init(void)
{
}
