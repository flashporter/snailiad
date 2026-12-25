/* mx/resources/LocaleSorter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const const char *const _table21[33] = {
	"", "latn", "ethi", "arab", "beng", "cyrl", "thaa", "tibt", "grek", "gujr", "hebr", "deva", "armn", "jpan", "geor", "khmr",
	"knda", "kore", "laoo", "mlym", "mymr", "orya", "guru", "sinh", "taml", "telu", "thai", "nkoo", "blis", "hans", "hant", "mong",
	"syrc",
};

As3List *LocaleRegistry_SCRIPTS;
Any LocaleRegistry_SCRIPT_BY_ID = {.tag = ANY_T_NULL};
Any LocaleRegistry_DEFAULT_REGION_BY_LANG_AND_SCRIPT = {.tag = ANY_T_NULL};
Any LocaleRegistry_SCRIPT_ID_BY_LANG = {.tag = ANY_T_NULL};
Any LocaleRegistry_SCRIPT_ID_BY_LANG_AND_REGION = {.tag = ANY_T_NULL};

const As3Class LocaleRegistry_class = {
	"LocaleRegistry", NULL, (void *(*)(void))LocaleRegistry_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.resources::LocaleRegistry",
};

LocaleRegistry *LocaleRegistry_new(void)
{
	if (!LocaleRegistry_inited)
		LocaleRegistry_static_init();
	LocaleRegistry *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LocaleRegistry_class;
	LocaleRegistry_ctor(self);
	return self;
}

void LocaleRegistry_ctor(LocaleRegistry *self)
{
	/* super() */ (void)0;
}

const char *LocaleRegistry_getScriptByLangAndRegion(const char *param1, const char *param2)
{
	Any _loc3_ = ANY_NULL;
	Any _loc4_ = ANY_NULL;
	As3List *_t1;
	int32_t _t2;
	_loc3_ = dyn_index_in(&LocaleRegistry_class, LocaleRegistry_SCRIPT_ID_BY_LANG_AND_REGION, any_str(param1));
	if (any_is_null(_loc3_)) {
		return "";
	}
	_loc4_ = dyn_index_in(&LocaleRegistry_class, _loc3_, any_str(param2));
	if (any_is_null(_loc4_)) {
		return "";
	}
	return any_coerce_str(dyn_callv_site(&_dx1, &LocaleRegistry_class, (_t1 = LocaleRegistry_SCRIPTS, _t2 = AS3_INT(any_to_num(_loc4_)), List_get(_t1, _t2)), "toLowerCase", 0, NULL));
	return NULL;
}

const char *LocaleRegistry_getScriptByLang(const char *param1)
{
	Any _loc2_ = ANY_NULL;
	As3List *_t1;
	int32_t _t2;
	_loc2_ = dyn_index_in(&LocaleRegistry_class, LocaleRegistry_SCRIPT_ID_BY_LANG, any_str(param1));
	if (any_is_null(_loc2_)) {
		return "";
	}
	return any_coerce_str(dyn_callv_site(&_dx2, &LocaleRegistry_class, (_t1 = LocaleRegistry_SCRIPTS, _t2 = AS3_INT(any_to_num(_loc2_)), List_get(_t1, _t2)), "toLowerCase", 0, NULL));
	return NULL;
}

const char *LocaleRegistry_getDefaultRegionForLangAndScript(const char *param1, const char *param2)
{
	Any _loc3_ = ANY_NULL;
	Any _loc4_ = ANY_NULL;
	Any _t1;
	int32_t _t2;
	Any _t3;
	_loc3_ = dyn_index_in(&LocaleRegistry_class, LocaleRegistry_DEFAULT_REGION_BY_LANG_AND_SCRIPT, any_str(param1));
	_loc4_ = dyn_index_in(&LocaleRegistry_class, LocaleRegistry_SCRIPT_BY_ID, any_str(param2));
	if (any_is_null(_loc3_) || any_is_null(_loc4_)) {
		return "";
	}
	return any_coerce_str(((_t3 = (_t1 = _loc3_, _t2 = AS3_INT(any_to_num(_loc4_)), dyn_index_in(&LocaleRegistry_class, _t1, any_num(_t2)))), any_to_bool(_t3) ? _t3 : any_str("")));
	return NULL;
}

