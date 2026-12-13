/* mx/utils/UIDUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

const char *UIDUtil_VERSION = "4.1.0.16076";
As3List *UIDUtil_ALPHA_CHAR_CODES;
As3Dict *UIDUtil_uidDictionary;

const As3Class UIDUtil_class = {
	"UIDUtil", NULL, (void *(*)(void))UIDUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

UIDUtil *UIDUtil_new(void)
{
	if (!UIDUtil_inited)
		UIDUtil_static_init();
	UIDUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UIDUtil_class;
	UIDUtil_ctor(self);
	return self;
}

void UIDUtil_ctor(UIDUtil *self)
{
	/* super() */ (void)0;
}

const char *UIDUtil_createUID(void)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	As3List *_loc1_ = NULL;
	Number _loc2_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc5_ = NAN;
	const char *_loc6_ = NULL;
	As3List *_t1;
	Number _t2;
	As3List *_t3;
	Number _t4;
	Any _t5;
	As3List *_t6;
	Number _t7;
	As3List *_t8;
	Number _t9;
	As3List *_t10;
	Number _t11;
	Any _t12;
	As3List *_t13;
	Number _t14;
	As3List *_t15;
	Number _t16;
	Number _t17;
	As3List *_t18;
	Number _t19;
	As3List *_t20;
	Number _t21;
	Any _t22;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc1_ = List_newLength(36);
	_loc2_ = 0;
	_loc3_ = 0;
	while (_loc3_ < 8) {
		_t1 = _loc1_, _t2 = _loc7_ = _loc2_++, _t5 = (_t3 = UIDUtil_ALPHA_CHAR_CODES, _t4 = as3_floor((Math_random() * 16)), List_get(_t3, AS3_INT(_t4))), List_set(_t1, AS3_INT(_t2), _t5);
		_loc3_++;
	}
	_loc3_ = 0;
	while (_loc3_ < 3) {
		_t6 = _loc1_, _t7 = _loc7_ = _loc2_++, List_set(_t6, AS3_INT(_t7), any_num(45));
		_loc4_ = 0;
		while (_loc4_ < 4) {
			_t8 = _loc1_, _t9 = _loc8_ = _loc2_++, _t12 = (_t10 = UIDUtil_ALPHA_CHAR_CODES, _t11 = as3_floor((Math_random() * 16)), List_get(_t10, AS3_INT(_t11))), List_set(_t8, AS3_INT(_t9), _t12);
			_loc4_++;
		}
		_loc3_++;
	}
	_t13 = _loc1_, _t14 = _loc7_ = _loc2_++, List_set(_t13, AS3_INT(_t14), any_num(45));
	_loc5_ = Date_getTime((Date *)(Date_new(any_obj(NULL), NAN, 1, 0, 0, 0, 0)));
	_loc6_ = as3_str_substr(AS3_NN(const char *, (AS3_CAT("0000000", as3_str_toUpperCase(AS3_NN(const char *, as3_num_toString(_loc5_, 16)))))), (-8), 0x7fffffff);
	_loc3_ = 0;
	while (_loc3_ < 8) {
		_t15 = _loc1_, _t16 = _loc8_ = _loc2_++, _t17 = as3_str_charCodeAt(AS3_NN(const char *, _loc6_), _loc3_), List_set(_t15, AS3_INT(_t16), any_num(_t17));
		_loc3_++;
	}
	_loc3_ = 0;
	while (_loc3_ < 4) {
		_t18 = _loc1_, _t19 = _loc8_ = _loc2_++, _t22 = (_t20 = UIDUtil_ALPHA_CHAR_CODES, _t21 = as3_floor((Math_random() * 16)), List_get(_t20, AS3_INT(_t21))), List_set(_t18, AS3_INT(_t19), _t22);
		_loc3_++;
	}
	return any_coerce_str(dyn_callv_site(&_dx1, &UIDUtil_class, as3_fromCharCode_value(), "apply", 2, (Any[]){any_obj(NULL), any_obj(_loc1_)}));
	return NULL;
}

