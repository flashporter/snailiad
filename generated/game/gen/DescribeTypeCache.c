/* mx/utils/DescribeTypeCache.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *DescribeTypeCache_VERSION = "4.1.0.16076";
Any DescribeTypeCache_typeCache = {.tag = ANY_T_NULL};
Any DescribeTypeCache_cacheHandlers = {.tag = ANY_T_NULL};

const As3Class DescribeTypeCache_class = {
	"DescribeTypeCache", NULL, (void *(*)(void))DescribeTypeCache_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::DescribeTypeCache",
};

DescribeTypeCache *DescribeTypeCache_new(void)
{
	if (!DescribeTypeCache_inited)
		DescribeTypeCache_static_init();
	DescribeTypeCache *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DescribeTypeCache_class;
	DescribeTypeCache_ctor(self);
	return self;
}

void DescribeTypeCache_ctor(DescribeTypeCache *self)
{
	/* super() */ (void)0;
}

DescribeTypeCacheRecord *DescribeTypeCache_describeType(Any param1)
{
	const char *_loc2_ = NULL;
	const char *_loc3_ = NULL;
	As3Xml *_loc4_ = NULL;
	DescribeTypeCacheRecord *_loc5_ = NULL;
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	if (any_is_str(param1)) {
		_loc3_ = (_loc2_ = any_coerce_str(param1));
	} else {
		_loc3_ = (_loc2_ = any_qualifiedClassName(param1));
	}
	if (param1.tag == ANY_T_CLASS) {
		_loc3_ = AS3_CAT(_loc3_, "$");
	}
	if (dyn_has_in(AS3_SCOPE_PUBLIC, DescribeTypeCache_typeCache, any_str(_loc3_))) {
		return AS3_ANY_TO(DescribeTypeCacheRecord *, dyn_index_in(&DescribeTypeCache_class, DescribeTypeCache_typeCache, any_str(_loc3_)), &DescribeTypeCacheRecord_class);
	}
	if (any_is_str(param1)) {
		param1 = any_classref(as3_getDefinitionByName(any_to_str(param1)));
	}
	_loc4_ = as3_describeType(param1);
	_loc5_ = DescribeTypeCacheRecord_new();
	AS3_STORE_FIELD(As3Xml *, AS3_NN(DescribeTypeCacheRecord *, _loc5_), AS3_NN(DescribeTypeCacheRecord *, _loc5_)->typeDescription, _loc4_);
	AS3_STORE_FIELD(const char *, AS3_NN(DescribeTypeCacheRecord *, _loc5_), AS3_NN(DescribeTypeCacheRecord *, _loc5_)->typeName, _loc2_);
	dyn_index_set_in(&DescribeTypeCache_class, DescribeTypeCache_typeCache, any_str(_loc3_), any_obj(_loc5_));
	return _loc5_;
	return NULL;
}

void DescribeTypeCache_registerCacheHandler(const char *param1, Any param2)
{
	dyn_index_set_in(&DescribeTypeCache_class, DescribeTypeCache_cacheHandlers, any_str(param1), param2);
}

Any DescribeTypeCache_extractValue(const char *param1, DescribeTypeCacheRecord *param2)
{
	if (dyn_has_in(AS3_SCOPE_PUBLIC, DescribeTypeCache_cacheHandlers, any_str(param1))) {
		return dyn_call_index_in(&DescribeTypeCache_class, DescribeTypeCache_cacheHandlers, any_str(param1), 1, (Any[]){any_obj(param2)});
	}
	return ANY_UNDEF;
	return ANY_UNDEF;
}

Any DescribeTypeCache_bindabilityInfoHandler(DescribeTypeCacheRecord *param1)
{
	return any_obj(BindabilityInfo_new(AS3_NN(DescribeTypeCacheRecord *, param1)->typeDescription));
	return ANY_UNDEF;
}

bool DescribeTypeCache_inited;
/* the statements written in the class body (outside any function) */
static void DescribeTypeCache_static_block(void)
{
	DescribeTypeCache_registerCacheHandler("bindabilityInfo", any_fn(NULL, (void *)DescribeTypeCache_bindabilityInfoHandler));
}

void DescribeTypeCache_static_init(void)
{
	if (DescribeTypeCache_inited)
		return;
	DescribeTypeCache_inited = true;
	DescribeTypeCache_typeCache = any_obj(Dict_new());
	DescribeTypeCache_cacheHandlers = any_obj(Dict_new());
	DescribeTypeCache_static_block();
}
