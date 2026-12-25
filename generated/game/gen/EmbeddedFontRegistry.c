/* mx/core/EmbeddedFontRegistry.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */

void *EmbeddedFontRegistry_instance;
const char *EmbeddedFontRegistry_VERSION = "4.1.0.16076";
Any EmbeddedFontRegistry_fonts = {.tag = ANY_T_NULL};
As3Dict *EmbeddedFontRegistry_cachedFontsForObjects;
TextFormat *EmbeddedFontRegistry_staticTextFormat;
As3Dict *EmbeddedFontRegistry_flaggedObjects;

static const GameVT EmbeddedFontRegistry_gvt = {
	.IEmbeddedFontRegistry_registerFont = (void *)EmbeddedFontRegistry_registerFont,
	.IEmbeddedFontRegistry_deregisterFont = (void *)EmbeddedFontRegistry_deregisterFont,
	.IEmbeddedFontRegistry_isFontRegistered = (void *)EmbeddedFontRegistry_isFontRegistered,
	.IEmbeddedFontRegistry_getAssociatedModuleFactory = (void *)EmbeddedFontRegistry_getAssociatedModuleFactory,
	.IEmbeddedFontRegistry_getFonts = (void *)EmbeddedFontRegistry_getFonts,
	.IEmbeddedFontRegistry_getFontStyle = (void *)EmbeddedFontRegistry_getFontStyle,
};
static const As3GcRef EmbeddedFontRegistry_gcRefs[] = {
	{(uint16_t)offsetof(EmbeddedFontRegistry, _resourceManager), 0},
};
const As3Class EmbeddedFontRegistry_class = {
	"EmbeddedFontRegistry", NULL, (void *(*)(void))EmbeddedFontRegistry_new,
	.gvt = &EmbeddedFontRegistry_gvt,
	.gcRefs = EmbeddedFontRegistry_gcRefs,
	.gcRefCount = 1,
	.qualified = "mx.core::EmbeddedFontRegistry",
};

EmbeddedFontRegistry *EmbeddedFontRegistry_new(void)
{
	if (!EmbeddedFontRegistry_inited)
		EmbeddedFontRegistry_static_init();
	EmbeddedFontRegistry *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EmbeddedFontRegistry_class;
	EmbeddedFontRegistry_ctor(self);
	return self;
}

void EmbeddedFontRegistry_ctor(EmbeddedFontRegistry *self)
{
	/* super() */ (void)0;
}

void *EmbeddedFontRegistry_getInstance(void)
{
	if (!(EmbeddedFontRegistry_instance != NULL)) {
		EmbeddedFontRegistry_instance = (void *)EmbeddedFontRegistry_new();
	}
	return EmbeddedFontRegistry_instance;
	return NULL;
}

const char *EmbeddedFontRegistry_createFontKey(EmbeddedFont *param1)
{
	return AS3_CAT(EmbeddedFont_get_fontName(param1), EmbeddedFont_get_fontStyle(param1));
	return NULL;
}

EmbeddedFont *EmbeddedFontRegistry_createEmbeddedFont(const char *param1)
{
	const char *_loc2_ = NULL;
	bool _loc3_ = false;
	bool _loc4_ = false;
	int32_t _loc5_ = 0;
	_loc2_ = NULL;
	_loc3_ = false;
	_loc4_ = false;
	_loc5_ = EmbeddedFontRegistry_endsWith(param1, FontStyle_REGULAR);
	if (_loc5_ > 0) {
		_loc2_ = as3_str_substring(AS3_NN(const char *, param1), 0, _loc5_);
		return EmbeddedFont_new(_loc2_, false, false);
	}
	_loc5_ = EmbeddedFontRegistry_endsWith(param1, FontStyle_BOLD);
	if (_loc5_ > 0) {
		_loc2_ = as3_str_substring(AS3_NN(const char *, param1), 0, _loc5_);
		return EmbeddedFont_new(_loc2_, true, false);
	}
	_loc5_ = EmbeddedFontRegistry_endsWith(param1, FontStyle_BOLD_ITALIC);
	if (_loc5_ > 0) {
		_loc2_ = as3_str_substring(AS3_NN(const char *, param1), 0, _loc5_);
		return EmbeddedFont_new(_loc2_, true, true);
	}
	_loc5_ = EmbeddedFontRegistry_endsWith(param1, FontStyle_ITALIC);
	if (_loc5_ > 0) {
		_loc2_ = as3_str_substring(AS3_NN(const char *, param1), 0, _loc5_);
		return EmbeddedFont_new(_loc2_, false, true);
	}
	return EmbeddedFont_new("", false, false);
	return NULL;
}

