/* flash/text/engine/FontMetrics.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FontMetrics_gcRefs[] = {
	{(uint16_t)offsetof(FontMetrics, emBox), 0},
};
const As3Class FontMetrics_class = {
	"FontMetrics", NULL, NULL,
	.gcRefs = FontMetrics_gcRefs,
	.gcRefCount = 1,
	.qualified = "flash.text.engine::FontMetrics",
};

FontMetrics *FontMetrics_new(Rectangle *emBox, Number strikethroughOffset, Number strikethroughThickness, Number underlineOffset, Number underlineThickness, Number subscriptOffset, Number subscriptScale, Number superscriptOffset, Number superscriptScale)
{
	FontMetrics *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FontMetrics_class;
	FontMetrics_fields((FontMetrics *)self);
	FontMetrics_ctor(self, emBox, strikethroughOffset, strikethroughThickness, underlineOffset, underlineThickness, subscriptOffset, subscriptScale, superscriptOffset, superscriptScale);
	return self;
}

void FontMetrics_ctor(FontMetrics *self, Rectangle *emBox, Number strikethroughOffset, Number strikethroughThickness, Number underlineOffset, Number underlineThickness, Number subscriptOffset, Number subscriptScale, Number superscriptOffset, Number superscriptScale)
{
	AS3_STORE_FIELD(Rectangle *, self, self->emBox, emBox);
	self->strikethroughOffset = strikethroughOffset;
	self->strikethroughThickness = strikethroughThickness;
	self->underlineOffset = underlineOffset;
	self->underlineThickness = underlineThickness;
	self->subscriptOffset = subscriptOffset;
	self->subscriptScale = subscriptScale;
	self->superscriptOffset = superscriptOffset;
	self->superscriptScale = superscriptScale;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FontMetrics_fields(FontMetrics *self)
{
	self->strikethroughOffset = NAN;
	self->strikethroughThickness = NAN;
	self->underlineOffset = NAN;
	self->underlineThickness = NAN;
	self->subscriptOffset = NAN;
	self->subscriptScale = NAN;
	self->superscriptOffset = NAN;
	self->superscriptScale = NAN;
}

void FontMetrics_static_init(void)
{
}
