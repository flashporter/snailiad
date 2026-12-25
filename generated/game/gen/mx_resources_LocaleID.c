/* mx/resources/LocaleSorter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

int32_t mx_resources_LocaleID_STATE_PRIMARY_LANGUAGE = 0;
int32_t mx_resources_LocaleID_STATE_EXTENDED_LANGUAGES = 1;
int32_t mx_resources_LocaleID_STATE_SCRIPT = 2;
int32_t mx_resources_LocaleID_STATE_REGION = 3;
int32_t mx_resources_LocaleID_STATE_VARIANTS = 4;
int32_t mx_resources_LocaleID_STATE_EXTENSIONS = 5;
int32_t mx_resources_LocaleID_STATE_PRIVATES = 6;

static const As3GcRef mx_resources_LocaleID_gcRefs[] = {
	{(uint16_t)offsetof(mx_resources_LocaleID, lang), 0},
	{(uint16_t)offsetof(mx_resources_LocaleID, script), 0},
	{(uint16_t)offsetof(mx_resources_LocaleID, region), 0},
	{(uint16_t)offsetof(mx_resources_LocaleID, extended_langs), 0},
	{(uint16_t)offsetof(mx_resources_LocaleID, variants), 0},
	{(uint16_t)offsetof(mx_resources_LocaleID, extensions), 1},
	{(uint16_t)offsetof(mx_resources_LocaleID, privates), 0},
};
const As3Class mx_resources_LocaleID_class = {
	"LocaleID", NULL, (void *(*)(void))mx_resources_LocaleID_new,
	.gcRefs = mx_resources_LocaleID_gcRefs,
	.gcRefCount = 7,
	.qualified = "mx.resources::LocaleID",
};

mx_resources_LocaleID *mx_resources_LocaleID_new(void)
{
	mx_resources_LocaleID *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &mx_resources_LocaleID_class;
	AS3_STORE_FIELD(const char *, self, self->lang, "");
	AS3_STORE_FIELD(const char *, self, self->script, "");
	AS3_STORE_FIELD(const char *, self, self->region, "");
	self->privateLangs = false;
	mx_resources_LocaleID_ctor(self);
	return self;
}

void mx_resources_LocaleID_ctor(mx_resources_LocaleID *self)
{
	AS3_STORE_FIELD(As3List *, self, self->extended_langs, List_new());
	AS3_STORE_FIELD(As3List *, self, self->variants, List_new());
	AS3_STORE_WB_ANY(self->extensions, any_obj(Dict_new()));
	AS3_STORE_FIELD(As3List *, self, self->privates, List_new());
	/* super() */ (void)0;
}

void mx_resources_LocaleID_appendElements(As3List *param1, As3List *param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	_loc3_ = 0;
	_loc4_ = List_length(AS3_NN(As3List *, param2));
	while (_loc3_ < _loc4_) {
		List_push(AS3_NN(As3List *, param1), List_getU(param2, _loc3_));
		_loc3_++;
	}
}

