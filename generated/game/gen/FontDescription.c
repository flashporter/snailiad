/* flash/text/engine/FontDescription.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FontDescription_class = {
	"FontDescription", NULL, NULL,
};

FontDescription *FontDescription_new(const char *fontName, const char *fontWeight, const char *fontPosture, const char *fontLookup, const char *renderingMode, const char *cffHinting)
{
	FontDescription *self = as3_alloc_obj(sizeof *self);
	self->klass = &FontDescription_class;
	FontDescription_fields((FontDescription *)self);
	FontDescription_ctor(self, fontName, fontWeight, fontPosture, fontLookup, renderingMode, cffHinting);
	return self;
}

void FontDescription_ctor(FontDescription *self, const char *fontName, const char *fontWeight, const char *fontPosture, const char *fontLookup, const char *renderingMode, const char *cffHinting)
{
	AS3_STORE_FIELD(const char *, self, self->fontName, fontName);
	AS3_STORE_FIELD(const char *, self, self->fontWeight, fontWeight);
	AS3_STORE_FIELD(const char *, self, self->fontPosture, fontPosture);
	AS3_STORE_FIELD(const char *, self, self->fontLookup, fontLookup);
	AS3_STORE_FIELD(const char *, self, self->renderingMode, renderingMode);
	AS3_STORE_FIELD(const char *, self, self->cffHinting, cffHinting);
}

bool FontDescription_isFontCompatible(const char *fontName, const char *fontWeight, const char *fontPosture)
{
	return false;
	return false;
}

bool FontDescription_isDeviceFontCompatible(const char *fontName, const char *fontWeight, const char *fontPosture)
{
	return true;
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void FontDescription_fields(FontDescription *self)
{
	AS3_STORE_FIELD(const char *, self, self->renderingMode, "cff");
	AS3_STORE_FIELD(const char *, self, self->cffHinting, "horizontalStem");
}

void FontDescription_static_init(void)
{
}