bool LocaleRegistry_inited;
void LocaleRegistry_static_init(void)
{
	if (LocaleRegistry_inited)
		return;
	LocaleRegistry_inited = true;
	LocaleRegistry_SCRIPTS = List_ofStrs(_table21, 33);
	LocaleRegistry_SCRIPT_BY_ID = any_obj(Dict_of(32, "latn", any_num(1), "ethi", any_num(2), "arab", any_num(3), "beng", any_num(4), "cyrl", any_num(5), "thaa", any_num(6), "tibt", any_num(7), "grek", any_num(8), "gujr", any_num(9), "hebr", any_num(10), "deva", any_num(11), "armn", any_num(12), "jpan", any_num(13), "geor", any_num(14), "khmr", any_num(15), "knda", any_num(16), "kore", any_num(17), "laoo", any_num(18), "mlym", any_num(19), "mymr", any_num(20), "orya", any_num(21), "guru", any_num(22), "sinh", any_num(23), "taml", any_num(24), "telu", any_num(25), "thai", any_num(26), "nkoo", any_num(27), "blis", any_num(28), "hans", any_num(29), "hant", any_num(30), "mong", any_num(31), "syrc", any_num(32)));
	LocaleRegistry_DEFAULT_REGION_BY_LANG_AND_SCRIPT = any_obj(Dict_of(81, "bg", any_obj(Dict_of(1, "5", any_str("bg"))), "ca", any_obj(Dict_of(1, "1", any_str("es"))), "zh", any_obj(Dict_of(2, "30", any_str("tw"), "29", any_str("cn"))), "cs", any_obj(Dict_of(1, "1", any_str("cz"))), "da", any_obj(Dict_of(1, "1", any_str("dk"))), "de", any_obj(Dict_of(1, "1", any_str("de"))), "el", any_obj(Dict_of(1, "8", any_str("gr"))), "en", any_obj(Dict_of(1, "1", any_str("us"))), "es", any_obj(Dict_of(1, "1", any_str("es"))), "fi", any_obj(Dict_of(1, "1", any_str("fi"))), "fr", any_obj(Dict_of(1, "1", any_str("fr"))), "he", any_obj(Dict_of(1, "10", any_str("il"))), "hu", any_obj(Dict_of(1, "1", any_str("hu"))), "is", any_obj(Dict_of(1, "1", any_str("is"))), "it", any_obj(Dict_of(1, "1", any_str("it"))), "ja", any_obj(Dict_of(1, "13", any_str("jp"))), "ko", any_obj(Dict_of(1, "17", any_str("kr"))), "nl", any_obj(Dict_of(1, "1", any_str("nl"))), "nb", any_obj(Dict_of(1, "1", any_str("no"))), "pl", any_obj(Dict_of(1, "1", any_str("pl"))), "pt", any_obj(Dict_of(1, "1", any_str("br"))), "ro", any_obj(Dict_of(1, "1", any_str("ro"))), "ru", any_obj(Dict_of(1, "5", any_str("ru"))), "hr", any_obj(Dict_of(1, "1", any_str("hr"))), "sk", any_obj(Dict_of(1, "1", any_str("sk"))), "sq", any_obj(Dict_of(1, "1", any_str("al"))), "sv", any_obj(Dict_of(1, "1", any_str("se"))), "th", any_obj(Dict_of(1, "26", any_str("th"))), "tr", any_obj(Dict_of(1, "1", any_str("tr"))), "ur", any_obj(Dict_of(1, "3", any_str("pk"))), "id", any_obj(Dict_of(1, "1", any_str("id"))), "uk", any_obj(Dict_of(1, "5", any_str("ua"))), "be", any_obj(Dict_of(1, "5", any_str("by"))), "sl", any_obj(Dict_of(1, "1", any_str("si"))), "et", any_obj(Dict_of(1, "1", any_str("ee"))), "lv", any_obj(Dict_of(1, "1", any_str("lv"))), "lt", any_obj(Dict_of(1, "1", any_str("lt"))), "fa", any_obj(Dict_of(1, "3", any_str("ir"))), "vi", any_obj(Dict_of(1, "1", any_str("vn"))), "hy", any_obj(Dict_of(1, "12", any_str("am"))), "az", any_obj(Dict_of(2, "1", any_str("az"), "5", any_str("az"))), "eu", any_obj(Dict_of(1, "1", any_str("es"))), "mk", any_obj(Dict_of(1, "5", any_str("mk"))), "af", any_obj(Dict_of(1, "1", any_str("za"))), "ka", any_obj(Dict_of(1, "14", any_str("ge"))), "fo", any_obj(Dict_of(1, "1", any_str("fo"))), "hi", any_obj(Dict_of(1, "11", any_str("in"))), "ms", any_obj(Dict_of(1, "1", any_str("my"))), "kk", any_obj(Dict_of(1, "5", any_str("kz"))), "ky", any_obj(Dict_of(1, "5", any_str("kg"))), "sw", any_obj(Dict_of(1, "1", any_str("ke"))), "uz", any_obj(Dict_of(2, "1", any_str("uz"), "5", any_str("uz"))), "tt", any_obj(Dict_of(1, "5", any_str("ru"))), "pa", any_obj(Dict_of(1, "22", any_str("in"))), "gu", any_obj(Dict_of(1, "9", any_str("in"))), "ta", any_obj(Dict_of(1, "24", any_str("in"))), "te", any_obj(Dict_of(1, "25", any_str("in"))), "kn", any_obj(Dict_of(1, "16", any_str("in"))), "mr", any_obj(Dict_of(1, "11", any_str("in"))), "sa", any_obj(Dict_of(1, "11", any_str("in"))), "mn", any_obj(Dict_of(1, "5", any_str("mn"))), "gl", any_obj(Dict_of(1, "1", any_str("es"))), "kok", any_obj(Dict_of(1, "11", any_str("in"))), "syr", any_obj(Dict_of(1, "32", any_str("sy"))), "dv", any_obj(Dict_of(1, "6", any_str("mv"))), "nn", any_obj(Dict_of(1, "1", any_str("no"))), "sr", any_obj(Dict_of(2, "1", any_str("cs"), "5", any_str("cs"))), "cy", any_obj(Dict_of(1, "1", any_str("gb"))), "mi", any_obj(Dict_of(1, "1", any_str("nz"))), "mt", any_obj(Dict_of(1, "1", any_str("mt"))), "quz", any_obj(Dict_of(1, "1", any_str("bo"))), "tn", any_obj(Dict_of(1, "1", any_str("za"))), "xh", any_obj(Dict_of(1, "1", any_str("za"))), "zu", any_obj(Dict_of(1, "1", any_str("za"))), "nso", any_obj(Dict_of(1, "1", any_str("za"))), "se", any_obj(Dict_of(1, "1", any_str("no"))), "smj", any_obj(Dict_of(1, "1", any_str("no"))), "sma", any_obj(Dict_of(1, "1", any_str("no"))), "sms", any_obj(Dict_of(1, "1", any_str("fi"))), "smn", any_obj(Dict_of(1, "1", any_str("fi"))), "bs", any_obj(Dict_of(1, "1", any_str("ba")))));
	LocaleRegistry_SCRIPT_ID_BY_LANG = any_obj(Dict_of(136, "ab", any_num(5), "af", any_num(1), "am", any_num(2), "ar", any_num(3), "as", any_num(4), "ay", any_num(1), "be", any_num(5), "bg", any_num(5), "bn", any_num(4), "bs", any_num(1), "ca", any_num(1), "ch", any_num(1), "cs", any_num(1), "cy", any_num(1), "da", any_num(1), "de", any_num(1), "dv", any_num(6), "dz", any_num(7), "el", any_num(8), "en", any_num(1), "eo", any_num(1), "es", any_num(1), "et", any_num(1), "eu", any_num(1), "fa", any_num(3), "fi", any_num(1), "fj", any_num(1), "fo", any_num(1), "fr", any_num(1), "frr", any_num(1), "fy", any_num(1), "ga", any_num(1), "gl", any_num(1), "gn", any_num(1), "gu", any_num(9), "gv", any_num(1), "he", any_num(10), "hi", any_num(11), "hr", any_num(1), "ht", any_num(1), "hu", any_num(1), "hy", any_num(12), "id", any_num(1), "in", any_num(1), "is", any_num(1), "it", any_num(1), "iw", any_num(10), "ja", any_num(13), "ka", any_num(14), "kk", any_num(5), "kl", any_num(1), "km", any_num(15), "kn", any_num(16), "ko", any_num(17), "la", any_num(1), "lb", any_num(1), "ln", any_num(1), "lo", any_num(18), "lt", any_num(1), "lv", any_num(1), "mg", any_num(1), "mh", any_num(1), "mk", any_num(5), "ml", any_num(19), "mo", any_num(1), "mr", any_num(11), "ms", any_num(1), "mt", any_num(1), "my", any_num(20), "na", any_num(1), "nb", any_num(1), "nd", any_num(1), "ne", any_num(11), "nl", any_num(1), "nn", any_num(1), "no", any_num(1), "nr", any_num(1), "ny", any_num(1), "om", any_num(1), "or", any_num(21), "pa", any_num(22), "pl", any_num(1), "ps", any_num(3), "pt", any_num(1), "qu", any_num(1), "rn", any_num(1), "ro", any_num(1), "ru", any_num(5), "rw", any_num(1), "sg", any_num(1), "si", any_num(23), "sk", any_num(1), "sl", any_num(1), "sm", any_num(1), "so", any_num(1), "sq", any_num(1), "ss", any_num(1), "st", any_num(1), "sv", any_num(1), "sw", any_num(1), "ta", any_num(24), "te", any_num(25), "th", any_num(26), "ti", any_num(2), "tl", any_num(1), "tn", any_num(1), "to", any_num(1), "tr", any_num(1), "ts", any_num(1), "uk", any_num(5), "ur", any_num(3), "ve", any_num(1), "vi", any_num(1), "wo", any_num(1), "xh", any_num(1), "yi", any_num(10), "zu", any_num(1), "cpe", any_num(1), "dsb", any_num(1), "frs", any_num(1), "gsw", any_num(1), "hsb", any_num(1), "kok", any_num(11), "mai", any_num(11), "men", any_num(1), "nds", any_num(1), "niu", any_num(1), "nqo", any_num(27), "nso", any_num(1), "son", any_num(1), "tem", any_num(1), "tkl", any_num(1), "tmh", any_num(1), "tpi", any_num(1), "tvl", any_num(1), "zbl", any_num(28)));
	LocaleRegistry_SCRIPT_ID_BY_LANG_AND_REGION = any_obj(Dict_of(4, "zh", any_obj(Dict_of(5, "cn", any_num(29), "sg", any_num(29), "tw", any_num(30), "hk", any_num(30), "mo", any_num(30))), "mn", any_obj(Dict_of(2, "cn", any_num(31), "sg", any_num(5))), "pa", any_obj(Dict_of(2, "pk", any_num(3), "in", any_num(22))), "ha", any_obj(Dict_of(2, "gh", any_num(1), "ne", any_num(1)))));
}

