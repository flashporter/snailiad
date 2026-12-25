/* mx/resources/ResourceManagerImpl.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef ResourceModuleInfo_gcRefs[] = {
	{(uint16_t)offsetof(ResourceModuleInfo, errorHandler), 1},
	{(uint16_t)offsetof(ResourceModuleInfo, moduleInfo), 0},
	{(uint16_t)offsetof(ResourceModuleInfo, readyHandler), 1},
	{(uint16_t)offsetof(ResourceModuleInfo, resourceModule), 0},
};
const As3Class ResourceModuleInfo_class = {
	"ResourceModuleInfo", NULL, NULL,
	.gcRefs = ResourceModuleInfo_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.resources::ResourceModuleInfo",
};

ResourceModuleInfo *ResourceModuleInfo_new(void *param1, Any param2, Any param3)
{
	ResourceModuleInfo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResourceModuleInfo_class;
	AS3_STORE_WB_ANY(self->errorHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->readyHandler, ANY_NULL);
	ResourceModuleInfo_ctor(self, param1, param2, param3);
	return self;
}

void ResourceModuleInfo_ctor(ResourceModuleInfo *self, void *param1, Any param2, Any param3)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(void *, self, self->moduleInfo, param1);
	AS3_STORE_WB_ANY(self->readyHandler, param2);
	AS3_STORE_WB_ANY(self->errorHandler, param3);
}

void ResourceModuleInfo_static_init(void)
{
}