const char *UIDUtil_fromByteArray(As3Bytes *param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	As3List *_t1;
	uint32_t _t2;
	As3List *_t3;
	uint32_t _t4;
	Any _t5;
	As3List *_t6;
	uint32_t _t7;
	Any _t8;
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	if (((param1 != NULL) && ((int64_t)(AS3_NN(As3Bytes *, param1)->length) >= (int64_t)16)) && ((int64_t)(As3Bytes_get_bytesAvailable(param1)) >= (int64_t)16)) {
		_loc2_ = List_newLength(36);
		_loc3_ = 0;
		_loc4_ = 0;
		while ((int64_t)_loc4_ < (int64_t)16) {
			if (((((int64_t)_loc4_ == (int64_t)4) || ((int64_t)_loc4_ == (int64_t)6)) || ((int64_t)_loc4_ == (int64_t)8)) || ((int64_t)_loc4_ == (int64_t)10)) {
				_t1 = _loc2_, _t2 = _loc6_ = _loc3_++, List_set(_t1, (int32_t)(_t2), any_num(45));
			}
			_loc5_ = As3Bytes_readByte(param1);
			_t3 = _loc2_, _t4 = _loc6_ = _loc3_++, _t5 = List_get(UIDUtil_ALPHA_CHAR_CODES, (int32_t)(AS3_SHR(((_loc5_ & 0xF0)), 4))), List_set(_t3, (int32_t)(_t4), _t5);
			_t6 = _loc2_, _t7 = _loc7_ = _loc3_++, _t8 = List_get(UIDUtil_ALPHA_CHAR_CODES, (_loc5_ & 0x0F)), List_set(_t6, (int32_t)(_t7), _t8);
			_loc4_++;
		}
		return any_coerce_str(dyn_callv_site(&_dx2, &UIDUtil_class, as3_fromCharCode_value(), "apply", 2, (Any[]){any_obj(NULL), any_obj(_loc2_)}));
	}
	return NULL;
	return NULL;
}

bool UIDUtil_isUID(const char *param1)
{
	uint32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	_loc2_ = 0;
	_loc3_ = NAN;
	if ((param1 != NULL) && (as3_strlen(AS3_NN(const char *, param1)) == 36)) {
		_loc2_ = 0;
		while ((int64_t)_loc2_ < (int64_t)36) {
			_loc3_ = as3_str_charCodeAt(AS3_NN(const char *, param1), (Number)(_loc2_));
			if (((((int64_t)_loc2_ == (int64_t)8) || ((int64_t)_loc2_ == (int64_t)13)) || ((int64_t)_loc2_ == (int64_t)18)) || ((int64_t)_loc2_ == (int64_t)23)) {
				if (_loc3_ != 45) {
					return false;
				}
			} else if (((_loc3_ < 48) || (_loc3_ > 70)) || ((_loc3_ > 57) && (_loc3_ < 65))) {
				return false;
			}
			_loc2_++;
		}
		return true;
	}
	return false;
	return false;
}

As3Bytes *UIDUtil_toByteArray(const char *param1)
{
	As3Bytes *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	const char *_loc4_ = NULL;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = 0;
	if (UIDUtil_isUID(param1)) {
		_loc2_ = As3Bytes_new();
		_loc3_ = 0;
		while ((int64_t)_loc3_ < (int64_t)(as3_strlen(AS3_NN(const char *, param1)))) {
			_loc4_ = as3_str_charAt(AS3_NN(const char *, param1), (Number)(_loc3_));
			if (!as3_streq(_loc4_, "-")) {
				_loc5_ = UIDUtil_getDigit(_loc4_);
				_loc3_++;
				_loc6_ = UIDUtil_getDigit(as3_str_charAt(AS3_NN(const char *, param1), (Number)(_loc3_)));
				As3Bytes_writeByte(_loc2_, (((((int32_t)((uint32_t)(int32_t)(_loc5_) << (4 & 31))) | (int32_t)(_loc6_))) & 0xFF));
			}
			_loc3_++;
		}
		AS3_NN(As3Bytes *, _loc2_)->position = 0;
		return _loc2_;
	}
	return NULL;
	return NULL;
}

