/* org/flixel/data/FlxInput.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxInput_class = {
	"FlxInput", NULL, (void *(*)(void))FlxInput_new,
};

FlxInput *FlxInput_new(void)
{
	FlxInput *self = as3_alloc_obj(sizeof *self);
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
	/* super() */ (void)0;
	AS3_STORE_WB_ANY(self->_lookup, any_obj(Dict_new()));
	AS3_STORE_WB(As3List *, self->_map, List_newLength((Number)(self->_t)));
	AS3_STORE_WB(As3List *, self->_lastKeys, List_new());
	_loc1_ = 0;
	while (_loc1_ < self->_ringLength) {
		List_set(self->_lastKeys, _loc1_, any_str(" "));
		_loc1_++;
	}
}

void FlxInput_update(FlxInput *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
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
			if (any_eq(dyn_get_site(&_ds1, &FlxInput_class, _loc2_, "last"), any_num((-1))) && any_eq(dyn_get_site(&_ds2, &FlxInput_class, _loc2_, "current"), any_num((-1)))) {
				dyn_set_site(&_ds3, &FlxInput_class, _loc2_, "current", any_num(0));
			} else if (any_eq(dyn_get_site(&_ds4, &FlxInput_class, _loc2_, "last"), any_num(2)) && any_eq(dyn_get_site(&_ds5, &FlxInput_class, _loc2_, "current"), any_num(2))) {
				dyn_set_site(&_ds6, &FlxInput_class, _loc2_, "current", any_num(1));
			}
			dyn_set_site(&_ds7, &FlxInput_class, _loc2_, "last", dyn_get_site(&_ds8, &FlxInput_class, _loc2_, "current"));
		}
	}
}

void FlxInput_reset(FlxInput *self)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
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
			dyn_index_set_in(&FlxInput_class, any_obj(self), dyn_get_site(&_ds1, &FlxInput_class, _loc2_, "name"), any_bool(false));
			dyn_set_site(&_ds2, &FlxInput_class, _loc2_, "current", any_num(0));
			dyn_set_site(&_ds3, &FlxInput_class, _loc2_, "last", any_num(0));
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
	static As3DynSite _ds1;
	AS3_SELF(self);
	return ((any_to_bool(dyn_index_in(&FlxInput_class, self->_lookup, any_str(param1))) && any_to_bool(dyn_index_in(&FlxInput_class, any_obj(self->_map), dyn_index_in(&FlxInput_class, self->_lookup, any_str(param1))))) && any_eq(dyn_get_site(&_ds1, &FlxInput_class, dyn_index_in(&FlxInput_class, any_obj(self->_map), dyn_index_in(&FlxInput_class, self->_lookup, any_str(param1))), "current"), any_num(2)));
	return false;
}

bool FlxInput_justReleased(FlxInput *self, const char *param1)
{
	static As3DynSite _ds1;
	AS3_SELF(self);
	return any_eq(dyn_get_site(&_ds1, &FlxInput_class, dyn_index_in(&FlxInput_class, any_obj(self->_map), dyn_index_in(&FlxInput_class, self->_lookup, any_str(param1))), "current"), any_num((-1)));
	return false;
}

void FlxInput_handleKeyDown(FlxInput *self, KeyboardEvent *param1)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	Any _loc2_ = ANY_NULL;
	Number _t1;
	AS3_SELF(self);
	_loc2_ = List_get(self->_map, (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode));
	if (any_is_null(_loc2_)) {
		return;
	}
	if (any_to_num(dyn_get_site(&_ds1, &FlxInput_class, _loc2_, "current")) > 0) {
		dyn_set_site(&_ds2, &FlxInput_class, _loc2_, "current", any_num(1));
	} else {
		dyn_set_site(&_ds3, &FlxInput_class, _loc2_, "current", any_num(2));
	}
	dyn_index_set_in(&FlxInput_class, any_obj(self), dyn_get_site(&_ds4, &FlxInput_class, _loc2_, "name"), any_bool(true));
	List_set(self->_lastKeys, self->_ringPos, dyn_get_site(&_ds5, &FlxInput_class, _loc2_, "name"));
	++self->_ringPos;
	_t1 = as3_mod(self->_ringPos, self->_ringLength), self->_ringPos = AS3_INT(_t1), _t1;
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
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = List_get(self->_map, (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode));
	if (any_is_null(_loc2_)) {
		return;
	}
	if (any_to_num(dyn_get_site(&_ds1, &FlxInput_class, _loc2_, "current")) > 0) {
		dyn_set_site(&_ds2, &FlxInput_class, _loc2_, "current", any_num((-1)));
	} else {
		dyn_set_site(&_ds3, &FlxInput_class, _loc2_, "current", any_num(0));
	}
	dyn_index_set_in(&FlxInput_class, any_obj(self), dyn_get_site(&_ds4, &FlxInput_class, _loc2_, "name"), any_bool(false));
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