mx_resources_LocaleID *mx_resources_LocaleID_fromString(const char *param1)
{
	As3List *_loc5_ = NULL;
	const char *_loc8_ = NULL;
	int32_t _loc9_ = 0;
	const char *_loc10_ = NULL;
	mx_resources_LocaleID *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	As3List *_loc4_ = NULL;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	Any _t1;
	_loc5_ = NULL;
	_loc8_ = NULL;
	_loc9_ = 0;
	_loc10_ = NULL;
	_loc2_ = mx_resources_LocaleID_new();
	_loc3_ = mx_resources_LocaleID_STATE_PRIMARY_LANGUAGE;
	_loc4_ = as3_str_split(AS3_NN(const char *, ((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringReplace(param1, RegExp_new(any_str("-"), any_str("g")), any_str("_")))), "_", 0x7fffffff);
	_loc6_ = 0;
	_loc7_ = (int32_t)(List_length(AS3_NN(As3List *, _loc4_)));
	while (_loc6_ < _loc7_) {
		_loc8_ = any_coerce_str(dyn_callv_site(&_dx1, &mx_resources_LocaleID_class, List_get(_loc4_, _loc6_), "toLowerCase", 0, NULL));
		if (_loc3_ == mx_resources_LocaleID_STATE_PRIMARY_LANGUAGE) {
			if (as3_streq(_loc8_, "x")) {
				AS3_NN(mx_resources_LocaleID *, _loc2_)->privateLangs = true;
			} else if (as3_streq(_loc8_, "i")) {
				AS3_STORE_FIELD(const char *, AS3_NN(mx_resources_LocaleID *, _loc2_), AS3_NN(mx_resources_LocaleID *, _loc2_)->lang, AS3_CAT(AS3_NN(mx_resources_LocaleID *, _loc2_)->lang, "i-"));
			} else {
				AS3_STORE_FIELD(const char *, AS3_NN(mx_resources_LocaleID *, _loc2_), AS3_NN(mx_resources_LocaleID *, _loc2_)->lang, AS3_CAT(AS3_NN(mx_resources_LocaleID *, _loc2_)->lang, _loc8_));
				_loc3_ = mx_resources_LocaleID_STATE_EXTENDED_LANGUAGES;
			}
		} else {
			_loc9_ = as3_strlen(AS3_NN(const char *, _loc8_));
			if (_loc9_ != 0) {
				_loc10_ = as3_str_toLowerCase(AS3_NN(const char *, as3_str_charAt(AS3_NN(const char *, _loc8_), 0)));
				if ((_loc3_ <= mx_resources_LocaleID_STATE_EXTENDED_LANGUAGES) && (_loc9_ == 3)) {
					List_push(AS3_NN(As3List *, AS3_NN(mx_resources_LocaleID *, _loc2_)->extended_langs), any_str(_loc8_));
					if ((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(mx_resources_LocaleID *, _loc2_)->extended_langs))) == (int64_t)3) {
						_loc3_ = mx_resources_LocaleID_STATE_SCRIPT;
					}
				} else if ((_loc3_ <= mx_resources_LocaleID_STATE_SCRIPT) && (_loc9_ == 4)) {
					AS3_STORE_FIELD(const char *, AS3_NN(mx_resources_LocaleID *, _loc2_), AS3_NN(mx_resources_LocaleID *, _loc2_)->script, _loc8_);
					_loc3_ = mx_resources_LocaleID_STATE_REGION;
				} else if ((_loc3_ <= mx_resources_LocaleID_STATE_REGION) && (((_loc9_ == 2) || (_loc9_ == 3)))) {
					AS3_STORE_FIELD(const char *, AS3_NN(mx_resources_LocaleID *, _loc2_), AS3_NN(mx_resources_LocaleID *, _loc2_)->region, _loc8_);
					_loc3_ = mx_resources_LocaleID_STATE_VARIANTS;
				} else if ((_loc3_ <= mx_resources_LocaleID_STATE_VARIANTS) && (((((as3_str_compare(_loc10_, "a") >= 0) && (as3_str_compare(_loc10_, "z") <= 0)) && (_loc9_ >= 5)) || (((as3_str_compare(_loc10_, "0") >= 0) && (as3_str_compare(_loc10_, "9") <= 0)) && (_loc9_ >= 4))))) {
					List_push(AS3_NN(As3List *, AS3_NN(mx_resources_LocaleID *, _loc2_)->variants), any_str(_loc8_));
					_loc3_ = mx_resources_LocaleID_STATE_VARIANTS;
				} else if ((_loc3_ < mx_resources_LocaleID_STATE_PRIVATES) && (_loc9_ == 1)) {
					if (as3_streq(_loc8_, "x")) {
						_loc3_ = mx_resources_LocaleID_STATE_PRIVATES;
						_loc5_ = AS3_NN(mx_resources_LocaleID *, _loc2_)->privates;
					} else {
						_loc3_ = mx_resources_LocaleID_STATE_EXTENSIONS;
						_loc5_ = ((As3List *)any_to_obj(((_t1 = dyn_index_in(&mx_resources_LocaleID_class, AS3_NN(mx_resources_LocaleID *, _loc2_)->extensions, any_str(_loc8_))), any_to_bool(_t1) ? _t1 : any_obj(List_new()))));
						dyn_index_set_in(&mx_resources_LocaleID_class, AS3_NN(mx_resources_LocaleID *, _loc2_)->extensions, any_str(_loc8_), any_obj(_loc5_));
					}
				} else if (_loc3_ >= mx_resources_LocaleID_STATE_EXTENSIONS) {
					List_push(AS3_NN(As3List *, _loc5_), any_str(_loc8_));
				}
			}
		}
		_loc6_++;
	}
	mx_resources_LocaleID_canonicalize((mx_resources_LocaleID *)_loc2_);
	return _loc2_;
	return NULL;
}

