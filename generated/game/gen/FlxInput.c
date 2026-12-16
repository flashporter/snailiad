/* org/flixel/data/FlxInput.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */

static const As3GcRef FlxInput_gcRefs[] = {
	{(uint16_t)offsetof(FlxInput, _lookup), 1},
	{(uint16_t)offsetof(FlxInput, _map), 0},
	{(uint16_t)offsetof(FlxInput, _lastKeys), 0},
};
const As3Class FlxInput_class = {
	"FlxInput", NULL, (void *(*)(void))FlxInput_new,
	.gcRefs = FlxInput_gcRefs,
	.gcRefCount = 3,
};

FlxInput *FlxInput_new(void)
{
	FlxInput *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxInput_class;
	AS3_STORE_WB_ANY(self->_lookup, ANY_NULL);
	self->_t = 256;
	self->_ringLength = 20;
	self->_ringPos = 0;
	FlxInput_ctor(self);
	return self;
}

void FlxInput_ctor(FlxInput *self)
{
	int32_t _loc1_ = 0;
	FlxInput *_t1;
	FlxInput *_t2;
	FlxInput *_t3;
	/* super() */ (void)0;
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(FlxInput *, _t1)->_lookup, any_obj(Dict_new()));
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxInput *, _t2), AS3_NN(FlxInput *, _t2)->_map, List_newLength((Number)(self->_t)));
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxInput *, _t3), AS3_NN(FlxInput *, _t3)->_lastKeys, List_new());
	_loc1_ = 0;
	while (_loc1_ < self->_ringLength) {
		List_set(self->_lastKeys, _loc1_, any_str(" "));
		_loc1_++;
	}
}

void FlxInput_update(FlxInput *self)
{
	Any _loc2_ = ANY_NULL;
	uint32_t _loc1_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = 0;
	while (_loc1_ < self->_t) {
		_loc2_ = (_t1 = self->_map, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)));
		if (!any_is_null(_loc2_)) {
			if (any_eq(dyn_get_site(&_dx1, &FlxInput_class, _loc2_, "last"), any_num((-1))) && any_eq(dyn_get_site(&_dx2, &FlxInput_class, _loc2_, "current"), any_num((-1)))) {
				dyn_set_site(&_dx3, &FlxInput_class, _loc2_, "current", any_num(0));
			} else if (any_eq(dyn_get_site(&_dx4, &FlxInput_class, _loc2_, "last"), any_num(2)) && any_eq(dyn_get_site(&_dx5, &FlxInput_class, _loc2_, "current"), any_num(2))) {
				dyn_set_site(&_dx6, &FlxInput_class, _loc2_, "current", any_num(1));
			}
			dyn_set_site(&_dx8, &FlxInput_class, _loc2_, "last", dyn_get_site(&_dx7, &FlxInput_class, _loc2_, "current"));
		}
	}
}

void FlxInput_reset(FlxInput *self)
{
	Any _loc2_ = ANY_NULL;
	uint32_t _loc1_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = 0;
	while (_loc1_ < self->_t) {
		_loc2_ = (_t1 = self->_map, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)));
		if (!any_is_null(_loc2_)) {
			dyn_index_set_in(&FlxInput_class, any_obj(self), dyn_get_site(&_dx9, &FlxInput_class, _loc2_, "name"), any_bool(false));
			dyn_set_site(&_dx10, &FlxInput_class, _loc2_, "current", any_num(0));
			dyn_set_site(&_dx11, &FlxInput_class, _loc2_, "last", any_num(0));
		}
	}
}

void FlxInput_unpress(FlxInput *self, const char *param1)
{
	AS3_SELF(self);
	dyn_index_set_in(&FlxInput_class, any_obj(self), any_str(param1), any_bool(false));
}

void FlxInput_press(FlxInput *self, const char *param1)
{
	AS3_SELF(self);
	dyn_index_set_in(&FlxInput_class, any_obj(self), any_str(param1), any_bool(true));
}

bool FlxInput_pressed(FlxInput *self, const char *param1)
{
	AS3_SELF(self);
	return any_to_bool(dyn_index_in(&FlxInput_class, any_obj(self), any_str(param1)));
	return false;
}

