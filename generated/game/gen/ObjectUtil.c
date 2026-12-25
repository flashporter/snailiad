/* mx/utils/ObjectUtil.as (translated by as2c: do not edit, fix the tool) */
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

const char *ObjectUtil_VERSION = "4.1.0.16076";
As3List *ObjectUtil_defaultToStringExcludes;
int32_t ObjectUtil_refCount = 0;
Any ObjectUtil_CLASS_INFO_CACHE = {.tag = ANY_T_NULL};

const As3Class ObjectUtil_class = {
	"ObjectUtil", NULL, (void *(*)(void))ObjectUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::ObjectUtil",
};

ObjectUtil *ObjectUtil_new(void)
{
	if (!ObjectUtil_inited)
		ObjectUtil_static_init();
	ObjectUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ObjectUtil_class;
	ObjectUtil_ctor(self);
	return self;
}

void ObjectUtil_ctor(ObjectUtil *self)
{
	/* super() */ (void)0;
}

int32_t ObjectUtil_compare(Any param1, Any param2, int32_t param3)
{
	Any _t1;
	Any _t2;
	int32_t _t3;
	return (_t1 = param1, _t2 = param2, _t3 = param3, ObjectUtil_internalCompare(_t1, _t2, 0, _t3, Dict_newWeak(true)));
	return 0;
}

Any ObjectUtil_copy(Any param1)
{
	As3Bytes *_loc2_ = NULL;
	_loc2_ = As3Bytes_new();
	As3Bytes_writeObject(_loc2_, param1);
	AS3_NN(As3Bytes *, _loc2_)->position = 0;
	return As3Bytes_readObject(_loc2_);
	return ANY_NULL;
}

Any ObjectUtil_clone(Any param1)
{
	Any _loc2_ = ANY_NULL;
	_loc2_ = ObjectUtil_copy(param1);
	ObjectUtil_cloneInternal(_loc2_, param1);
	return _loc2_;
	return ANY_NULL;
}

void ObjectUtil_cloneInternal(Any param1, Any param2)
{
	Any _loc4_ = ANY_NULL;
	Any _loc5_ = ANY_UNDEF;
	Any _loc3_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc4_ = any_obj(NULL);
	_loc5_ = ANY_UNDEF;
	dyn_set_site(&_dx2, &ObjectUtil_class, param1, "uid", dyn_get_site(&_dx1, &ObjectUtil_class, param2, "uid"));
	_loc3_ = ObjectUtil_getClassInfo(param2, NULL, any_obj(NULL));
	for (_l1 = any_values(dyn_get_site(&_dx3, &ObjectUtil_class, _loc3_, "properties")), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc5_ = List_get(_l1, _i1);
		_loc4_ = dyn_index_in(&ObjectUtil_class, param2, _loc5_);
		if ((any_to_bool(_loc4_)) && dyn_has_in(AS3_SCOPE_PUBLIC, _loc4_, any_str("uid"))) {
			ObjectUtil_cloneInternal(dyn_index_in(&ObjectUtil_class, param1, _loc5_), _loc4_);
		}
	}
}

bool ObjectUtil_isSimple(Any param1)
{
	const char *_loc2_ = NULL;
	int _s1;
	const char *_t2;
	_loc2_ = any_typeof(param1);
	_t2 = _loc2_;
	_s1 = as3_streq(_t2, "number") ? 0 : as3_streq(_t2, "string") ? 1 : as3_streq(_t2, "boolean") ? 2 : as3_streq(_t2, "object") ? 3 : 4;
	switch (_s1) {
	case 0:
	case 1:
	case 2:
		return true;
	case 3:
		return (as3_is(any_to_inst(param1), &Date_class) || as3_is(any_to_inst(param1), &As3List_class));
	case 4:
		return false;
		;
	}
	return false;
}

int32_t ObjectUtil_numericCompare(Number param1, Number param2)
{
	if (isnan((Number)param1) && isnan((Number)param2)) {
		return 0;
	}
	if (isnan((Number)param1)) {
		return 1;
	}
	if (isnan((Number)param2)) {
		return (-1);
	}
	if (param1 < param2) {
		return (-1);
	}
	if (param1 > param2) {
		return 1;
	}
	return 0;
	return 0;
}

int32_t ObjectUtil_stringCompare(const char *param1, const char *param2, bool param3)
{
	int32_t _loc4_ = 0;
	if ((param1 == NULL) && (param2 == NULL)) {
		return 0;
	}
	if (param1 == NULL) {
		return 1;
	}
	if (param2 == NULL) {
		return (-1);
	}
	if (param3) {
		param1 = any_coerce_str(dyn_callv_site(&_dx4, &ObjectUtil_class, any_str(param1), "toLocaleLowerCase", 0, NULL));
		param2 = any_coerce_str(dyn_callv_site(&_dx5, &ObjectUtil_class, any_str(param2), "toLocaleLowerCase", 0, NULL));
	}
	_loc4_ = AS3_INT(any_to_num(dyn_callv_site(&_dx6, &ObjectUtil_class, any_str(param1), "localeCompare", 1, (Any[]){any_str(param2)})));
	if (_loc4_ < (-1)) {
		_loc4_ = (-1);
	} else if (_loc4_ > 1) {
		_loc4_ = 1;
	}
	return _loc4_;
	return 0;
}

