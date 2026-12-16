/* mx/styles/StyleProtoChain.as (translated by as2c: do not edit, fix the tool) */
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

const char *StyleProtoChain_VERSION = "4.1.0.16076";
Any StyleProtoChain_STYLE_UNINITIALIZED = {.tag = ANY_T_NULL};

const As3Class StyleProtoChain_class = {
	"StyleProtoChain", NULL, (void *(*)(void))StyleProtoChain_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

StyleProtoChain *StyleProtoChain_new(void)
{
	if (!StyleProtoChain_inited)
		StyleProtoChain_static_init();
	StyleProtoChain *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StyleProtoChain_class;
	StyleProtoChain_ctor(self);
	return self;
}

void StyleProtoChain_ctor(StyleProtoChain *self)
{
	/* super() */ (void)0;
}

As3List *StyleProtoChain_getClassStyleDeclarations(void *param1)
{
	const char *_loc11_ = NULL;
	As3List *_loc12_ = NULL;
	As3List *_loc13_ = NULL;
	CSSStyleDeclaration *_loc14_ = NULL;
	void *_loc2_ = NULL;
	bool _loc3_ = false;
	const char *_loc4_ = NULL;
	void *_loc5_ = NULL;
	OrderedObject *_loc6_ = NULL;
	As3List *_loc7_ = NULL;
	int32_t _loc8_ = 0;
	As3List *_loc9_ = NULL;
	Number _loc10_ = NAN;
	_loc11_ = NULL;
	_loc12_ = NULL;
	_loc13_ = NULL;
	_loc14_ = NULL;
	_loc2_ = StyleProtoChain_getStyleManager(any_obj(param1));
	_loc3_ = V_IStyleManager2_get_qualifiedTypeSelectors(_loc2_);
	_loc4_ = (_loc3_ ? any_className(any_obj(param1)) : V_IStyleClient_get_className(param1));
	_loc5_ = (void *)as3_as_IAdvancedStyleClient(param1);
	_loc6_ = StyleProtoChain_getTypeHierarchy(param1, _loc3_);
	_loc7_ = AS3_NN(OrderedObject *, _loc6_)->propertyList;
	_loc8_ = (int32_t)(AS3_NN(As3List *, _loc7_)->length);
	_loc9_ = NULL;
	if (!(V_IStyleManager2_hasAdvancedSelectors(_loc2_))) {
		_loc9_ = ((As3List *)any_to_obj(dyn_index_in(&StyleProtoChain_class, V_IStyleManager_get_typeSelectorCache(_loc2_), any_str(_loc4_))));
		if (_loc9_ != NULL) {
			return _loc9_;
		}
	}
	_loc9_ = List_new();
	_loc10_ = (int32_t)(uint32_t)(((int64_t)_loc8_ - 1));
	while (_loc10_ >= 0) {
		_loc11_ = any_to_str(List_get(_loc7_, AS3_INT(_loc10_)));
		if (V_IStyleManager2_hasAdvancedSelectors(_loc2_) && (_loc5_ != NULL)) {
			_loc12_ = V_IStyleManager2_getStyleDeclarations(_loc2_, _loc11_);
			if (_loc12_ != NULL) {
				_loc13_ = StyleProtoChain_matchStyleDeclarations(_loc12_, _loc5_);
				_loc9_ = List_concat(AS3_NN(As3List *, _loc9_), any_obj(_loc13_));
			}
		} else {
			_loc14_ = V_IStyleManager2_getMergedStyleDeclaration(_loc2_, _loc11_);
			if (_loc14_ != NULL) {
				List_push(AS3_NN(As3List *, _loc9_), any_obj(_loc14_));
			}
		}
		_loc10_--;
	}
	if (V_IStyleManager2_hasAdvancedSelectors(_loc2_) && (_loc5_ != NULL)) {
		_loc9_ = StyleProtoChain_sortOnSpecificity(_loc9_);
	} else {
		dyn_index_set_in(&StyleProtoChain_class, V_IStyleManager_get_typeSelectorCache(_loc2_), any_str(_loc4_), any_obj(_loc9_));
	}
	return _loc9_;
	return NULL;
}

void StyleProtoChain_initProtoChain(void *param1)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	Any _loc14_ = ANY_NULL;
	DisplayObjectContainer *_loc15_ = NULL;
	As3List *_loc16_ = NULL;
	void *_loc2_ = NULL;
	UIComponent *_loc5_ = NULL;
	void *_loc6_ = NULL;
	CSSStyleDeclaration *_loc7_ = NULL;
	As3List *_loc8_ = NULL;
	bool _loc9_ = false;
	Any _loc10_ = ANY_NULL;
	Any _loc11_ = ANY_NULL;
	void *_loc12_ = NULL;
	As3List *_loc13_ = NULL;
	void *_t1;
	Any _t2;
	void *_t3;
	void *_t4;
	Any _t5;
	void *_t6;
	Any _t7;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc14_ = any_obj(NULL);
	_loc15_ = NULL;
	_loc16_ = NULL;
	_loc2_ = StyleProtoChain_getStyleManager(any_obj(param1));
	_loc5_ = AS3_AS(param1, UIComponent);
	_loc6_ = (void *)as3_as_IAdvancedStyleClient(param1);
	_loc7_ = NULL;
	_loc8_ = List_new();
	_loc9_ = false;
	_loc10_ = V_ISimpleStyleClient_get_styleName(param1);
	if (any_to_bool(_loc10_)) {
		if (as3_is(any_to_inst(_loc10_), &CSSStyleDeclaration_class)) {
			List_push(AS3_NN(As3List *, _loc8_), any_obj(((CSSStyleDeclaration *)any_cast(_loc10_, &CSSStyleDeclaration_class))));
		} else {
			if (as3_is_IFlexDisplayObject(any_to_inst(_loc10_)) || as3_is_IStyleClient(any_to_inst(_loc10_))) {
				StyleProtoChain_initProtoChainForUIComponentStyleName(param1);
				return;
			}
			if (any_is_str(_loc10_)) {
				_loc9_ = true;
			}
		}
	}
	_loc11_ = V_IStyleManager_get_stylesRoot(_loc2_);
	if ((any_to_bool(_loc11_)) && dyn_bool_site(&_dx1, &StyleProtoChain_class, _loc11_, "effects")) {
		V_IStyleClient_registerEffects(param1, ((As3List *)any_to_obj(dyn_get_site(&_dx2, &StyleProtoChain_class, _loc11_, "effects"))));
	}
	_loc12_ = NULL;
	if (as3_is_IVisualElement(param1)) {
		_loc12_ = (void *)as3_as_IStyleClient((void *)V_IVisualElement_get_parent((_t1 = param1, _t1 == NULL || as3_is_IVisualElement(_t1) ? (IVisualElement *)_t1 : (IVisualElement *)as3_cast_fail(any_obj(_t1), "IVisualElement"))));
	}
	if (_loc12_ != NULL) {
		_loc14_ = V_IStyleClient_get_inheritingStyles(_loc12_);
		if (any_eq(_loc14_, StyleProtoChain_STYLE_UNINITIALIZED)) {
			_loc14_ = _loc11_;
		}
		if (as3_is_IModule(param1)) {
			_loc7_ = V_IStyleManager_getStyleDeclaration(_loc2_, "global");
			if (_loc7_ != NULL) {
				_loc14_ = (_t2 = _loc14_, V_CSSStyleDeclaration_addStyleToProtoChain(_loc7_, _t2, ((DisplayObject *)as3_cast((void *)param1, &DisplayObject_class)), any_obj(NULL)));
			}
		}
	} else if ((_loc5_ != NULL) && UIComponent_get_isPopUp(_loc5_)) {
		_loc15_ = AS3_NN(UIComponent *, _loc5_)->_owner;
		if (((_loc15_ != NULL)) && as3_is_IStyleClient((void *)_loc15_)) {
			_loc14_ = V_IStyleClient_get_inheritingStyles((_t3 = (void *)_loc15_, _t3 == NULL || as3_is_IStyleClient(_t3) ? (IStyleClient *)_t3 : (IStyleClient *)as3_cast_fail(any_obj(_t3), "IStyleClient")));
		} else {
			_loc14_ = dyn_get_site(&_dx3, &StyleProtoChain_class, FlexGlobals_topLevelApplication, "inheritingStyles");
		}
	} else {
		_loc14_ = V_IStyleManager_get_stylesRoot(_loc2_);
	}
	_loc13_ = NULL;
	if (V_IStyleManager2_hasAdvancedSelectors(_loc2_) && (_loc6_ != NULL)) {
		_loc13_ = StyleProtoChain_getMatchingStyleDeclarations(_loc6_, _loc8_);
		_loc3_ = ((_loc13_ != NULL) ? (int32_t)(AS3_NN(As3List *, _loc13_)->length) : 0);
		_loc4_ = 0;
		while (_loc4_ < _loc3_) {
			_loc7_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(_loc13_, _loc4_), List_getObj(_loc13_, _loc4_), &CSSStyleDeclaration_class);
			_loc14_ = V_CSSStyleDeclaration_addStyleToProtoChain(_loc7_, _loc14_, (DisplayObject *)_loc5_, any_obj(NULL));
			_loc11_ = V_CSSStyleDeclaration_addStyleToProtoChain(_loc7_, _loc11_, (DisplayObject *)_loc5_, any_obj(NULL));
			if (AS3_NN(CSSStyleDeclaration *, _loc7_)->effects != NULL) {
				V_IStyleClient_registerEffects(_loc6_, AS3_NN(CSSStyleDeclaration *, _loc7_)->effects);
			}
			_loc4_++;
		}
	} else {
		if (_loc9_) {
			_loc16_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx4, &StyleProtoChain_class, _loc10_, "split", 1, (Any[]){any_obj(RegExp_new(any_str("\\s+"), any_str("")))})));
			_loc3_ = (int32_t)(AS3_NN(As3List *, _loc16_)->length);
			_loc4_ = 0;
			while (_loc4_ < _loc3_) {
				if (dyn_bool_site(&_dx5, &StyleProtoChain_class, List_get(_loc16_, _loc4_), "length")) {
					_loc7_ = V_IStyleManager2_getMergedStyleDeclaration(_loc2_, AS3_CAT(".", any_to_str(List_get(_loc16_, _loc4_))));
					if (_loc7_ != NULL) {
						List_push(AS3_NN(As3List *, _loc8_), any_obj(_loc7_));
					}
				}
				_loc4_++;
			}
		}
		_loc13_ = V_IStyleClient_getClassStyleDeclarations(param1);
		_loc3_ = ((_loc13_ != NULL) ? (int32_t)(AS3_NN(As3List *, _loc13_)->length) : 0);
		_loc4_ = 0;
		while (_loc4_ < _loc3_) {
			_loc7_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(_loc13_, _loc4_), List_getObj(_loc13_, _loc4_), &CSSStyleDeclaration_class);
			_loc14_ = V_CSSStyleDeclaration_addStyleToProtoChain(_loc7_, _loc14_, (DisplayObject *)_loc5_, any_obj(NULL));
			_loc11_ = V_CSSStyleDeclaration_addStyleToProtoChain(_loc7_, _loc11_, (DisplayObject *)_loc5_, any_obj(NULL));
			if (AS3_NN(CSSStyleDeclaration *, _loc7_)->effects != NULL) {
				V_IStyleClient_registerEffects(param1, AS3_NN(CSSStyleDeclaration *, _loc7_)->effects);
			}
			_loc4_++;
		}
		_loc3_ = (int32_t)(AS3_NN(As3List *, _loc8_)->length);
		_loc4_ = 0;
		while (_loc4_ < _loc3_) {
			_loc7_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(_loc8_, _loc4_), List_getObj(_loc8_, _loc4_), &CSSStyleDeclaration_class);
			if (_loc7_ != NULL) {
				_loc14_ = V_CSSStyleDeclaration_addStyleToProtoChain(_loc7_, _loc14_, (DisplayObject *)_loc5_, any_obj(NULL));
				_loc11_ = V_CSSStyleDeclaration_addStyleToProtoChain(_loc7_, _loc11_, (DisplayObject *)_loc5_, any_obj(NULL));
				if (AS3_NN(CSSStyleDeclaration *, _loc7_)->effects != NULL) {
					V_IStyleClient_registerEffects(param1, AS3_NN(CSSStyleDeclaration *, _loc7_)->effects);
				}
			}
			_loc4_++;
		}
	}
	_loc7_ = V_IStyleClient_get_styleDeclaration(param1);
	_t4 = param1, V_IStyleClient_set_inheritingStyles(_t4, (_t5 = ((_loc7_ != NULL) ? V_CSSStyleDeclaration_addStyleToProtoChain(_loc7_, _loc14_, (DisplayObject *)_loc5_, any_obj(NULL)) : _loc14_)));
	_t6 = param1, V_IStyleClient_set_nonInheritingStyles(_t6, (_t7 = ((_loc7_ != NULL) ? V_CSSStyleDeclaration_addStyleToProtoChain(_loc7_, _loc11_, (DisplayObject *)_loc5_, any_obj(NULL)) : _loc11_)));
}

