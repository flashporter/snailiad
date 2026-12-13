/* Utility.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Utility_class = {
	"Utility", NULL, (void *(*)(void))Utility_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Utility *Utility_new(void)
{
	Utility *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Utility_class;
	Utility_ctor(self);
	return self;
}

void Utility_ctor(Utility *self)
{
	/* super() */ (void)0;
}

Number Utility_dist(Number param1, Number param2, Number param3, Number param4)
{
	return Math_sqrt(((((param3 - param1)) * ((param3 - param1))) + (((param4 - param2)) * ((param4 - param2)))));
	return NAN;
}

Number Utility_integrate(Number param1, Number param2, Number param3, Number param4, Number param5)
{
	Number _loc6_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	_loc6_ = Math_pow(0.1, param3);
	param1 = (_t2 = (_t1 = param1, (_t1 * Math_pow(_loc6_, param4))), (_t2 + (_t3 = param2, (_t3 * ((1 - Math_pow(_loc6_, param4)))))));
	if (Math_abs((param1 - param2)) < param5) {
		param1 = param2;
	}
	return param1;
	return NAN;
}

void Utility_stackTrace(const char *param1)
{
	Error *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	_loc2_ = Error_new("", 0);
	_loc3_ = Error_getStackTrace((Error *)_loc2_);
	FlxG_log(any_str(AS3_CAT(param1, ": ", _loc3_)));
}

bool Utility_justPressedAnyKey(void)
{
	if ((((((((((((((((((((((((((((((((((((((((((((((((((((((FlxInput_justPressed((FlxInput *)FlxG_keys, "A") || FlxInput_justPressed((FlxInput *)FlxG_keys, "B")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "C")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "D")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "E")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "F")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "G")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "H")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "I")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "J")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "K")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "L")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "M")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "N")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "O")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "P")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "Q")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "R")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "S")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "T")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "U")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "V")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "W")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "X")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "Y")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "Z")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "QUOTE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ONE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "TWO")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "THREE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "FOUR")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "FIVE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SIX")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SEVEN")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "EIGHT")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "NINE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ZERO")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "MINUS")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "PLUS")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "LBRACKET")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "RBRACKET")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SEMICOLON")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "BACKSLASH")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SLASH")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "COMMA")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "PERIOD")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ALT")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "CONTROL")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SHIFT")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ENTER")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SPACE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "UP")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "LEFT")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "DOWN")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "RIGHT")) {
		return true;
	}
	return false;
	return false;
}

void Utility_static_init(void)
{
}
