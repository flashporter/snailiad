/* mx/styles/StyleProxy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StyleProxy_VERSION = "4.1.0.16076";

static const GameVT StyleProxy_gvt = {
	.IAdvancedStyleClient_get_id = (void *)StyleProxy_get_id,
	.IAdvancedStyleClient_get_styleParent = (void *)StyleProxy_get_styleParent,
	.IAdvancedStyleClient_stylesInitialized = (void *)StyleProxy_stylesInitialized,
	.IAdvancedStyleClient_matchesCSSState = (void *)StyleProxy_matchesCSSState,
	.IAdvancedStyleClient_matchesCSSType = (void *)StyleProxy_matchesCSSType,
	.ISimpleStyleClient_get_styleName = (void *)StyleProxy_get_styleName,
	.ISimpleStyleClient_set_styleName = (void *)StyleProxy_set_styleName,
	.ISimpleStyleClient_styleChanged = (void *)StyleProxy_styleChanged,
	.IStyleClient_get_className = (void *)StyleProxy_get_className,
	.IStyleClient_get_inheritingStyles = (void *)StyleProxy_get_inheritingStyles,
	.IStyleClient_set_inheritingStyles = (void *)StyleProxy_set_inheritingStyles,
	.IStyleClient_get_nonInheritingStyles = (void *)StyleProxy_get_nonInheritingStyles,
	.IStyleClient_set_nonInheritingStyles = (void *)StyleProxy_set_nonInheritingStyles,
	.IStyleClient_get_styleDeclaration = (void *)StyleProxy_get_styleDeclaration,
	.IStyleClient_set_styleDeclaration = (void *)StyleProxy_set_styleDeclaration,
	.IStyleClient_getStyle = (void *)StyleProxy_getStyle,
	.IStyleClient_setStyle = (void *)StyleProxy_setStyle,
	.IStyleClient_clearStyle = (void *)StyleProxy_clearStyle,
	.IStyleClient_getClassStyleDeclarations = (void *)StyleProxy_getClassStyleDeclarations,
	.IStyleClient_notifyStyleChangeInChildren = (void *)StyleProxy_notifyStyleChangeInChildren,
	.IStyleClient_regenerateStyleCache = (void *)StyleProxy_regenerateStyleCache,
	.IStyleClient_registerEffects = (void *)StyleProxy_registerEffects,
};
static const As3GcRef StyleProxy_gcRefs[] = {
	{(uint16_t)offsetof(StyleProxy, _filterMap), 1},
	{(uint16_t)offsetof(StyleProxy, _source), 0},
	{(uint16_t)offsetof(StyleProxy, _advancedSource), 0},
};
const As3Class StyleProxy_class = {
	"StyleProxy", NULL, NULL,
	.gvt = &StyleProxy_gvt,
	.gcRefs = StyleProxy_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.styles::StyleProxy",
};

StyleProxy *StyleProxy_new(void *param1, Any param2)
{
	StyleProxy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StyleProxy_class;
	AS3_STORE_WB_ANY(self->_filterMap, ANY_NULL);
	StyleProxy_ctor(self, param1, param2);
	return self;
}

void StyleProxy_ctor(StyleProxy *self, void *param1, Any param2)
{
	/* super() */ (void)0;
	StyleProxy_set_filterMap(self, param2);
	StyleProxy_set_source(self, param1);
}

Any StyleProxy_get_filterMap(StyleProxy *self)
{
	AS3_SELF(self);
	return self->_filterMap;
	return ANY_NULL;
}

void StyleProxy_set_filterMap(StyleProxy *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_filterMap, param1);
}

void *StyleProxy_get_source(StyleProxy *self)
{
	AS3_SELF(self);
	return self->_source;
	return NULL;
}

void StyleProxy_set_source(StyleProxy *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_source, param1);
	AS3_STORE_FIELD(void *, self, self->_advancedSource, (void *)as3_as_IAdvancedStyleClient(param1));
}

const char *StyleProxy_get_className(StyleProxy *self)
{
	AS3_SELF(self);
	return V_IStyleClient_get_className(self->_source);
	return NULL;
}

Any StyleProxy_get_inheritingStyles(StyleProxy *self)
{
	AS3_SELF(self);
	return V_IStyleClient_get_inheritingStyles(self->_source);
	return ANY_NULL;
}

void StyleProxy_set_inheritingStyles(StyleProxy *self, Any param1)
{
	AS3_SELF(self);
}

Any StyleProxy_get_nonInheritingStyles(StyleProxy *self)
{
	AS3_SELF(self);
	return any_obj(NULL);
	return ANY_NULL;
}