void StyleProtoChain_initProtoChainForUIComponentStyleName(void *param1)
{
	CSSStyleDeclaration *_loc10_ = NULL;
	void *_loc2_ = NULL;
	void *_loc3_ = NULL;
	DisplayObject *_loc4_ = NULL;
	Any _loc5_ = ANY_NULL;
	Any _loc6_ = ANY_NULL;
	As3List *_loc7_ = NULL;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	void *_t1;
	void *_t2;
	Any _t3;
	void *_t4;
	Any _t5;
	_loc10_ = NULL;
	_loc2_ = StyleProtoChain_getStyleManager(any_obj(param1));
	_loc3_ = (void *)(_t1 = ((void *)any_to_obj(V_ISimpleStyleClient_get_styleName(param1))), _t1 == NULL || as3_is_IStyleClient(_t1) ? (IStyleClient *)_t1 : (IStyleClient *)as3_cast_fail(any_obj(_t1), "IStyleClient"));
	_loc4_ = AS3_AS(param1, DisplayObject);
	_loc5_ = V_IStyleClient_get_nonInheritingStyles(_loc3_);
	if (!(any_to_bool(_loc5_)) || any_eq(_loc5_, StyleProtoChain_STYLE_UNINITIALIZED)) {
		_loc5_ = V_IStyleManager_get_stylesRoot(_loc2_);
		if (dyn_bool_site(&_dx6, &StyleProtoChain_class, _loc5_, "effects")) {
			V_IStyleClient_registerEffects(param1, ((As3List *)any_to_obj(dyn_get_site(&_dx7, &StyleProtoChain_class, _loc5_, "effects"))));
		}
	}
	_loc6_ = V_IStyleClient_get_inheritingStyles(_loc3_);
	if (!(any_to_bool(_loc6_)) || any_eq(_loc6_, StyleProtoChain_STYLE_UNINITIALIZED)) {
		_loc6_ = V_IStyleManager_get_stylesRoot(_loc2_);
	}
	_loc7_ = V_IStyleClient_getClassStyleDeclarations(param1);
	_loc8_ = (int32_t)(AS3_NN(As3List *, _loc7_)->length);
	if (as3_is(_loc3_, &StyleProxy_class)) {
		if (_loc8_ == 0) {
			_loc5_ = StyleProtoChain_addProperties(_loc5_, _loc3_, false);
		}
		_loc4_ = AS3_AS(StyleProxy_get_source(((StyleProxy *)as3_cast((void *)_loc3_, &StyleProxy_class))), DisplayObject);
	}
	_loc9_ = 0;
	while (_loc9_ < _loc8_) {
		_loc10_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(_loc7_, _loc9_), List_getObj(_loc7_, _loc9_), &CSSStyleDeclaration_class);
		_loc6_ = V_CSSStyleDeclaration_addStyleToProtoChain(_loc10_, _loc6_, _loc4_, any_obj(NULL));
		_loc6_ = StyleProtoChain_addProperties(_loc6_, _loc3_, true);
		_loc5_ = V_CSSStyleDeclaration_addStyleToProtoChain(_loc10_, _loc5_, _loc4_, any_obj(NULL));
		_loc5_ = StyleProtoChain_addProperties(_loc5_, _loc3_, false);
		if (AS3_NN(CSSStyleDeclaration *, _loc10_)->effects != NULL) {
			V_IStyleClient_registerEffects(param1, AS3_NN(CSSStyleDeclaration *, _loc10_)->effects);
		}
		_loc9_++;
	}
	_t2 = param1, V_IStyleClient_set_inheritingStyles(_t2, (_t3 = ((V_IStyleClient_get_styleDeclaration(param1) != NULL) ? V_CSSStyleDeclaration_addStyleToProtoChain(V_IStyleClient_get_styleDeclaration(param1), _loc6_, _loc4_, any_obj(NULL)) : _loc6_)));
	_t4 = param1, V_IStyleClient_set_nonInheritingStyles(_t4, (_t5 = ((V_IStyleClient_get_styleDeclaration(param1) != NULL) ? V_CSSStyleDeclaration_addStyleToProtoChain(V_IStyleClient_get_styleDeclaration(param1), _loc5_, _loc4_, any_obj(NULL)) : _loc5_)));
}

