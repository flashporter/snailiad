/* mx/core/UIComponent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef MethodQueueElement_gcRefs[] = {
	{(uint16_t)offsetof(MethodQueueElement, method), 1},
	{(uint16_t)offsetof(MethodQueueElement, args), 0},
};
const As3Class MethodQueueElement_class = {
	"MethodQueueElement", NULL, NULL,
	.gcRefs = MethodQueueElement_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.core::MethodQueueElement",
};

MethodQueueElement *MethodQueueElement_new(Any param1, As3List *param2)
{
	MethodQueueElement *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MethodQueueElement_class;
	AS3_STORE_WB_ANY(self->method, ANY_NULL);
	MethodQueueElement_ctor(self, param1, param2);
	return self;
}

void MethodQueueElement_ctor(MethodQueueElement *self, Any param1, As3List *param2)
{
	/* super() */ (void)0;
	AS3_STORE_WB_ANY(self->method, param1);
	AS3_STORE_FIELD(As3List *, self, self->args, param2);
}

void MethodQueueElement_static_init(void)
{
}
