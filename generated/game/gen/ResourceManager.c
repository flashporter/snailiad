/* mx/resources/ResourceManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

ResourceManagerImpl *ResourceManager_implClassDependency;
void *ResourceManager_instance;
const char *ResourceManager_VERSION = "4.1.0.16076";

const As3Class ResourceManager_class = {
	"ResourceManager", NULL, (void *(*)(void))ResourceManager_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.resources::ResourceManager",
};

ResourceManager *ResourceManager_new(void)
{
	ResourceManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResourceManager_class;
	ResourceManager_ctor(self);
	return self;
}

void ResourceManager_ctor(ResourceManager *self)
{
	/* super() */ (void)0;
}

void *ResourceManager_getInstance(void)
{
	void *_t2;
	if (!(ResourceManager_instance != NULL)) {
		if (!(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getClass("mx.resources::IResourceManager")) != NULL)) {
			(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.resources::IResourceManager", (const void *)as3_getDefinitionByName("mx.resources::ResourceManagerImpl"));
		}
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				ResourceManager_instance = (void *)(_t2 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.resources::IResourceManager")))), _t2 == NULL || as3_is_IResourceManager(_t2) ? (IResourceManager *)_t2 : (IResourceManager *)as3_cast_fail(any_obj(_t2), "IResourceManager"));
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				ResourceManager_instance = (void *)ResourceManagerImpl_new();
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
	return ResourceManager_instance;
	return NULL;
}

void ResourceManager_static_init(void)
{
}