Any StyleProtoChain_addProperties(Any param1, void *param2, bool param3)
{
	As3List *_loc9_ = NULL;
	CSSStyleDeclaration *_loc10_ = NULL;
	int32_t _loc12_ = 0;
	int32_t _loc13_ = 0;
	As3List *_loc14_ = NULL;
	int32_t _loc15_ = 0;
	Any _loc4_ = ANY_NULL;
	void *_loc5_ = NULL;
	DisplayObject *_loc6_ = NULL;
	void *_loc7_ = NULL;
	Any _loc8_ = ANY_NULL;
	void *_loc11_ = NULL;
	Any _t1;
	void *_t2;
	void *_t3;
	Any _t4;
	void *_t5;
	void *_t6;
	_loc9_ = NULL;
	_loc10_ = NULL;
	_loc12_ = 0;
	_loc13_ = 0;
	_loc14_ = NULL;
	_loc15_ = 0;
	_loc4_ = ((as3_is(param2, &StyleProxy_class) && !param3) ? StyleProxy_get_filterMap(((StyleProxy *)as3_cast((void *)param2, &StyleProxy_class))) : any_obj(NULL));
	_loc5_ = param2;
	while (as3_is(_loc5_, &StyleProxy_class)) {
		_loc5_ = StyleProxy_get_source(((StyleProxy *)as3_cast((void *)_loc5_, &StyleProxy_class)));
	}
	_loc6_ = AS3_AS(_loc5_, DisplayObject);
	_loc7_ = (void *)as3_as_IAdvancedStyleClient(param2);
	_loc8_ = V_ISimpleStyleClient_get_styleName(param2);
	_loc11_ = StyleProtoChain_getStyleManager(any_obj(_loc6_));
	if ((_loc7_ != NULL) && V_IStyleManager2_hasAdvancedSelectors(_loc11_)) {
		if (as3_is(any_to_inst(_loc8_), &CSSStyleDeclaration_class)) {
			_loc9_ = LIST(any_obj(((CSSStyleDeclaration *)any_cast(_loc8_, &CSSStyleDeclaration_class))));
		}
		_loc9_ = StyleProtoChain_getMatchingStyleDeclarations(_loc7_, _loc9_);
		_loc13_ = 0;
		while ((int64_t)_loc13_ < (int64_t)(AS3_NN(As3List *, _loc9_)->length)) {
			_loc10_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(_loc9_, _loc13_), List_getObj(_loc9_, _loc13_), &CSSStyleDeclaration_class);
			if (_loc10_ != NULL) {
				param1 = V_CSSStyleDeclaration_addStyleToProtoChain(_loc10_, param1, _loc6_, _loc4_);
				if (AS3_NN(CSSStyleDeclaration *, _loc10_)->effects != NULL) {
					V_IStyleClient_registerEffects(param2, AS3_NN(CSSStyleDeclaration *, _loc10_)->effects);
				}
			}
			_loc13_++;
		}
		if (as3_is_IStyleClient(any_to_inst(_loc8_))) {
			param1 = (_t1 = param1, _t3 = (void *)(_t2 = ((void *)any_to_obj(_loc8_)), _t2 == NULL || as3_is_IStyleClient(_t2) ? (IStyleClient *)_t2 : (IStyleClient *)as3_cast_fail(any_obj(_t2), "IStyleClient")), StyleProtoChain_addProperties(_t1, _t3, param3));
		}
	} else {
		_loc9_ = V_IStyleClient_getClassStyleDeclarations(param2);
		_loc12_ = (int32_t)(AS3_NN(As3List *, _loc9_)->length);
		_loc13_ = 0;
		while (_loc13_ < _loc12_) {
			_loc10_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(_loc9_, _loc13_), List_getObj(_loc9_, _loc13_), &CSSStyleDeclaration_class);
			param1 = V_CSSStyleDeclaration_addStyleToProtoChain(_loc10_, param1, _loc6_, _loc4_);
			if (AS3_NN(CSSStyleDeclaration *, _loc10_)->effects != NULL) {
				V_IStyleClient_registerEffects(param2, AS3_NN(CSSStyleDeclaration *, _loc10_)->effects);
			}
			_loc13_++;
		}
		if (any_to_bool(_loc8_)) {
			_loc9_ = List_new();
			if (as3_streq(any_typeof(_loc8_), "object")) {
				if (as3_is(any_to_inst(_loc8_), &CSSStyleDeclaration_class)) {
					List_push(AS3_NN(As3List *, _loc9_), any_obj(((CSSStyleDeclaration *)any_cast(_loc8_, &CSSStyleDeclaration_class))));
				} else {
					param1 = (_t4 = param1, _t6 = (void *)(_t5 = ((void *)any_to_obj(_loc8_)), _t5 == NULL || as3_is_IStyleClient(_t5) ? (IStyleClient *)_t5 : (IStyleClient *)as3_cast_fail(any_obj(_t5), "IStyleClient")), StyleProtoChain_addProperties(_t4, _t6, param3));
				}
			} else {
				_loc14_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx8, &StyleProtoChain_class, _loc8_, "split", 1, (Any[]){any_obj(RegExp_new(any_str("\\s+"), any_str("")))})));
				_loc15_ = 0;
				while ((int64_t)_loc15_ < (int64_t)(AS3_NN(As3List *, _loc14_)->length)) {
					if (dyn_bool_site(&_dx9, &StyleProtoChain_class, List_get(_loc14_, _loc15_), "length")) {
						List_push(AS3_NN(As3List *, _loc9_), any_obj(V_IStyleManager2_getMergedStyleDeclaration(_loc11_, AS3_CAT(".", any_to_str(List_get(_loc14_, _loc15_))))));
					}
					_loc15_++;
				}
			}
			_loc13_ = 0;
			while ((int64_t)_loc13_ < (int64_t)(AS3_NN(As3List *, _loc9_)->length)) {
				_loc10_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(_loc9_, _loc13_), List_getObj(_loc9_, _loc13_), &CSSStyleDeclaration_class);
				if (_loc10_ != NULL) {
					param1 = V_CSSStyleDeclaration_addStyleToProtoChain(_loc10_, param1, _loc6_, _loc4_);
					if (AS3_NN(CSSStyleDeclaration *, _loc10_)->effects != NULL) {
						V_IStyleClient_registerEffects(param2, AS3_NN(CSSStyleDeclaration *, _loc10_)->effects);
					}
				}
				_loc13_++;
			}
		}
	}
	if (V_IStyleClient_get_styleDeclaration(param2) != NULL) {
		param1 = V_CSSStyleDeclaration_addStyleToProtoChain(V_IStyleClient_get_styleDeclaration(param2), param1, _loc6_, _loc4_);
	}
	return param1;
	return ANY_NULL;
}

