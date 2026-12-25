/* mx/core/UITextFormat.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */

bool UITextFormat_noEmbeddedFonts;
void *UITextFormat__embeddedFontRegistry;
void *UITextFormat__textFieldFactory;
const char *UITextFormat_VERSION = "4.1.0.16076";

static const As3GcRef UITextFormat_gcRefs[] = {
	{(uint16_t)offsetof(UITextFormat, font), 0},
	{(uint16_t)offsetof(UITextFormat, size), 1},
	{(uint16_t)offsetof(UITextFormat, color), 1},
	{(uint16_t)offsetof(UITextFormat, bold), 1},
	{(uint16_t)offsetof(UITextFormat, italic), 1},
	{(uint16_t)offsetof(UITextFormat, underline), 1},
	{(uint16_t)offsetof(UITextFormat, url), 0},
	{(uint16_t)offsetof(UITextFormat, target), 0},
	{(uint16_t)offsetof(UITextFormat, align), 0},
	{(uint16_t)offsetof(UITextFormat, leftMargin), 1},
	{(uint16_t)offsetof(UITextFormat, rightMargin), 1},
	{(uint16_t)offsetof(UITextFormat, indent), 1},
	{(uint16_t)offsetof(UITextFormat, leading), 1},
	{(uint16_t)offsetof(UITextFormat, letterSpacing), 1},
	{(uint16_t)offsetof(UITextFormat, kerning), 1},
	{(uint16_t)offsetof(UITextFormat, blockIndent), 1},
	{(uint16_t)offsetof(UITextFormat, bullet), 1},
	{(uint16_t)offsetof(UITextFormat, tabStops), 0},
	{(uint16_t)offsetof(UITextFormat, display), 0},
	{(uint16_t)offsetof(UITextFormat, systemManager), 0},
	{(uint16_t)offsetof(UITextFormat, antiAliasType), 0},
	{(uint16_t)offsetof(UITextFormat, direction), 0},
	{(uint16_t)offsetof(UITextFormat, gridFitType), 0},
	{(uint16_t)offsetof(UITextFormat, locale), 0},
	{(uint16_t)offsetof(UITextFormat, _moduleFactory), 0},
};
const As3Class UITextFormat_class = {
	"UITextFormat", &TextFormat_class, NULL,
	.gcRefs = UITextFormat_gcRefs,
	.gcRefCount = 25,
	.qualified = "mx.core::UITextFormat",
};

UITextFormat *UITextFormat_new(void *param1, const char *param2, Any param3, Any param4, Any param5, Any param6, Any param7, const char *param8, const char *param9, const char *param10, Any param11, Any param12, Any param13, Any param14)
{
	UITextFormat *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UITextFormat_class;
	TextFormat_fields((TextFormat *)self);
	self->sharpness = NAN;
	self->thickness = NAN;
	self->useFTE = false;
	UITextFormat_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10, param11, param12, param13, param14);
	return self;
}

void UITextFormat_ctor(UITextFormat *self, void *param1, const char *param2, Any param3, Any param4, Any param5, Any param6, Any param7, const char *param8, const char *param9, const char *param10, Any param11, Any param12, Any param13, Any param14)
{
	AS3_STORE_FIELD(void *, self, self->systemManager, param1);
	SUPER(TextFormat_ctor((TextFormat *)self, param2, param3, param4, param5, param6, param7, param8, param9, param10, param11, param12, param13, param14));
}

