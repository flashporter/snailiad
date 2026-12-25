/* mx/binding/EvalBindingResponder.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *EvalBindingResponder_VERSION = "4.1.0.16076";

static const GameVT EvalBindingResponder_gvt = {
	.IResponder_result = (void *)EvalBindingResponder_result,
	.IResponder_fault = (void *)EvalBindingResponder_fault,
};
static const As3GcRef EvalBindingResponder_gcRefs[] = {
	{(uint16_t)offsetof(EvalBindingResponder, binding), 0},
	{(uint16_t)offsetof(EvalBindingResponder, object), 1},
};
const As3Class EvalBindingResponder_class = {
	"EvalBindingResponder", NULL, NULL,
	.gvt = &EvalBindingResponder_gvt,
	.gcRefs = EvalBindingResponder_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.binding::EvalBindingResponder",
};

EvalBindingResponder *EvalBindingResponder_new(Binding *param1, Any param2)
{
	EvalBindingResponder *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EvalBindingResponder_class;
	AS3_STORE_WB_ANY(self->object, ANY_NULL);
	EvalBindingResponder_ctor(self, param1, param2);
	return self;
}

void EvalBindingResponder_ctor(EvalBindingResponder *self, Binding *param1, Any param2)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(Binding *, self, self->binding, param1);
	AS3_STORE_WB_ANY(self->object, param2);
}

void EvalBindingResponder_result(EvalBindingResponder *self, Any param1)
{
	AS3_SELF(self);
	Binding_execute((Binding *)self->binding, self->object);
}

void EvalBindingResponder_fault(EvalBindingResponder *self, Any param1)
{
	AS3_SELF(self);
}

void EvalBindingResponder_static_init(void)
{
}