int32_t ObjectUtil_dateCompare(Date *param1, Date *param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	if ((param1 == NULL) && (param2 == NULL)) {
		return 0;
	}
	if (param1 == NULL) {
		return 1;
	}
	if (param2 == NULL) {
		return (-1);
	}
	_loc3_ = Date_getTime((Date *)param1);
	_loc4_ = Date_getTime((Date *)param2);
	if (_loc3_ < _loc4_) {
		return (-1);
	}
	if (_loc3_ > _loc4_) {
		return 1;
	}
	return 0;
	return 0;
}

const char *ObjectUtil_toString(Any param1, As3List *param2, As3List *param3)
{
	if (param3 == NULL) {
		param3 = ObjectUtil_defaultToStringExcludes;
	}
	ObjectUtil_refCount = 0;
	return ObjectUtil_internalToString(param1, 0, NULL, param2, param3);
	return NULL;
}

const char *ObjectUtil_internalToString(Any volatile param1, int32_t volatile param2, As3Dict *volatile param3, As3List *volatile param4, As3List *volatile param5)
{
	const char *volatile str = NULL;
	Any volatile classInfo = ANY_NULL;
	As3List *volatile properties = NULL;
	bool volatile isArray = false;
	bool volatile isDict = false;
	Any volatile prop = ANY_UNDEF;
	int32_t volatile j = 0;
	Any volatile id = ANY_NULL;
	Any volatile value = ANY_NULL;
	int32_t volatile indent = 0;
	As3Dict *volatile refs = NULL;
	As3List *volatile namespaceURIs = NULL;
	As3List *volatile exclude = NULL;
	const char *volatile type = NULL;
	int _s1;
	const char *_t2;
	str = NULL;
	classInfo = any_obj(NULL);
	properties = NULL;
	isArray = false;
	isDict = false;
	prop = ANY_UNDEF;
	j = 0;
	id = any_obj(NULL);
	value = param1;
	indent = param2;
	refs = param3;
	namespaceURIs = param4;
	exclude = param5;
	type = (any_is_null(value) ? "null" : any_typeof(value));
	_t2 = type;
	_s1 = as3_streq(_t2, "boolean") ? 0 : as3_streq(_t2, "number") ? 1 : as3_streq(_t2, "string") ? 2 : as3_streq(_t2, "object") ? 3 : as3_streq(_t2, "xml") ? 4 : 5;
	switch (_s1) {
	case 0:
	case 1:
		return any_to_str(value);
	case 2:
		return AS3_CAT("\"", any_to_str(value), "\"");
	case 3:
		if (as3_is(any_to_inst(value), &Date_class)) {
			return any_to_str(value);
		}
		if (as3_is(any_to_inst(value), &XMLNode_class)) {
			return any_to_str(value);
		}
		if (value.tag == ANY_T_CLASS) {
			return AS3_CAT("(", any_qualifiedClassName(value), ")");
		}
		classInfo = ObjectUtil_getClassInfo(value, exclude, any_obj(Dict_of(2, "includeReadOnly", any_bool(true), "uris", any_obj(namespaceURIs))));
		properties = ((As3List *)any_to_obj(dyn_get_site(&_dx7, &ObjectUtil_class, classInfo, "properties")));
		str = AS3_CAT("(", any_to_str(dyn_get_site(&_dx8, &ObjectUtil_class, classInfo, "name")), ")");
		if (refs == NULL) {
			refs = Dict_newWeak(true);
		}
		{
			As3Try _try3;
			bool _try3_pass = false;
			as3_try_enter(&_try3);
			if (setjmp(_try3.jb) == 0) {
				id = Dict_get(refs, value);
				if (!any_is_null(id)) {
					str = AS3_CAT(str, AS3_CAT("#", as3_num_str(AS3_INT(any_to_num(id)))));
					{ const char *_ret = str;
					as3_try_leave();
					return _ret; }
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try3.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try3.error, &Error_class);
				(void)e;
				return any_String(value);
			}
			else
				_try3_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try3_pass)
				as3_throw(_try3.error);
		}
		if (!any_is_null(value)) {
			str = AS3_CAT(str, AS3_CAT("#", as3_num_toString(ObjectUtil_refCount, 10)));
			Dict_set(refs, value, any_num(ObjectUtil_refCount));
			++ObjectUtil_refCount;
		}
		isArray = as3_is(any_to_inst(value), &As3List_class);
		isDict = as3_is(any_to_inst(value), &As3Dict_class);
		indent += 2;
		j = 0;
		while ((int64_t)j < (int64_t)(List_length(AS3_NN(As3List *, properties)))) {
			str = ObjectUtil_newline(str, indent);
			prop = List_get(properties, j);
			if (isArray) {
				str = AS3_CAT(str, "[");
			} else if (isDict) {
				str = AS3_CAT(str, "{");
			}
			if (isDict) {
				str = AS3_CAT(str, ObjectUtil_internalToString(prop, indent, refs, namespaceURIs, exclude));
			} else {
				str = AS3_CAT(str, any_to_str(prop));
			}
			if (isArray) {
				str = AS3_CAT(str, "] ");
			} else if (isDict) {
				str = AS3_CAT(str, "} = ");
			} else {
				str = AS3_CAT(str, " = ");
			}
			{
				As3Try _try4;
				bool _try4_pass = false;
				as3_try_enter(&_try4);
				if (setjmp(_try4.jb) == 0) {
					str = AS3_CAT(str, ObjectUtil_internalToString(dyn_index_in(&ObjectUtil_class, value, prop), indent, refs, namespaceURIs, exclude));
					as3_try_leave();
				}
				else if (as3_is(any_to_inst(_try4.error), &Error_class)) {
					Error *e = AS3_ANY_TO(Error *, _try4.error, &Error_class);
					(void)e;
					str = AS3_CAT(str, "?");
				}
				else
					_try4_pass = true; /* no catch for this error: on to the next try, after finally */
				if (_try4_pass)
					as3_throw(_try4.error);
			}
			j++;
		}
		indent -= 2;
		return str;
		break;
	case 4:
		return any_coerce_str(dyn_callv_site(&_dx9, &ObjectUtil_class, value, "toXMLString", 0, NULL));
	case 5:
		return AS3_CAT("(", type, ")");
		;
	}
	return NULL;
}

