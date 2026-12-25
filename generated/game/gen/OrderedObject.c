/* mx/utils/OrderedObject.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT OrderedObject_gvt = {
	.Proxy_getProperty = (void *)OrderedObject_getProperty,
	.Proxy_setProperty = (void *)OrderedObject_setProperty,
	.Proxy_callProperty = (void *)OrderedObject_callProperty,
	.Proxy_hasProperty = (void *)OrderedObject_hasProperty,
	.Proxy_deleteProperty = (void *)OrderedObject_deleteProperty,
	.Proxy_nextNameIndex = (void *)OrderedObject_nextNameIndex,
	.Proxy_nextName = (void *)OrderedObject_nextName,
	.Proxy_nextValue = (void *)OrderedObject_nextValue,
};
static const As3GcRef OrderedObject_gcRefs[] = {
	{(uint16_t)offsetof(OrderedObject, _dyn), 0},
	{(uint16_t)offsetof(OrderedObject, propertyList), 0},
	{(uint16_t)offsetof(OrderedObject, _item), 1},
};
const As3Class OrderedObject_class = {
	"OrderedObject", &Proxy_class, NULL,
	.gvt = &OrderedObject_gvt,
	.gcRefs = OrderedObject_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.utils::OrderedObject",
};

OrderedObject *OrderedObject_new(Any param1)
{
	OrderedObject *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &OrderedObject_class;
	Proxy_fields((Proxy *)self);
	AS3_STORE_WB_ANY(self->_item, ANY_NULL);
	OrderedObject_ctor(self, param1);
	return self;
}

void OrderedObject_ctor(OrderedObject *self, Any param1)
{
	SUPER(Proxy_ctor((Proxy *)self));
	if (!(any_to_bool(param1))) {
		param1 = any_obj(Dict_new());
	}
	AS3_STORE_WB_ANY(self->_item, param1);
	AS3_STORE_FIELD(As3List *, self, self->propertyList, List_new());
}

Any OrderedObject_getObjectProperty(OrderedObject *self, Any param1)
{
	AS3_SELF(self);
	return V_Proxy_getProperty(self, param1);
	return ANY_UNDEF;
}

void OrderedObject_setObjectProperty(OrderedObject *self, Any param1, Any param2)
{
	AS3_SELF(self);
	V_Proxy_setProperty(self, param1, param2);
}

Any OrderedObject_getProperty(OrderedObject *self, Any param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	return dyn_index_in(&OrderedObject_class, self->_item, param1);
	return ANY_UNDEF;
}

Any OrderedObject_callProperty(OrderedObject *self, Any param1, As3List *rest)
{
	AS3_SELF(self);
	return dyn_callv_site(&_dx1, &OrderedObject_class, dyn_index_in(&OrderedObject_class, self->_item, param1), "apply", 2, (Any[]){self->_item, any_obj(rest)});
	return ANY_UNDEF;
}

bool OrderedObject_deleteProperty(OrderedObject *self, Any param1)
{
	Any _loc2_ = ANY_NULL;
	bool _loc3_ = false;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc2_ = dyn_index_in(&OrderedObject_class, self->_item, param1);
	_loc3_ = dyn_delete(self->_item, param1);
	_loc4_ = (-1);
	_loc5_ = 0;
	while ((int64_t)_loc5_ < (int64_t)(List_length(AS3_NN(As3List *, self->propertyList)))) {
		if (any_eq(List_get(self->propertyList, _loc5_), param1)) {
			_loc4_ = _loc5_;
			break;
		}
		_loc5_++;
	}
	if (_loc4_ > (-1)) {
		List_spliceDrop(AS3_NN(As3List *, self->propertyList), _loc4_, 1, NULL);
	}
	return _loc3_;
	return false;
}

bool OrderedObject_hasProperty(OrderedObject *self, Any param1)
{
	AS3_SELF(self);
	return dyn_has_in(AS3_SCOPE_PUBLIC, self->_item, param1);
	return false;
}

const char *OrderedObject_nextName(OrderedObject *self, int32_t param1)
{
	AS3_SELF(self);
	return any_coerce_str(List_getN(self->propertyList, (Number)(((int64_t)param1 - 1))));
	return NULL;
}

int32_t OrderedObject_nextNameIndex(OrderedObject *self, int32_t param1)
{
	AS3_SELF(self);
	if ((int64_t)param1 < (int64_t)(List_length(AS3_NN(As3List *, self->propertyList)))) {
		return (int32_t)(uint32_t)(((int64_t)param1 + 1));
	}
	return 0;
	return 0;
}

Any OrderedObject_nextValue(OrderedObject *self, int32_t param1)
{
	AS3_SELF(self);
	return dyn_index_in(&OrderedObject_class, self->_item, List_getN(self->propertyList, (Number)(((int64_t)param1 - 1))));
	return ANY_UNDEF;
}

void OrderedObject_setProperty(OrderedObject *self, Any param1, Any param2)
{
	int32_t _loc4_ = 0;
	Any _loc3_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc3_ = dyn_index_in(&OrderedObject_class, self->_item, param1);
	if (!any_strict_eq(_loc3_, param2)) {
		dyn_index_set_in(&OrderedObject_class, self->_item, param1, param2);
		_loc4_ = 0;
		while ((int64_t)_loc4_ < (int64_t)(List_length(AS3_NN(As3List *, self->propertyList)))) {
			if (any_eq(List_get(self->propertyList, _loc4_), param1)) {
				return;
			}
			_loc4_++;
		}
		List_push(AS3_NN(As3List *, self->propertyList), param1);
	}
}

void OrderedObject_static_init(void)
{
}
