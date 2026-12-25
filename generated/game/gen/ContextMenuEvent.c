/* flash/events/ContextMenuEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ContextMenuEvent_MENU_ITEM_SELECT = "menuItemSelect";
const char *ContextMenuEvent_MENU_SELECT = "menuSelect";

static const GameVT ContextMenuEvent_gvt = {
	.Event_clone = (void *)ContextMenuEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef ContextMenuEvent_gcRefs[] = {
	{(uint16_t)offsetof(ContextMenuEvent, type), 0},
	{(uint16_t)offsetof(ContextMenuEvent, target), 1},
	{(uint16_t)offsetof(ContextMenuEvent, currentTarget), 1},
	{(uint16_t)offsetof(ContextMenuEvent, mouseTarget), 0},
	{(uint16_t)offsetof(ContextMenuEvent, contextMenuOwner), 0},
};
const As3Class ContextMenuEvent_class = {
	"ContextMenuEvent", &Event_class, NULL,
	.gvt = &ContextMenuEvent_gvt,
	.gcRefs = ContextMenuEvent_gcRefs,
	.gcRefCount = 5,
	.qualified = "flash.events::ContextMenuEvent",
};

ContextMenuEvent *ContextMenuEvent_new(const char *type, bool bubbles, bool cancelable, InteractiveObject *mouseTarget, InteractiveObject *contextMenuOwner)
{
	ContextMenuEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ContextMenuEvent_class;
	Event_fields((Event *)self);
	ContextMenuEvent_fields((ContextMenuEvent *)self);
	ContextMenuEvent_ctor(self, type, bubbles, cancelable, mouseTarget, contextMenuOwner);
	return self;
}

void ContextMenuEvent_ctor(ContextMenuEvent *self, const char *type, bool bubbles, bool cancelable, InteractiveObject *mouseTarget, InteractiveObject *contextMenuOwner)
{
	SUPER(Event_ctor((Event *)self, type, bubbles, cancelable));
	AS3_STORE_FIELD(InteractiveObject *, self, self->mouseTarget, mouseTarget);
	AS3_STORE_FIELD(InteractiveObject *, self, self->contextMenuOwner, contextMenuOwner);
}

Event *ContextMenuEvent_clone(ContextMenuEvent *self)
{
	ContextMenuEvent *e = NULL;
	AS3_SELF(self);
	/* the fields the constructor does not take, or they are lost when an event is dispatched again (audit DR4) */
	e = ContextMenuEvent_new(self->type, self->bubbles, self->cancelable, self->mouseTarget, self->contextMenuOwner);
	AS3_NN(ContextMenuEvent *, e)->isMouseTargetInaccessible = self->isMouseTargetInaccessible;
	return (Event *)e;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ContextMenuEvent_fields(ContextMenuEvent *self)
{
	self->isMouseTargetInaccessible = false;
}

void ContextMenuEvent_static_init(void)
{
}
