/* mx/core/DragSource.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *DragSource_VERSION = "4.1.0.16076";

static const As3GcRef DragSource_gcRefs[] = {
	{(uint16_t)offsetof(DragSource, dataHolder), 1},
	{(uint16_t)offsetof(DragSource, formatHandlers), 1},
	{(uint16_t)offsetof(DragSource, _formats), 0},
};
const As3Class DragSource_class = {
	"DragSource", NULL, (void *(*)(void))DragSource_new,
	.gcRefs = DragSource_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.core::DragSource",
};

DragSource *DragSource_new(void)
{
	DragSource *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DragSource_class;
	DragSource_ctor(self);
	return self;
}

void DragSource_ctor(DragSource *self)
{
	AS3_STORE_WB_ANY(self->dataHolder, any_obj(Dict_new()));
	AS3_STORE_WB_ANY(self->formatHandlers, any_obj(Dict_new()));
	AS3_STORE_FIELD(As3List *, self, self->_formats, List_new());
	/* super() */ (void)0;
}

As3List *DragSource_get_formats(DragSource *self)
{
	AS3_SELF(self);
	return self->_formats;
	return NULL;
}

void DragSource_addData(DragSource *self, Any param1, const char *param2)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_formats), any_str(param2));
	dyn_index_set_in(&DragSource_class, self->dataHolder, any_str(param2), param1);
}

void DragSource_addHandler(DragSource *self, Any param1, const char *param2)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_formats), any_str(param2));
	dyn_index_set_in(&DragSource_class, self->formatHandlers, any_str(param2), param1);
}

Any DragSource_dataForFormat(DragSource *self, const char *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = dyn_index_in(&DragSource_class, self->dataHolder, any_str(param1));
	if (any_to_bool(_loc2_)) {
		return _loc2_;
	}
	if (any_to_bool(dyn_index_in(&DragSource_class, self->formatHandlers, any_str(param1)))) {
		return dyn_call_index_in(&DragSource_class, self->formatHandlers, any_str(param1), 0, NULL);
	}
	return any_obj(NULL);
	return ANY_NULL;
}

bool DragSource_hasFormat(DragSource *self, const char *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_formats)));
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		if (as3_streq(any_to_str(List_get(self->_formats, _loc3_)), param1)) {
			return true;
		}
		_loc3_++;
	}
	return false;
	return false;
}

void DragSource_static_init(void)
{
}
