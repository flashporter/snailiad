/* _CompiledResourceBundleInfo.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class _CompiledResourceBundleInfo_class = {
	"_CompiledResourceBundleInfo", NULL, (void *(*)(void))_CompiledResourceBundleInfo_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

_CompiledResourceBundleInfo *_CompiledResourceBundleInfo_new(void)
{
	_CompiledResourceBundleInfo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_CompiledResourceBundleInfo_class;
	_CompiledResourceBundleInfo_ctor(self);
	return self;
}

void _CompiledResourceBundleInfo_ctor(_CompiledResourceBundleInfo *self)
{
	/* super() */ (void)0;
}

As3List *_CompiledResourceBundleInfo_get_compiledLocales(void)
{
	return LIST(any_str("en_US"));
	return NULL;
}

As3List *_CompiledResourceBundleInfo_get_compiledResourceBundleNames(void)
{
	return LIST(any_str("components"), any_str("core"), any_str("effects"), any_str("layout"), any_str("skins"), any_str("styles"), any_str("utils"));
	return NULL;
}

void _CompiledResourceBundleInfo_static_init(void)
{
}
