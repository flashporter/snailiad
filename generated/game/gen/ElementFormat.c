/* flash/text/engine/ElementFormat.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef ElementFormat_gcRefs[] = {
	{(uint16_t)offsetof(ElementFormat, _fontDescription), 0},
	{(uint16_t)offsetof(ElementFormat, _textRotation), 0},
	{(uint16_t)offsetof(ElementFormat, _dominantBaseline), 0},
	{(uint16_t)offsetof(ElementFormat, _alignmentBaseline), 0},
	{(uint16_t)offsetof(ElementFormat, _kerning), 0},
	{(uint16_t)offsetof(ElementFormat, _locale), 0},
	{(uint16_t)offsetof(ElementFormat, _breakOpportunity), 0},
	{(uint16_t)offsetof(ElementFormat, _digitCase), 0},
	{(uint16_t)offsetof(ElementFormat, _digitWidth), 0},
	{(uint16_t)offsetof(ElementFormat, _ligatureLevel), 0},
	{(uint16_t)offsetof(ElementFormat, _typographicCase), 0},
};
const As3Class ElementFormat_class = {
	"ElementFormat", NULL, NULL,
	.gcRefs = ElementFormat_gcRefs,
	.gcRefCount = 11,
	.qualified = "flash.text.engine::ElementFormat",
};

ElementFormat *ElementFormat_new(FontDescription *fontDescription, Number fontSize, uint32_t color, Number alpha, const char *textRotation, const char *dominantBaseline, const char *alignmentBaseline, Number baselineShift, const char *kerning, Number trackingRight, Number trackingLeft, const char *locale, const char *breakOpportunity, const char *digitCase, const char *digitWidth, const char *ligatureLevel, const char *typographicCase)
{
	ElementFormat *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ElementFormat_class;
	ElementFormat_fields((ElementFormat *)self);
	ElementFormat_ctor(self, fontDescription, fontSize, color, alpha, textRotation, dominantBaseline, alignmentBaseline, baselineShift, kerning, trackingRight, trackingLeft, locale, breakOpportunity, digitCase, digitWidth, ligatureLevel, typographicCase);
	return self;
}

/* once it is locked it stays as it is: a clone() can be changed */
bool ElementFormat_get_locked(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_locked;
	return false;
}

/* once it is locked it stays as it is: a clone() can be changed */
void ElementFormat_set_locked(ElementFormat *self, bool value)
{
	AS3_SELF(self);
	if (!value) {
		ElementFormat_own((ElementFormat *)self);
	}
	self->_locked = value;
}

void ElementFormat_own(ElementFormat *self)
{
	AS3_SELF(self);
	if (self->_locked) {
		as3_throw(any_obj(IllegalOperationError_new("Error #2184: The ElementFormat object is locked and cannot be modified.", 2184)));
	}
}

FontDescription *ElementFormat_get_fontDescription(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_fontDescription;
	return NULL;
}

void ElementFormat_set_fontDescription(ElementFormat *self, FontDescription *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(FontDescription *, self, self->_fontDescription, value);
}

Number ElementFormat_get_fontSize(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_fontSize;
	return NAN;
}

void ElementFormat_set_fontSize(ElementFormat *self, Number value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	self->_fontSize = value;
}

uint32_t ElementFormat_get_color(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

void ElementFormat_set_color(ElementFormat *self, uint32_t value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	self->_color = value;
}

Number ElementFormat_get_alpha(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

void ElementFormat_set_alpha(ElementFormat *self, Number value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	self->_alpha = value;
}

const char *ElementFormat_get_textRotation(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_textRotation;
	return NULL;
}

void ElementFormat_set_textRotation(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_textRotation, value);
}

const char *ElementFormat_get_dominantBaseline(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_dominantBaseline;
	return NULL;
}

void ElementFormat_set_dominantBaseline(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_dominantBaseline, value);
}

const char *ElementFormat_get_alignmentBaseline(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_alignmentBaseline;
	return NULL;
}

void ElementFormat_set_alignmentBaseline(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_alignmentBaseline, value);
}