void StyleProtoChain_initTextField(void *param1)
{
	As3List *_loc8_ = NULL;
	int32_t _loc9_ = 0;
	CSSStyleDeclaration *_loc10_ = NULL;
	void *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	As3List *_loc4_ = NULL;
	Any _loc5_ = ANY_NULL;
	Any _loc6_ = ANY_NULL;
	int32_t _loc7_ = 0;
	void *_t1;
	void *_t2;
	Any _t3;
	void *_t4;
	Any _t5;
	void *_t6;
	void *_t7;
	Any _t8;
	void *_t9;
	void *_t10;
	Any _t11;
	void *_t12;
	void *_t13;
	Any _t14;
	void *_t15;
	Any _t16;
	Any _t17;
	_loc8_ = NULL;
	_loc9_ = 0;
	_loc10_ = NULL;
	_loc2_ = StyleManager_getStyleManager(V_IFlexModule_get_moduleFactory(param1));
	_loc3_ = V_ISimpleStyleClient_get_styleName(param1);
	_loc4_ = List_new();
	if (any_to_bool(_loc3_)) {
		if (as3_streq(any_typeof(_loc3_), "object")) {
			if (!(as3_is(any_to_inst(_loc3_), &CSSStyleDeclaration_class))) {
				if (as3_is(any_to_inst(_loc3_), &StyleProxy_class)) {
					_t1 = param1, V_IUITextField_set_inheritingStyles(_t1, (_t3 = V_IStyleClient_get_inheritingStyles((_t2 = ((void *)any_to_obj(_loc3_)), _t2 == NULL || as3_is_IStyleClient(_t2) ? (IStyleClient *)_t2 : (IStyleClient *)as3_cast_fail(any_obj(_t2), "IStyleClient")))));
					_t4 = param1, V_IUITextField_set_nonInheritingStyles(_t4, (_t8 = (_t5 = V_IStyleManager_get_stylesRoot(_loc2_), _t7 = (void *)(_t6 = ((void *)any_to_obj(_loc3_)), _t6 == NULL || as3_is_IStyleClient(_t6) ? (IStyleClient *)_t6 : (IStyleClient *)as3_cast_fail(any_obj(_t6), "IStyleClient")), StyleProtoChain_addProperties(_t5, _t7, false))));
					return;
				}
				_t9 = param1, V_IUITextField_set_inheritingStyles(_t9, (_t11 = V_IStyleClient_get_inheritingStyles((_t10 = ((void *)any_to_obj(_loc3_)), _t10 == NULL || as3_is_IStyleClient(_t10) ? (IStyleClient *)_t10 : (IStyleClient *)as3_cast_fail(any_obj(_t10), "IStyleClient")))));
				_t12 = param1, V_IUITextField_set_nonInheritingStyles(_t12, (_t14 = V_IStyleClient_get_nonInheritingStyles((_t13 = ((void *)any_to_obj(_loc3_)), _t13 == NULL || as3_is_IStyleClient(_t13) ? (IStyleClient *)_t13 : (IStyleClient *)as3_cast_fail(any_obj(_t13), "IStyleClient")))));
				return;
			}
			List_push(AS3_NN(As3List *, _loc4_), any_obj(((CSSStyleDeclaration *)any_cast(_loc3_, &CSSStyleDeclaration_class))));
		} else {
			_loc8_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx10, &StyleProtoChain_class, _loc3_, "split", 1, (Any[]){any_obj(RegExp_new(any_str("\\s+"), any_str("")))})));
			_loc9_ = 0;
			while ((int64_t)_loc9_ < (int64_t)(AS3_NN(As3List *, _loc8_)->length)) {
				if (dyn_bool_site(&_dx11, &StyleProtoChain_class, List_get(_loc8_, _loc9_), "length")) {
					List_push(AS3_NN(As3List *, _loc4_), any_obj(V_IStyleManager2_getMergedStyleDeclaration(_loc2_, AS3_CAT(".", any_to_str(List_get(_loc8_, _loc9_))))));
				}
				_loc9_++;
			}
		}
	}
	_loc5_ = V_IStyleClient_get_inheritingStyles((_t15 = (void *)V_IFlexDisplayObject_get_parent(param1), _t15 == NULL || as3_is_IStyleClient(_t15) ? (IStyleClient *)_t15 : (IStyleClient *)as3_cast_fail(any_obj(_t15), "IStyleClient")));
	_loc6_ = V_IStyleManager_get_stylesRoot(_loc2_);
	if (!(any_to_bool(_loc5_))) {
		_loc5_ = V_IStyleManager_get_stylesRoot(_loc2_);
	}
	_loc7_ = 0;
	while ((int64_t)_loc7_ < (int64_t)(AS3_NN(As3List *, _loc4_)->length)) {
		_loc10_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(_loc4_, _loc7_), List_getObj(_loc4_, _loc7_), &CSSStyleDeclaration_class);
		if (_loc10_ != NULL) {
			_loc5_ = (_t16 = _loc5_, V_CSSStyleDeclaration_addStyleToProtoChain(_loc10_, _t16, ((DisplayObject *)as3_cast((void *)param1, &DisplayObject_class)), any_obj(NULL)));
			_loc6_ = (_t17 = _loc6_, V_CSSStyleDeclaration_addStyleToProtoChain(_loc10_, _t17, ((DisplayObject *)as3_cast((void *)param1, &DisplayObject_class)), any_obj(NULL)));
		}
		_loc7_++;
	}
	V_IUITextField_set_inheritingStyles(param1, _loc5_);
	V_IUITextField_set_nonInheritingStyles(param1, _loc6_);
}