const char *ObjectUtil_newline(const char *param1, int32_t param2)
{
	const char *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	As3StrOwn _loc3__own = {0};
	_loc3_ = param1;
	_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, "\n");
	_loc4_ = 0;
	while (_loc4_ < param2) {
		_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, " ");
		_loc4_++;
	}
	return _loc3_;
	return NULL;
}

int32_t ObjectUtil_internalCompare(Any param1, Any param2, int32_t param3, int32_t param4, As3Dict *param5)
{
	int32_t _loc9_ = 0;
	Any _loc10_ = ANY_NULL;
	Any _loc11_ = ANY_NULL;
	As3List *_loc12_ = NULL;
	As3List *_loc13_ = NULL;
	bool _loc14_ = false;
	QName *_loc15_ = NULL;
	Any _loc16_ = ANY_NULL;
	Any _loc17_ = ANY_NULL;
	int32_t _loc18_ = 0;
	const char *_loc6_ = NULL;
	const char *_loc7_ = NULL;
	int32_t _loc8_ = 0;
	int _s1;
	const char *_t2;
	Number _t3;
	const char *_t4;
	_loc9_ = 0;
	_loc10_ = any_obj(NULL);
	_loc11_ = any_obj(NULL);
	_loc12_ = NULL;
	_loc13_ = NULL;
	_loc14_ = false;
	_loc15_ = NULL;
	_loc16_ = any_obj(NULL);
	_loc17_ = any_obj(NULL);
	_loc18_ = 0;
	if (any_is_null(param1) && any_is_null(param2)) {
		return 0;
	}
	if (any_is_null(param1)) {
		return 1;
	}
	if (any_is_null(param2)) {
		return (-1);
	}
	if (as3_is(any_to_inst(param1), &ObjectProxy_class)) {
		param1 = ObjectProxy_get_object(((ObjectProxy *)any_cast(param1, &ObjectProxy_class)));
	}
	if (as3_is(any_to_inst(param2), &ObjectProxy_class)) {
		param2 = ObjectProxy_get_object(((ObjectProxy *)any_cast(param2, &ObjectProxy_class)));
	}
	_loc6_ = any_typeof(param1);
	_loc7_ = any_typeof(param2);
	_loc8_ = 0;
	if (as3_streq(_loc6_, _loc7_)) {
		_t2 = _loc6_;
		_s1 = as3_streq(_t2, "boolean") ? 0 : as3_streq(_t2, "number") ? 1 : as3_streq(_t2, "string") ? 2 : as3_streq(_t2, "object") ? 3 : -1;
		switch (_s1) {
		case 0:
			_loc8_ = (_t3 = any_to_num(param1), ObjectUtil_numericCompare(_t3, any_to_num(param2)));
			break;
		case 1:
			_loc8_ = ObjectUtil_numericCompare(any_to_num(any_as_prim(param1, 'n')), any_to_num(any_as_prim(param2, 'n')));
			break;
		case 2:
			_loc8_ = ObjectUtil_stringCompare(any_coerce_str(any_as_prim(param1, 's')), any_coerce_str(any_as_prim(param2, 's')), false);
			break;
		case 3:
			_loc9_ = ((param4 > 0) ? (int32_t)(uint32_t)(((int64_t)param4 - 1)) : param4);
			_loc10_ = ObjectUtil_getRef(param1, param5);
			_loc11_ = ObjectUtil_getRef(param2, param5);
			if (any_eq(_loc10_, _loc11_)) {
				return 0;
			}
			Dict_set(param5, _loc11_, _loc10_);
			if ((param4 != (-1)) && (param3 > param4)) {
				_loc8_ = (_t4 = any_to_str(param1), ObjectUtil_stringCompare(_t4, any_to_str(param2), false));
			} else if (as3_is(any_to_inst(param1), &As3List_class) && as3_is(any_to_inst(param2), &As3List_class)) {
				_loc8_ = ObjectUtil_arrayCompare((As3List *)as3_as(any_to_inst(param1), &As3List_class), (As3List *)as3_as(any_to_inst(param2), &As3List_class), param3, param4, param5);
			} else if (as3_is(any_to_inst(param1), &Date_class) && as3_is(any_to_inst(param2), &Date_class)) {
				_loc8_ = ObjectUtil_dateCompare(AS3_AS(any_to_inst(param1), Date), AS3_AS(any_to_inst(param2), Date));
			} else if (as3_is_IList(any_to_inst(param1)) && as3_is_IList(any_to_inst(param2))) {
				_loc8_ = ObjectUtil_listCompare((void *)as3_as_IList(any_to_inst(param1)), (void *)as3_as_IList(any_to_inst(param2)), param3, param4, param5);
			} else if (as3_is(any_to_inst(param1), &ByteArray_class) && as3_is(any_to_inst(param2), &ByteArray_class)) {
				_loc8_ = ObjectUtil_byteArrayCompare((As3Bytes *)as3_as(any_to_inst(param1), &As3Bytes_class), (As3Bytes *)as3_as(any_to_inst(param2), &As3Bytes_class));
			} else {
				if (!as3_streq(any_qualifiedClassName(param1), any_qualifiedClassName(param2))) {
					return 1;
				}
				_loc12_ = ((As3List *)any_to_obj(dyn_get_site(&_dx10, &ObjectUtil_class, ObjectUtil_getClassInfo(param1, NULL, any_obj(NULL)), "properties")));
				_loc14_ = ObjectUtil_isDynamicObject(param1);
				if (_loc14_) {
					_loc13_ = ((As3List *)any_to_obj(dyn_get_site(&_dx11, &ObjectUtil_class, ObjectUtil_getClassInfo(param2, NULL, any_obj(NULL)), "properties")));
					_loc8_ = ObjectUtil_arrayCompare(_loc12_, _loc13_, param3, _loc9_, param5);
					if (_loc8_ != 0) {
						return _loc8_;
					}
				}
				_loc18_ = 0;
				while ((int64_t)_loc18_ < (int64_t)(List_length(AS3_NN(As3List *, _loc12_)))) {
					_loc15_ = AS3_ITEM_TO(QName *, List_get(_loc12_, _loc18_), List_getObj(_loc12_, _loc18_), &QName_class);
					_loc16_ = dyn_index_in(&ObjectUtil_class, param1, any_obj(_loc15_));
					_loc17_ = dyn_index_in(&ObjectUtil_class, param2, any_obj(_loc15_));
					_loc8_ = ObjectUtil_internalCompare(_loc16_, _loc17_, (int32_t)(uint32_t)(((int64_t)param3 + 1)), _loc9_, param5);
					if (_loc8_ != 0) {
						return _loc8_;
					}
					_loc18_++;
				}
			}
			;
		}
		return _loc8_;
	}
	return ObjectUtil_stringCompare(_loc6_, _loc7_, false);
	return 0;
}

