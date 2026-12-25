/* mx/styles/StyleManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

StyleManagerImpl *StyleManager_implClassDependency;
void *StyleManager__impl;
const char *StyleManager_VERSION = "4.1.0.16076";
uint32_t StyleManager_NOT_A_COLOR = 4294967295u;

const As3Class StyleManager_class = {
	"StyleManager", NULL, (void *(*)(void))StyleManager_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.styles::StyleManager",
};

StyleManager *StyleManager_new(void)
{
	StyleManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StyleManager_class;
	StyleManager_ctor(self);
	return self;
}

void StyleManager_ctor(StyleManager *self)
{
	/* super() */ (void)0;
}

void *StyleManager_get_impl(void)
{
	void *_t1;
	if (!(StyleManager__impl != NULL)) {
		StyleManager__impl = (void *)(_t1 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.styles::IStyleManager2")))), _t1 == NULL || as3_is_IStyleManager2(_t1) ? (IStyleManager2 *)_t1 : (IStyleManager2 *)as3_cast_fail(any_obj(_t1), "IStyleManager2"));
	}
	return StyleManager__impl;
	return NULL;
}

void *StyleManager_getStyleManager(void *param1)
{
	void *_loc2_ = NULL;
	void *_t1;
	if (!(param1 != NULL)) {
		param1 = ((void *)List_getObj((*((SystemManagerGlobals_inited ? (void)0 : SystemManagerGlobals_static_init()), &SystemManagerGlobals_topLevelSystemManagers)), 0));
	}
	_loc2_ = (void *)(_t1 = ((void *)any_to_obj(V_IFlexModuleFactory_getImplementation(param1, "mx.styles::IStyleManager2"))), _t1 == NULL || as3_is_IStyleManager2(_t1) ? (IStyleManager2 *)_t1 : (IStyleManager2 *)as3_cast_fail(any_obj(_t1), "IStyleManager2"));
	if (_loc2_ == NULL) {
		_loc2_ = StyleManager_get_impl();
	}
	return _loc2_;
	return NULL;
}

Any StyleManager_get_stylesRoot(void)
{
	return V_IStyleManager_get_stylesRoot(StyleManager_get_impl());
	return ANY_NULL;
}

void StyleManager_set_stylesRoot(Any param1)
{
	V_IStyleManager_set_stylesRoot(StyleManager_get_impl(), param1);
}

Any StyleManager_get_inheritingStyles(void)
{
	return V_IStyleManager_get_inheritingStyles(StyleManager_get_impl());
	return ANY_NULL;
}

void StyleManager_set_inheritingStyles(Any param1)
{
	V_IStyleManager_set_inheritingStyles(StyleManager_get_impl(), param1);
}

Any StyleManager_get_typeHierarchyCache(void)
{
	return V_IStyleManager2_get_typeHierarchyCache(StyleManager_get_impl());
	return ANY_NULL;
}

void StyleManager_set_typeHierarchyCache(Any param1)
{
	V_IStyleManager2_set_typeHierarchyCache(StyleManager_get_impl(), param1);
}

Any StyleManager_get_typeSelectorCache(void)
{
	return V_IStyleManager_get_typeSelectorCache(StyleManager_get_impl());
	return ANY_NULL;
}

void StyleManager_set_typeSelectorCache(Any param1)
{
	V_IStyleManager_set_typeSelectorCache(StyleManager_get_impl(), param1);
}

void StyleManager_initProtoChainRoots(void)
{
	V_IStyleManager_initProtoChainRoots(StyleManager_get_impl());
}

As3List *StyleManager_get_selectors(void)
{
	return V_IStyleManager2_get_selectors(StyleManager_get_impl());
	return NULL;
}

CSSStyleDeclaration *StyleManager_getStyleDeclaration(const char *param1)
{
	return V_IStyleManager_getStyleDeclaration(StyleManager_get_impl(), param1);
	return NULL;
}

void StyleManager_setStyleDeclaration(const char *param1, CSSStyleDeclaration *param2, bool param3)
{
	V_IStyleManager_setStyleDeclaration(StyleManager_get_impl(), param1, param2, param3);
}

void StyleManager_clearStyleDeclaration(const char *param1, bool param2)
{
	V_IStyleManager_clearStyleDeclaration(StyleManager_get_impl(), param1, param2);
}

void StyleManager_styleDeclarationsChanged(void)
{
	V_IStyleManager_styleDeclarationsChanged(StyleManager_get_impl());
}

void StyleManager_registerInheritingStyle(const char *param1)
{
	V_IStyleManager_registerInheritingStyle(StyleManager_get_impl(), param1);
}

bool StyleManager_isInheritingStyle(const char *param1)
{
	return V_IStyleManager_isInheritingStyle(StyleManager_get_impl(), param1);
	return false;
}

bool StyleManager_isInheritingTextFormatStyle(const char *param1)
{
	return V_IStyleManager_isInheritingTextFormatStyle(StyleManager_get_impl(), param1);
	return false;
}

void StyleManager_registerSizeInvalidatingStyle(const char *param1)
{
	V_IStyleManager_registerSizeInvalidatingStyle(StyleManager_get_impl(), param1);
}

bool StyleManager_isSizeInvalidatingStyle(const char *param1)
{
	return V_IStyleManager_isSizeInvalidatingStyle(StyleManager_get_impl(), param1);
	return false;
}

void StyleManager_registerParentSizeInvalidatingStyle(const char *param1)
{
	V_IStyleManager_registerParentSizeInvalidatingStyle(StyleManager_get_impl(), param1);
}

bool StyleManager_isParentSizeInvalidatingStyle(const char *param1)
{
	return V_IStyleManager_isParentSizeInvalidatingStyle(StyleManager_get_impl(), param1);
	return false;
}

void StyleManager_registerParentDisplayListInvalidatingStyle(const char *param1)
{
	V_IStyleManager_registerParentDisplayListInvalidatingStyle(StyleManager_get_impl(), param1);
}

bool StyleManager_isParentDisplayListInvalidatingStyle(const char *param1)
{
	return V_IStyleManager_isParentDisplayListInvalidatingStyle(StyleManager_get_impl(), param1);
	return false;
}

void StyleManager_registerColorName(const char *param1, uint32_t param2)
{
	V_IStyleManager_registerColorName(StyleManager_get_impl(), param1, param2);
}

bool StyleManager_isColorName(const char *param1)
{
	return V_IStyleManager_isColorName(StyleManager_get_impl(), param1);
	return false;
}

uint32_t StyleManager_getColorName(Any param1)
{
	return V_IStyleManager_getColorName(StyleManager_get_impl(), param1);
	return 0;
}

void StyleManager_getColorNames(As3List *param1)
{
	V_IStyleManager_getColorNames(StyleManager_get_impl(), param1);
}

bool StyleManager_isValidStyleValue(Any param1)
{
	return V_IStyleManager_isValidStyleValue(StyleManager_get_impl(), param1);
	return false;
}

void *StyleManager_loadStyleDeclarations(const char *param1, bool param2, bool param3, ApplicationDomain *param4, SecurityDomain *param5)
{
	return V_IStyleManager2_loadStyleDeclarations2(StyleManager_get_impl(), param1, param2, param4, param5);
	return NULL;
}

void StyleManager_unloadStyleDeclarations(const char *param1, bool param2)
{
	V_IStyleManager_unloadStyleDeclarations(StyleManager_get_impl(), param1, param2);
}

void StyleManager_static_init(void)
{
}