const char *UIDUtil_getUID(Any volatile param1)
{
	const char *volatile result = NULL;
	As3Xml *volatile xitem = NULL;
	const char *volatile nodeKind = NULL;
	Any volatile notificationFunction = ANY_NULL;
	Any volatile item = ANY_NULL;
	void *_t1;
	void *_t2;
	void *_t3;
	void *_t4;
	Any _t6;
	const char *_t7;
	result = NULL;
	xitem = NULL;
	nodeKind = NULL;
	notificationFunction = any_obj(NULL);
	item = param1;
	result = NULL;
	if (any_is_null(item)) {
		return result;
	}
	if (as3_is_IUID(any_to_inst(item))) {
		result = V_IUID_get_uid((_t1 = ((void *)any_to_obj(item)), _t1 == NULL || as3_is_IUID(_t1) ? (IUID *)_t1 : (IUID *)as3_cast_fail(any_obj(_t1), "IUID")));
		if ((result == NULL) || (as3_strlen(AS3_NN(const char *, result)) == 0)) {
			result = UIDUtil_createUID();
			V_IUID_set_uid((void *)(_t2 = ((void *)any_to_obj(item)), _t2 == NULL || as3_is_IUID(_t2) ? (IUID *)_t2 : (IUID *)as3_cast_fail(any_obj(_t2), "IUID")), result);
		}
	} else if (as3_is_IPropertyChangeNotifier(any_to_inst(item)) && !(as3_is_IUIComponent(any_to_inst(item)))) {
		result = V_IUID_get_uid((_t3 = ((void *)any_to_obj(item)), _t3 == NULL || as3_is_IPropertyChangeNotifier(_t3) ? (IPropertyChangeNotifier *)_t3 : (IPropertyChangeNotifier *)as3_cast_fail(any_obj(_t3), "IPropertyChangeNotifier")));
		if ((result == NULL) || (as3_strlen(AS3_NN(const char *, result)) == 0)) {
			result = UIDUtil_createUID();
			V_IUID_set_uid((void *)(_t4 = ((void *)any_to_obj(item)), _t4 == NULL || as3_is_IPropertyChangeNotifier(_t4) ? (IPropertyChangeNotifier *)_t4 : (IPropertyChangeNotifier *)as3_cast_fail(any_obj(_t4), "IPropertyChangeNotifier")), result);
		}
	} else {
		if (any_is_str(item)) {
			return any_coerce_str(any_as_prim(item, 's'));
		}
		{
			As3Try _try5;
			bool _try5_pass = false;
			as3_try_enter(&_try5);
			if (setjmp(_try5.jb) == 0) {
				if (as3_is(any_to_inst(item), &As3List_class) && any_eq(dyn_get_site(&_dx3, &UIDUtil_class, item, "length"), any_num(1))) {
					item = dyn_index_in(&UIDUtil_class, item, any_num(0));
				}
				if (as3_is(any_to_inst(item), &As3Xml_class)) {
					xitem = any_to_xml(item);
					nodeKind = any_coerce_str(any_callv(any_obj(Xml_child(xitem, "nodeKind")), 0, NULL));
					if (as3_streq(nodeKind, "text") || as3_streq(nodeKind, "attribute")) {
						{ const char *_ret = Xml_toString(xitem);
						as3_try_leave();
						return _ret; }
					}
					notificationFunction = any_callv(any_obj(Xml_child(xitem, "notification")), 0, NULL);
					if (!(as3_is(any_to_inst(notificationFunction), &As3Closure_class))) {
						notificationFunction = XMLNotifier_initializeXMLForNotification();
						any_callv(any_obj(Xml_child(xitem, "setNotification")), 1, (Any[]){notificationFunction});
					}
					if (any_eq(dyn_index_in(&UIDUtil_class, notificationFunction, any_str("uid")), ANY_UNDEF)) {
						result = any_coerce_str((_t6 = notificationFunction, _t7 = UIDUtil_createUID(), dyn_index_set_in(&UIDUtil_class, _t6, any_str("uid"), any_str(_t7))));
					}
					result = any_coerce_str(dyn_index_in(&UIDUtil_class, notificationFunction, any_str("uid")));
				} else {
					if (dyn_has_in(AS3_SCOPE_PUBLIC, item, any_str("mx_internal_uid"))) {
						{ const char *_ret = any_coerce_str(dyn_get_site(&_dx4, &UIDUtil_class, item, "mx_internal_uid"));
						as3_try_leave();
						return _ret; }
					}
					if (dyn_has_in(AS3_SCOPE_PUBLIC, item, any_str("uid"))) {
						{ const char *_ret = any_coerce_str(dyn_get_site(&_dx5, &UIDUtil_class, item, "uid"));
						as3_try_leave();
						return _ret; }
					}
					result = any_coerce_str(Dict_get(UIDUtil_uidDictionary, item));
					if (!(as3_str_truthy(result))) {
						result = UIDUtil_createUID();
						{
							As3Try _try8;
							bool _try8_pass = false;
							as3_try_enter(&_try8);
							if (setjmp(_try8.jb) == 0) {
								dyn_set_site(&_dx6, &UIDUtil_class, item, "mx_internal_uid", any_str(result));
								as3_try_leave();
							}
							else if (as3_is(any_to_inst(_try8.error), &Error_class)) {
								Error *e = AS3_ANY_TO(Error *, _try8.error, &Error_class);
								(void)e;
								Dict_set(UIDUtil_uidDictionary, item, any_str(result));
							}
							else
								_try8_pass = true; /* no catch for this error: on to the next try, after finally */
							if (_try8_pass)
								as3_throw(_try8.error);
						}
					}
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try5.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try5.error, &Error_class);
				(void)e;
				result = any_to_str(item);
			}
			else
				_try5_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try5_pass)
				as3_throw(_try5.error);
		}
	}
	return result;
	return NULL;
}

