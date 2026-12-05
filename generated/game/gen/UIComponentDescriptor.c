/* mx/core/UIComponentDescriptor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *UIComponentDescriptor_VERSION = "4.1.0.16076";

static const GameVT UIComponentDescriptor_gvt = {
	.ComponentDescriptor_toString = (void *)UIComponentDescriptor_toString,
};
const As3Class UIComponentDescriptor_class = {
	"UIComponentDescriptor", &ComponentDescriptor_class, NULL,
	.gvt = &UIComponentDescriptor_gvt,
};

UIComponentDescriptor *UIComponentDescriptor_new(Any param1)
{
	UIComponentDescriptor *self = as3_alloc_obj(sizeof *self);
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
