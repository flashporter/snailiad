/* flash/text/engine/ElementFormat.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef ElementFormat_gcRefs[] = {
	{(uint16_t)offsetof(ElementFormat, fontDescription), 0},
	{(uint16_t)offsetof(ElementFormat, locale), 0},
};
const As3Class ElementFormat_class = {
	"ElementFormat", NULL, NULL,
	.gcRefs = ElementFormat_gcRefs,
	.gcRefCount = 2,
};

ElementFormat *ElementFormat_new(FontDescription *fontDescription, Number fontSize, uint32_t color)
{
	ElementFormat *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ElementFormat_class;
	ElementFormat_fields((ElementFormat *)self);
	ElementFormat_ctor(self, fontDescription, fontSize, color);
	return self;
}

void ElementFormat_ctor(ElementFormat *self, FontDescription *fontDescription, Number fontSize, uint32_t color)
{
	ElementFormat *_t1;
	_t1 = self, AS3_STORE_FIELD(FontDescription *, AS3_NN(ElementFormat *, _t1), AS3_NN(ElementFormat *, _t1)->fontDescription, ((fontDescription != NULL) ? fontDescription : FontDescription_new("_serif", "normal", "normal", "device", "cff", "horizontalStem")));
	self->fontSize = fontSize;
	self->color = color;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ElementFormat_fields(ElementFormat *self)
{
	self->fontSize = NAN;
	self->alpha = 1;
	self->trackingRight = 0;
	AS3_STORE_FIELD(const char *, self, self->locale, "en");
}

void ElementFormat_static_init(void)
{
}
