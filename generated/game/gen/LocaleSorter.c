/* mx/resources/LocaleSorter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

typedef struct LocaleSorter_sortLocalesByPreference_env LocaleSorter_sortLocalesByPreference_env;
struct LocaleSorter_sortLocalesByPreference_env {
	void *up;
	As3List *result;
	Any hasLocale;
	As3List *appLocales;
};
static void LocaleSorter_fn1(LocaleSorter_sortLocalesByPreference_env *_penv, const char *param1);
static Any LocaleSorter_fn1_thunk(void *_penv, int argc, const Any *argv);

const char *LocaleSorter_VERSION = "4.1.0.16076";

const As3Class LocaleSorter_class = {
	"LocaleSorter", NULL, (void *(*)(void))LocaleSorter_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.resources::LocaleSorter",
};

LocaleSorter *LocaleSorter_new(void)
{
	LocaleSorter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LocaleSorter_class;
	LocaleSorter_ctor(self);
	return self;
}

void LocaleSorter_ctor(LocaleSorter *self)
{
	/* super() */ (void)0;
}

As3List *LocaleSorter_sortLocalesByPreference(As3List *param1, As3List *param2, const char *param3, bool param4)
{
	int32_t i = 0;
	int32_t j = 0;
	int32_t k = 0;
	int32_t l = 0;
	const char *locale = NULL;
	mx_resources_LocaleID *plocale = NULL;
	As3List *systemPreferences = NULL;
	const char *ultimateFallbackLocale = NULL;
	bool addAll = false;
	Any promote = ANY_NULL;
	As3List *locales = NULL;
	As3List *preferenceLocales = NULL;
	LocaleSorter_sortLocalesByPreference_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->result = NULL;
	_env->hasLocale = ANY_NULL;
	_env->appLocales = NULL;
	AS3_STORE_WB(As3List *, _env->result, NULL);
	AS3_STORE_WB_ANY(_env->hasLocale, any_obj(NULL));
	i = 0;
	j = 0;
	k = 0;
	l = 0;
	locale = NULL;
	plocale = NULL;
	AS3_STORE_WB(As3List *, _env->appLocales, param1);
	systemPreferences = param2;
	ultimateFallbackLocale = param3;
	addAll = param4;
	promote = any_fn4(_env, (void *)LocaleSorter_fn1, LocaleSorter_fn1_thunk, 1);
	AS3_STORE_WB(As3List *, _env->result, List_new());
	AS3_STORE_WB_ANY(_env->hasLocale, any_obj(Dict_new()));
	locales = LocaleSorter_trimAndNormalize(_env->appLocales);
	preferenceLocales = LocaleSorter_trimAndNormalize(systemPreferences);
	LocaleSorter_addUltimateFallbackLocale(preferenceLocales, ultimateFallbackLocale);
	j = 0;
	while ((int64_t)j < (int64_t)(List_length(AS3_NN(As3List *, locales)))) {
		dyn_index_set_in(&LocaleSorter_class, _env->hasLocale, List_get(locales, j), any_num(j));
		j++;
	}
	i = 0;
	l = (int32_t)(List_length(AS3_NN(As3List *, preferenceLocales)));
	while (i < l) {
		plocale = mx_resources_LocaleID_fromString(any_coerce_str(List_get(preferenceLocales, i)));
		any_callv(promote, 1, (Any[]){List_get(preferenceLocales, i)});
		any_callv(promote, 1, (Any[]){any_str(mx_resources_LocaleID_toString((mx_resources_LocaleID *)plocale))});
		while (mx_resources_LocaleID_transformToParent((mx_resources_LocaleID *)plocale)) {
			any_callv(promote, 1, (Any[]){any_str(mx_resources_LocaleID_toString((mx_resources_LocaleID *)plocale))});
		}
		plocale = mx_resources_LocaleID_fromString(any_coerce_str(List_get(preferenceLocales, i)));
		j = 0;
		while (j < l) {
			locale = any_coerce_str(List_get(preferenceLocales, j));
			if (mx_resources_LocaleID_isSiblingOf((mx_resources_LocaleID *)plocale, mx_resources_LocaleID_fromString(locale))) {
				any_callv(promote, 1, (Any[]){any_str(locale)});
			}
			j++;
		}
		j = 0;
		k = (int32_t)(List_length(AS3_NN(As3List *, locales)));
		while (j < k) {
			locale = any_coerce_str(List_get(locales, j));
			if (mx_resources_LocaleID_isSiblingOf((mx_resources_LocaleID *)plocale, mx_resources_LocaleID_fromString(locale))) {
				any_callv(promote, 1, (Any[]){any_str(locale)});
			}
			j++;
		}
		i++;
	}
	if (addAll) {
		j = 0;
		k = (int32_t)(List_length(AS3_NN(As3List *, locales)));
		while (j < k) {
			any_callv(promote, 1, (Any[]){List_get(locales, j)});
			j++;
		}
	}
	return _env->result;
	return NULL;
}

As3List *LocaleSorter_trimAndNormalize(As3List *param1)
{
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	_loc2_ = List_new();
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, param1)))) {
		List_push(AS3_NN(As3List *, _loc2_), any_str(LocaleSorter_normalizeLocale(any_coerce_str(List_get(param1, _loc3_)))));
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

const char *LocaleSorter_normalizeLocale(const char *param1)
{
	const char *_t1;
	return (_t1 = as3_str_toLowerCase(AS3_NN(const char *, param1)), ((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringReplace(_t1, RegExp_new(any_str("-"), any_str("g")), any_str("_"))));
	return NULL;
}

void LocaleSorter_addUltimateFallbackLocale(As3List *param1, const char *param2)
{
	const char *_loc3_ = NULL;
	_loc3_ = NULL;
	if ((param2 != NULL) && !as3_streq(param2, "")) {
		_loc3_ = LocaleSorter_normalizeLocale(param2);
		if (List_indexOf(AS3_NN(As3List *, param1), any_str(_loc3_)) == (-1)) {
			List_push(AS3_NN(As3List *, param1), any_str(_loc3_));
		}
	}
}

void LocaleSorter_static_init(void)
{
}

static void LocaleSorter_fn1(LocaleSorter_sortLocalesByPreference_env *_penv, const char *param1)
{
	(void)_penv;
	if (!as3_streq(any_typeof(dyn_index_in(&LocaleSorter_class, _penv->hasLocale, any_str(param1))), "undefined")) {
		List_push(AS3_NN(As3List *, _penv->result), List_index_in(&LocaleSorter_class, _penv->appLocales, dyn_index_in(&LocaleSorter_class, _penv->hasLocale, any_str(param1))));
		dyn_delete(_penv->hasLocale, any_str(param1));
	}
}

static Any LocaleSorter_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	LocaleSorter_fn1(_penv, (argc > 0 ? any_coerce_str(argv[0]) : any_coerce_str(ANY_UNDEF)));
	return ANY_UNDEF;
}

