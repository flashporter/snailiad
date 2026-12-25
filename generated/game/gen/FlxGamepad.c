/* org/flixel/data/FlxGamepad.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxGamepad_gcRefs[] = {
	{(uint16_t)offsetof(FlxGamepad, _lookup), 1},
	{(uint16_t)offsetof(FlxGamepad, _map), 0},
	{(uint16_t)offsetof(FlxGamepad, _lastKeys), 0},
};
const As3Class FlxGamepad_class = {
	"FlxGamepad", &FlxInput_class, (void *(*)(void))FlxGamepad_new,
	.gcRefs = FlxGamepad_gcRefs,
	.gcRefCount = 3,
	.qualified = "org.flixel.data::FlxGamepad",
};

FlxGamepad *FlxGamepad_new(void)
{
	FlxGamepad *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGamepad_class;
	AS3_STORE_WB_ANY(self->_lookup, ANY_NULL);
	self->_t = 256;
	self->_ringLength = 20;
	self->_ringPos = 0;
	FlxGamepad_ctor(self);
	return self;
}

void FlxGamepad_ctor(FlxGamepad *self)
{
	SUPER(FlxInput_ctor((FlxInput *)self));
}

void FlxGamepad_bind(FlxGamepad *self, const char *param1, const char *param2, const char *param3, const char *param4, const char *param5, const char *param6, const char *param7, const char *param8, const char *param9, const char *param10, const char *param11, const char *param12, const char *param13, const char *param14)
{
	AS3_SELF(self);
	if (param1 != NULL) {
		FlxInput_addKey((FlxInput *)self, "UP", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param1)))));
	}
	if (param2 != NULL) {
		FlxInput_addKey((FlxInput *)self, "DOWN", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param2)))));
	}
	if (param3 != NULL) {
		FlxInput_addKey((FlxInput *)self, "LEFT", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param3)))));
	}
	if (param4 != NULL) {
		FlxInput_addKey((FlxInput *)self, "RIGHT", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param4)))));
	}
	if (param5 != NULL) {
		FlxInput_addKey((FlxInput *)self, "A", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param5)))));
	}
	if (param6 != NULL) {
		FlxInput_addKey((FlxInput *)self, "B", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param6)))));
	}
	if (param7 != NULL) {
		FlxInput_addKey((FlxInput *)self, "X", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param7)))));
	}
	if (param8 != NULL) {
		FlxInput_addKey((FlxInput *)self, "Y", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param8)))));
	}
	if (param9 != NULL) {
		FlxInput_addKey((FlxInput *)self, "START", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param9)))));
	}
	if (param10 != NULL) {
		FlxInput_addKey((FlxInput *)self, "SELECT", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param10)))));
	}
	if (param11 != NULL) {
		FlxInput_addKey((FlxInput *)self, "L1", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param11)))));
	}
	if (param12 != NULL) {
		FlxInput_addKey((FlxInput *)self, "L2", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param12)))));
	}
	if (param13 != NULL) {
		FlxInput_addKey((FlxInput *)self, "R1", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param13)))));
	}
	if (param14 != NULL) {
		FlxInput_addKey((FlxInput *)self, "R2", AS3_UINT(any_to_num(dyn_index_in(NULL, AS3_NN(FlxKeyboard *, FlxG_keys)->_lookup, any_str(param14)))));
	}
}

void FlxGamepad_static_init(void)
{
}