Any ObjectUtil_getClassInfo(Any volatile param1, As3List *volatile param2, Any volatile param3)
{
	As3List *volatile propertyNames = NULL;
	bool volatile dynamic = false;
	Any volatile excludeObject = ANY_NULL;
	bool volatile isArray = false;
	bool volatile isDict = false;
	int32_t volatile n = 0;
	int32_t volatile i = 0;
	Any volatile result = ANY_NULL;
	const char *volatile cacheKey = NULL;
	const char *volatile className = NULL;
	const char *volatile classAlias = NULL;
	As3List *volatile properties = NULL;
	As3Xml *volatile prop = NULL;
	Any volatile metadataInfo = ANY_NULL;
	As3Xml *volatile classInfo = NULL;
	bool volatile numericIndex = false;
	Any volatile key = ANY_UNDEF;
	const char *volatile p = NULL;
	Number volatile pi = NAN;
	As3List *volatile uris = NULL;
	const char *volatile uri = NULL;
	QName *volatile qName = NULL;
	int32_t volatile j = 0;
	Any volatile obj = ANY_NULL;
	As3List *volatile excludes = NULL;
	Any volatile options = ANY_NULL;
	As3List *_t1;
	uint32_t _t2;
	As3Xml *_t3;
	As3List *_t4;
	As3List *_t5;
	uint32_t _t6;
	As3Xml *_t7;
	As3List *_t8;
	Any _t9;
	Any _t10;
	uint32_t _i11;
	As3List *_l11;
	Any _o11;
	uint32_t _d11;
	uint32_t _i12;
	As3List *_l12;
	Any _o12;
	uint32_t _d12;
	n = 0;
	i = 0;
	result = any_obj(NULL);
	cacheKey = NULL;
	className = NULL;
	classAlias = NULL;
	properties = NULL;
	prop = NULL;
	metadataInfo = any_obj(NULL);
	classInfo = NULL;
	numericIndex = false;
	key = ANY_UNDEF;
	p = NULL;
	pi = NAN;
	uris = NULL;
	uri = NULL;
	qName = NULL;
	j = 0;
	obj = param1;
	excludes = param2;
	options = param3;
	if (as3_is(any_to_inst(obj), &ObjectProxy_class)) {
		obj = ObjectProxy_get_object(((ObjectProxy *)any_cast(obj, &ObjectProxy_class)));
	}
	if (any_is_null(options)) {
		options = any_obj(Dict_of(3, "includeReadOnly", any_bool(true), "uris", any_obj(NULL), "includeTransient", any_bool(true)));
	}
	propertyNames = List_new();
	dynamic = false;
	if (as3_streq(any_typeof(obj), "xml")) {
		className = "XML";
		properties = ((As3List *)any_to_obj(dyn_callv_site(&_dx12, &ObjectUtil_class, obj, "text", 0, NULL)));
		if ((int32_t)AS3_NN(As3List *, properties)->length != 0) {
			List_push(AS3_NN(As3List *, propertyNames), any_str("*"));
		}
		properties = ((As3List *)any_to_obj(dyn_callv_site(&_dx13, &ObjectUtil_class, obj, "attributes", 0, NULL)));
	} else {
		classInfo = AS3_NN(DescribeTypeCacheRecord *, ((DescribeTypeCache_inited ? (void)0 : DescribeTypeCache_static_init()), DescribeTypeCache_describeType(obj)))->typeDescription;
		className = as3_str_toString(AS3_NN(const char *, Xml_attr(classInfo, "name")));
		classAlias = as3_str_toString(AS3_NN(const char *, Xml_attr(classInfo, "alias")));
		dynamic = as3_streq(as3_str_toString(AS3_NN(const char *, Xml_attr(classInfo, "isDynamic"))), "true");
		if (dyn_bool_site(&_dx14, &ObjectUtil_class, options, "includeReadOnly")) {
			_t1 = Xml_descendants(classInfo, "accessor");
			_t4 = List_new();
			for (_t2 = 0; _t1 != NULL && _t2 < _t1->length; _t2++) {
				_t3 = (As3Xml *)any_to_obj(List_get(_t1, (int32_t)_t2));
				if (_t3 != NULL && !as3_streq(Xml_attr(_t3, "access"), "writeonly"))
					List_push(_t4, any_obj(_t3));
			}
			properties = ((As3List *)any_to_obj(as3_xml_add(any_obj(_t4), any_obj(Xml_descendants(classInfo, "variable")))));
		} else {
			_t5 = Xml_descendants(classInfo, "accessor");
			_t8 = List_new();
			for (_t6 = 0; _t5 != NULL && _t6 < _t5->length; _t6++) {
				_t7 = (As3Xml *)any_to_obj(List_get(_t5, (int32_t)_t6));
				if (_t7 != NULL && as3_streq(Xml_attr(_t7, "access"), "readwrite"))
					List_push(_t8, any_obj(_t7));
			}
			properties = ((As3List *)any_to_obj(as3_xml_add(any_obj(_t8), any_obj(Xml_descendants(classInfo, "variable")))));
		}
		numericIndex = false;
	}
	if (!dynamic) {
		cacheKey = ObjectUtil_getCacheKey(obj, excludes, options);
		result = dyn_index_in(&ObjectUtil_class, ObjectUtil_CLASS_INFO_CACHE, any_str(cacheKey));
		if (!any_is_null(result)) {
			return result;
		}
	}
	result = any_obj(Dict_new());
	dyn_index_set_in(&ObjectUtil_class, result, any_str("name"), any_str(className));
	dyn_index_set_in(&ObjectUtil_class, result, any_str("alias"), any_str(classAlias));
	dyn_index_set_in(&ObjectUtil_class, result, any_str("properties"), any_obj(propertyNames));
	dyn_index_set_in(&ObjectUtil_class, result, any_str("dynamic"), any_bool(dynamic));
	_t9 = result, _t10 = metadataInfo = ObjectUtil_recordMetadata(properties), dyn_index_set_in(&ObjectUtil_class, _t9, any_str("metadata"), _t10);
	excludeObject = any_obj(Dict_new());
	if (excludes != NULL) {
		n = (int32_t)(List_length(AS3_NN(As3List *, excludes)));
		i = 0;
		while (i < n) {
			dyn_index_set_in(&ObjectUtil_class, excludeObject, List_get(excludes, i), any_num(1));
			i++;
		}
	}
	isArray = as3_streq(className, "Array");
	isDict = as3_streq(className, "flash.utils::Dictionary");
	if (isDict) {
		for (_o11 = obj, _d11 = as3_dictDeletes, _l11 = any_keys(_o11), _i11 = 0; _l11 != NULL && _i11 < _l11->length; _i11++) {
			if (any_key_gone(_o11, _l11, _i11, _d11)) {
				continue;
			}
			key = List_get(_l11, _i11);
			List_push(AS3_NN(As3List *, propertyNames), key);
		}
	} else if (dynamic) {
		for (_o12 = obj, _d12 = as3_dictDeletes, _l12 = any_keys(_o12), _i12 = 0; _l12 != NULL && _i12 < _l12->length; _i12++) {
			if (any_key_gone(_o12, _l12, _i12, _d12)) {
				continue;
			}
			p = any_coerce_str(List_get(_l12, _i12));
			if (!any_eq(dyn_index_in(&ObjectUtil_class, excludeObject, any_str(p)), any_num(1))) {
				if (isArray) {
					pi = parseInt(p);
					if (isnan((Number)pi)) {
						List_push(AS3_NN(As3List *, propertyNames), any_obj(QName_new(LIST(any_str(""), any_str(p)))));
					} else {
						List_push(AS3_NN(As3List *, propertyNames), any_num(pi));
					}
				} else {
					List_push(AS3_NN(As3List *, propertyNames), any_obj(QName_new(LIST(any_str(""), any_str(p)))));
				}
			}
		}
		numericIndex = (isArray && !(isnan((Number)(as3_str_num(p)))));
	}
	if (!(((isArray || isDict) || as3_streq(className, "Object")))) {
		if (as3_streq(className, "XML")) {
			n = (int32_t)AS3_NN(As3List *, properties)->length;
			i = 0;
			while (i < n) {
				p = Xml_name(((As3Xml *)any_to_obj(List_get(properties, i))));
				if (!any_eq(dyn_index_in(&ObjectUtil_class, excludeObject, any_str(p)), any_num(1))) {
					List_push(AS3_NN(As3List *, propertyNames), any_obj(QName_new(LIST(any_str(""), any_str(AS3_CAT("@", p))))));
				}
				i++;
			}
		} else {
			n = (int32_t)AS3_NN(As3List *, properties)->length;
			uris = ((As3List *)any_to_obj(dyn_get_site(&_dx15, &ObjectUtil_class, options, "uris")));
			i = 0;
			for (; i < n; i++) {
				prop = ((As3Xml *)any_to_obj(List_get(properties, i)));
				p = as3_str_toString(AS3_NN(const char *, Xml_attr(prop, "name")));
				uri = as3_str_toString(AS3_NN(const char *, Xml_attr(prop, "uri")));
				if (!any_eq(dyn_index_in(&ObjectUtil_class, excludeObject, any_str(p)), any_num(1))) {
					if (!((!(dyn_bool_site(&_dx16, &ObjectUtil_class, options, "includeTransient")) && ObjectUtil_internalHasMetadata(metadataInfo, p, "Transient")))) {
						if (uris != NULL) {
							if (((int64_t)(List_length(AS3_NN(As3List *, uris))) == (int64_t)1) && as3_streq(any_to_str(List_get(uris, 0)), "*")) {
								qName = QName_new(LIST(any_str(uri), any_str(p)));
								{
									As3Try _try13;
									bool _try13_pass = false;
									as3_try_enter(&_try13);
									if (setjmp(_try13.jb) == 0) {
										dyn_index_in(&ObjectUtil_class, obj, any_obj(qName));
										List_length(AS3_NN(As3List *, propertyNames));
										as3_try_leave();
									}
									else if (as3_is(any_to_inst(_try13.error), &Error_class)) {
										Error *e = AS3_ANY_TO(Error *, _try13.error, &Error_class);
										(void)e;
									}
									else
										_try13_pass = true; /* no catch for this error: on to the next try, after finally */
									if (_try13_pass)
										as3_throw(_try13.error);
								}
							} else {
								j = 0;
								while ((int64_t)j < (int64_t)(List_length(AS3_NN(As3List *, uris)))) {
									uri = any_coerce_str(List_get(uris, j));
									if (as3_streq(as3_str_toString(AS3_NN(const char *, Xml_attr(prop, "uri"))), uri)) {
										qName = QName_new(LIST(any_str(uri), any_str(p)));
										{
											As3Try _try14;
											bool _try14_pass = false;
											as3_try_enter(&_try14);
											if (setjmp(_try14.jb) == 0) {
												dyn_index_in(&ObjectUtil_class, obj, any_obj(qName));
												List_push(AS3_NN(As3List *, propertyNames), any_obj(qName));
												as3_try_leave();
											}
											else if (as3_is(any_to_inst(_try14.error), &Error_class)) {
												Error *e = AS3_ANY_TO(Error *, _try14.error, &Error_class);
												(void)e;
											}
											else
												_try14_pass = true; /* no catch for this error: on to the next try, after finally */
											if (_try14_pass)
												as3_throw(_try14.error);
										}
									}
									j++;
								}
							}
						} else if (as3_strlen(AS3_NN(const char *, uri)) == 0) {
							qName = QName_new(LIST(any_str(uri), any_str(p)));
							{
								As3Try _try15;
								bool _try15_pass = false;
								as3_try_enter(&_try15);
								if (setjmp(_try15.jb) == 0) {
									dyn_index_in(&ObjectUtil_class, obj, any_obj(qName));
									List_push(AS3_NN(As3List *, propertyNames), any_obj(qName));
									as3_try_leave();
								}
								else if (as3_is(any_to_inst(_try15.error), &Error_class)) {
									Error *e = AS3_ANY_TO(Error *, _try15.error, &Error_class);
									(void)e;
								}
								else
									_try15_pass = true; /* no catch for this error: on to the next try, after finally */
								if (_try15_pass)
									as3_throw(_try15.error);
							}
							continue;
						}
					}
				}
			}
		}
	}
	List_sort(AS3_NN(As3List *, propertyNames), 1, any_num(((int32_t)(Array_CASEINSENSITIVE) | AS3_INT(((numericIndex ? (Number)(Array_NUMERIC) : 0))))));
	if (!isDict) {
		i = 0;
		while (i < ((int64_t)(List_length(AS3_NN(As3List *, propertyNames))) - 1)) {
			if (as3_streq(any_to_str(List_get(propertyNames, i)), any_to_str(List_getN(propertyNames, (Number)(((int64_t)i + 1)))))) {
				List_spliceDrop(AS3_NN(As3List *, propertyNames), i, 1, NULL);
				i--;
			}
			i++;
		}
	}
	if (!dynamic) {
		cacheKey = ObjectUtil_getCacheKey(obj, excludes, options);
		dyn_index_set_in(&ObjectUtil_class, ObjectUtil_CLASS_INFO_CACHE, any_str(cacheKey), result);
	}
	return result;
	return ANY_NULL;
}