bool FlxInput_justPressed(FlxInput *self, const char *param1)
{
	AS3_SELF(self);
	return ((any_to_bool(dyn_index_in(&FlxInput_class, self->_lookup, any_str(param1))) && any_to_bool(dyn_index_in(&FlxInput_class, any_obj(self->_map), dyn_index_in(&FlxInput_class, self->_lookup, any_str(param1))))) && any_eq(dyn_get_site(&_dx12, &FlxInput_class, dyn_index_in(&FlxInput_class, any_obj(self->_map), dyn_index_in(&FlxInput_class, self->_lookup, any_str(param1))), "current"), any_num(2)));
	return false;
}

bool FlxInput_justReleased(FlxInput *self, const char *param1)
{
	AS3_SELF(self);
	return any_eq(dyn_get_site(&_dx13, &FlxInput_class, dyn_index_in(&FlxInput_class, any_obj(self->_map), dyn_index_in(&FlxInput_class, self->_lookup, any_str(param1))), "current"), any_num((-1)));
	return false;
}

void FlxInput_handleKeyDown(FlxInput *self, KeyboardEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = List_get(self->_map, (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode));
	if (any_is_null(_loc2_)) {
		return;
	}
	if (any_to_num(dyn_get_site(&_dx14, &FlxInput_class, _loc2_, "current")) > 0) {
		dyn_set_site(&_dx15, &FlxInput_class, _loc2_, "current", any_num(1));
	} else {
		dyn_set_site(&_dx16, &FlxInput_class, _loc2_, "current", any_num(2));
	}
	dyn_index_set_in(&FlxInput_class, any_obj(self), dyn_get_site(&_dx17, &FlxInput_class, _loc2_, "name"), any_bool(true));
	List_set(self->_lastKeys, self->_ringPos, dyn_get_site(&_dx18, &FlxInput_class, _loc2_, "name"));
	++self->_ringPos;
	self->_ringPos = AS3_INT(as3_mod(self->_ringPos, self->_ringLength));
}

const char *FlxInput_getLastKeys(FlxInput *self, int32_t param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	if (param1 > self->_ringLength) {
		param1 = self->_ringLength;
	}
	_loc2_ = (int32_t)(uint32_t)(((int64_t)self->_ringLength - param1));
	return AS3_CAT(List_join(AS3_NN(As3List *, List_slice(AS3_NN(As3List *, self->_lastKeys), (int32_t)(uint32_t)(((int64_t)self->_ringPos + _loc2_)), (int32_t)(uint32_t)(((int64_t)((int64_t)self->_ringPos + _loc2_) + param1)))), ""), (((((int64_t)self->_ringPos - param1) >= 0) ? List_join(AS3_NN(As3List *, List_slice(AS3_NN(As3List *, self->_lastKeys), (int32_t)(uint32_t)(((int64_t)self->_ringPos - param1)), self->_ringPos)), "") : List_join(AS3_NN(As3List *, List_slice(AS3_NN(As3List *, self->_lastKeys), 0, self->_ringPos)), ""))));
	return NULL;
}

void FlxInput_handleKeyUp(FlxInput *self, KeyboardEvent *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = List_get(self->_map, (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode));
	if (any_is_null(_loc2_)) {
		return;
	}
	if (any_to_num(dyn_get_site(&_dx19, &FlxInput_class, _loc2_, "current")) > 0) {
		dyn_set_site(&_dx20, &FlxInput_class, _loc2_, "current", any_num((-1)));
	} else {
		dyn_set_site(&_dx21, &FlxInput_class, _loc2_, "current", any_num(0));
	}
	dyn_index_set_in(&FlxInput_class, any_obj(self), dyn_get_site(&_dx22, &FlxInput_class, _loc2_, "name"), any_bool(false));
}

void FlxInput_addKey(FlxInput *self, const char *param1, uint32_t param2)
{
	AS3_SELF(self);
	dyn_index_set_in(&FlxInput_class, self->_lookup, any_str(param1), any_num(param2));
	List_set(self->_map, (int32_t)(param2), any_obj(Dict_of(3, "name", any_str(param1), "current", any_num(0), "last", any_num(0))));
}

void FlxInput_static_init(void)
{
}
