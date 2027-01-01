/* mx/utils/StringUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char *StringUtil_VERSION = "4.1.0.16076";

const As3Class StringUtil_class = {
	"StringUtil", NULL, (void *(*)(void))StringUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::StringUtil",
};

StringUtil *StringUtil_new(void)
{
	StringUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StringUtil_class;
	StringUtil_ctor(self);
	return self;
}

void StringUtil_ctor(StringUtil *self)
{
	/* super() */ (void)0;
}

const char *StringUtil_trim(const char *param1)
{
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	if (param1 == NULL) {
		return "";
	}
	_loc2_ = 0;
	{
		As3Text _tx1 = {param1, -1, false, 0, 0, 0};
		while (StringUtil_isWhitespace(Text_atNN(&_tx1, _loc2_))) {
			_loc2_++;
		}
	}
	_loc3_ = (int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) - 1));
	{
		As3Text _tx2 = {param1, -1, false, 0, 0, 0};
		while (StringUtil_isWhitespace(Text_atNN(&_tx2, _loc3_))) {
			_loc3_--;
		}
	}
	if (_loc3_ >= _loc2_) {
		return as3_str_slice(AS3_NN(const char *, param1), _loc2_, (_loc3_ + 1));
	}
	return "";
	return NULL;
}

const char *StringUtil_trimArrayElements(const char *param1, const char *param2)
{
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	As3List *_t1;
	int32_t _t2;
	const char *_t3;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = 0;
	if (!as3_streq(param1, "") && (param1 != NULL)) {
		_loc3_ = as3_str_split(AS3_NN(const char *, param1), param2, 0x7fffffff);
		_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, _loc3_)));
		_loc5_ = 0;
		while (_loc5_ < _loc4_) {
			_t1 = _loc3_, _t2 = _loc5_, _t3 = StringUtil_trim(any_coerce_str(List_get(_loc3_, _loc5_))), List_set(_t1, _t2, any_str(_t3));
			_loc5_++;
		}
		if (_loc4_ > 0) {
			param1 = List_join(AS3_NN(As3List *, _loc3_), param2);
		}
	}
	return param1;
	return NULL;
}

bool StringUtil_isWhitespace(const char *param1)
{
	int _s1;
	const char *_t2;
	_t2 = param1;
	_s1 = as3_streq(_t2, " ") ? 0 : as3_streq(_t2, "\t") ? 1 : as3_streq(_t2, "\r") ? 2 : as3_streq(_t2, "\n") ? 3 : as3_streq(_t2, "\014") ? 4 : 5;
	switch (_s1) {
	case 0:
	case 1:
	case 2:
	case 3:
	case 4:
		return true;
	case 5:
		return false;
		;
	}
	return false;
}

const char *StringUtil_substitute(const char *param1, As3List *rest)
{
	As3List *_loc4_ = NULL;
	uint32_t _loc3_ = 0;
	int32_t _loc5_ = 0;
	const char *_t1;
	RegExp *_t2;
	_loc4_ = NULL;
	if (param1 == NULL) {
		return "";
	}
	_loc3_ = List_length(AS3_NN(As3List *, rest));
	if (((int64_t)_loc3_ == (int64_t)1) && as3_is(any_to_inst(List_get(rest, 0)), &As3List_class)) {
		_loc4_ = (As3List *)as3_as(any_to_inst(List_get(rest, 0)), &As3List_class);
		_loc3_ = List_length(AS3_NN(As3List *, _loc4_));
	} else {
		_loc4_ = rest;
	}
	_loc5_ = 0;
	while ((int64_t)_loc5_ < (int64_t)_loc3_) {
		param1 = (_t1 = param1, _t2 = RegExp_new(any_str(AS3_CAT("\\{", as3_num_str(_loc5_), "\\}")), any_str("g")), ((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringReplace(_t1, _t2, List_get(_loc4_, _loc5_))));
		_loc5_++;
	}
	return param1;
	return NULL;
}

const char *StringUtil_repeat(const char *param1, int32_t param2)
{
	const char *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	As3StrOwn _loc3__own = {0};
	if (param2 == 0) {
		return "";
	}
	_loc3_ = param1;
	_loc4_ = 1;
	while (_loc4_ < param2) {
		_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, param1);
		_loc4_++;
	}
	return _loc3_;
	return NULL;
}

const char *StringUtil_restrict(const char *param1, const char *param2)
{
	uint32_t _loc6_ = 0;
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	_loc6_ = 0;
	if (param2 == NULL) {
		return param1;
	}
	if (as3_streq(param2, "")) {
		return "";
	}
	_loc3_ = List_new();
	_loc4_ = as3_strlen(AS3_NN(const char *, param1));
	_loc5_ = 0;
	{
		As3Text _tx1 = {param1, -1, false, 0, 0, 0};
		while (_loc5_ < _loc4_) {
			_loc6_ = AS3_UINT(Text_codeNN(&_tx1, _loc5_));
			if (StringUtil_testCharacter(_loc6_, param2)) {
				List_push(AS3_NN(As3List *, _loc3_), any_num(_loc6_));
			}
			_loc5_++;
		}
	}
	return any_coerce_str(dyn_callv_site(&_dx1, &StringUtil_class, as3_fromCharCode_value(), "apply", 2, (Any[]){any_obj(NULL), any_obj(_loc3_)}));
	return NULL;
}

bool StringUtil_testCharacter(uint32_t param1, const char *param2)
{
	uint32_t _loc9_ = 0;
	bool _loc11_ = false;
	bool _loc3_ = false;
	bool _loc4_ = false;
	bool _loc5_ = false;
	bool _loc6_ = false;
	uint32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc10_ = 0;
	_loc9_ = 0;
	_loc11_ = false;
	_loc3_ = false;
	_loc4_ = false;
	_loc5_ = false;
	_loc6_ = true;
	_loc7_ = 0;
	_loc8_ = as3_strlen(AS3_NN(const char *, param2));
	if (_loc8_ > 0) {
		_loc9_ = AS3_UINT(as3_str_charCodeAt(AS3_NN(const char *, param2), 0));
		if ((int64_t)_loc9_ == (int64_t)94) {
			_loc3_ = true;
		}
	}
	_loc10_ = 0;
	{
		As3Text _tx1 = {param2, -1, false, 0, 0, 0};
		while (_loc10_ < _loc8_) {
			_loc9_ = AS3_UINT(Text_codeNN(&_tx1, _loc10_));
			_loc11_ = false;
			if (!_loc4_) {
				if ((int64_t)_loc9_ == (int64_t)45) {
					_loc5_ = true;
				} else if ((int64_t)_loc9_ == (int64_t)94) {
					_loc6_ = !_loc6_;
				} else if ((int64_t)_loc9_ == (int64_t)92) {
					_loc4_ = true;
				} else {
					_loc11_ = true;
				}
			} else {
				_loc11_ = true;
				_loc4_ = false;
			}
			if (_loc11_) {
				if (_loc5_) {
					if ((_loc7_ <= param1) && (param1 <= _loc9_)) {
						_loc3_ = _loc6_;
					}
					_loc5_ = false;
					_loc7_ = 0;
				} else {
					if (param1 == _loc9_) {
						_loc3_ = _loc6_;
					}
					_loc7_ = _loc9_;
				}
			}
			_loc10_++;
		}
	}
	return _loc3_;
	return false;
}

void StringUtil_static_init(void)
{
}
