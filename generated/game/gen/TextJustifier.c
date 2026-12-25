/* flash/text/engine/TextJustifier.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT TextJustifier_gvt = {
	.TextJustifier_get_everywhere = (void *)TextJustifier_get_everywhere,
	.TextJustifier_clone = (void *)TextJustifier_clone,
};
static const As3GcRef TextJustifier_gcRefs[] = {
	{(uint16_t)offsetof(TextJustifier, _locale), 0},
	{(uint16_t)offsetof(TextJustifier, lineJustification), 0},
};
const As3Class TextJustifier_class = {
	"TextJustifier", NULL, NULL,
	.gvt = &TextJustifier_gvt,
	.gcRefs = TextJustifier_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.text.engine::TextJustifier",
};

TextJustifier *TextJustifier_new(const char *locale, const char *lineJustification)
{
	TextJustifier *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TextJustifier_class;
	TextJustifier_fields((TextJustifier *)self);
	TextJustifier_ctor(self, locale, lineJustification);
	return self;
}

void TextJustifier_ctor(TextJustifier *self, const char *locale, const char *lineJustification)
{
	AS3_STORE_FIELD(const char *, self, self->_locale, locale);
	AS3_STORE_FIELD(const char *, self, self->lineJustification, lineJustification);
}

const char *TextJustifier_get_locale(TextJustifier *self)
{
	AS3_SELF(self);
	return self->_locale;
	return NULL;
}

TextJustifier *TextJustifier_clone(TextJustifier *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

/* between letters too, not at the spaces only */
bool TextJustifier_get_everywhere(TextJustifier *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

TextJustifier *TextJustifier_getJustifierForLocale(const char *locale)
{
	const char *language = NULL;
	language = ((locale == NULL) ? "" : as3_str_substr(AS3_NN(const char *, locale), 0, 2));
	return (((as3_streq(language, "ja") || as3_streq(language, "zh")) || as3_streq(language, "ko")) ? (TextJustifier *)EastAsianJustifier_new(locale, "allButLast", "pushInKinsoku") : (TextJustifier *)SpaceJustifier_new(locale, "unjustified", false));
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TextJustifier_fields(TextJustifier *self)
{
}

void TextJustifier_static_init(void)
{
}