void StyleProtoChain_setStyle(void *param1, const char *param2, Any param3)
{
	void *_loc4_ = NULL;
	bool _loc5_ = false;
	bool _loc6_ = false;
	bool _loc7_ = false;
	void *_t1;
	CSSStyleDeclaration *_t2;
	_loc4_ = StyleProtoChain_getStyleManager(any_obj(param1));
	if (as3_streq(param2, "styleName")) {
		V_ISimpleStyleClient_set_styleName(param1, param3);
		return;
	}
	if (!as3_streq(((EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_getEventForEffectTrigger(param2)), "")) {
		(EffectManager_inited ? (void)0 : EffectManager_static_init()), EffectManager_setStyle(param2, any_obj(param1));
	}
	_loc5_ = V_IStyleManager_isInheritingStyle(_loc4_, param2);
	_loc6_ = !any_eq(V_IStyleClient_get_inheritingStyles(param1), StyleProtoChain_STYLE_UNINITIALIZED);
	_loc7_ = !any_eq(V_IStyleClient_getStyle(param1, param2), param3);
	if (!(V_IStyleClient_get_styleDeclaration(param1) != NULL)) {
		_t1 = param1, V_IStyleClient_set_styleDeclaration(_t1, (_t2 = CSSStyleDeclaration_new(any_obj(NULL), _loc4_, true)));
		CSSStyleDeclaration_setLocalStyle((CSSStyleDeclaration *)(V_IStyleClient_get_styleDeclaration(param1)), param2, param3);
		if (_loc6_) {
			V_IStyleClient_regenerateStyleCache(param1, _loc5_);
		}
	} else {
		CSSStyleDeclaration_setLocalStyle((CSSStyleDeclaration *)(V_IStyleClient_get_styleDeclaration(param1)), param2, param3);
	}
	if (_loc6_ && _loc7_) {
		V_ISimpleStyleClient_styleChanged(param1, param2);
		V_IStyleClient_notifyStyleChangeInChildren(param1, param2, _loc5_);
	}
}

void StyleProtoChain_styleChanged(void *param1, const char *param2)
{
	void *_loc4_ = NULL;
	void *_loc3_ = NULL;
	void *_t1;
	_loc4_ = NULL;
	_loc3_ = StyleProtoChain_getStyleManager(any_obj(param1));
	if ((as3_is_IFontContextComponent(param1) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param1), any_str("hasFontContextChanged"))) && any_to_bool(dyn_call_index_in(&StyleProtoChain_class, any_obj(param1), any_str("hasFontContextChanged"), 0, NULL))) {
		V_IInvalidating_invalidateProperties(param1);
	}
	if ((!(as3_str_truthy(param2)) || as3_streq(param2, "styleName")) || as3_streq(param2, "layoutDirection")) {
		V_IInvalidating_invalidateProperties(param1);
	}
	if ((!(as3_str_truthy(param2)) || as3_streq(param2, "styleName")) || V_IStyleManager_isSizeInvalidatingStyle(_loc3_, param2)) {
		V_IInvalidating_invalidateSize(param1);
	}
	if ((!(as3_str_truthy(param2)) || as3_streq(param2, "styleName")) || as3_streq(param2, "themeColor")) {
		if (as3_is(param1, &UIComponent_class)) {
			dyn_call_index_in(&StyleProtoChain_class, any_obj(param1), any_str("initThemeColor"), 0, NULL);
		}
	}
	V_IInvalidating_invalidateDisplayList(param1);
	if (as3_is_IVisualElement(param1)) {
		_loc4_ = (void *)as3_as_IInvalidating((void *)V_IVisualElement_get_parent((_t1 = param1, _t1 == NULL || as3_is_IVisualElement(_t1) ? (IVisualElement *)_t1 : (IVisualElement *)as3_cast_fail(any_obj(_t1), "IVisualElement"))));
	}
	if (_loc4_ != NULL) {
		if (as3_streq(param2, "styleName") || V_IStyleManager_isParentSizeInvalidatingStyle(_loc3_, param2)) {
			V_IInvalidating_invalidateSize(_loc4_);
		}
		if (as3_streq(param2, "styleName") || V_IStyleManager_isParentDisplayListInvalidatingStyle(_loc3_, param2)) {
			V_IInvalidating_invalidateDisplayList(_loc4_);
		}
	}
}

