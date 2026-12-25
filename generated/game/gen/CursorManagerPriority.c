/* mx/managers/CursorManagerPriority.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *CursorManagerPriority_VERSION = "4.1.0.16076";
int32_t CursorManagerPriority_HIGH = 1;
int32_t CursorManagerPriority_MEDIUM = 2;
int32_t CursorManagerPriority_LOW = 3;

const As3Class CursorManagerPriority_class = {
	"CursorManagerPriority", NULL, (void *(*)(void))CursorManagerPriority_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.managers::CursorManagerPriority",
};

CursorManagerPriority *CursorManagerPriority_new(void)
{
	CursorManagerPriority *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CursorManagerPriority_class;
	CursorManagerPriority_ctor(self);
	return self;
}

void CursorManagerPriority_ctor(CursorManagerPriority *self)
{
	/* super() */ (void)0;
}

void CursorManagerPriority_static_init(void)
{
}
