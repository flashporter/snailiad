/* mx/core/UIComponentDescriptor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *UIComponentDescriptor_VERSION = "4.1.0.16076";

static const GameVT UIComponentDescriptor_gvt = {
	.ComponentDescriptor_toString = (void *)UIComponentDescriptor_toString,
};
static const As3GcRef UIComponentDescriptor_gcRefs[] = {
	{(uint16_t)offsetof(UIComponentDescriptor, document), 1},
	{(uint16_t)offsetof(UIComponentDescriptor, events), 1},
	{(uint16_t)offsetof(UIComponentDescriptor, id), 0},
	{(uint16_t)offsetof(UIComponentDescriptor, _properties), 1},
	{(uint16_t)offsetof(UIComponentDescriptor, propertiesFactory), 1},
	{(uint16_t)offsetof(UIComponentDescriptor, type), 0},
	{(uint16_t)offsetof(UIComponentDescriptor, effects), 0},
	{(uint16_t)offsetof(UIComponentDescriptor, instanceIndices), 0},
	{(uint16_t)offsetof(UIComponentDescriptor, repeaterIndices), 0},
	{(uint16_t)offsetof(UIComponentDescriptor, repeaters), 0},
	{(uint16_t)offsetof(UIComponentDescriptor, stylesFactory), 1},
};
const As3Class UIComponentDescriptor_class = {
	"UIComponentDescriptor", &ComponentDescriptor_class, NULL,
	.gvt = &UIComponentDescriptor_gvt,
	.gcRefs = UIComponentDescriptor_gcRefs,
	.gcRefCount = 11,
	.qualified = "mx.core::UIComponentDescriptor",
};

UIComponentDescriptor *UIComponentDescriptor_new(Any param1)
{
	UIComponentDescriptor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UIComponentDescriptor_class;
	AS3_STORE_WB_ANY(self->document, ANY_NULL);
	AS3_STORE_WB_ANY(self->events, ANY_NULL);
	AS3_STORE_WB_ANY(self->_properties, ANY_NULL);
	AS3_STORE_WB_ANY(self->propertiesFactory, ANY_NULL);
	AS3_STORE_WB_ANY(self->stylesFactory, ANY_NULL);
	UIComponentDescriptor_ctor(self, param1);
	return self;
}

void UIComponentDescriptor_ctor(UIComponentDescriptor *self, Any param1)
{
	SUPER(ComponentDescriptor_ctor((ComponentDescriptor *)self, param1));
}

const char *UIComponentDescriptor_toString(UIComponentDescriptor *self)
{
	AS3_SELF(self);
	return AS3_CAT("UIComponentDescriptor_", self->id);
	return NULL;
}

void UIComponentDescriptor_static_init(void)
{
}