bool StyleProtoChain_matchesCSSType(void *param1, const char *param2)
{
	void *_loc3_ = NULL;
	bool _loc4_ = false;
	OrderedObject *_loc5_ = NULL;
	_loc3_ = StyleProtoChain_getStyleManager(any_obj(param1));
	_loc4_ = V_IStyleManager2_get_qualifiedTypeSelectors(_loc3_);
	_loc5_ = StyleProtoChain_getTypeHierarchy(param1, _loc4_);
	return !any_is_null(OrderedObject_getObjectProperty((OrderedObject *)_loc5_, any_str(param2)));
	return false;
}

As3List *StyleProtoChain_getMatchingStyleDeclarations(void *param1, As3List *param2)
{
	void *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	_loc3_ = StyleProtoChain_getStyleManager(any_obj(param1));
	if (param2 == NULL) {
		param2 = List_new();
	}
	_loc4_ = V_IStyleManager2_getStyleDeclarations(_loc3_, "*");
	param2 = List_concat(AS3_NN(As3List *, StyleProtoChain_matchStyleDeclarations(_loc4_, param1)), any_obj(param2));
	if ((int64_t)(AS3_NN(As3List *, param2)->length) > (int64_t)0) {
		param2 = List_concat(AS3_NN(As3List *, V_IStyleClient_getClassStyleDeclarations(param1)), any_obj(param2));
		param2 = StyleProtoChain_sortOnSpecificity(param2);
	} else {
		param2 = V_IStyleClient_getClassStyleDeclarations(param1);
	}
	return param2;
	return NULL;
}

