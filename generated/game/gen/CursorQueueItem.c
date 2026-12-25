/* mx/managers/CursorManagerImpl.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *CursorQueueItem_VERSION = "4.1.0.16076";

static const As3GcRef CursorQueueItem_gcRefs[] = {
	{(uint16_t)offsetof(CursorQueueItem, cursorClass), 0},
	{(uint16_t)offsetof(CursorQueueItem, systemManager), 0},
};
const As3Class CursorQueueItem_class = {
	"CursorQueueItem", NULL, (void *(*)(void))CursorQueueItem_new,
	.gcRefs = CursorQueueItem_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.managers::CursorQueueItem",
};

CursorQueueItem *CursorQueueItem_new(void)
{
	CursorQueueItem *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CursorQueueItem_class;
	self->cursorID = 0;
	AS3_STORE_FIELD(const void *, self, self->cursorClass, NULL);
	self->priority = 2;
	self->x = NAN;
	self->y = NAN;
	CursorQueueItem_ctor(self);
	return self;
}

void CursorQueueItem_ctor(CursorQueueItem *self)
{
	/* super() */ (void)0;
}

void CursorQueueItem_static_init(void)
{
}
