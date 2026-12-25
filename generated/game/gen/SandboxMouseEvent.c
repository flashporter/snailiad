/* mx/events/SandboxMouseEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */

const char *SandboxMouseEvent_VERSION = "4.1.0.16076";
const char *SandboxMouseEvent_CLICK_SOMEWHERE = "clickSomewhere";
const char *SandboxMouseEvent_DOUBLE_CLICK_SOMEWHERE = "coubleClickSomewhere";
const char *SandboxMouseEvent_MOUSE_DOWN_SOMEWHERE = "mouseDownSomewhere";
const char *SandboxMouseEvent_MOUSE_MOVE_SOMEWHERE = "mouseMoveSomewhere";
const char *SandboxMouseEvent_MOUSE_UP_SOMEWHERE = "mouseUpSomewhere";
const char *SandboxMouseEvent_MOUSE_WHEEL_SOMEWHERE = "mouseWheelSomewhere";

static const GameVT SandboxMouseEvent_gvt = {
	.Event_clone = (void *)SandboxMouseEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef SandboxMouseEvent_gcRefs[] = {
	{(uint16_t)offsetof(SandboxMouseEvent, type), 0},
	{(uint16_t)offsetof(SandboxMouseEvent, target), 1},
	{(uint16_t)offsetof(SandboxMouseEvent, currentTarget), 1},
};
const As3Class SandboxMouseEvent_class = {
	"SandboxMouseEvent", &Event_class, NULL,
	.gvt = &SandboxMouseEvent_gvt,
	.gcRefs = SandboxMouseEvent_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.events::SandboxMouseEvent",
};

SandboxMouseEvent *SandboxMouseEvent_new(const char *param1, bool param2, bool param3, bool param4, bool param5, bool param6, bool param7)
{
	SandboxMouseEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SandboxMouseEvent_class;
	Event_fields((Event *)self);
	SandboxMouseEvent_ctor(self, param1, param2, param3, param4, param5, param6, param7);
	return self;
}

void SandboxMouseEvent_ctor(SandboxMouseEvent *self, const char *param1, bool param2, bool param3, bool param4, bool param5, bool param6, bool param7)
{
	SUPER(Event_ctor((Event *)self, param1, param2, param3));
	self->ctrlKey = param4;
	self->altKey = param5;
	self->shiftKey = param6;
	self->buttonDown = param7;
}

SandboxMouseEvent *SandboxMouseEvent_marshal(Event *param1)
{
	Any _loc2_ = ANY_NULL;
	_loc2_ = any_obj(param1);
	return SandboxMouseEvent_new(any_coerce_str(dyn_get_site(&_dx1, NULL, _loc2_, "type")), dyn_bool_site(&_dx2, NULL, _loc2_, "bubbles"), dyn_bool_site(&_dx3, NULL, _loc2_, "cancelable"), dyn_bool_site(&_dx4, NULL, _loc2_, "ctrlKey"), dyn_bool_site(&_dx5, NULL, _loc2_, "altKey"), dyn_bool_site(&_dx6, NULL, _loc2_, "shiftKey"), dyn_bool_site(&_dx7, NULL, _loc2_, "buttonDown"));
	return NULL;
}

Event *SandboxMouseEvent_clone(SandboxMouseEvent *self)
{
	AS3_SELF(self);
	return (Event *)SandboxMouseEvent_new(self->type, self->bubbles, self->cancelable, self->ctrlKey, self->altKey, self->shiftKey, self->buttonDown);
	return NULL;
}

void SandboxMouseEvent_static_init(void)
{
}
