/* mx/events/ValidationResultEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char *ValidationResultEvent_VERSION = "4.1.0.16076";
const char *ValidationResultEvent_INVALID = "invalid";
const char *ValidationResultEvent_VALID = "valid";

static const GameVT ValidationResultEvent_gvt = {
	.Event_clone = (void *)ValidationResultEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ValidationResultEvent_gcRefs[] = {
	{(uint16_t)offsetof(ValidationResultEvent, type), 0},
	{(uint16_t)offsetof(ValidationResultEvent, target), 1},
	{(uint16_t)offsetof(ValidationResultEvent, currentTarget), 1},
	{(uint16_t)offsetof(ValidationResultEvent, field), 0},
	{(uint16_t)offsetof(ValidationResultEvent, results), 0},
};
const As3Class ValidationResultEvent_class = {
	"ValidationResultEvent", &Event_class, NULL,
	.gvt = &ValidationResultEvent_gvt,
	.gcRefs = ValidationResultEvent_gcRefs,
	.gcRefCount = 5,
	.qualified = "mx.events::ValidationResultEvent",
};

ValidationResultEvent *ValidationResultEvent_new(const char *param1, bool param2, bool param3, const char *param4, As3List *param5)
{
	ValidationResultEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ValidationResultEvent_class;
	Event_fields((Event *)self);
	ValidationResultEvent_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void ValidationResultEvent_ctor(ValidationResultEvent *self, const char *param1, bool param2, bool param3, const char *param4, As3List *param5)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	AS3_STORE_FIELD(const char *, self, self->field, param4);
	AS3_STORE_FIELD(As3List *, self, self->results, param5);
}

const char *ValidationResultEvent_get_message(ValidationResultEvent *self)
{
	const char *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = "";
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->results)));
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		if (dyn_bool_site(&_dx1, NULL, List_get(self->results, _loc3_), "isError")) {
			_loc1_ = AS3_CAT(_loc1_, (as3_streq(_loc1_, "") ? "" : "\n"));
			_loc1_ = AS3_CAT(as3_str_add_any(_loc1_, dyn_get_site(&_dx2, NULL, List_get(self->results, _loc3_), "errorMessage")));
		}
		_loc3_++;
	}
	return _loc1_;
	return NULL;
}

Event *ValidationResultEvent_clone(ValidationResultEvent *self)
{
	AS3_SELF(self);
	return (Event *)ValidationResultEvent_new(self->type, self->bubbles, self->cancelable, self->field, self->results);
	return NULL;
}

void ValidationResultEvent_static_init(void)
{
}