int32_t EmbeddedFontRegistry_endsWith(const char *param1, const char *param2)
{
	int32_t _loc3_ = 0;
	_loc3_ = as3_str_lastIndexOf(AS3_NN(const char *, param1), param2, 0x7fffffff);
	if ((_loc3_ > 0) && (((int64_t)_loc3_ + (as3_strlen(AS3_NN(const char *, param2)))) == as3_strlen(AS3_NN(const char *, param1)))) {
		return _loc3_;
	}
	return (-1);
	return 0;
}

void EmbeddedFontRegistry_registerFonts(Any volatile param1, void *volatile param2)
{
	void *volatile fontRegistry = NULL;
	Any volatile f = ANY_NULL;
	Any volatile fontObj = ANY_NULL;
	const char *volatile fieldIter = NULL;
	bool volatile bold = false;
	bool volatile italic = false;
	Any volatile fonts = ANY_NULL;
	void *volatile moduleFactory = NULL;
	void *_t2;
	void *_t3;
	uint32_t _i4;
	As3List *_l4;
	Any _o4;
	uint32_t _d4;
	uint32_t _i5;
	As3List *_l5;
	Any _o5;
	uint32_t _d5;
	const char *_t6;
	EmbeddedFont *_t7;
	fontRegistry = NULL;
	f = any_obj(NULL);
	fontObj = any_obj(NULL);
	fieldIter = NULL;
	bold = false;
	italic = false;
	fonts = param1;
	moduleFactory = param2;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			fontRegistry = (void *)(_t2 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.core::IEmbeddedFontRegistry")))), _t2 == NULL || as3_is_IEmbeddedFontRegistry(_t2) ? (IEmbeddedFontRegistry *)_t2 : (IEmbeddedFontRegistry *)as3_cast_fail(any_obj(_t2), "IEmbeddedFontRegistry"));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			(Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_registerClass("mx.core::IEmbeddedFontRegistry", &EmbeddedFontRegistry_class);
			fontRegistry = (void *)(_t3 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.core::IEmbeddedFontRegistry")))), _t3 == NULL || as3_is_IEmbeddedFontRegistry(_t3) ? (IEmbeddedFontRegistry *)_t3 : (IEmbeddedFontRegistry *)as3_cast_fail(any_obj(_t3), "IEmbeddedFontRegistry"));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	for (_o4 = fonts, _d4 = as3_dictDeletes, _l4 = any_keys(_o4), _i4 = 0; _l4 != NULL && _i4 < _l4->length; _i4++) {
		if (any_key_gone(_o4, _l4, _i4, _d4)) {
			continue;
		}
		f = List_get(_l4, _i4);
		fontObj = dyn_index_in(&EmbeddedFontRegistry_class, fonts, f);
		for (_o5 = fontObj, _d5 = as3_dictDeletes, _l5 = any_keys(_o5), _i5 = 0; _l5 != NULL && _i5 < _l5->length; _i5++) {
			if (any_key_gone(_o5, _l5, _i5, _d5)) {
				continue;
			}
			fieldIter = any_coerce_str(List_get(_l5, _i5));
			if (!any_eq(dyn_index_in(&EmbeddedFontRegistry_class, fontObj, any_str(fieldIter)), any_bool(false))) {
				if (as3_streq(fieldIter, "regular")) {
					bold = false;
					italic = false;
				} else if (as3_streq(fieldIter, "boldItalic")) {
					bold = true;
					italic = true;
				} else if (as3_streq(fieldIter, "bold")) {
					bold = true;
					italic = false;
				} else if (as3_streq(fieldIter, "italic")) {
					bold = false;
					italic = true;
				}
				_t7 = (_t6 = any_String(f), EmbeddedFont_new(_t6, bold, italic)), V_IEmbeddedFontRegistry_registerFont(fontRegistry, _t7, moduleFactory);
			}
		}
	}
}

void *EmbeddedFontRegistry_get_resourceManager(EmbeddedFontRegistry *self)
{
	EmbeddedFontRegistry *_t1;
	AS3_SELF(self);
	if (!(self->_resourceManager != NULL)) {
		_t1 = self, AS3_STORE_FIELD(void *, AS3_NN(EmbeddedFontRegistry *, _t1), AS3_NN(EmbeddedFontRegistry *, _t1)->_resourceManager, ResourceManager_getInstance());
	}
	return self->_resourceManager;
	return NULL;
}

const char *EmbeddedFontRegistry_getFontStyle(EmbeddedFontRegistry *self, bool param1, bool param2)
{
	const char *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = FontStyle_REGULAR;
	if (param1 && param2) {
		_loc3_ = FontStyle_BOLD_ITALIC;
	} else if (param1) {
		_loc3_ = FontStyle_BOLD;
	} else if (param2) {
		_loc3_ = FontStyle_ITALIC;
	}
	return _loc3_;
	return NULL;
}

void EmbeddedFontRegistry_registerFont(EmbeddedFontRegistry *self, EmbeddedFont *param1, void *param2)
{
	const char *_loc3_ = NULL;
	As3Dict *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = EmbeddedFontRegistry_createFontKey(param1);
	_loc4_ = ((As3Dict *)any_to_obj(dyn_index_in(&EmbeddedFontRegistry_class, EmbeddedFontRegistry_fonts, any_str(_loc3_))));
	if (!(_loc4_ != NULL)) {
		_loc4_ = Dict_newWeak(true);
		dyn_index_set_in(&EmbeddedFontRegistry_class, EmbeddedFontRegistry_fonts, any_str(_loc3_), any_obj(_loc4_));
	}
	Dict_set(_loc4_, any_obj(param2), any_num(1));
}

void EmbeddedFontRegistry_deregisterFont(EmbeddedFontRegistry *self, EmbeddedFont *param1, void *param2)
{
	int32_t _loc5_ = 0;
	Any _loc6_ = ANY_NULL;
	const char *_loc3_ = NULL;
	As3Dict *_loc4_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc5_ = 0;
	_loc6_ = any_obj(NULL);
	_loc3_ = EmbeddedFontRegistry_createFontKey(param1);
	_loc4_ = ((As3Dict *)any_to_obj(dyn_index_in(&EmbeddedFontRegistry_class, EmbeddedFontRegistry_fonts, any_str(_loc3_))));
	if (_loc4_ != NULL) {
		dyn_delete(any_obj(_loc4_), any_obj(param2));
		_loc5_ = 0;
		for (_o1 = any_obj(_loc4_), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc6_ = List_get(_l1, _i1);
			_loc5_++;
		}
		if (_loc5_ == 0) {
			dyn_delete(EmbeddedFontRegistry_fonts, any_str(_loc3_));
		}
	}
}

bool EmbeddedFontRegistry_isFontRegistered(EmbeddedFontRegistry *self, EmbeddedFont *param1, void *param2)
{
	const char *_loc3_ = NULL;
	As3Dict *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = EmbeddedFontRegistry_createFontKey(param1);
	_loc4_ = ((As3Dict *)any_to_obj(dyn_index_in(&EmbeddedFontRegistry_class, EmbeddedFontRegistry_fonts, any_str(_loc3_))));
	return (((_loc4_ != NULL)) && any_eq(Dict_get(_loc4_, any_obj(param2)), any_num(1)));
	return false;
}

As3List *EmbeddedFontRegistry_getFonts(EmbeddedFontRegistry *self)
{
	const char *_loc2_ = NULL;
	As3List *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = List_new();
	for (_o1 = EmbeddedFontRegistry_fonts, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		List_push(AS3_NN(As3List *, _loc1_), any_obj(EmbeddedFontRegistry_createEmbeddedFont(_loc2_)));
	}
	return _loc1_;
	return NULL;
}

void *EmbeddedFontRegistry_getAssociatedModuleFactory(EmbeddedFontRegistry *self, const char *param1, bool param2, bool param3, Any param4, void *param5, void *param6, Any param7)
{
	EmbeddedFont *_loc8_ = NULL;
	void *_loc9_ = NULL;
	int32_t _loc11_ = 0;
	Any _loc12_ = ANY_NULL;
	bool _loc13_ = false;
	const char *_loc14_ = NULL;
	As3Dict *_loc10_ = NULL;
	int32_t _loc15_ = 0;
	Any _loc16_ = ANY_UNDEF;
	Any _t1;
	const char *_t2;
	uint32_t _i3;
	As3List *_l3;
	Any _o3;
	uint32_t _d3;
	Any _t4;
	Any _t5;
	const char *_t6;
	AS3_SELF(self);
	_loc8_ = NULL;
	_loc9_ = NULL;
	_loc11_ = 0;
	_loc12_ = any_obj(NULL);
	_loc13_ = false;
	_loc14_ = NULL;
	_loc8_ = AS3_ANY_TO(EmbeddedFont *, Dict_get(EmbeddedFontRegistry_cachedFontsForObjects, param4), &EmbeddedFont_class);
	if (!(_loc8_ != NULL)) {
		_loc8_ = EmbeddedFont_new(param1, param2, param3);
		Dict_set(EmbeddedFontRegistry_cachedFontsForObjects, param4, any_obj(_loc8_));
	} else if ((!as3_streq(EmbeddedFont_get_fontName(_loc8_), param1) || (EmbeddedFont_get_bold(_loc8_) != param2)) || (EmbeddedFont_get_italic(_loc8_) != param3)) {
		_loc8_ = EmbeddedFont_new(param1, param2, param3);
		Dict_set(EmbeddedFontRegistry_cachedFontsForObjects, param4, any_obj(_loc8_));
	}
	_loc10_ = ((As3Dict *)any_to_obj((_t1 = EmbeddedFontRegistry_fonts, _t2 = EmbeddedFontRegistry_createFontKey(_loc8_), dyn_index_in(&EmbeddedFontRegistry_class, _t1, any_str(_t2)))));
	if (_loc10_ != NULL) {
		_loc11_ = AS3_INT(any_to_num(Dict_get(_loc10_, any_obj(param5))));
		if (_loc11_ != 0) {
			_loc9_ = param5;
		} else {
			_loc15_ = 0;
			_loc16_ = any_obj(_loc10_);
			for (_o3 = _loc16_, _d3 = as3_dictDeletes, _l3 = any_keys(_o3), _i3 = 0; _l3 != NULL && _i3 < _l3->length; _i3++) {
				if (any_key_gone(_o3, _l3, _i3, _d3)) {
					continue;
				}
				_loc12_ = List_get(_l3, _i3);
				_loc9_ = (void *)as3_as_IFlexModuleFactory(any_to_inst(_loc12_));
			}
		}
	}
	if (!(_loc9_ != NULL) && (param6 != NULL)) {
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, EmbeddedFontRegistry_staticTextFormat), AS3_NN(TextFormat *, EmbeddedFontRegistry_staticTextFormat)->font, param1);
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, EmbeddedFontRegistry_staticTextFormat)->bold, any_bool(param2));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, EmbeddedFontRegistry_staticTextFormat)->italic, any_bool(param3));
		if (V_ISystemManager_isFontFaceEmbedded(param6, EmbeddedFontRegistry_staticTextFormat)) {
			_loc9_ = param6;
		}
	}
	if (((_loc9_ != NULL) && !any_eq(param7, ANY_UNDEF)) && Capabilities_isDebugger) {
		_loc13_ = (any_to_bool(param7) ? any_to_bool(V_IFlexModuleFactory_callInContext(_loc9_, any_fn(NULL, (void *)FontDescription_isFontCompatible), any_obj(NULL), LIST(any_str(param1), any_str((param2 ? "bold" : "normal")), any_str((param3 ? "italic" : "normal"))), true)) : any_to_bool((_t4 = dyn_get_site(&_dx1, &EmbeddedFontRegistry_class, any_class(&TextField_class), "isFontCompatible"), V_IFlexModuleFactory_callInContext(_loc9_, _t4, any_obj(NULL), (_t5 = any_str(param1), LIST(_t5, any_str(EmbeddedFontRegistry_getFontStyle((EmbeddedFontRegistry *)self, param2, param3)))), true))));
		if (!_loc13_) {
			if (!(any_to_bool(Dict_get(EmbeddedFontRegistry_flaggedObjects, param4)))) {
				_loc14_ = any_qualifiedClassName(param4);
				_loc14_ = AS3_CAT(_loc14_, (((dyn_has_in(AS3_SCOPE_PUBLIC, param4, any_str("name")) && !any_is_null(dyn_get_site(&_dx2, &EmbeddedFontRegistry_class, param4, "name"))) ? AS3_CAT(" (", any_to_str(dyn_get_site(&_dx3, &EmbeddedFontRegistry_class, param4, "name")), ") ") : "")));
				_t6 = V_IResourceManager_getString(EmbeddedFontRegistry_get_resourceManager(self), "core", "fontIncompatible", LIST(any_str(param1), any_str(_loc14_), param7), NULL), (As3_traceOn ? as3_trace(_t6) : (void)0);
				Dict_set(EmbeddedFontRegistry_flaggedObjects, param4, any_bool(true));
			}
		}
	}
	return _loc9_;
	return NULL;
}

bool EmbeddedFontRegistry_inited;
void EmbeddedFontRegistry_static_init(void)
{
	if (EmbeddedFontRegistry_inited)
		return;
	EmbeddedFontRegistry_inited = true;
	EmbeddedFontRegistry_fonts = any_obj(Dict_new());
	EmbeddedFontRegistry_cachedFontsForObjects = Dict_newWeak(true);
	EmbeddedFontRegistry_staticTextFormat = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	EmbeddedFontRegistry_flaggedObjects = Dict_newWeak(true);
}