Number ElementFormat_get_baselineShift(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_baselineShift;
	return NAN;
}

void ElementFormat_set_baselineShift(ElementFormat *self, Number value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	self->_baselineShift = value;
}

const char *ElementFormat_get_kerning(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_kerning;
	return NULL;
}

void ElementFormat_set_kerning(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_kerning, value);
}

Number ElementFormat_get_trackingRight(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_trackingRight;
	return NAN;
}

void ElementFormat_set_trackingRight(ElementFormat *self, Number value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	self->_trackingRight = value;
}

Number ElementFormat_get_trackingLeft(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_trackingLeft;
	return NAN;
}

void ElementFormat_set_trackingLeft(ElementFormat *self, Number value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	self->_trackingLeft = value;
}

const char *ElementFormat_get_locale(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_locale;
	return NULL;
}

void ElementFormat_set_locale(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_locale, value);
}

const char *ElementFormat_get_breakOpportunity(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_breakOpportunity;
	return NULL;
}

void ElementFormat_set_breakOpportunity(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_breakOpportunity, value);
}

const char *ElementFormat_get_digitCase(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_digitCase;
	return NULL;
}

void ElementFormat_set_digitCase(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_digitCase, value);
}

const char *ElementFormat_get_digitWidth(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_digitWidth;
	return NULL;
}

void ElementFormat_set_digitWidth(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_digitWidth, value);
}

const char *ElementFormat_get_ligatureLevel(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_ligatureLevel;
	return NULL;
}

void ElementFormat_set_ligatureLevel(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_ligatureLevel, value);
}

const char *ElementFormat_get_typographicCase(ElementFormat *self)
{
	AS3_SELF(self);
	return self->_typographicCase;
	return NULL;
}

void ElementFormat_set_typographicCase(ElementFormat *self, const char *value)
{
	AS3_SELF(self);
	ElementFormat_own((ElementFormat *)self);
	AS3_STORE_FIELD(const char *, self, self->_typographicCase, value);
}

void ElementFormat_ctor(ElementFormat *self, FontDescription *fontDescription, Number fontSize, uint32_t color, Number alpha, const char *textRotation, const char *dominantBaseline, const char *alignmentBaseline, Number baselineShift, const char *kerning, Number trackingRight, Number trackingLeft, const char *locale, const char *breakOpportunity, const char *digitCase, const char *digitWidth, const char *ligatureLevel, const char *typographicCase)
{
	ElementFormat *_t1;
	FontDescription *_t2;
	_t1 = self, ElementFormat_set_fontDescription(_t1, (_t2 = ((fontDescription != NULL) ? fontDescription : FontDescription_new("_serif", "normal", "normal", "device", "cff", "horizontalStem"))));
	ElementFormat_set_fontSize(self, fontSize);
	ElementFormat_set_color(self, color);
	ElementFormat_set_alpha(self, alpha);
	ElementFormat_set_textRotation(self, textRotation);
	ElementFormat_set_dominantBaseline(self, dominantBaseline);
	ElementFormat_set_alignmentBaseline(self, alignmentBaseline);
	ElementFormat_set_baselineShift(self, baselineShift);
	ElementFormat_set_kerning(self, kerning);
	ElementFormat_set_trackingRight(self, trackingRight);
	ElementFormat_set_trackingLeft(self, trackingLeft);
	ElementFormat_set_locale(self, locale);
	ElementFormat_set_breakOpportunity(self, breakOpportunity);
	ElementFormat_set_digitCase(self, digitCase);
	ElementFormat_set_digitWidth(self, digitWidth);
	ElementFormat_set_ligatureLevel(self, ligatureLevel);
	ElementFormat_set_typographicCase(self, typographicCase);
}

