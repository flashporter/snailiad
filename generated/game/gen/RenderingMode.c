/* flash/text/engine/RenderingMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *RenderingMode_CFF = "cff";
const char *RenderingMode_NORMAL = "normal";

const As3Class RenderingMode_class = {
	"RenderingMode", NULL, (void *(*)(void))RenderingMode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::RenderingMode",
};

RenderingMode *RenderingMode_new(void)
{
	RenderingMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &RenderingMode_class;
	RenderingMode_fields((RenderingMode *)self);
	RenderingMode_ctor(self);
	return self;
}

void RenderingMode_ctor(RenderingMode *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void RenderingMode_fields(RenderingMode *self)
{
}

void RenderingMode_static_init(void)
{
}
