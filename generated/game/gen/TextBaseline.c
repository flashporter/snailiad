/* flash/text/engine/TextBaseline.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TextBaseline_ASCENT = "ascent";
const char *TextBaseline_DESCENT = "descent";
const char *TextBaseline_IDEOGRAPHIC_BOTTOM = "ideographicBottom";
const char *TextBaseline_IDEOGRAPHIC_CENTER = "ideographicCenter";
const char *TextBaseline_IDEOGRAPHIC_TOP = "ideographicTop";
const char *TextBaseline_ROMAN = "roman";
const char *TextBaseline_USE_DOMINANT_BASELINE = "useDominantBaseline";

const As3Class TextBaseline_class = {
	"TextBaseline", NULL, (void *(*)(void))TextBaseline_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::TextBaseline",
};

TextBaseline *TextBaseline_new(void)
{
	TextBaseline *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextBaseline_class;
	TextBaseline_fields((TextBaseline *)self);
	TextBaseline_ctor(self);
	return self;
}

void TextBaseline_ctor(TextBaseline *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextBaseline_fields(TextBaseline *self)
{
}

void TextBaseline_static_init(void)
{
}