bool ObjectUtil_hasMetadata(Any param1, const char *param2, const char *param3, As3List *param4, Any param5)
{
	Any _loc6_ = ANY_NULL;
	Any _loc7_ = ANY_NULL;
	_loc6_ = ObjectUtil_getClassInfo(param1, param4, param5);
	_loc7_ = dyn_index_in(&ObjectUtil_class, _loc6_, any_str("metadata"));
	return ObjectUtil_internalHasMetadata(_loc7_, param2, param3);
	return false;
}

bool ObjectUtil_isDynamicObject(Any volatile param1)
{
	Any volatile obj = ANY_NULL;
	obj = param1;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			dyn_index_in(&ObjectUtil_class, obj, any_str("wootHackwoot"));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			return false;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return true;
	return false;
}

bool ObjectUtil_internalHasMetadata(Any param1, const char *param2, const char *param3)
{
	Any _loc4_ = ANY_NULL;
	_loc4_ = any_obj(NULL);
	if (!any_is_null(param1)) {
		_loc4_ = dyn_index_in(&ObjectUtil_class, param1, any_str(param2));
		if (!any_is_null(_loc4_)) {
			if (!any_is_null(dyn_index_in(&ObjectUtil_class, _loc4_, any_str(param3)))) {
				return true;
			}
		}
	}
	return false;
	return false;
}

