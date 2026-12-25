/* mx/collections/errors/ItemPendingError.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ItemPendingError_VERSION = "4.1.0.16076";

static const As3GcRef ItemPendingError_gcRefs[] = {
	{(uint16_t)offsetof(ItemPendingError, _dyn), 0},
	{(uint16_t)offsetof(ItemPendingError, message), 0},
	{(uint16_t)offsetof(ItemPendingError, name), 0},
	{(uint16_t)offsetof(ItemPendingError, _responders), 0},
};
const As3Class ItemPendingError_class = {
	"ItemPendingError", &Error_class, NULL,
	.gcRefs = ItemPendingError_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.collections.errors::ItemPendingError",
};

ItemPendingError *ItemPendingError_new(const char *param1)
{
	ItemPendingError *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ItemPendingError_class;
	Error_fields((Error *)self);
	ItemPendingError_ctor(self, param1);
	return self;
}

void ItemPendingError_ctor(ItemPendingError *self, const char *param1)
{
	SUPER(Error_ctor((Error *)self, param1, 0));
}

As3List *ItemPendingError_get_responders(ItemPendingError *self)
{
	AS3_SELF(self);
	return self->_responders;
	return NULL;
}

void ItemPendingError_addResponder(ItemPendingError *self, void *param1)
{
	AS3_SELF(self);
	if (!(self->_responders != NULL)) {
		AS3_STORE_FIELD(As3List *, self, self->_responders, List_new());
	}
	List_push(AS3_NN(As3List *, self->_responders), any_obj(param1));
}

void ItemPendingError_static_init(void)
{
}
