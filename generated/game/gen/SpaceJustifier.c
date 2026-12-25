/* flash/text/engine/SpaceJustifier.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT SpaceJustifier_gvt = {
	.TextJustifier_get_everywhere = (void *)SpaceJustifier_get_everywhere,
	.TextJustifier_clone = (void *)SpaceJustifier_clone,
};
static const As3GcRef SpaceJustifier_gcRefs[] = {
	{(uint16_t)offsetof(SpaceJustifier, _locale), 0},
	{(uint16_t)offsetof(SpaceJustifier, lineJustification), 0},
};
const As3Class SpaceJustifier_class = {
	"SpaceJustifier", &TextJustifier_class, NULL,
	.gvt = &SpaceJustifier_gvt,
	.gcRefs = SpaceJustifier_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.text.engine::SpaceJustifier",
};

SpaceJustifier *SpaceJustifier_new(const char *locale, const char *lineJustification, bool letterSpacing)
{
	SpaceJustifier *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SpaceJustifier_class;
	TextJustifier_fields((TextJustifier *)self);
	SpaceJustifier_fields((SpaceJustifier *)self);
	SpaceJustifier_ctor(self, locale, lineJustification, letterSpacing);
	return self;
}

void SpaceJustifier_ctor(SpaceJustifier *self, const char *locale, const char *lineJustification, bool letterSpacing)
{
	SUPER(TextJustifier_ctor((TextJustifier *)self, locale, lineJustification));
	self->letterSpacing = letterSpacing;
}

bool SpaceJustifier_get_everywhere(SpaceJustifier *self)
{
	AS3_SELF(self);
	return self->letterSpacing;
	return false;
}

TextJustifier *SpaceJustifier_clone(SpaceJustifier *self)
{
	SpaceJustifier *c = NULL;
	AS3_SELF(self);
	c = SpaceJustifier_new(TextJustifier_get_locale((TextJustifier *)self), self->lineJustification, self->letterSpacing);
	AS3_NN(SpaceJustifier *, c)->minimumSpacing = self->minimumSpacing;
	AS3_NN(SpaceJustifier *, c)->optimumSpacing = self->optimumSpacing;
	AS3_NN(SpaceJustifier *, c)->maximumSpacing = self->maximumSpacing;
	return (TextJustifier *)c;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SpaceJustifier_fields(SpaceJustifier *self)
{
	self->minimumSpacing = 0.5;
	self->optimumSpacing = 1;
	self->maximumSpacing = 1.5;
}

void SpaceJustifier_static_init(void)
{
}
