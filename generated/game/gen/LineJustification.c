/* flash/text/engine/LineJustification.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *LineJustification_ALL_BUT_LAST = "allButLast";
const char *LineJustification_ALL_BUT_MANDATORY_BREAK = "allButMandatoryBreak";
const char *LineJustification_ALL_INCLUDING_LAST = "allIncludingLast";
const char *LineJustification_UNJUSTIFIED = "unjustified";

const As3Class LineJustification_class = {
	"LineJustification", NULL, (void *(*)(void))LineJustification_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::LineJustification",
};

LineJustification *LineJustification_new(void)
{
	LineJustification *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LineJustification_class;
	LineJustification_fields((LineJustification *)self);
	LineJustification_ctor(self);
	return self;
}

void LineJustification_ctor(LineJustification *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void LineJustification_fields(LineJustification *self)
{
}

void LineJustification_static_init(void)
{
}
