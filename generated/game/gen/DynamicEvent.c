/* mx/events/DynamicEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *DynamicEvent_VERSION = "4.1.0.16076";

static const GameVT DynamicEvent_gvt = {
	.Event_clone = (void *)DynamicEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef DynamicEvent_gcRefs[] = {
	{(uint16_t)offsetof(DynamicEvent, _dyn), 0},
	{(uint16_t)offsetof(DynamicEvent, type), 0},
	{(uint16_t)offsetof(DynamicEvent, target), 1},
	{(uint16_t)offsetof(DynamicEvent, currentTarget), 1},
};
const As3Class DynamicEvent_class = {
	"DynamicEvent", &Event_class, NULL,
	.gvt = &DynamicEvent_gvt,
	.gcRefs = DynamicEvent_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.events::DynamicEvent",
};

DynamicEvent *DynamicEvent_new(const char *param1, bool param2, bool param3)
{
	DynamicEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DynamicEvent_class;
	Event_fields((Event *)self);
	DynamicEvent_ctor(self, param1, param2, param3);
	return self;
}

void DynamicEvent_ctor(DynamicEvent *self, const char *param1, bool param2, bool param3)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
}

Event *DynamicEvent_clone(DynamicEvent *self)
{
	const char *_loc2_ = NULL;
	DynamicEvent *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = DynamicEvent_new(self->type, self->bubbles, self->cancelable);
	for (_o1 = any_obj(self), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(NULL, any_obj(_loc1_), any_str(_loc2_), dyn_index_in(NULL, any_obj(self), any_str(_loc2_)));
	}
	return (Event *)_loc1_;
	return NULL;
}

void DynamicEvent_static_init(void)
{
}