OrderedObject *StyleProtoChain_getTypeHierarchy(void *volatile param1, bool volatile param2)
{
	ApplicationDomain *volatile myApplicationDomain = NULL;
	void *volatile factory = NULL;
	DisplayObject *volatile myRoot = NULL;
	const char *volatile type = NULL;
	void *volatile object = NULL;
	bool volatile qualified = false;
	void *volatile styleManager = NULL;
	const char *volatile className = NULL;
	OrderedObject *volatile hierarchy = NULL;
	myApplicationDomain = NULL;
	factory = NULL;
	myRoot = NULL;
	type = NULL;
	object = param1;
	qualified = param2;
	styleManager = StyleProtoChain_getStyleManager(any_obj(object));
	className = any_className(any_obj(object));
	hierarchy = AS3_AS(any_to_inst(dyn_index_in(&StyleProtoChain_class, V_IStyleManager2_get_typeHierarchyCache(styleManager), any_str(className))), OrderedObject);
	if (hierarchy == NULL) {
		hierarchy = OrderedObject_new(any_obj(NULL));
		factory = ModuleManager_getAssociatedFactory(any_obj(object));
		if (factory != NULL) {
			myApplicationDomain = ((ApplicationDomain *)any_cast(dyn_index_in(&StyleProtoChain_class, V_IFlexModuleFactory_info(factory), any_str("currentDomain")), &ApplicationDomain_class));
		} else {
			myRoot = ((SystemManager_inited ? (void)0 : SystemManager_static_init()), SystemManager_getSWFRoot(any_obj(object)));
			if (!(myRoot != NULL)) {
				return hierarchy;
			}
			myApplicationDomain = AS3_ANY_TO(ApplicationDomain *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(myRoot))->applicationDomain, &ApplicationDomain_class);
		}
		dyn_index_set_in(&StyleProtoChain_class, V_IStyleManager2_get_typeHierarchyCache(styleManager), any_str(className), any_obj(hierarchy));
		while (!(StyleProtoChain_isStopClass(className))) {
			{
				As3Try _try1;
				bool _try1_pass = false;
				as3_try_enter(&_try1);
				if (setjmp(_try1.jb) == 0) {
					if (qualified) {
						type = as3_str_replace(AS3_NN(const char *, className), any_str("::"), any_str("."));
					} else {
						type = NameUtil_getUnqualifiedClassName(any_str(className));
					}
					OrderedObject_setObjectProperty((OrderedObject *)hierarchy, any_str(type), any_bool(true));
					className = any_superclassName(ApplicationDomain_getDefinition((ApplicationDomain *)myApplicationDomain, className));
					as3_try_leave();
				}
				else if (as3_is(any_to_inst(_try1.error), &ReferenceError_class)) {
					ReferenceError *e = AS3_ANY_TO(ReferenceError *, _try1.error, &ReferenceError_class);
					(void)e;
					className = NULL;
				}
				else
					_try1_pass = true; /* no catch for this error: on to the next try, after finally */
				if (_try1_pass)
					as3_throw(_try1.error);
			}
		}
	}
	return hierarchy;
	return NULL;
}