Any ObjectUtil_recordMetadata(As3List *volatile param1)
{
	As3Xml *volatile prop = NULL;
	const char *volatile propName = NULL;
	As3List *volatile metadataList = NULL;
	Any volatile metadata = ANY_NULL;
	As3Xml *volatile md = NULL;
	const char *volatile mdName = NULL;
	As3List *volatile argsList = NULL;
	Any volatile value = ANY_NULL;
	As3Xml *volatile arg = NULL;
	Any volatile existing = ANY_NULL;
	const char *volatile argKey = NULL;
	const char *volatile argValue = NULL;
	As3List *volatile existingArray = NULL;
	As3List *volatile properties = NULL;
	Any volatile result = ANY_NULL;
	uint32_t _i2;
	As3List *_l2;
	uint32_t _i3;
	As3List *_l3;
	uint32_t _i4;
	As3List *_l4;
	prop = NULL;
	propName = NULL;
	metadataList = NULL;
	metadata = any_obj(NULL);
	md = NULL;
	mdName = NULL;
	argsList = NULL;
	value = any_obj(NULL);
	arg = NULL;
	existing = any_obj(NULL);
	argKey = NULL;
	argValue = NULL;
	existingArray = NULL;
	properties = param1;
	result = any_obj(NULL);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			for (_l2 = properties, _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
				if (!list_has_item(_l2, _i2))
					continue;
				prop = any_to_xml(List_get(_l2, _i2));
				propName = as3_str_toString(AS3_NN(const char *, Xml_attr(prop, "name")));
				metadataList = Xml_child(prop, "metadata");
				if ((int32_t)AS3_NN(As3List *, metadataList)->length > 0) {
					if (any_is_null(result)) {
						result = any_obj(Dict_new());
					}
					metadata = any_obj(Dict_new());
					dyn_index_set_in(&ObjectUtil_class, result, any_str(propName), metadata);
					for (_l3 = metadataList, _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
						if (!list_has_item(_l3, _i3))
							continue;
						md = any_to_xml(List_get(_l3, _i3));
						mdName = as3_str_toString(AS3_NN(const char *, Xml_attr(md, "name")));
						argsList = Xml_child(md, "arg");
						value = any_obj(Dict_new());
						for (_l4 = argsList, _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
							if (!list_has_item(_l4, _i4))
								continue;
							arg = any_to_xml(List_get(_l4, _i4));
							argKey = as3_str_toString(AS3_NN(const char *, Xml_attr(arg, "key")));
							if (argKey != NULL) {
								argValue = as3_str_toString(AS3_NN(const char *, Xml_attr(arg, "value")));
								dyn_index_set_in(&ObjectUtil_class, value, any_str(argKey), any_str(argValue));
							}
						}
						existing = dyn_index_in(&ObjectUtil_class, metadata, any_str(mdName));
						if (!any_is_null(existing)) {
							if (as3_is(any_to_inst(existing), &As3List_class)) {
								existingArray = (As3List *)as3_as(any_to_inst(existing), &As3List_class);
							} else {
								existingArray = LIST(existing);
								dyn_delete(metadata, any_str(mdName));
							}
							List_push(AS3_NN(As3List *, existingArray), value);
							existing = any_obj(existingArray);
						} else {
							existing = value;
						}
						dyn_index_set_in(&ObjectUtil_class, metadata, any_str(mdName), existing);
					}
				}
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return result;
	return ANY_NULL;
}

const char *ObjectUtil_getCacheKey(Any param1, As3List *param2, Any param3)
{
	uint32_t _loc5_ = 0;
	const char *_loc6_ = NULL;
	const char *_loc7_ = NULL;
	const char *_loc8_ = NULL;
	const char *_loc4_ = NULL;
	As3StrOwn _loc4__own = {0};
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	_loc5_ = 0;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = NULL;
	_loc4_ = any_qualifiedClassName(param1);
	if (param2 != NULL) {
		_loc5_ = 0;
		while (_loc5_ < List_length(AS3_NN(As3List *, param2))) {
			_loc6_ = any_coerce_str(any_as_prim(List_getU(param2, _loc5_), 's'));
			if (_loc6_ != NULL) {
				_loc4_ = AS3_CAT_OWN(&_loc4__own, _loc4_, _loc6_);
			}
			_loc5_++;
		}
	}
	if (!any_is_null(param3)) {
		for (_o1 = param3, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc7_ = any_coerce_str(List_get(_l1, _i1));
			_loc4_ = AS3_CAT_OWN(&_loc4__own, _loc4_, _loc7_);
			_loc8_ = any_coerce_str(any_as_prim(dyn_index_in(&ObjectUtil_class, param3, any_str(_loc7_)), 's'));
			if (_loc8_ != NULL) {
				_loc4_ = AS3_CAT_OWN(&_loc4__own, _loc4_, _loc8_);
			}
		}
	}
	return _loc4_;
	return NULL;
}

int32_t ObjectUtil_arrayCompare(As3List *param1, As3List *param2, int32_t param3, int32_t param4, As3Dict *param5)
{
	Any _loc7_ = ANY_NULL;
	int32_t _loc6_ = 0;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	_loc7_ = any_obj(NULL);
	_loc6_ = 0;
	if (List_length(AS3_NN(As3List *, param1)) != List_length(AS3_NN(As3List *, param2))) {
		if (List_length(AS3_NN(As3List *, param1)) < List_length(AS3_NN(As3List *, param2))) {
			_loc6_ = (-1);
		} else {
			_loc6_ = 1;
		}
	} else {
		for (_o1 = any_obj(param1), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc7_ = List_get(_l1, _i1);
			if (!(dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param2), _loc7_))) {
				return (-1);
			}
			_loc6_ = ObjectUtil_internalCompare(List_index_in(&ObjectUtil_class, param1, _loc7_), List_index_in(&ObjectUtil_class, param2, _loc7_), param3, param4, param5);
			if (_loc6_ != 0) {
				return _loc6_;
			}
		}
		for (_o2 = any_obj(param2), _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (any_key_gone(_o2, _l2, _i2, _d2)) {
				continue;
			}
			_loc7_ = List_get(_l2, _i2);
			if (!(dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param1), _loc7_))) {
				return 1;
			}
		}
	}
	return _loc6_;
	return 0;
}