uint32_t UIDUtil_getDigit(const char *param1)
{
	int _s1;
	const char *_t2;
	_t2 = param1;
	_s1 = as3_streq(_t2, "A") ? 0 : as3_streq(_t2, "a") ? 1 : as3_streq(_t2, "B") ? 2 : as3_streq(_t2, "b") ? 3 : as3_streq(_t2, "C") ? 4 : as3_streq(_t2, "c") ? 5 : as3_streq(_t2, "D") ? 6 : as3_streq(_t2, "d") ? 7 : as3_streq(_t2, "E") ? 8 : as3_streq(_t2, "e") ? 9 : as3_streq(_t2, "F") ? 10 : as3_streq(_t2, "f") ? 11 : 12;
	switch (_s1) {
	case 0:
	case 1:
		return 10;
	case 2:
	case 3:
		return 11;
	case 4:
	case 5:
		return 12;
	case 6:
	case 7:
		return 13;
	case 8:
	case 9:
		return 14;
	case 10:
	case 11:
		return 15;
	case 12:
		return AS3_UINT(as3_str_num(param1));
		;
	}
	return 0;
}

bool UIDUtil_inited;
void UIDUtil_static_init(void)
{
	if (UIDUtil_inited)
		return;
	UIDUtil_inited = true;
	UIDUtil_ALPHA_CHAR_CODES = LIST(any_num(48), any_num(49), any_num(50), any_num(51), any_num(52), any_num(53), any_num(54), any_num(55), any_num(56), any_num(57), any_num(65), any_num(66), any_num(67), any_num(68), any_num(69), any_num(70));
	UIDUtil_uidDictionary = Dict_newWeak(true);
}
