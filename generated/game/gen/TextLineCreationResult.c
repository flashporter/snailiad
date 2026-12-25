/* flash/text/engine/TextLineCreationResult.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TextLineCreationResult_COMPLETE = "complete";
const char *TextLineCreationResult_EMERGENCY = "emergency";
const char *TextLineCreationResult_INSUFFICIENT_WIDTH = "insufficientWidth";
const char *TextLineCreationResult_SUCCESS = "success";

const As3Class TextLineCreationResult_class = {
	"TextLineCreationResult", NULL, (void *(*)(void))TextLineCreationResult_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::TextLineCreationResult",
};

TextLineCreationResult *TextLineCreationResult_new(void)
{
	TextLineCreationResult *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextLineCreationResult_class;
	TextLineCreationResult_fields((TextLineCreationResult *)self);
	TextLineCreationResult_ctor(self);
	return self;
}

void TextLineCreationResult_ctor(TextLineCreationResult *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextLineCreationResult_fields(TextLineCreationResult *self)
{
}

void TextLineCreationResult_static_init(void)
{
}
