/* flash/text/engine/CFFHinting.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *CFFHinting_HORIZONTAL_STEM = "horizontalStem";
const char *CFFHinting_NONE = "none";

const As3Class CFFHinting_class = {
	"CFFHinting", NULL, (void *(*)(void))CFFHinting_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::CFFHinting",
};

CFFHinting *CFFHinting_new(void)
{
	CFFHinting *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CFFHinting_class;
	CFFHinting_fields((CFFHinting *)self);
	CFFHinting_ctor(self);
	return self;
}

void CFFHinting_ctor(CFFHinting *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void CFFHinting_fields(CFFHinting *self)
{
}

void CFFHinting_static_init(void)
{
}
