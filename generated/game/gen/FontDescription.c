/* flash/text/engine/FontDescription.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FontDescription_gcRefs[] = {
	{(uint16_t)offsetof(FontDescription, _fontName), 0},
	{(uint16_t)offsetof(FontDescription, _fontWeight), 0},
	{(uint16_t)offsetof(FontDescription, _fontPosture), 0},
	{(uint16_t)offsetof(FontDescription, _fontLookup), 0},
	{(uint16_t)offsetof(FontDescription, _renderingMode), 0},
	{(uint16_t)offsetof(FontDescription, _cffHinting), 0},
};
const As3Class FontDescription_class = {
	"FontDescription", NULL, NULL,
	.gcRefs = FontDescription_gcRefs,
	.gcRefCount = 6,
	.qualified = "flash.text.engine::FontDescription",
};

FontDescription *FontDescription_new(const char *fontName, const char *fontWeight, const char *fontPosture, const char *fontLookup, const char *renderingMode, const char *cffHinting)
{
	FontDescription *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FontDescription_class;
	FontDescription_fields((FontDescription *)self);
	FontDescription_ctor(self, fontName, fontWeight, fontPosture, fontLookup, renderingMode, cffHinting);
	return self;
}

/* once it is locked it stays as it is: a clone() can be changed */
bool FontDescription_get_locked(FontDescription *self)
{
	AS3_SELF(self);
	return self->_locked;
	return false;
}

/* once it is locked it stays as it is: a clone() can be changed */
void FontDescription_set_locked(FontDescription *self, bool value)
{
	AS3_SELF(self);
	if (!value) {
		FontDescription_own((FontDescription *)self);
	}
	self->_locked = value;
}

void FontDescription_own(FontDescription *self)
{
	AS3_SELF(self);
	if (self->_locked) {
		as3_throw(any_obj(IllegalOperationError_new("Error #2185: The FontDescription object is locked and cannot be modified.", 2185)));
	}
}

const char *FontDescription_get_fontName(FontDescription *self)
{
	AS3_SELF(self);
	return self->_fontName;
	return NULL;
}

void FontDescription_set_fontName(FontDescription *self, const char *value)
{
	AS3_SELF(self);
	FontDescription_own((FontDescription *)self);
	AS3_STORE_FIELD(const char *, self, self->_fontName, value);
}

const char *FontDescription_get_fontWeight(FontDescription *self)
{
	AS3_SELF(self);
	return self->_fontWeight;
	return NULL;
}

void FontDescription_set_fontWeight(FontDescription *self, const char *value)
{
	AS3_SELF(self);
	FontDescription_own((FontDescription *)self);
	AS3_STORE_FIELD(const char *, self, self->_fontWeight, value);
}

const char *FontDescription_get_fontPosture(FontDescription *self)
{
	AS3_SELF(self);
	return self->_fontPosture;
	return NULL;
}

void FontDescription_set_fontPosture(FontDescription *self, const char *value)
{
	AS3_SELF(self);
	FontDescription_own((FontDescription *)self);
	AS3_STORE_FIELD(const char *, self, self->_fontPosture, value);
}

const char *FontDescription_get_fontLookup(FontDescription *self)
{
	AS3_SELF(self);
	return self->_fontLookup;
	return NULL;
}

void FontDescription_set_fontLookup(FontDescription *self, const char *value)
{
	AS3_SELF(self);
	FontDescription_own((FontDescription *)self);
	AS3_STORE_FIELD(const char *, self, self->_fontLookup, value);
}

const char *FontDescription_get_renderingMode(FontDescription *self)
{
	AS3_SELF(self);
	return self->_renderingMode;
	return NULL;
}

void FontDescription_set_renderingMode(FontDescription *self, const char *value)
{
	AS3_SELF(self);
	FontDescription_own((FontDescription *)self);
	AS3_STORE_FIELD(const char *, self, self->_renderingMode, value);
}

const char *FontDescription_get_cffHinting(FontDescription *self)
{
	AS3_SELF(self);
	return self->_cffHinting;
	return NULL;
}

void FontDescription_set_cffHinting(FontDescription *self, const char *value)
{
	AS3_SELF(self);
	FontDescription_own((FontDescription *)self);
	AS3_STORE_FIELD(const char *, self, self->_cffHinting, value);
}

void FontDescription_ctor(FontDescription *self, const char *fontName, const char *fontWeight, const char *fontPosture, const char *fontLookup, const char *renderingMode, const char *cffHinting)
{
	FontDescription_set_fontName(self, fontName);
	FontDescription_set_fontWeight(self, fontWeight);
	FontDescription_set_fontPosture(self, fontPosture);
	FontDescription_set_fontLookup(self, fontLookup);
	FontDescription_set_renderingMode(self, renderingMode);
	FontDescription_set_cffHinting(self, cffHinting);
}

FontDescription *FontDescription_clone(FontDescription *self)
{
	AS3_SELF(self);
	return FontDescription_new(FontDescription_get_fontName(self), FontDescription_get_fontWeight(self), FontDescription_get_fontPosture(self), FontDescription_get_fontLookup(self), FontDescription_get_renderingMode(self), FontDescription_get_cffHinting(self));
	return NULL;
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
	self->_locked = false;
	AS3_STORE_FIELD(const char *, self, self->_fontName, "_serif");
	AS3_STORE_FIELD(const char *, self, self->_fontWeight, FontWeight_NORMAL);
	AS3_STORE_FIELD(const char *, self, self->_fontPosture, FontPosture_NORMAL);
	AS3_STORE_FIELD(const char *, self, self->_fontLookup, FontLookup_DEVICE);
	AS3_STORE_FIELD(const char *, self, self->_renderingMode, RenderingMode_CFF);
	AS3_STORE_FIELD(const char *, self, self->_cffHinting, CFFHinting_HORIZONTAL_STEM);
}

void FontDescription_static_init(void)
{
}
