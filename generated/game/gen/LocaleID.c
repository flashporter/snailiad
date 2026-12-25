/* flash/globalization/LocaleID.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

typedef struct LocaleID_ctor_env LocaleID_ctor_env;
struct LocaleID_ctor_env {
	void *up;
	LocaleID *self;
};
static bool LocaleID_fn1(LocaleID_ctor_env *_penv, const char *part, int32_t at, As3List *all);
static Any LocaleID_fn1_thunk(void *_penv, int argc, const Any *argv);

const char *LocaleID_DEFAULT = "i-default";

static const As3GcRef LocaleID_gcRefs[] = {
	{(uint16_t)offsetof(LocaleID, _name), 0},
	{(uint16_t)offsetof(LocaleID, _language), 0},
	{(uint16_t)offsetof(LocaleID, _script), 0},
	{(uint16_t)offsetof(LocaleID, _region), 0},
	{(uint16_t)offsetof(LocaleID, _variant), 0},
	{(uint16_t)offsetof(LocaleID, _keys), 1},
	{(uint16_t)offsetof(LocaleID, _status), 0},
};
const As3Class LocaleID_class = {
	"LocaleID", NULL, NULL,
	.gcRefs = LocaleID_gcRefs,
	.gcRefCount = 7,
	.qualified = "flash.globalization::LocaleID",
};

LocaleID *LocaleID_new(const char *name)
{
	LocaleID *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LocaleID_class;
	LocaleID_fields((LocaleID *)self);
	LocaleID_ctor(self, name);
	return self;
}

void LocaleID_ctor(LocaleID *self, const char *name)
{
	As3List *halves = NULL;
	As3List *parts = NULL;
	int32_t i = 0;
	const char *p = NULL;
	const char *pair = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _t2;
	Any _t3;
	Any _t4;
	LocaleID_ctor_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	if (name == NULL) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter name must be non-null.", 2007)));
	}
	halves = as3_str_split(AS3_NN(const char *, name), "@", 0x7fffffff);
	parts = ((As3List *)any_to_obj(dyn_callv_site(&_dx3, &LocaleID_class, dyn_callv_site(&_dx2, &LocaleID_class, dyn_callv_site(&_dx1, &LocaleID_class, List_get(halves, 0), "split", 1, (Any[]){any_str("_")}), "join", 1, (Any[]){any_str("-")}), "split", 1, (Any[]){any_str("-")})));
	for (i = 0; (int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, parts))); i++) {
		p = any_coerce_str(List_get(parts, i));
		if (i == 0) {
			AS3_STORE_FIELD(const char *, self, self->_language, as3_str_toLowerCase(AS3_NN(const char *, p)));
		} else if (((((as3_strlen(AS3_NN(const char *, p)) == 4) && isnan((Number)(as3_str_num(as3_str_charAt(AS3_NN(const char *, p), 0))))) && as3_streq(self->_script, "")) && as3_streq(self->_region, "")) && as3_streq(self->_variant, "")) {
			AS3_STORE_FIELD(const char *, self, self->_script, AS3_CAT(as3_str_toUpperCase(AS3_NN(const char *, as3_str_charAt(AS3_NN(const char *, p), 0))), as3_str_toLowerCase(AS3_NN(const char *, as3_str_substr(AS3_NN(const char *, p), 1, 0x7fffffff)))));
		} else if (((((as3_strlen(AS3_NN(const char *, p)) == 2) || ((as3_strlen(AS3_NN(const char *, p)) == 3) && !(isnan((Number)(as3_str_num(p))))))) && as3_streq(self->_region, "")) && as3_streq(self->_variant, "")) {
			AS3_STORE_FIELD(const char *, self, self->_region, as3_str_toUpperCase(AS3_NN(const char *, p)));
		} else {
			AS3_STORE_FIELD(const char *, self, self->_variant, AS3_CAT(self->_variant, AS3_CAT(((as3_streq(self->_variant, "") ? "" : "-")), p)));
		}
	}
	for (_l1 = any_values((((int64_t)(List_length(AS3_NN(As3List *, halves))) > (int64_t)1) ? dyn_callv_site(&_dx4, &LocaleID_class, List_get(halves, 1), "split", 1, (Any[]){any_str(";")}) : any_obj(List_new()))), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		pair = any_coerce_str(List_get(_l1, _i1));
		if (as3_str_indexOf(AS3_NN(const char *, pair), "=", 0) > 0) {
			_t2 = self->_keys, _t3 = List_get(as3_str_split(AS3_NN(const char *, pair), "=", 0x7fffffff), 0), _t4 = List_get(as3_str_split(AS3_NN(const char *, pair), "=", 0x7fffffff), 1), dyn_index_set_in(&LocaleID_class, _t2, _t3, _t4);
		}
	}
	if (as3_streq(self->_language, "")) {
		AS3_STORE_FIELD(const char *, self, self->_status, LastOperationStatus_ILLEGAL_ARGUMENT_ERROR);
	}
	AS3_STORE_FIELD(const char *, self, self->_name, (as3_streq(name, LocaleID_DEFAULT) ? name : AS3_CAT(as3_any_add_str(dyn_callv_site(&_dx6, &LocaleID_class, dyn_callv_site(&_dx5, &LocaleID_class, any_obj(LIST(any_str(self->_language), any_str(self->_script), any_str(self->_region), any_str(self->_variant))), "filter", 1, (Any[]){any_fn4(_env, (void *)LocaleID_fn1, LocaleID_fn1_thunk, 3)}), "join", 1, (Any[]){any_str("-")}), ((((int64_t)(List_length(AS3_NN(As3List *, halves))) > (int64_t)1) ? AS3_CAT("@", any_to_str(List_get(halves, 1))) : ""))))));
}

const char *LocaleID_get_name(LocaleID *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

const char *LocaleID_get_lastOperationStatus(LocaleID *self)
{
	AS3_SELF(self);
	return self->_status;
	return NULL;
}

const char *LocaleID_getLanguage(LocaleID *self)
{
	AS3_SELF(self);
	return self->_language;
	return NULL;
}

const char *LocaleID_getScript(LocaleID *self)
{
	AS3_SELF(self);
	return self->_script;
	return NULL;
}

const char *LocaleID_getRegion(LocaleID *self)
{
	AS3_SELF(self);
	return self->_region;
	return NULL;
}

const char *LocaleID_getVariant(LocaleID *self)
{
	AS3_SELF(self);
	return self->_variant;
	return NULL;
}

Any LocaleID_getKeysAndValues(LocaleID *self)
{
	AS3_SELF(self);
	return self->_keys;
	return ANY_NULL;
}

bool LocaleID_isRightToLeft(LocaleID *self)
{
	AS3_SELF(self);
	return ((as3_streq(self->_script, "Arab") || as3_streq(self->_script, "Hebr")) || (as3_streq(self->_script, "") && (List_indexOf(AS3_NN(As3List *, LIST(any_str("ar"), any_str("he"), any_str("iw"), any_str("fa"), any_str("ur"), any_str("yi"), any_str("ps"), any_str("dv"), any_str("ug"), any_str("sd"))), any_str(self->_language)) >= 0)));
	return false;
}

/* of `have` those a user who reads `want` can read, the best first: the same name, then the same language */
As3List *LocaleID_determinePreferredLocales(As3List *want, As3List *have, const char *keyword)
{
	As3List *out = NULL;
	int32_t w = 0;
	LocaleID *a = NULL;
	int32_t level = 0;
	int32_t h = 0;
	LocaleID *b = NULL;
	out = Vector_make(List_new(), false);
	for (w = 0; (int64_t)w < (int64_t)(AS3_NN(As3List *, want)->length); w++) {
		a = LocaleID_new(any_coerce_str(List_get(want, w)));
		for (level = 0; level < 2; level++) {
			for (h = 0; (int64_t)h < (int64_t)(AS3_NN(As3List *, have)->length); h++) {
				b = LocaleID_new(any_coerce_str(List_get(have, h)));
				if (((as3_streq(LocaleID_getLanguage((LocaleID *)a), LocaleID_getLanguage((LocaleID *)b)) && as3_streq(LocaleID_getScript((LocaleID *)a), LocaleID_getScript((LocaleID *)b))) && (((level == 1) || as3_streq(LocaleID_getRegion((LocaleID *)a), LocaleID_getRegion((LocaleID *)b))))) && (List_indexOf(AS3_NN(As3List *, out), any_str(any_coerce_str(List_get(have, h)))) < 0)) {
					List_push(AS3_NN(As3List *, out), any_str(any_coerce_str(List_get(have, h))));
				}
			}
		}
	}
	return out;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void LocaleID_fields(LocaleID *self)
{
	AS3_STORE_FIELD(const char *, self, self->_language, "");
	AS3_STORE_FIELD(const char *, self, self->_script, "");
	AS3_STORE_FIELD(const char *, self, self->_region, "");
	AS3_STORE_FIELD(const char *, self, self->_variant, "");
	AS3_STORE_WB_ANY(self->_keys, any_obj(Dict_new()));
	AS3_STORE_FIELD(const char *, self, self->_status, "noError");
}

void LocaleID_static_init(void)
{
}

static bool LocaleID_fn1(LocaleID_ctor_env *_penv, const char *part, int32_t at, As3List *all)
{
	(void)_penv;
	LocaleID *self = _penv->self;
	(void)self;
	return !as3_streq(part, "");
	return false;
}

static Any LocaleID_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	return any_bool(LocaleID_fn1(_penv, (argc > 0 ? any_coerce_str(argv[0]) : any_coerce_str(ANY_UNDEF)), (argc > 1 ? AS3_INT(any_to_num(argv[1])) : AS3_INT(any_to_num(ANY_UNDEF))), (argc > 2 ? ((As3List *)any_to_obj(argv[2])) : ((As3List *)any_to_obj(ANY_UNDEF)))));
}

