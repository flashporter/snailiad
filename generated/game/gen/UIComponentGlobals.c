/* mx/core/UIComponentGlobals.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

void *UIComponentGlobals_layoutManager;
InteractiveObject *UIComponentGlobals_nextFocusObject;
int32_t UIComponentGlobals_callLaterSuspendCount = 0;
int32_t UIComponentGlobals_callLaterDispatcherCount = 0;
Matrix *UIComponentGlobals_tempMatrix;
bool UIComponentGlobals_designTime = false;
bool UIComponentGlobals__catchCallLaterExceptions = false;

const As3Class UIComponentGlobals_class = {
	"UIComponentGlobals", NULL, (void *(*)(void))UIComponentGlobals_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.core::UIComponentGlobals",
};

UIComponentGlobals *UIComponentGlobals_new(void)
{
	if (!UIComponentGlobals_inited)
		UIComponentGlobals_static_init();
	UIComponentGlobals *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UIComponentGlobals_class;
	UIComponentGlobals_ctor(self);
	return self;
}

void UIComponentGlobals_ctor(UIComponentGlobals *self)
{
	/* super() */ (void)0;
}

bool UIComponentGlobals_get_designMode(void)
{
	return UIComponentGlobals_designTime;
	return false;
}

void UIComponentGlobals_set_designMode(bool param1)
{
	UIComponentGlobals_designTime = param1;
}

bool UIComponentGlobals_get_catchCallLaterExceptions(void)
{
	return UIComponentGlobals__catchCallLaterExceptions;
	return false;
}

void UIComponentGlobals_set_catchCallLaterExceptions(bool param1)
{
	UIComponentGlobals__catchCallLaterExceptions = param1;
}

bool UIComponentGlobals_inited;
void UIComponentGlobals_static_init(void)
{
	if (UIComponentGlobals_inited)
		return;
	UIComponentGlobals_inited = true;
	UIComponentGlobals_tempMatrix = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
}