int32_t ObjectUtil_byteArrayCompare(As3Bytes *param1, As3Bytes *param2)
{
	int32_t _loc4_ = 0;
	int32_t _loc3_ = 0;
	_loc4_ = 0;
	_loc3_ = 0;
	if (param1 == param2) {
		return _loc3_;
	}
	if (AS3_NN(As3Bytes *, param1)->length != AS3_NN(As3Bytes *, param2)->length) {
		if (AS3_NN(As3Bytes *, param1)->length < AS3_NN(As3Bytes *, param2)->length) {
			_loc3_ = (-1);
		} else {
			_loc3_ = 1;
		}
	} else {
		_loc4_ = 0;
		while ((int64_t)_loc4_ < (int64_t)(AS3_NN(As3Bytes *, param1)->length)) {
			_loc3_ = ObjectUtil_numericCompare(As3Bytes_get(param1, _loc4_), As3Bytes_get(param2, _loc4_));
			if (_loc3_ != 0) {
				_loc4_ = (int32_t)(AS3_NN(As3Bytes *, param1)->length);
			}
			_loc4_++;
		}
	}
	return _loc3_;
	return 0;
}

int32_t ObjectUtil_listCompare(void *param1, void *param2, int32_t param3, int32_t param4, As3Dict *param5)
{
	int32_t _loc7_ = 0;
	int32_t _loc6_ = 0;
	Any _t1;
	Any _t2;
	_loc7_ = 0;
	_loc6_ = 0;
	if (V_IList_get_length(param1) != V_IList_get_length(param2)) {
		if (V_IList_get_length(param1) < V_IList_get_length(param2)) {
			_loc6_ = (-1);
		} else {
			_loc6_ = 1;
		}
	} else {
		_loc7_ = 0;
		while (_loc7_ < V_IList_get_length(param1)) {
			_loc6_ = (_t1 = V_IList_getItemAt(param1, _loc7_, 0), _t2 = V_IList_getItemAt(param2, _loc7_, 0), ObjectUtil_internalCompare(_t1, _t2, (int32_t)(uint32_t)(((int64_t)param3 + 1)), param4, param5));
			if (_loc6_ != 0) {
				_loc7_ = V_IList_get_length(param1);
			}
			_loc7_++;
		}
	}
	return _loc6_;
	return 0;
}

Any ObjectUtil_getRef(Any param1, As3Dict *param2)
{
	Any _loc3_ = ANY_NULL;
	_loc3_ = Dict_get(param2, param1);
	while (any_to_bool(_loc3_) && !any_eq(_loc3_, Dict_get(param2, _loc3_))) {
		_loc3_ = Dict_get(param2, _loc3_);
	}
	if (!(any_to_bool(_loc3_))) {
		_loc3_ = param1;
	}
	if (!any_eq(_loc3_, Dict_get(param2, param1))) {
		Dict_set(param2, param1, _loc3_);
	}
	return _loc3_;
	return ANY_NULL;
}

bool ObjectUtil_inited;
void ObjectUtil_static_init(void)
{
	if (ObjectUtil_inited)
		return;
	ObjectUtil_inited = true;
	ObjectUtil_defaultToStringExcludes = LIST(any_str("password"), any_str("credentials"));
	ObjectUtil_CLASS_INFO_CACHE = any_obj(Dict_new());
}
