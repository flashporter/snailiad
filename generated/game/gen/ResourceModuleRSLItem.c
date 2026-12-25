/* mx/core/ResourceModuleRSLItem.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

void *ResourceModuleRSLItem_resourceManager;
const char *ResourceModuleRSLItem_VERSION = "4.1.0.16076";

static const GameVT ResourceModuleRSLItem_gvt = {
	.RSLItem_load = (void *)ResourceModuleRSLItem_load,
};
static const As3GcRef ResourceModuleRSLItem_gcRefs[] = {
	{(uint16_t)offsetof(ResourceModuleRSLItem, urlRequest), 0},
	{(uint16_t)offsetof(ResourceModuleRSLItem, rootURL), 0},
	{(uint16_t)offsetof(ResourceModuleRSLItem, chainedProgressHandler), 1},
	{(uint16_t)offsetof(ResourceModuleRSLItem, chainedCompleteHandler), 1},
	{(uint16_t)offsetof(ResourceModuleRSLItem, chainedIOErrorHandler), 1},
	{(uint16_t)offsetof(ResourceModuleRSLItem, chainedSecurityErrorHandler), 1},
	{(uint16_t)offsetof(ResourceModuleRSLItem, chainedRSLErrorHandler), 1},
	{(uint16_t)offsetof(ResourceModuleRSLItem, errorText), 0},
	{(uint16_t)offsetof(ResourceModuleRSLItem, moduleFactory), 0},
	{(uint16_t)offsetof(ResourceModuleRSLItem, url), 0},
	{(uint16_t)offsetof(ResourceModuleRSLItem, appDomain), 0},
};
const As3Class ResourceModuleRSLItem_class = {
	"ResourceModuleRSLItem", &RSLItem_class, NULL,
	.gvt = &ResourceModuleRSLItem_gvt,
	.gcRefs = ResourceModuleRSLItem_gcRefs,
	.gcRefCount = 11,
	.qualified = "mx.core::ResourceModuleRSLItem",
};

ResourceModuleRSLItem *ResourceModuleRSLItem_new(const char *param1, ApplicationDomain *param2)
{
	ResourceModuleRSLItem *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResourceModuleRSLItem_class;
	self->total = 0;
	self->loaded = 0;
	AS3_STORE_WB_ANY(self->chainedProgressHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedCompleteHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedIOErrorHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedSecurityErrorHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedRSLErrorHandler, ANY_NULL);
	self->completed = false;
	ResourceModuleRSLItem_ctor(self, param1, param2);
	return self;
}

void ResourceModuleRSLItem_ctor(ResourceModuleRSLItem *self, const char *param1, ApplicationDomain *param2)
{
	SUPER(RSLItem_ctor((RSLItem *)self, param1, NULL, NULL));
	AS3_STORE_FIELD(ApplicationDomain *, self, self->appDomain, param2);
}

void ResourceModuleRSLItem_load(ResourceModuleRSLItem *self, Any param1, Any param2, Any param3, Any param4, Any param5)
{
	const void *_loc7_ = NULL;
	void *_loc6_ = NULL;
	void *_t1;
	AS3_SELF(self);
	_loc7_ = NULL;
	AS3_STORE_WB_ANY(self->chainedProgressHandler, param1);
	AS3_STORE_WB_ANY(self->chainedCompleteHandler, param2);
	AS3_STORE_WB_ANY(self->chainedIOErrorHandler, param3);
	AS3_STORE_WB_ANY(self->chainedSecurityErrorHandler, param4);
	AS3_STORE_WB_ANY(self->chainedRSLErrorHandler, param5);
	if (!(ResourceModuleRSLItem_resourceManager != NULL)) {
		if (!(ApplicationDomain_hasDefinition((ApplicationDomain *)self->appDomain, "mx.resources::ResourceManager"))) {
			return;
		}
		_loc7_ = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)self->appDomain, "mx.resources::ResourceManager"));
		ResourceModuleRSLItem_resourceManager = (void *)(_t1 = ((void *)any_to_obj(dyn_call_index_in(&ResourceModuleRSLItem_class, any_classref(_loc7_), any_str("getInstance"), 0, NULL))), _t1 == NULL || as3_is_IResourceManager(_t1) ? (IResourceManager *)_t1 : (IResourceManager *)as3_cast_fail(any_obj(_t1), "IResourceManager"));
	}
	_loc6_ = V_IResourceManager_loadResourceModule(ResourceModuleRSLItem_resourceManager, self->url, true, NULL, NULL);
	V_IEventDispatcher_addEventListener(_loc6_, ResourceEvent_PROGRESS, any_fn(self, (void *)RSLItem_itemProgressHandler), false, 0, false);
	V_IEventDispatcher_addEventListener(_loc6_, ResourceEvent_COMPLETE, any_fn(self, (void *)RSLItem_itemCompleteHandler), false, 0, false);
	V_IEventDispatcher_addEventListener(_loc6_, ResourceEvent_ERROR, any_fn(self, (void *)ResourceModuleRSLItem_resourceErrorHandler), false, 0, false);
}

void ResourceModuleRSLItem_resourceErrorHandler(ResourceModuleRSLItem *self, ResourceEvent *param1)
{
	IOErrorEvent *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = IOErrorEvent_new(IOErrorEvent_IO_ERROR, false, false, "", 0);
	AS3_STORE_FIELD(const char *, AS3_NN(IOErrorEvent *, _loc2_), AS3_NN(IOErrorEvent *, _loc2_)->text, AS3_NN(ResourceEvent *, param1)->errorText);
	SUPER(RSLItem_itemErrorHandler((RSLItem *)self, (ErrorEvent *)_loc2_));
}

void ResourceModuleRSLItem_static_init(void)
{
}