bool StyleProtoChain_isStopClass(const char *param1)
{
	return ((((param1 == NULL) || as3_streq(param1, "mx.core::UIComponent")) || as3_streq(param1, "mx.core::UITextField")) || as3_streq(param1, "mx.graphics.baseClasses::GraphicElement"));
	return false;
}

As3List *StyleProtoChain_matchStyleDeclarations(As3List *param1, void *param2)
{
	CSSStyleDeclaration *_loc4_ = NULL;
	As3List *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc4_ = NULL;
	_loc3_ = List_new();
	for (_l1 = param1, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc4_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(_l1, _i1), List_getObj(_l1, _i1), &CSSStyleDeclaration_class);
		if (CSSStyleDeclaration_matchesStyleClient((CSSStyleDeclaration *)_loc4_, param2)) {
			List_push(AS3_NN(As3List *, _loc3_), any_obj(_loc4_));
		}
	}
	return _loc3_;
	return NULL;
}

As3List *StyleProtoChain_sortOnSpecificity(As3List *param1)
{
	CSSStyleDeclaration *_loc3_ = NULL;
	Number _loc5_ = NAN;
	Number _loc2_ = NAN;
	int32_t _loc4_ = 0;
	_loc3_ = NULL;
	_loc5_ = 0;
	_loc2_ = (Number)(AS3_NN(As3List *, param1)->length);
	if (_loc2_ <= 1) {
		return param1;
	}
	_loc4_ = 1;
	while (_loc4_ < _loc2_) {
		_loc5_ = _loc4_;
		while (_loc5_ > 0) {
			if (any_to_num(dyn_get_site(&_dx12, &StyleProtoChain_class, List_get(param1, AS3_INT(_loc5_)), "specificity")) >= any_to_num(dyn_get_site(&_dx13, &StyleProtoChain_class, List_get(param1, AS3_INT((_loc5_ - 1))), "specificity"))) {
				break;
			}
			_loc3_ = AS3_ITEM_TO(CSSStyleDeclaration *, List_get(param1, AS3_INT(_loc5_)), List_getObj(param1, AS3_INT(_loc5_)), &CSSStyleDeclaration_class);
			List_set(param1, AS3_INT(_loc5_), List_get(param1, AS3_INT((_loc5_ - 1))));
			List_set(param1, AS3_INT((_loc5_ - 1)), any_obj(_loc3_));
			_loc5_--;
		}
		_loc4_++;
	}
	return param1;
	return NULL;
}

void *StyleProtoChain_getStyleManager(Any param1)
{
	void *_t1;
	if (as3_is_IFlexModule(any_to_inst(param1))) {
		return StyleManager_getStyleManager(V_IFlexModule_get_moduleFactory((_t1 = ((void *)any_to_obj(param1)), _t1 == NULL || as3_is_IFlexModule(_t1) ? (IFlexModule *)_t1 : (IFlexModule *)as3_cast_fail(any_obj(_t1), "IFlexModule"))));
	}
	if (as3_is(any_to_inst(param1), &StyleProxy_class)) {
		return StyleProtoChain_getStyleManagerFromStyleProxy(((StyleProxy *)any_cast(param1, &StyleProxy_class)));
	}
	return StyleManager_getStyleManager(NULL);
	return NULL;
}

void *StyleProtoChain_getStyleManagerFromStyleProxy(StyleProxy *param1)
{
	void *_loc2_ = NULL;
	void *_t1;
	_loc2_ = (void *)param1;
	while (as3_is(_loc2_, &StyleProxy_class)) {
		_loc2_ = StyleProxy_get_source(((StyleProxy *)as3_cast((void *)_loc2_, &StyleProxy_class)));
	}
	if (as3_is_IFlexModule(_loc2_)) {
		return StyleManager_getStyleManager(V_IFlexModule_get_moduleFactory((_t1 = _loc2_, _t1 == NULL || as3_is_IFlexModule(_t1) ? (IFlexModule *)_t1 : (IFlexModule *)as3_cast_fail(any_obj(_t1), "IFlexModule"))));
	}
	return StyleManager_getStyleManager(NULL);
	return NULL;
}

bool StyleProtoChain_inited;
void StyleProtoChain_static_init(void)
{
	if (StyleProtoChain_inited)
		return;
	StyleProtoChain_inited = true;
	StyleProtoChain_STYLE_UNINITIALIZED = any_obj(Dict_new());
}