void mx_resources_LocaleID_canonicalize(mx_resources_LocaleID *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	Any _t2;
	const char *_t3;
	Any _t4;
	mx_resources_LocaleID *_t5;
	mx_resources_LocaleID *_t6;
	mx_resources_LocaleID *_t7;
	mx_resources_LocaleID *_t8;
	mx_resources_LocaleID *_t9;
	mx_resources_LocaleID *_t10;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_o1 = self->extensions, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		if (dyn_has_in(AS3_SCOPE_PUBLIC, self->extensions, any_str(_loc1_))) {
			if (any_eq(dyn_get_site(&_dx2, &mx_resources_LocaleID_class, dyn_index_in(&mx_resources_LocaleID_class, self->extensions, any_str(_loc1_)), "length"), any_num(0))) {
				dyn_delete(self->extensions, any_str(_loc1_));
			} else {
				_t2 = self->extensions, _t3 = _loc1_, _t4 = dyn_callv_site(&_dx3, &mx_resources_LocaleID_class, dyn_index_in(&mx_resources_LocaleID_class, self->extensions, any_str(_loc1_)), "sort", 0, NULL), dyn_index_set_in(&mx_resources_LocaleID_class, _t2, any_str(_t3), _t4);
			}
		}
	}
	_t5 = self, AS3_STORE_FIELD(As3List *, AS3_NN(mx_resources_LocaleID *, _t5), AS3_NN(mx_resources_LocaleID *, _t5)->extended_langs, List_sort(AS3_NN(As3List *, self->extended_langs), 0));
	_t6 = self, AS3_STORE_FIELD(As3List *, AS3_NN(mx_resources_LocaleID *, _t6), AS3_NN(mx_resources_LocaleID *, _t6)->variants, List_sort(AS3_NN(As3List *, self->variants), 0));
	_t7 = self, AS3_STORE_FIELD(As3List *, AS3_NN(mx_resources_LocaleID *, _t7), AS3_NN(mx_resources_LocaleID *, _t7)->privates, List_sort(AS3_NN(As3List *, self->privates), 0));
	if (as3_streq(self->script, "")) {
		_t8 = self, AS3_STORE_FIELD(const char *, AS3_NN(mx_resources_LocaleID *, _t8), AS3_NN(mx_resources_LocaleID *, _t8)->script, ((LocaleRegistry_inited ? (void)0 : LocaleRegistry_static_init()), LocaleRegistry_getScriptByLang(self->lang)));
	}
	if (as3_streq(self->script, "") && !as3_streq(self->region, "")) {
		_t9 = self, AS3_STORE_FIELD(const char *, AS3_NN(mx_resources_LocaleID *, _t9), AS3_NN(mx_resources_LocaleID *, _t9)->script, ((LocaleRegistry_inited ? (void)0 : LocaleRegistry_static_init()), LocaleRegistry_getScriptByLangAndRegion(self->lang, self->region)));
	}
	if (as3_streq(self->region, "") && !as3_streq(self->script, "")) {
		_t10 = self, AS3_STORE_FIELD(const char *, AS3_NN(mx_resources_LocaleID *, _t10), AS3_NN(mx_resources_LocaleID *, _t10)->region, ((LocaleRegistry_inited ? (void)0 : LocaleRegistry_static_init()), LocaleRegistry_getDefaultRegionForLangAndScript(self->lang, self->script)));
	}
}

const char *mx_resources_LocaleID_toString(mx_resources_LocaleID *self)
{
	const char *_loc2_ = NULL;
	As3List *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = LIST(any_str(self->lang));
	mx_resources_LocaleID_appendElements(_loc1_, self->extended_langs);
	if (!as3_streq(self->script, "")) {
		List_push(AS3_NN(As3List *, _loc1_), any_str(self->script));
	}
	if (!as3_streq(self->region, "")) {
		List_push(AS3_NN(As3List *, _loc1_), any_str(self->region));
	}
	mx_resources_LocaleID_appendElements(_loc1_, self->variants);
	for (_o1 = self->extensions, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		if (dyn_has_in(AS3_SCOPE_PUBLIC, self->extensions, any_str(_loc2_))) {
			List_push(AS3_NN(As3List *, _loc1_), any_str(_loc2_));
			mx_resources_LocaleID_appendElements(_loc1_, ((As3List *)any_to_obj(dyn_index_in(&mx_resources_LocaleID_class, self->extensions, any_str(_loc2_)))));
		}
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, self->privates))) > (int64_t)0) {
		List_push(AS3_NN(As3List *, _loc1_), any_str("x"));
		mx_resources_LocaleID_appendElements(_loc1_, self->privates);
	}
	return List_join(AS3_NN(As3List *, _loc1_), "_");
	return NULL;
}

