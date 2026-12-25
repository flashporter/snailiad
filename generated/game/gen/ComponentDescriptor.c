/* mx/core/ComponentDescriptor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

const char *ComponentDescriptor_VERSION = "4.1.0.16076";

static const GameVT ComponentDescriptor_gvt = {
	.ComponentDescriptor_toString = (void *)ComponentDescriptor_toString,
};
static const As3GcRef ComponentDescriptor_gcRefs[] = {
	{(uint16_t)offsetof(ComponentDescriptor, document), 1},
	{(uint16_t)offsetof(ComponentDescriptor, events), 1},
	{(uint16_t)offsetof(ComponentDescriptor, id), 0},
	{(uint16_t)offsetof(ComponentDescriptor, _properties), 1},
	{(uint16_t)offsetof(ComponentDescriptor, propertiesFactory), 1},
	{(uint16_t)offsetof(ComponentDescriptor, type), 0},
};
const As3Class ComponentDescriptor_class = {
	"ComponentDescriptor", NULL, NULL,
	.gvt = &ComponentDescriptor_gvt,
	.gcRefs = ComponentDescriptor_gcRefs,
	.gcRefCount = 6,
	.qualified = "mx.core::ComponentDescriptor",
};

ComponentDescriptor *ComponentDescriptor_new(Any param1)
{
	ComponentDescriptor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ComponentDescriptor_class;
	AS3_STORE_WB_ANY(self->document, ANY_NULL);
	AS3_STORE_WB_ANY(self->events, ANY_NULL);
	AS3_STORE_WB_ANY(self->_properties, ANY_NULL);
	AS3_STORE_WB_ANY(self->propertiesFactory, ANY_NULL);
	ComponentDescriptor_ctor(self, param1);
	return self;
}

void ComponentDescriptor_ctor(ComponentDescriptor *self, Any param1)
{
	const char *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	_loc2_ = NULL;
	/* super() */ (void)0;
	for (_o1 = param1, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&ComponentDescriptor_class, any_obj(self), any_str(_loc2_), dyn_index_in(&ComponentDescriptor_class, param1, any_str(_loc2_)));
	}
}

Any ComponentDescriptor_get_properties(ComponentDescriptor *self)
{
	As3List *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	ComponentDescriptor *_t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	_loc3_ = 0;
	if (any_to_bool(self->_properties)) {
		return self->_properties;
	}
	if (!any_is_null(self->propertiesFactory)) {
		_t1 = self, AS3_STORE_WB_ANY(AS3_NN(ComponentDescriptor *, _t1)->_properties, dyn_callv_site(&_dx1, &ComponentDescriptor_class, self->propertiesFactory, "call", 1, (Any[]){self->document}));
	}
	if (any_to_bool(self->_properties)) {
		_loc1_ = ((As3List *)any_to_obj(dyn_get_site(&_dx2, &ComponentDescriptor_class, self->_properties, "childDescriptors")));
		if (_loc1_ != NULL) {
			_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, _loc1_)));
			_loc3_ = 0;
			while (_loc3_ < _loc2_) {
				dyn_set_site(&_dx3, &ComponentDescriptor_class, List_get(_loc1_, _loc3_), "document", self->document);
				_loc3_++;
			}
		}
	} else {
		AS3_STORE_WB_ANY(self->_properties, any_obj(Dict_new()));
	}
	return self->_properties;
	return ANY_NULL;
}

void ComponentDescriptor_invalidateProperties(ComponentDescriptor *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_properties, any_obj(NULL));
}

const char *ComponentDescriptor_toString(ComponentDescriptor *self)
{
	AS3_SELF(self);
	return AS3_CAT("ComponentDescriptor_", self->id);
	return NULL;
}

void ComponentDescriptor_static_init(void)
{
}
