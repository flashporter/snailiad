/* flash/text/engine/TextLineValidity.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TextLineValidity_INVALID = "invalid";
const char *TextLineValidity_POSSIBLY_INVALID = "possiblyInvalid";
const char *TextLineValidity_STATIC = "static";
const char *TextLineValidity_VALID = "valid";

const As3Class TextLineValidity_class = {
	"TextLineValidity", NULL, (void *(*)(void))TextLineValidity_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::TextLineValidity",
};

TextLineValidity *TextLineValidity_new(void)
{
	TextLineValidity *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextLineValidity_class;
	TextLineValidity_fields((TextLineValidity *)self);
	TextLineValidity_ctor(self);
	return self;
}

void TextLineValidity_ctor(TextLineValidity *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextLineValidity_fields(TextLineValidity *self)
{
}

void TextLineValidity_static_init(void)
{
}
