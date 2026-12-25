/* spark/utils/FTETextUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

TextFormat *FTETextUtil_staticTextFormat;
bool FTETextUtil_noEmbeddedFonts;
void *FTETextUtil__embeddedFontRegistry;
const char *FTETextUtil_VERSION = "4.1.0.16076";

const As3Class FTETextUtil_class = {
	"FTETextUtil", NULL, (void *(*)(void))FTETextUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "spark.utils::FTETextUtil",
};

FTETextUtil *FTETextUtil_new(void)
{
	FTETextUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FTETextUtil_class;
	FTETextUtil_ctor(self);
	return self;
}

void FTETextUtil_ctor(FTETextUtil *self)
{
	/* super() */ (void)0;
}

void *FTETextUtil_get_embeddedFontRegistry(void)
{
	void *_t2;
	if (!(FTETextUtil__embeddedFontRegistry != NULL) && !FTETextUtil_noEmbeddedFonts) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				FTETextUtil__embeddedFontRegistry = (void *)(_t2 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.core::IEmbeddedFontRegistry")))), _t2 == NULL || as3_is_IEmbeddedFontRegistry(_t2) ? (IEmbeddedFontRegistry *)_t2 : (IEmbeddedFontRegistry *)as3_cast_fail(any_obj(_t2), "IEmbeddedFontRegistry"));
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
				FTETextUtil_noEmbeddedFonts = true;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
	return FTETextUtil__embeddedFontRegistry;
	return NULL;
}

Number FTETextUtil_calculateFontBaseline(void *param1, Number param2, void *param3)
{
	void *_loc5_ = NULL;
	const char *_loc6_ = NULL;
	TextLine *_loc10_ = NULL;
	void *_loc11_ = NULL;
	FontDescription *_loc4_ = NULL;
	ElementFormat *_loc7_ = NULL;
	TextElement *_loc8_ = NULL;
	TextBlock *_loc9_ = NULL;
	ElementFormat *_t1;
	Any _t2;
	void *_t3;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc10_ = NULL;
	_loc11_ = NULL;
	_loc4_ = FontDescription_new("_serif", "normal", "normal", "device", "cff", "horizontalStem");
	_loc6_ = any_coerce_str(V_IStyleClient_getStyle(param1, "cffHinting"));
	if (_loc6_ != NULL) {
		FontDescription_set_cffHinting(_loc4_, _loc6_);
	}
	_loc6_ = any_coerce_str(V_IStyleClient_getStyle(param1, "fontFamily"));
	if (_loc6_ != NULL) {
		FontDescription_set_fontName(_loc4_, _loc6_);
	}
	_loc6_ = any_coerce_str(V_IStyleClient_getStyle(param1, "fontLookup"));
	if (_loc6_ != NULL) {
		if (as3_streq(_loc6_, "auto")) {
			_loc5_ = FTETextUtil_getEmbeddedFontContext(param1, param3);
			_loc6_ = ((_loc5_ != NULL) ? FontLookup_EMBEDDED_CFF : FontLookup_DEVICE);
		}
		FontDescription_set_fontLookup(_loc4_, _loc6_);
	}
	_loc6_ = any_coerce_str(V_IStyleClient_getStyle(param1, "fontStyle"));
	if (_loc6_ != NULL) {
		FontDescription_set_fontPosture(_loc4_, _loc6_);
	}
	_loc6_ = any_coerce_str(V_IStyleClient_getStyle(param1, "fontWeight"));
	if (_loc6_ != NULL) {
		FontDescription_set_fontWeight(_loc4_, _loc6_);
	}
	_loc7_ = ElementFormat_new(NULL, 12, AS3_UINT(0x000000), 1, "auto", "roman", "useDominantBaseline", 0.0, "on", 0.0, 0.0, "en", "auto", "default", "default", "common", "default");
	ElementFormat_set_fontDescription(_loc7_, _loc4_);
	_t1 = _loc7_, ElementFormat_set_fontSize(_t1, any_to_num((_t2 = V_IStyleClient_getStyle(param1, "fontSize"))));
	_loc8_ = TextElement_new(NULL, NULL, NULL, "rotate0");
	ContentElement_set_elementFormat((ContentElement *)_loc8_, _loc7_);
	TextElement_set_text(_loc8_, "Wj");
	_loc9_ = TextBlock_new(NULL, NULL, NULL, "rotate0", "roman", 0, true, NULL, 12);
	TextBlock_set_content(_loc9_, (ContentElement *)_loc8_);
	if (_loc5_ != NULL) {
		_loc11_ = (void *)(_t3 = _loc5_, _t3 == NULL || as3_is_ISWFContext(_t3) ? (ISWFContext *)_t3 : (ISWFContext *)as3_cast_fail(any_obj(_t3), "ISWFContext"));
		_loc10_ = AS3_ANY_TO(TextLine *, V_ISWFContext_callInContext(_loc11_, any_fn(_loc9_, (void *)TextBlock_createTextLine), any_obj(_loc9_), LIST(any_obj(NULL), any_num(1000)), true), &TextLine_class);
	} else {
		_loc10_ = TextBlock_createTextLine((TextBlock *)_loc9_, NULL, 1000, 0.0, false);
	}
	if (param2 < ((2 + TextLine_get_ascent(_loc10_)) + 2)) {
		return AS3_INT((param2 + ((Number)((TextLine_get_ascent(_loc10_) - param2)) / 2)));
	}
	return (2 + TextLine_get_ascent(_loc10_));
	return NAN;
}

void *FTETextUtil_getEmbeddedFontContext(void *param1, void *param2)
{
	void *_loc3_ = NULL;
	const char *_loc5_ = NULL;
	bool _loc6_ = false;
	bool _loc7_ = false;
	void *_loc8_ = NULL;
	void *_loc9_ = NULL;
	const char *_loc4_ = NULL;
	void *_t1;
	void *_t2;
	void *_t3;
	_loc3_ = NULL;
	_loc5_ = NULL;
	_loc6_ = false;
	_loc7_ = false;
	_loc8_ = NULL;
	_loc9_ = NULL;
	_loc4_ = any_coerce_str(V_IStyleClient_getStyle(param1, "fontLookup"));
	if (!as3_streq(_loc4_, FontLookup_DEVICE)) {
		_loc5_ = any_coerce_str(V_IStyleClient_getStyle(param1, "fontFamily"));
		_loc6_ = as3_streq(any_to_str(V_IStyleClient_getStyle(param1, "fontWeight")), "bold");
		_loc7_ = as3_streq(any_to_str(V_IStyleClient_getStyle(param1, "fontStyle")), "italic");
		if ((param2 != NULL) && as3_is_ISystemManager(param2)) {
			_loc8_ = (void *)(_t1 = param2, _t1 == NULL || as3_is_ISystemManager(_t1) ? (ISystemManager *)_t1 : (ISystemManager *)as3_cast_fail(any_obj(_t1), "ISystemManager"));
		} else if (as3_is_IUIComponent(param1)) {
			_loc9_ = (void *)(_t2 = param1, _t2 == NULL || as3_is_IUIComponent(_t2) ? (IUIComponent *)_t2 : (IUIComponent *)as3_cast_fail(any_obj(_t2), "IUIComponent"));
			if (as3_is_IUIComponent((void *)V_IFlexDisplayObject_get_parent(_loc9_))) {
				_loc8_ = V_IUIComponent_get_systemManager((_t3 = (void *)V_IFlexDisplayObject_get_parent(_loc9_), _t3 == NULL || as3_is_IUIComponent(_t3) ? (IUIComponent *)_t3 : (IUIComponent *)as3_cast_fail(any_obj(_t3), "IUIComponent")));
			}
		}
		_loc3_ = V_IEmbeddedFontRegistry_getAssociatedModuleFactory(FTETextUtil_get_embeddedFontRegistry(), _loc5_, _loc6_, _loc7_, any_obj(param1), param2, _loc8_, any_bool(true));
	}
	if (!(_loc3_ != NULL) && as3_streq(_loc4_, FontLookup_EMBEDDED_CFF)) {
		_loc3_ = param2;
	}
	return _loc3_;
	return NULL;
}

void FTETextUtil_static_init(void)
{
}