ElementFormat *ElementFormat_clone(ElementFormat *self)
{
	FontDescription *_t1;
	AS3_SELF(self);
	return (_t1 = FontDescription_clone((FontDescription *)(ElementFormat_get_fontDescription(self))), ElementFormat_new(_t1, ElementFormat_get_fontSize(self), ElementFormat_get_color(self), ElementFormat_get_alpha(self), ElementFormat_get_textRotation(self), ElementFormat_get_dominantBaseline(self), ElementFormat_get_alignmentBaseline(self), ElementFormat_get_baselineShift(self), ElementFormat_get_kerning(self), ElementFormat_get_trackingRight(self), ElementFormat_get_trackingLeft(self), ElementFormat_get_locale(self), ElementFormat_get_breakOpportunity(self), ElementFormat_get_digitCase(self), ElementFormat_get_digitWidth(self), ElementFormat_get_ligatureLevel(self), ElementFormat_get_typographicCase(self)));
	return NULL;
}

/* ADAPTATION: the ready made fonts have an ascent and a descent only: the other places are the usual parts of the size */
FontMetrics *ElementFormat_getFontMetrics(ElementFormat *self)
{
	Number up = NAN;
	Number down = NAN;
	Number line = NAN;
	Number _t1;
	Number _t2;
	Rectangle *_t3;
	AS3_SELF(self);
	up = TextRender_ascent(FontDescription_get_fontName(ElementFormat_get_fontDescription(self)), AS3_INT(ElementFormat_get_fontSize(self)));
	down = TextRender_descent(FontDescription_get_fontName(ElementFormat_get_fontDescription(self)), AS3_INT(ElementFormat_get_fontSize(self)));
	line = Math_max(1, ((Number)(ElementFormat_get_fontSize(self)) / 20));
	return (_t3 = (_t2 = (_t1 = ((-up) * ElementFormat_get_fontSize(self)), ((Number)_t1 / (Math_max(1, (up + down))))), Rectangle_alloc(0, _t2, ElementFormat_get_fontSize(self), ElementFormat_get_fontSize(self))), FontMetrics_new(_t3, ((Number)(-up) / 3), line, ((Number)down / 3), line, ((Number)(ElementFormat_get_fontSize(self)) / 5), 0.6, ((Number)(-(ElementFormat_get_fontSize(self))) / 3), 0.6));
	return NULL;
}

/* the text as it is drawn */
const char *ElementFormat_cased(ElementFormat *self, const char *text)
{
	AS3_SELF(self);
	return ((as3_streq(ElementFormat_get_typographicCase(self), TypographicCase_UPPERCASE) || as3_streq(ElementFormat_get_typographicCase(self), TypographicCase_CAPS)) ? as3_str_toUpperCase(AS3_NN(const char *, text)) : (as3_streq(ElementFormat_get_typographicCase(self), TypographicCase_LOWERCASE) ? as3_str_toLowerCase(AS3_NN(const char *, text)) : text));
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ElementFormat_fields(ElementFormat *self)
{
	self->_locked = false;
	AS3_STORE_FIELD(FontDescription *, self, self->_fontDescription, NULL);
	self->_fontSize = 12;
	self->_color = 0;
	self->_alpha = 1;
	AS3_STORE_FIELD(const char *, self, self->_textRotation, TextRotation_AUTO);
	AS3_STORE_FIELD(const char *, self, self->_dominantBaseline, TextBaseline_ROMAN);
	AS3_STORE_FIELD(const char *, self, self->_alignmentBaseline, TextBaseline_USE_DOMINANT_BASELINE);
	self->_baselineShift = 0;
	AS3_STORE_FIELD(const char *, self, self->_kerning, Kerning_ON);
	self->_trackingRight = 0;
	self->_trackingLeft = 0;
	AS3_STORE_FIELD(const char *, self, self->_locale, "en");
	AS3_STORE_FIELD(const char *, self, self->_breakOpportunity, BreakOpportunity_AUTO);
	AS3_STORE_FIELD(const char *, self, self->_digitCase, DigitCase_DEFAULT);
	AS3_STORE_FIELD(const char *, self, self->_digitWidth, DigitWidth_DEFAULT);
	AS3_STORE_FIELD(const char *, self, self->_ligatureLevel, LigatureLevel_COMMON);
	AS3_STORE_FIELD(const char *, self, self->_typographicCase, TypographicCase_DEFAULT);
}

void ElementFormat_static_init(void)
{
}
