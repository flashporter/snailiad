/* mx/utils/LoaderUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

const char *LoaderUtil_VERSION = "4.1.0.16076";
As3List *LoaderUtil_urlFilters;

const As3Class LoaderUtil_class = {
	"LoaderUtil", NULL, (void *(*)(void))LoaderUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::LoaderUtil",
};

LoaderUtil *LoaderUtil_new(void)
{
	if (!LoaderUtil_inited)
		LoaderUtil_static_init();
	LoaderUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LoaderUtil_class;
	LoaderUtil_ctor(self);
	return self;
}

void LoaderUtil_ctor(LoaderUtil *self)
{
	/* super() */ (void)0;
}

const char *LoaderUtil_normalizeURL(LoaderInfo *param1)
{
	int32_t _loc3_ = 0;
	const char *_loc4_ = NULL;
	Any _loc5_ = ANY_NULL;
	const char *_loc2_ = NULL;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = any_obj(NULL);
	_loc2_ = AS3_NN(LoaderInfo *, param1)->url;
	_loc6_ = List_length(AS3_NN(As3List *, LoaderUtil_urlFilters));
	_loc7_ = 0;
	while (_loc7_ < _loc6_) {
		_loc4_ = any_coerce_str(dyn_get_site(&_dx1, &LoaderUtil_class, List_getU(LoaderUtil_urlFilters, _loc7_), "searchString"));
		_loc3_ = as3_str_indexOf(AS3_NN(const char *, _loc2_), _loc4_, 0);
		if (_loc3_ != (-1)) {
			_loc5_ = dyn_get_site(&_dx2, &LoaderUtil_class, List_getU(LoaderUtil_urlFilters, _loc7_), "filterFunction");
			_loc2_ = any_coerce_str(any_callv(_loc5_, 2, (Any[]){any_str(_loc2_), any_num(_loc3_)}));
		}
		_loc7_++;
	}
	if (LoaderUtil_isMac()) {
		return pkgfn_encodeURI_call(_loc2_);
	}
	return _loc2_;
	return NULL;
}

const char *LoaderUtil_createAbsoluteURL(const char *param1, const char *param2)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	const char *_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc3_ = param2;
	if (as3_str_truthy(param1) && !((((as3_str_indexOf(AS3_NN(const char *, param2), ":", 0) > (-1)) || (as3_str_indexOf(AS3_NN(const char *, param2), "/", 0) == 0)) || (as3_str_indexOf(AS3_NN(const char *, param2), "\\", 0) == 0)))) {
		_loc4_ = as3_str_indexOf(AS3_NN(const char *, param1), "?", 0);
		if (_loc4_ != (-1)) {
			param1 = as3_str_substring(AS3_NN(const char *, param1), 0, _loc4_);
		}
		_loc4_ = as3_str_indexOf(AS3_NN(const char *, param1), "#", 0);
		if (_loc4_ != (-1)) {
			param1 = as3_str_substring(AS3_NN(const char *, param1), 0, _loc4_);
		}
		_loc5_ = AS3_INT(Math_max(as3_str_lastIndexOf(AS3_NN(const char *, param1), "\\", 0x7fffffff), as3_str_lastIndexOf(AS3_NN(const char *, param1), "/", 0x7fffffff)));
		if (as3_str_indexOf(AS3_NN(const char *, param2), "./", 0) == 0) {
			param2 = as3_str_substring(AS3_NN(const char *, param2), 2, 0x7fffffff);
		} else {
			while (as3_str_indexOf(AS3_NN(const char *, param2), "../", 0) == 0) {
				param2 = as3_str_substring(AS3_NN(const char *, param2), 3, 0x7fffffff);
				_loc5_ = AS3_INT(Math_max(as3_str_lastIndexOf(AS3_NN(const char *, param1), "\\", (Number)(((int64_t)_loc5_ - 1))), as3_str_lastIndexOf(AS3_NN(const char *, param1), "/", (Number)(((int64_t)_loc5_ - 1)))));
			}
		}
		if (_loc5_ != (-1)) {
			_loc3_ = AS3_CAT(as3_str_substr(AS3_NN(const char *, param1), 0, (Number)(((int64_t)_loc5_ + 1))), param2);
		}
	}
	return _loc3_;
	return NULL;
}

bool LoaderUtil_isMac(void)
{
	return as3_streq(as3_str_substring(AS3_NN(const char *, Capabilities_os), 0, 3), "Mac");
	return false;
}

const char *LoaderUtil_dynamicURLFilter(const char *param1, int32_t param2)
{
	return as3_str_substring(AS3_NN(const char *, param1), 0, param2);
	return NULL;
}

const char *LoaderUtil_importURLFilter(const char *param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	_loc3_ = as3_str_indexOf(AS3_NN(const char *, param1), "://", 0);
	return AS3_CAT(as3_str_substring(AS3_NN(const char *, param1), 0, (Number)(((int64_t)_loc3_ + 3))), as3_str_substring(AS3_NN(const char *, param1), (Number)(((int64_t)param2 + 12)), 0x7fffffff));
	return NULL;
}

bool LoaderUtil_inited;
void LoaderUtil_static_init(void)
{
	if (LoaderUtil_inited)
		return;
	LoaderUtil_inited = true;
	LoaderUtil_urlFilters = LIST(any_obj(Dict_of(2, "searchString", any_str("/[[DYNAMIC]]/"), "filterFunction", any_fn(NULL, (void *)LoaderUtil_dynamicURLFilter))), any_obj(Dict_of(2, "searchString", any_str("/[[IMPORT]]/"), "filterFunction", any_fn(NULL, (void *)LoaderUtil_importURLFilter))));
}