void *UITextFormat_get_embeddedFontRegistry(void)
{
	void *_t2;
	if (!(UITextFormat__embeddedFontRegistry != NULL) && !UITextFormat_noEmbeddedFonts) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				UITextFormat__embeddedFontRegistry = (void *)(_t2 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.core::IEmbeddedFontRegistry")))), _t2 == NULL || as3_is_IEmbeddedFontRegistry(_t2) ? (IEmbeddedFontRegistry *)_t2 : (IEmbeddedFontRegistry *)as3_cast_fail(any_obj(_t2), "IEmbeddedFontRegistry"));
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				UITextFormat_noEmbeddedFonts = true;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
	return UITextFormat__embeddedFontRegistry;
	return NULL;
}

void *UITextFormat_get_textFieldFactory(void)
{
	void *_t1;
	if (!(UITextFormat__textFieldFactory != NULL)) {
		UITextFormat__textFieldFactory = (void *)(_t1 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.core::ITextFieldFactory")))), _t1 == NULL || as3_is_ITextFieldFactory(_t1) ? (ITextFieldFactory *)_t1 : (ITextFieldFactory *)as3_cast_fail(any_obj(_t1), "ITextFieldFactory"));
	}
	return UITextFormat__textFieldFactory;
	return NULL;
}

void *UITextFormat_get_moduleFactory(UITextFormat *self)
{
	AS3_SELF(self);
	return self->_moduleFactory;
	return NULL;
}

void UITextFormat_set_moduleFactory(UITextFormat *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_moduleFactory, param1);
}

TextLineMetrics *UITextFormat_measureText(UITextFormat *self, const char *param1, bool param2)
{
	AS3_SELF(self);
	return UITextFormat_measure((UITextFormat *)self, param1, false, param2);
	return NULL;
}

TextLineMetrics *UITextFormat_measureHTMLText(UITextFormat *self, const char *param1, bool param2)
{
	AS3_SELF(self);
	return UITextFormat_measure((UITextFormat *)self, param1, true, param2);
	return NULL;
}

TextLineMetrics *UITextFormat_measure(UITextFormat *self, const char *param1, bool param2, bool param3)
{
	bool _loc4_ = false;
	void *_loc5_ = NULL;
	Any _loc6_ = ANY_NULL;
	TextLineMetrics *_loc7_ = NULL;
	TextLineMetrics *_t1;
	TextLineMetrics *_t2;
	AS3_SELF(self);
	if (!(as3_str_truthy(param1))) {
		param1 = "";
	}
	_loc4_ = false;
	_loc5_ = ((UITextFormat_noEmbeddedFonts || !(UITextFormat_get_embeddedFontRegistry() != NULL)) ? NULL : V_IEmbeddedFontRegistry_getAssociatedModuleFactory(UITextFormat_get_embeddedFontRegistry(), self->font, any_to_bool(self->bold), any_to_bool(self->italic), any_obj(self), UITextFormat_get_moduleFactory(self), self->systemManager, any_bool(self->useFTE)));
	_loc4_ = (_loc5_ != NULL);
	if (_loc5_ == NULL) {
		_loc5_ = self->systemManager;
	}
	_loc6_ = (self->useFTE ? V_ITextFieldFactory_createFTETextField(UITextFormat_get_textFieldFactory(), _loc5_) : any_obj(V_ITextFieldFactory_createTextField(UITextFormat_get_textFieldFactory(), _loc5_)));
	if (param2) {
		dyn_set_site(&_dx1, &UITextFormat_class, _loc6_, "htmlText", any_str(""));
	} else {
		dyn_set_site(&_dx2, &UITextFormat_class, _loc6_, "text", any_str(""));
	}
	dyn_set_site(&_dx3, &UITextFormat_class, _loc6_, "defaultTextFormat", any_obj(self));
	dyn_set_site(&_dx4, &UITextFormat_class, _loc6_, "embedFonts", any_bool(_loc4_));
	if (!self->useFTE) {
		dyn_set_site(&_dx5, &UITextFormat_class, _loc6_, "antiAliasType", any_str(self->antiAliasType));
		dyn_set_site(&_dx6, &UITextFormat_class, _loc6_, "gridFitType", any_str(self->gridFitType));
		dyn_set_site(&_dx7, &UITextFormat_class, _loc6_, "sharpness", any_num(self->sharpness));
		dyn_set_site(&_dx8, &UITextFormat_class, _loc6_, "thickness", any_num(self->thickness));
	} else {
		dyn_set_site(&_dx9, &UITextFormat_class, _loc6_, "direction", any_str(self->direction));
		dyn_set_site(&_dx10, &UITextFormat_class, _loc6_, "locale", any_str(self->locale));
	}
	if (param2) {
		dyn_set_site(&_dx11, &UITextFormat_class, _loc6_, "htmlText", any_str(param1));
	} else {
		dyn_set_site(&_dx12, &UITextFormat_class, _loc6_, "text", any_str(param1));
	}
	_loc7_ = AS3_ANY_TO(TextLineMetrics *, dyn_callv_site(&_dx13, &UITextFormat_class, _loc6_, "getLineMetrics", 1, (Any[]){any_num(0)}), &TextLineMetrics_class);
	if (!any_is_null(self->indent)) {
		AS3_NN(TextLineMetrics *, _loc7_)->width = any_to_num(any_add(any_num(AS3_NN(TextLineMetrics *, _loc7_)->width), self->indent));
	}
	if (param3) {
		_t1 = _loc7_, AS3_NN(TextLineMetrics *, _t1)->width = ceil(AS3_NN(TextLineMetrics *, _loc7_)->width);
		_t2 = _loc7_, AS3_NN(TextLineMetrics *, _t2)->height = ceil(AS3_NN(TextLineMetrics *, _loc7_)->height);
	}
	return _loc7_;
	return NULL;
}

void UITextFormat_copyFrom(UITextFormat *self, TextFormat *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->font, AS3_NN(TextFormat *, param1)->font);
	AS3_STORE_WB_ANY(self->size, AS3_NN(TextFormat *, param1)->size);
	AS3_STORE_WB_ANY(self->color, AS3_NN(TextFormat *, param1)->color);
	AS3_STORE_WB_ANY(self->bold, AS3_NN(TextFormat *, param1)->bold);
	AS3_STORE_WB_ANY(self->italic, AS3_NN(TextFormat *, param1)->italic);
	AS3_STORE_WB_ANY(self->underline, AS3_NN(TextFormat *, param1)->underline);
	AS3_STORE_FIELD(const char *, self, self->url, AS3_NN(TextFormat *, param1)->url);
	AS3_STORE_FIELD(const char *, self, self->target, AS3_NN(TextFormat *, param1)->target);
	AS3_STORE_FIELD(const char *, self, self->align, AS3_NN(TextFormat *, param1)->align);
	AS3_STORE_WB_ANY(self->leftMargin, AS3_NN(TextFormat *, param1)->leftMargin);
	AS3_STORE_WB_ANY(self->rightMargin, AS3_NN(TextFormat *, param1)->rightMargin);
	AS3_STORE_WB_ANY(self->indent, AS3_NN(TextFormat *, param1)->indent);
	AS3_STORE_WB_ANY(self->leading, AS3_NN(TextFormat *, param1)->leading);
	AS3_STORE_WB_ANY(self->letterSpacing, AS3_NN(TextFormat *, param1)->letterSpacing);
	AS3_STORE_WB_ANY(self->blockIndent, AS3_NN(TextFormat *, param1)->blockIndent);
	AS3_STORE_WB_ANY(self->bullet, AS3_NN(TextFormat *, param1)->bullet);
	AS3_STORE_FIELD(const char *, self, self->display, AS3_NN(TextFormat *, param1)->display);
	AS3_STORE_WB_ANY(self->indent, AS3_NN(TextFormat *, param1)->indent);
	AS3_STORE_WB_ANY(self->kerning, AS3_NN(TextFormat *, param1)->kerning);
	AS3_STORE_FIELD(As3List *, self, self->tabStops, AS3_NN(TextFormat *, param1)->tabStops);
}

void UITextFormat_static_init(void)
{
}
