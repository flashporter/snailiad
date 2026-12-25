/* mx/styles/StyleManagerImpl.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef StyleModuleInfo_gcRefs[] = {
	{(uint16_t)offsetof(StyleModuleInfo, errorHandler), 1},
	{(uint16_t)offsetof(StyleModuleInfo, readyHandler), 1},
	{(uint16_t)offsetof(StyleModuleInfo, styleModule), 0},
	{(uint16_t)offsetof(StyleModuleInfo, module), 0},
};
const As3Class StyleModuleInfo_class = {
	"StyleModuleInfo", NULL, NULL,
	.gcRefs = StyleModuleInfo_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.styles::StyleModuleInfo",
};

StyleModuleInfo *StyleModuleInfo_new(void *param1, Any param2, Any param3)
{
	StyleModuleInfo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StyleModuleInfo_class;
	AS3_STORE_WB_ANY(self->errorHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->readyHandler, ANY_NULL);
	StyleModuleInfo_ctor(self, param1, param2, param3);
	return self;
}

void StyleModuleInfo_ctor(StyleModuleInfo *self, void *param1, Any param2, Any param3)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(void *, self, self->module, param1);
	AS3_STORE_WB_ANY(self->readyHandler, param2);
	AS3_STORE_WB_ANY(self->errorHandler, param3);
}

void StyleModuleInfo_static_init(void)
{
}
