/* flash/ui/ContextMenu.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ContextMenu_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class ContextMenu_class = {
	"ContextMenu", &EventDispatcher_class, (void *(*)(void))ContextMenu_new,
	.gvt = &ContextMenu_gvt,
};

ContextMenu *ContextMenu_new(void)
{
	ContextMenu *self = as3_alloc_obj(sizeof *self);
	self->klass = &ContextMenu_class;
	EventDispatcher_fields((EventDispatcher *)self);
	ContextMenu_fields((ContextMenu *)self);
	ContextMenu_ctor(self);
	return self;
}

void ContextMenu_ctor(ContextMenu *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

bool ContextMenu_get_isSupported(void)
{
	return false;
	return false;
}

void ContextMenu_hideBuiltInItems(ContextMenu *self)
{
	AS3_SELF(self);
	AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->forwardAndBack = (AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->loop = (AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->play = (AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->print = false)));
	AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->quality = (AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->rewind = (AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->save = (AS3_NN(ContextMenuBuiltInItems *, self->builtInItems)->zoom = false)));
}

ContextMenu *ContextMenu_clone(ContextMenu *self)
{
	ContextMenu *c = NULL;
	AS3_SELF(self);
	c = ContextMenu_new();
	AS3_STORE_FIELD(As3List *, AS3_NN(ContextMenu *, c), AS3_NN(ContextMenu *, c)->customItems, List_slice(AS3_NN(As3List *, self->customItems), 0, 16777215));
	return c;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ContextMenu_fields(ContextMenu *self)
{
	AS3_STORE_FIELD(As3List *, self, self->customItems, List_new());
	AS3_STORE_FIELD(ContextMenuBuiltInItems *, self, self->builtInItems, ContextMenuBuiltInItems_new());
	AS3_STORE_FIELD(As3List *, self, self->items, List_new());
}

void ContextMenu_static_init(void)
{
}