void StyleProxy_set_nonInheritingStyles(StyleProxy *self, Any param1)
{
	AS3_SELF(self);
}

CSSStyleDeclaration *StyleProxy_get_styleDeclaration(StyleProxy *self)
{
	AS3_SELF(self);
	return V_IStyleClient_get_styleDeclaration(self->_source);
	return NULL;
}

void StyleProxy_set_styleDeclaration(StyleProxy *self, CSSStyleDeclaration *param1)
{
	AS3_SELF(self);
	V_IStyleClient_set_styleDeclaration(self->_source, StyleProxy_get_styleDeclaration(self));
}

Any StyleProxy_get_styleName(StyleProxy *self)
{
	void *_t1;
	void *_t2;
	AS3_SELF(self);
	if (as3_is_IStyleClient(any_to_inst(V_ISimpleStyleClient_get_styleName(self->_source)))) {
		return any_obj((_t2 = (void *)(_t1 = ((void *)any_to_obj(V_ISimpleStyleClient_get_styleName(self->_source))), _t1 == NULL || as3_is_IStyleClient(_t1) ? (IStyleClient *)_t1 : (IStyleClient *)as3_cast_fail(any_obj(_t1), "IStyleClient")), StyleProxy_new(_t2, StyleProxy_get_filterMap(self))));
	}
	return V_ISimpleStyleClient_get_styleName(self->_source);
	return ANY_NULL;
}

void StyleProxy_set_styleName(StyleProxy *self, Any param1)
{
	AS3_SELF(self);
	V_ISimpleStyleClient_set_styleName(self->_source, param1);
}

const char *StyleProxy_get_id(StyleProxy *self)
{
	AS3_SELF(self);
	return ((self->_advancedSource != NULL) ? V_IAdvancedStyleClient_get_id(self->_advancedSource) : NULL);
	return NULL;
}

void *StyleProxy_get_styleParent(StyleProxy *self)
{
	AS3_SELF(self);
	return ((self->_advancedSource != NULL) ? V_IAdvancedStyleClient_get_styleParent(self->_advancedSource) : NULL);
	return NULL;
}

void StyleProxy_styleChanged(StyleProxy *self, const char *param1)
{
	AS3_SELF(self);
	V_ISimpleStyleClient_styleChanged(self->_source, param1);
	return;
}

Any StyleProxy_getStyle(StyleProxy *self, const char *param1)
{
	AS3_SELF(self);
	return V_IStyleClient_getStyle(self->_source, param1);
	return ANY_UNDEF;
}

void StyleProxy_setStyle(StyleProxy *self, const char *param1, Any param2)
{
	AS3_SELF(self);
	V_IStyleClient_setStyle(self->_source, param1, param2);
}

void StyleProxy_clearStyle(StyleProxy *self, const char *param1)
{
	AS3_SELF(self);
	V_IStyleClient_clearStyle(self->_source, param1);
}

As3List *StyleProxy_getClassStyleDeclarations(StyleProxy *self)
{
	AS3_SELF(self);
	return V_IStyleClient_getClassStyleDeclarations(self->_source);
	return NULL;
}

void StyleProxy_notifyStyleChangeInChildren(StyleProxy *self, const char *param1, bool param2)
{
	AS3_SELF(self);
	V_IStyleClient_notifyStyleChangeInChildren(self->_source, param1, param2);
	return;
}

void StyleProxy_regenerateStyleCache(StyleProxy *self, bool param1)
{
	AS3_SELF(self);
	V_IStyleClient_regenerateStyleCache(self->_source, param1);
}

void StyleProxy_registerEffects(StyleProxy *self, As3List *param1)
{
	AS3_SELF(self);
	V_IStyleClient_registerEffects(self->_source, param1);
	return;
}

void StyleProxy_stylesInitialized(StyleProxy *self)
{
	AS3_SELF(self);
	if (self->_advancedSource != NULL) {
		V_IAdvancedStyleClient_stylesInitialized(self->_advancedSource);
	}
}

bool StyleProxy_matchesCSSState(StyleProxy *self, const char *param1)
{
	AS3_SELF(self);
	return ((self->_advancedSource != NULL) ? V_IAdvancedStyleClient_matchesCSSState(self->_advancedSource, param1) : false);
	return false;
}

bool StyleProxy_matchesCSSType(StyleProxy *self, const char *param1)
{
	AS3_SELF(self);
	return ((self->_advancedSource != NULL) ? V_IAdvancedStyleClient_matchesCSSType(self->_advancedSource, param1) : false);
	return false;
}

void StyleProxy_static_init(void)
{
}
