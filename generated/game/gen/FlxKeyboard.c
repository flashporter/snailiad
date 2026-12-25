/* org/flixel/data/FlxKeyboard.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxKeyboard_gcRefs[] = {
	{(uint16_t)offsetof(FlxKeyboard, _lookup), 1},
	{(uint16_t)offsetof(FlxKeyboard, _map), 0},
	{(uint16_t)offsetof(FlxKeyboard, _lastKeys), 0},
};
const As3Class FlxKeyboard_class = {
	"FlxKeyboard", &FlxInput_class, (void *(*)(void))FlxKeyboard_new,
	.gcRefs = FlxKeyboard_gcRefs,
	.gcRefCount = 3,
	.qualified = "org.flixel.data::FlxKeyboard",
};

FlxKeyboard *FlxKeyboard_new(void)
{
	FlxKeyboard *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxKeyboard_class;
	AS3_STORE_WB_ANY(self->_lookup, ANY_NULL);
	self->_t = 256;
	self->_ringLength = 20;
	self->_ringPos = 0;
	FlxKeyboard_ctor(self);
	return self;
}

void FlxKeyboard_ctor(FlxKeyboard *self)
{
	uint32_t _loc1_ = 0;
	const char *_t1;
	const char *_t2;
	_loc1_ = 0;
	SUPER(FlxInput_ctor((FlxInput *)self));
	_loc1_ = 65;
	while ((int64_t)_loc1_ <= (int64_t)90) {
		_t1 = as3_fromCharCode((int32_t)(_loc1_)), FlxInput_addKey((FlxInput *)self, _t1, _loc1_++);
	}
	_loc1_ = 48;
	FlxInput_addKey((FlxInput *)self, "ZERO", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "ONE", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "TWO", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "THREE", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "FOUR", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "FIVE", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "SIX", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "SEVEN", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "EIGHT", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NINE", _loc1_++);
	_loc1_ = 96;
	FlxInput_addKey((FlxInput *)self, "NUMPADZERO", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NUMPADONE", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NUMPADTWO", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NUMPADTHREE", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NUMPADFOUR", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NUMPADFIVE", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NUMPADSIX", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NUMPADSEVEN", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NUMPADEIGHT", _loc1_++);
	FlxInput_addKey((FlxInput *)self, "NUMPADNINE", _loc1_++);
	_loc1_ = 1;
	while ((int64_t)_loc1_ <= (int64_t)12) {
		_t2 = AS3_CAT("F", as3_num_str(_loc1_)), FlxInput_addKey((FlxInput *)self, _t2, (uint32_t)(((int64_t)111 + (_loc1_++))));
	}
	FlxInput_addKey((FlxInput *)self, "TAB", 9);
	FlxInput_addKey((FlxInput *)self, "ESCAPE", 27);
	FlxInput_addKey((FlxInput *)self, "MINUS", 189);
	FlxInput_addKey((FlxInput *)self, "NUMPADMINUS", 109);
	FlxInput_addKey((FlxInput *)self, "PLUS", 187);
	FlxInput_addKey((FlxInput *)self, "NUMPADPLUS", 107);
	FlxInput_addKey((FlxInput *)self, "DELETE", 46);
	FlxInput_addKey((FlxInput *)self, "BACKSPACE", 8);
	FlxInput_addKey((FlxInput *)self, "LBRACKET", 219);
	FlxInput_addKey((FlxInput *)self, "RBRACKET", 221);
	FlxInput_addKey((FlxInput *)self, "BACKSLASH", 220);
	FlxInput_addKey((FlxInput *)self, "CAPSLOCK", 20);
	FlxInput_addKey((FlxInput *)self, "SEMICOLON", 186);
	FlxInput_addKey((FlxInput *)self, "QUOTE", 222);
	FlxInput_addKey((FlxInput *)self, "ENTER", 13);
	FlxInput_addKey((FlxInput *)self, "SHIFT", 16);
	FlxInput_addKey((FlxInput *)self, "COMMA", 188);
	FlxInput_addKey((FlxInput *)self, "PERIOD", 190);
	FlxInput_addKey((FlxInput *)self, "NUMPADPERIOD", 110);
	FlxInput_addKey((FlxInput *)self, "SLASH", 191);
	FlxInput_addKey((FlxInput *)self, "NUMPADSLASH", 191);
	FlxInput_addKey((FlxInput *)self, "CONTROL", 17);
	FlxInput_addKey((FlxInput *)self, "ALT", 18);
	FlxInput_addKey((FlxInput *)self, "SPACE", 32);
	FlxInput_addKey((FlxInput *)self, "UP", 38);
	FlxInput_addKey((FlxInput *)self, "DOWN", 40);
	FlxInput_addKey((FlxInput *)self, "LEFT", 37);
	FlxInput_addKey((FlxInput *)self, "RIGHT", 39);
}

void FlxKeyboard_static_init(void)
{
}
