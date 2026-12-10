/* flash/events/ContextMenuEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ContextMenuEvent_MENU_ITEM_SELECT = "menuItemSelect";
const char *ContextMenuEvent_MENU_SELECT = "menuSelect";

static const GameVT ContextMenuEvent_gvt = {
	.Event_clone = (void *)ContextMenuEvent_clone,
};
const As3Class ContextMenuEvent_class = {
	"ContextMenuEvent", &Event_class, NULL,
	.gvt = &ContextMenuEvent_gvt,
};

ContextMenuEvent *ContextMenuEvent_new(const char *type, bool bubbles, bool cancelable, InteractiveObject *mouseTarget, InteractiveObject *contextMenuOwner)
{
	ContextMenuEvent *self = as3_alloc_obj(sizeof *self);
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
	AS3_SELF(self);
	return (Event *)ContextMenuEvent_new(self->type, self->bubbles, self->cancelable, self->mouseTarget, self->contextMenuOwner);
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
