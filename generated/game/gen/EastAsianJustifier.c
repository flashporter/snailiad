/* flash/text/engine/EastAsianJustifier.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT EastAsianJustifier_gvt = {
	.TextJustifier_get_everywhere = (void *)EastAsianJustifier_get_everywhere,
	.TextJustifier_clone = (void *)EastAsianJustifier_clone,
};
static const As3GcRef EastAsianJustifier_gcRefs[] = {
	{(uint16_t)offsetof(EastAsianJustifier, _locale), 0},
	{(uint16_t)offsetof(EastAsianJustifier, lineJustification), 0},
	{(uint16_t)offsetof(EastAsianJustifier, justificationStyle), 0},
};
const As3Class EastAsianJustifier_class = {
	"EastAsianJustifier", &TextJustifier_class, NULL,
	.gvt = &EastAsianJustifier_gvt,
	.gcRefs = EastAsianJustifier_gcRefs,
	.gcRefCount = 3,
	.qualified = "flash.text.engine::EastAsianJustifier",
};

EastAsianJustifier *EastAsianJustifier_new(const char *locale, const char *lineJustification, const char *justificationStyle)
{
	EastAsianJustifier *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EastAsianJustifier_class;
	TextJustifier_fields((TextJustifier *)self);
	EastAsianJustifier_fields((EastAsianJustifier *)self);
	EastAsianJustifier_ctor(self, locale, lineJustification, justificationStyle);
	return self;
}

void EastAsianJustifier_ctor(EastAsianJustifier *self, const char *locale, const char *lineJustification, const char *justificationStyle)
{
	SUPER(TextJustifier_ctor((TextJustifier *)self, locale, lineJustification));
	AS3_STORE_FIELD(const char *, self, self->justificationStyle, justificationStyle);
}

bool EastAsianJustifier_get_everywhere(EastAsianJustifier *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

TextJustifier *EastAsianJustifier_clone(EastAsianJustifier *self)
{
	AS3_SELF(self);
	return (TextJustifier *)EastAsianJustifier_new(TextJustifier_get_locale((TextJustifier *)self), self->lineJustification, self->justificationStyle);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void EastAsianJustifier_fields(EastAsianJustifier *self)
{
	self->composeTrailingIdeographicSpaces = false;
}

void EastAsianJustifier_static_init(void)
{
}
