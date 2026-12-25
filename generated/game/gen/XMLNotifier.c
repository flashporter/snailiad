/* mx/utils/XMLNotifier.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

typedef struct XMLNotifier_initializeXMLForNotification_env XMLNotifier_initializeXMLForNotification_env;
struct XMLNotifier_initializeXMLForNotification_env {
	void *up;
};
static void XMLNotifier_fn1(XMLNotifier_initializeXMLForNotification_env *_penv, Any param1, const char *param2, Any param3, Any param4, Any param5);
static Any XMLNotifier_fn1_thunk(void *_penv, int argc, const Any *argv);

XMLNotifier *XMLNotifier_instance;
const char *XMLNotifier_VERSION = "4.1.0.16076";

const As3Class XMLNotifier_class = {
	"XMLNotifier", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::XMLNotifier",
};

XMLNotifier *XMLNotifier_new(XMLNotifierSingleton *param1)
{
	XMLNotifier *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &XMLNotifier_class;
	XMLNotifier_ctor(self, param1);
	return self;
}

void XMLNotifier_ctor(XMLNotifier *self, XMLNotifierSingleton *param1)
{
	/* super() */ (void)0;
}

XMLNotifier *XMLNotifier_getInstance(void)
{
	if (!(XMLNotifier_instance != NULL)) {
		XMLNotifier_instance = XMLNotifier_new(XMLNotifierSingleton_new());
	}
	return XMLNotifier_instance;
	return NULL;
}

Any XMLNotifier_initializeXMLForNotification(void)
{
	Any notificationFunction = ANY_NULL;
	XMLNotifier_initializeXMLForNotification_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	notificationFunction = any_fn4(_env, (void *)XMLNotifier_fn1, XMLNotifier_fn1_thunk, 5);
	return notificationFunction;
	return ANY_NULL;
}

void XMLNotifier_watchXML(XMLNotifier *self, Any param1, void *param2, const char *param3)
{
	Any _loc4_ = ANY_NULL;
	As3Xml *_loc5_ = NULL;
	Any _loc6_ = ANY_NULL;
	As3Dict *_loc7_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _t2;
	As3Dict *_t3;
	AS3_SELF(self);
	_loc4_ = any_obj(NULL);
	_loc5_ = NULL;
	_loc6_ = any_obj(NULL);
	_loc7_ = NULL;
	if (as3_is(any_to_inst(param1), &As3List_class) && (any_to_num(dyn_callv_site(&_dx3, &XMLNotifier_class, param1, "length", 0, NULL)) > 1)) {
		for (_l1 = any_values(param1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			_loc4_ = List_get(_l1, _i1);
			XMLNotifier_watchXML((XMLNotifier *)self, _loc4_, param2, param3);
		}
	} else {
		_loc5_ = Xml_convert(param1);
		_loc6_ = any_callv(any_obj(Xml_child(_loc5_, "notification")), 0, NULL);
		if (!(as3_is(any_to_inst(_loc6_), &As3Closure_class))) {
			_loc6_ = XMLNotifier_initializeXMLForNotification();
			any_callv(any_obj(Xml_child(_loc5_, "setNotification")), 1, (Any[]){as3_as_value(_loc6_, any_class(&As3Closure_class))});
			if (as3_str_truthy(param3) && any_is_null(dyn_index_in(&XMLNotifier_class, _loc6_, any_str("uid")))) {
				dyn_index_set_in(&XMLNotifier_class, _loc6_, any_str("uid"), any_str(param3));
			}
		}
		if (any_eq(dyn_index_in(&XMLNotifier_class, _loc6_, any_str("watched")), ANY_UNDEF)) {
			_t2 = _loc6_, _t3 = _loc7_ = Dict_newWeak(true), dyn_index_set_in(&XMLNotifier_class, _t2, any_str("watched"), any_obj(_t3));
		} else {
			_loc7_ = ((As3Dict *)any_to_obj(dyn_index_in(&XMLNotifier_class, _loc6_, any_str("watched"))));
		}
		Dict_set(_loc7_, any_obj(param2), any_bool(true));
	}
}

void XMLNotifier_unwatchXML(XMLNotifier *self, Any param1, void *param2)
{
	Any _loc3_ = ANY_NULL;
	As3Xml *_loc4_ = NULL;
	Any _loc5_ = ANY_NULL;
	As3Dict *_loc6_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	_loc4_ = NULL;
	_loc5_ = any_obj(NULL);
	_loc6_ = NULL;
	if (as3_is(any_to_inst(param1), &As3List_class) && (any_to_num(dyn_callv_site(&_dx4, &XMLNotifier_class, param1, "length", 0, NULL)) > 1)) {
		for (_l1 = any_values(param1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			_loc3_ = List_get(_l1, _i1);
			XMLNotifier_unwatchXML((XMLNotifier *)self, _loc3_, param2);
		}
	} else {
		_loc4_ = Xml_convert(param1);
		_loc5_ = any_callv(any_obj(Xml_child(_loc4_, "notification")), 0, NULL);
		if (!(as3_is(any_to_inst(_loc5_), &As3Closure_class))) {
			return;
		}
		if (!any_eq(dyn_index_in(&XMLNotifier_class, _loc5_, any_str("watched")), ANY_UNDEF)) {
			_loc6_ = ((As3Dict *)any_to_obj(dyn_index_in(&XMLNotifier_class, _loc5_, any_str("watched"))));
			dyn_delete(any_obj(_loc6_), any_obj(param2));
		}
	}
}

void XMLNotifier_static_init(void)
{
}

static void XMLNotifier_fn1(XMLNotifier_initializeXMLForNotification_env *_penv, Any param1, const char *param2, Any param3, Any param4, Any param5)
{
	(void)_penv;
	Any _loc8_ = ANY_NULL;
	As3Dict *_loc7_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	void *_t2;
	void *_callee = as3_callee;
	int32_t _argc = as3_argc;
	const Any *_argv = as3_argv;
	as3_argc = -1, as3_argv = NULL;
	As3List *arguments = LIST(param1, any_str(param2), param3, param4, param5);
	(void)_argc;
	for (int32_t _a = 5; _argv != NULL && _a < _argc; _a++) {
		List_push(arguments, _argv[_a]);
	}
	AS3_STORE_WB(void *, arguments->callee, _callee);
	_loc8_ = any_obj(NULL);
	_loc7_ = ((As3Dict *)any_to_obj(dyn_get_site(&_dx2, &XMLNotifier_class, dyn_get_site(&_dx1, &XMLNotifier_class, any_obj(arguments), "callee"), "watched")));
	if (_loc7_ != NULL) {
		for (_o1 = any_obj(_loc7_), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc8_ = List_get(_l1, _i1);
			V_IXMLNotifiable_xmlNotification((_t2 = ((void *)any_to_obj(_loc8_)), _t2 == NULL || as3_is_IXMLNotifiable(_t2) ? (IXMLNotifiable *)_t2 : (IXMLNotifiable *)as3_cast_fail(any_obj(_t2), "IXMLNotifiable")), param1, param2, param3, param4, param5);
		}
	}
}

static Any XMLNotifier_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	as3_argc = argc, as3_argv = argv; /* arguments (arguments_lines) */
	XMLNotifier_fn1(_penv, (argc > 0 ? argv[0] : ANY_UNDEF), (argc > 1 ? any_coerce_str(argv[1]) : any_coerce_str(ANY_UNDEF)), (argc > 2 ? argv[2] : ANY_UNDEF), (argc > 3 ? argv[3] : ANY_UNDEF), (argc > 4 ? argv[4] : ANY_UNDEF));
	return ANY_UNDEF;
}

