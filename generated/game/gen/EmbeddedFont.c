/* mx/core/EmbeddedFont.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *EmbeddedFont_VERSION = "4.1.0.16076";

static const As3GcRef EmbeddedFont_gcRefs[] = {
	{(uint16_t)offsetof(EmbeddedFont, _fontName), 0},
	{(uint16_t)offsetof(EmbeddedFont, _fontStyle), 0},
};
const As3Class EmbeddedFont_class = {
	"EmbeddedFont", NULL, NULL,
	.gcRefs = EmbeddedFont_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.core::EmbeddedFont",
};

EmbeddedFont *EmbeddedFont_new(const char *param1, bool param2, bool param3)
{
	EmbeddedFont *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EmbeddedFont_class;
	EmbeddedFont_ctor(self, param1, param2, param3);
	return self;
}

void EmbeddedFont_ctor(EmbeddedFont *self, const char *param1, bool param2, bool param3)
{
	/* super() */ (void)0;
	EmbeddedFont_initialize((EmbeddedFont *)self, param1, param2, param3);
}

bool EmbeddedFont_get_bold(EmbeddedFont *self)
{
	AS3_SELF(self);
	return self->_bold;
	return false;
}

const char *EmbeddedFont_get_fontName(EmbeddedFont *self)
{
	AS3_SELF(self);
	return self->_fontName;
	return NULL;
}

const char *EmbeddedFont_get_fontStyle(EmbeddedFont *self)
{
	AS3_SELF(self);
	return self->_fontStyle;
	return NULL;
}

bool EmbeddedFont_get_italic(EmbeddedFont *self)
{
	AS3_SELF(self);
	return self->_italic;
	return false;
}

void EmbeddedFont_initialize(EmbeddedFont *self, const char *param1, bool param2, bool param3)
{
	EmbeddedFont *_t1;
	AS3_SELF(self);
	self->_bold = param2;
	self->_italic = param3;
	AS3_STORE_FIELD(const char *, self, self->_fontName, param1);
	_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(EmbeddedFont *, _t1), AS3_NN(EmbeddedFont *, _t1)->_fontStyle, V_IEmbeddedFontRegistry_getFontStyle(((EmbeddedFontRegistry_inited ? (void)0 : EmbeddedFontRegistry_static_init()), EmbeddedFontRegistry_getInstance()), param2, param3));
}

void EmbeddedFont_static_init(void)
{
}
