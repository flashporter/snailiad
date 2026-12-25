/* mx/modules/ModuleManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FactoryInfo_gcRefs[] = {
	{(uint16_t)offsetof(FactoryInfo, factory), 0},
	{(uint16_t)offsetof(FactoryInfo, applicationDomain), 0},
};
const As3Class FactoryInfo_class = {
	"FactoryInfo", NULL, (void *(*)(void))FactoryInfo_new,
	.gcRefs = FactoryInfo_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.modules::FactoryInfo",
};

FactoryInfo *FactoryInfo_new(void)
{
	FactoryInfo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FactoryInfo_class;
	self->bytesTotal = 0;
	FactoryInfo_ctor(self);
	return self;
}

void FactoryInfo_ctor(FactoryInfo *self)
{
	/* super() */ (void)0;
}

void FactoryInfo_static_init(void)
{
}