bool mx_resources_LocaleID_equals(mx_resources_LocaleID *self, mx_resources_LocaleID *param1)
{
	AS3_SELF(self);
	return as3_streq(mx_resources_LocaleID_toString((mx_resources_LocaleID *)self), mx_resources_LocaleID_toString((mx_resources_LocaleID *)param1));
	return false;
}

bool mx_resources_LocaleID_isSiblingOf(mx_resources_LocaleID *self, mx_resources_LocaleID *param1)
{
	AS3_SELF(self);
	return (as3_streq(self->lang, AS3_NN(mx_resources_LocaleID *, param1)->lang) && as3_streq(self->script, AS3_NN(mx_resources_LocaleID *, param1)->script));
	return false;
}

bool mx_resources_LocaleID_transformToParent(mx_resources_LocaleID *self)
{
	const char *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	if ((int64_t)(List_length(AS3_NN(As3List *, self->privates))) > (int64_t)0) {
		List_spliceDrop(AS3_NN(As3List *, self->privates), (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->privates))) - 1)), 1, NULL);
		return true;
	}
	_loc1_ = NULL;
	for (_o1 = self->extensions, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		if (dyn_has_in(AS3_SCOPE_PUBLIC, self->extensions, any_str(_loc2_))) {
			_loc1_ = _loc2_;
		}
	}
	if (as3_str_truthy(_loc1_)) {
		_loc3_ = ((As3List *)any_to_obj(dyn_index_in(&mx_resources_LocaleID_class, self->extensions, any_str(_loc1_))));
		if ((int64_t)(List_length(AS3_NN(As3List *, _loc3_))) == (int64_t)1) {
			dyn_delete(self->extensions, any_str(_loc1_));
			return true;
		}
		List_spliceDrop(AS3_NN(As3List *, _loc3_), (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, _loc3_))) - 1)), 1, NULL);
		return true;
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, self->variants))) > (int64_t)0) {
		List_spliceDrop(AS3_NN(As3List *, self->variants), (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->variants))) - 1)), 1, NULL);
		return true;
	}
	if (!as3_streq(self->script, "")) {
		if (!as3_streq(((LocaleRegistry_inited ? (void)0 : LocaleRegistry_static_init()), LocaleRegistry_getScriptByLang(self->lang)), "")) {
			AS3_STORE_FIELD(const char *, self, self->script, "");
			return true;
		}
		if (as3_streq(self->region, "")) {
			_loc4_ = ((LocaleRegistry_inited ? (void)0 : LocaleRegistry_static_init()), LocaleRegistry_getDefaultRegionForLangAndScript(self->lang, self->script));
			if (!as3_streq(_loc4_, "")) {
				AS3_STORE_FIELD(const char *, self, self->region, _loc4_);
				AS3_STORE_FIELD(const char *, self, self->script, "");
				return true;
			}
		}
	}
	if (!as3_streq(self->region, "")) {
		if (!((as3_streq(self->script, "") && as3_streq(((LocaleRegistry_inited ? (void)0 : LocaleRegistry_static_init()), LocaleRegistry_getScriptByLang(self->lang)), "")))) {
			AS3_STORE_FIELD(const char *, self, self->region, "");
			return true;
		}
	}
	if ((int64_t)(List_length(AS3_NN(As3List *, self->extended_langs))) > (int64_t)0) {
		List_spliceDrop(AS3_NN(As3List *, self->extended_langs), (int32_t)(uint32_t)(((int64_t)(List_length(AS3_NN(As3List *, self->extended_langs))) - 1)), 1, NULL);
		return true;
	}
	return false;
	return false;
}

void mx_resources_LocaleID_static_init(void)
{
}
