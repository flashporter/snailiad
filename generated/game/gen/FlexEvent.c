/* mx/events/FlexEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FlexEvent_VERSION = "4.1.0.16076";
const char *FlexEvent_ADD = "add";
const char *FlexEvent_ADD_FOCUS_MANAGER = "addFocusManager";
const char *FlexEvent_APPLICATION_COMPLETE = "applicationComplete";
const char *FlexEvent_BUTTON_DOWN = "buttonDown";
const char *FlexEvent_CHANGE_END = "changeEnd";
const char *FlexEvent_CHANGE_START = "changeStart";
const char *FlexEvent_CHANGING = "changing";
const char *FlexEvent_CREATION_COMPLETE = "creationComplete";
const char *FlexEvent_CONTENT_CREATION_COMPLETE = "contentCreationComplete";
const char *FlexEvent_CURSOR_UPDATE = "cursorUpdate";
const char *FlexEvent_DATA_CHANGE = "dataChange";
const char *FlexEvent_ENTER = "enter";
const char *FlexEvent_ENTER_FRAME = "flexEventEnterFrame";
const char *FlexEvent_ENTER_STATE = "enterState";
const char *FlexEvent_EXIT_STATE = "exitState";
const char *FlexEvent_FLEX_WINDOW_ACTIVATE = "flexWindowActivate";
const char *FlexEvent_FLEX_WINDOW_DEACTIVATE = "flexWindowDeactivate";
const char *FlexEvent_HIDE = "hide";
const char *FlexEvent_IDLE = "idle";
const char *FlexEvent_INIT_COMPLETE = "initComplete";
const char *FlexEvent_INIT_PROGRESS = "initProgress";
const char *FlexEvent_INITIALIZE = "initialize";
const char *FlexEvent_INVALID = "invalid";
const char *FlexEvent_LOADING = "loading";
const char *FlexEvent_MUTED_CHANGE = "mutedChange";
const char *FlexEvent_NEW_CHILD_APPLICATION = "newChildApplication";
const char *FlexEvent_PREINITIALIZE = "preinitialize";
const char *FlexEvent_PRELOADER_DONE = "preloaderDone";
const char *FlexEvent_PRELOADER_DOC_FRAME_READY = "preloaderDocFrameReady";
const char *FlexEvent_RENDER = "flexEventRender";
const char *FlexEvent_REMOVE = "remove";
const char *FlexEvent_REPEAT = "repeat";
const char *FlexEvent_REPEAT_END = "repeatEnd";
const char *FlexEvent_REPEAT_START = "repeatStart";
const char *FlexEvent_SELECTION_CHANGE = "selectionChange";
const char *FlexEvent_SHOW = "show";
const char *FlexEvent_TRANSFORM_CHANGE = "transformChange";
const char *FlexEvent_UPDATE_COMPLETE = "updateComplete";
const char *FlexEvent_URL_CHANGED = "urlChanged";
const char *FlexEvent_VALID = "valid";
const char *FlexEvent_VALUE_COMMIT = "valueCommit";

static const GameVT FlexEvent_gvt = {
	.Event_clone = (void *)FlexEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef FlexEvent_gcRefs[] = {
	{(uint16_t)offsetof(FlexEvent, type), 0},
	{(uint16_t)offsetof(FlexEvent, target), 1},
	{(uint16_t)offsetof(FlexEvent, currentTarget), 1},
};
const As3Class FlexEvent_class = {
	"FlexEvent", &Event_class, NULL,
	.gvt = &FlexEvent_gvt,
	.gcRefs = FlexEvent_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.events::FlexEvent",
};

FlexEvent *FlexEvent_new(const char *param1, bool param2, bool param3)
{
	FlexEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlexEvent_class;
	Event_fields((Event *)self);
	FlexEvent_ctor(self, param1, param2, param3);
	return self;
}

void FlexEvent_ctor(FlexEvent *self, const char *param1, bool param2, bool param3)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
}

Event *FlexEvent_clone(FlexEvent *self)
{
	AS3_SELF(self);
	return (Event *)FlexEvent_new(self->type, self->bubbles, self->cancelable);
	return NULL;
}

void FlexEvent_static_init(void)
{
}
