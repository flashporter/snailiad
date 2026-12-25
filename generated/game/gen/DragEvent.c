/* mx/events/DragEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *DragEvent_VERSION = "4.1.0.16076";
const char *DragEvent_DRAG_COMPLETE = "dragComplete";
const char *DragEvent_DRAG_DROP = "dragDrop";
const char *DragEvent_DRAG_ENTER = "dragEnter";
const char *DragEvent_DRAG_EXIT = "dragExit";
const char *DragEvent_DRAG_OVER = "dragOver";
const char *DragEvent_DRAG_START = "dragStart";

static const GameVT DragEvent_gvt = {
	.Event_clone = (void *)DragEvent_clone,
	.Event_toString = (void *)Event_toString,
};
static const As3GcRef DragEvent_gcRefs[] = {
	{(uint16_t)offsetof(DragEvent, type), 0},
	{(uint16_t)offsetof(DragEvent, target), 1},
	{(uint16_t)offsetof(DragEvent, currentTarget), 1},
	{(uint16_t)offsetof(DragEvent, relatedObject), 1},
	{(uint16_t)offsetof(DragEvent, action), 0},
	{(uint16_t)offsetof(DragEvent, draggedItem), 1},
	{(uint16_t)offsetof(DragEvent, dragInitiator), 0},
	{(uint16_t)offsetof(DragEvent, dragSource), 0},
};
const As3Class DragEvent_class = {
	"DragEvent", &MouseEvent_class, NULL,
	.gvt = &DragEvent_gvt,
	.gcRefs = DragEvent_gcRefs,
	.gcRefCount = 8,
	.qualified = "mx.events::DragEvent",
};

DragEvent *DragEvent_new(const char *param1, bool param2, bool param3, void *param4, DragSource *param5, const char *param6, bool param7, bool param8, bool param9)
{
	DragEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DragEvent_class;
	Event_fields((Event *)self);
	MouseEvent_fields((MouseEvent *)self);
	AS3_STORE_WB_ANY(self->draggedItem, ANY_NULL);
	DragEvent_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9);
	return self;
}

void DragEvent_ctor(DragEvent *self, const char *param1, bool param2, bool param3, void *param4, DragSource *param5, const char *param6, bool param7, bool param8, bool param9)
{
	SUPER(MouseEvent_ctor((MouseEvent *)self, param1, param2, param3, NAN, NAN, any_obj(NULL), false, false, false, false, 0));
	AS3_STORE_FIELD(void *, self, self->dragInitiator, param4);
	AS3_STORE_FIELD(DragSource *, self, self->dragSource, param5);
	AS3_STORE_FIELD(const char *, self, self->action, param6);
	self->ctrlKey = param7;
	self->altKey = param8;
	self->shiftKey = param9;
}

Event *DragEvent_clone(DragEvent *self)
{
	DragEvent *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = DragEvent_new(self->type, self->bubbles, self->cancelable, self->dragInitiator, self->dragSource, self->action, self->ctrlKey, self->altKey, self->shiftKey);
	AS3_STORE_WB_ANY(AS3_NN(DragEvent *, _loc1_)->relatedObject, self->relatedObject);
	AS3_NN(DragEvent *, _loc1_)->localX = self->localX;
	AS3_NN(DragEvent *, _loc1_)->localY = self->localY;
	return (Event *)_loc1_;
	return NULL;
}

void DragEvent_static_init(void)
{
}
