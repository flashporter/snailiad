/* mx/utils/DescribeTypeCacheRecord.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT DescribeTypeCacheRecord_gvt = {
	.Proxy_getProperty = (void *)DescribeTypeCacheRecord_getProperty,
	.Proxy_setProperty = (void *)Proxy_setProperty,
	.Proxy_callProperty = (void *)Proxy_callProperty,
	.Proxy_hasProperty = (void *)DescribeTypeCacheRecord_hasProperty,
	.Proxy_deleteProperty = (void *)Proxy_deleteProperty,
	.Proxy_nextNameIndex = (void *)Proxy_nextNameIndex,
	.Proxy_nextName = (void *)Proxy_nextName,
	.Proxy_nextValue = (void *)Proxy_nextValue,
};
static const As3GcRef DescribeTypeCacheRecord_gcRefs[] = {
	{(uint16_t)offsetof(DescribeTypeCacheRecord, _dyn), 0},
	{(uint16_t)offsetof(DescribeTypeCacheRecord, cache), 1},
	{(uint16_t)offsetof(DescribeTypeCacheRecord, typeDescription), 0},
	{(uint16_t)offsetof(DescribeTypeCacheRecord, typeName), 0},
};
const As3Class DescribeTypeCacheRecord_class = {
	"DescribeTypeCacheRecord", &Proxy_class, (void *(*)(void))DescribeTypeCacheRecord_new,
	.gvt = &DescribeTypeCacheRecord_gvt,
	.gcRefs = DescribeTypeCacheRecord_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.utils::DescribeTypeCacheRecord",
};

DescribeTypeCacheRecord *DescribeTypeCacheRecord_new(void)
{
	DescribeTypeCacheRecord *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DescribeTypeCacheRecord_class;
	Proxy_fields((Proxy *)self);
	DescribeTypeCacheRecord_ctor(self);
	return self;
}

void DescribeTypeCacheRecord_ctor(DescribeTypeCacheRecord *self)
{
	AS3_STORE_WB_ANY(self->cache, any_obj(Dict_new()));
	SUPER(Proxy_ctor((Proxy *)self));
}

Any DescribeTypeCacheRecord_getProperty(DescribeTypeCacheRecord *self, Any param1)
{
	Any _loc2_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc2_ = dyn_index_in(&DescribeTypeCacheRecord_class, self->cache, param1);
	if (any_strict_eq(_loc2_, ANY_UNDEF)) {
		_loc2_ = ((DescribeTypeCache_inited ? (void)0 : DescribeTypeCache_static_init()), DescribeTypeCache_extractValue(any_coerce_str(param1), self));
		dyn_index_set_in(&DescribeTypeCacheRecord_class, self->cache, param1, _loc2_);
	}
	return _loc2_;
	return ANY_UNDEF;
}

bool DescribeTypeCacheRecord_hasProperty(DescribeTypeCacheRecord *self, Any param1)
{
	Any _loc2_ = ANY_UNDEF;
	AS3_SELF(self);
	if (dyn_has_in(AS3_SCOPE_PUBLIC, self->cache, param1)) {
		return true;
	}
	_loc2_ = ((DescribeTypeCache_inited ? (void)0 : DescribeTypeCache_static_init()), DescribeTypeCache_extractValue(any_coerce_str(param1), self));
	if (any_strict_eq(_loc2_, ANY_UNDEF)) {
		return false;
	}
	dyn_index_set_in(&DescribeTypeCacheRecord_class, self->cache, param1, _loc2_);
	return true;
	return false;
}

void DescribeTypeCacheRecord_static_init(void)
{
}
