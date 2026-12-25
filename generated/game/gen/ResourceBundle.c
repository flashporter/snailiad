/* mx/resources/ResourceBundle.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

ApplicationDomain *ResourceBundle_backupApplicationDomain;
const char *ResourceBundle_VERSION = "4.1.0.0";
const char *ResourceBundle_locale_static;

static const GameVT ResourceBundle_gvt = {
	.IResourceBundle_get_bundleName = (void *)ResourceBundle_get_bundleName,
	.IResourceBundle_get_content = (void *)ResourceBundle_get_content,
	.IResourceBundle_get_locale = (void *)ResourceBundle_get_locale,
};
static const As3GcRef ResourceBundle_gcRefs[] = {
	{(uint16_t)offsetof(ResourceBundle, _bundleName), 0},
	{(uint16_t)offsetof(ResourceBundle, _content), 1},
	{(uint16_t)offsetof(ResourceBundle, _locale), 0},
};
const As3Class ResourceBundle_class = {
	"ResourceBundle", NULL, NULL,
	.gvt = &ResourceBundle_gvt,
	.gcRefs = ResourceBundle_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.resources::ResourceBundle",
};

ResourceBundle *ResourceBundle_new(const char *param1, const char *param2)
{
	ResourceBundle *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ResourceBundle_class;
	ResourceBundle_ctor(self, param1, param2);
	return self;
}

void ResourceBundle_ctor(ResourceBundle *self, const char *param1, const char *param2)
{
	ResourceBundle *_t1;
	AS3_STORE_WB_ANY(self->_content, any_obj(Dict_new()));
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->_locale, param1);
	AS3_STORE_FIELD(const char *, self, self->_bundleName, param2);
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(ResourceBundle *, _t1)->_content, ResourceBundle_getContent((ResourceBundle *)self));
}

const void *ResourceBundle_getClassByName(const char *param1, ApplicationDomain *param2)
{
	const void *_loc3_ = NULL;
	Any _t1;
	_loc3_ = NULL;
	if (ApplicationDomain_hasDefinition((ApplicationDomain *)param2, param1)) {
		_loc3_ = ((_t1 = ApplicationDomain_getDefinition((ApplicationDomain *)param2, param1)), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL);
	}
	return _loc3_;
	return NULL;
}

const char *ResourceBundle_get_bundleName(ResourceBundle *self)
{
	AS3_SELF(self);
	return self->_bundleName;
	return NULL;
}

Any ResourceBundle_get_content(ResourceBundle *self)
{
	AS3_SELF(self);
	return self->_content;
	return ANY_NULL;
}

const char *ResourceBundle_get_locale(ResourceBundle *self)
{
	AS3_SELF(self);
	return self->_locale;
	return NULL;
}

Any ResourceBundle_getContent(ResourceBundle *self)
{
	AS3_SELF(self);
	return any_obj(Dict_new());
	return ANY_NULL;
}

Any ResourceBundle__getObject(ResourceBundle *self, const char *param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = dyn_index_in(&ResourceBundle_class, ResourceBundle_get_content(self), any_str(param1));
	if (!(any_to_bool(_loc2_))) {
		as3_throw(any_obj(Error_new(AS3_CAT("Key ", param1, " was not found in resource bundle ", ResourceBundle_get_bundleName(self)), 0)));
	}
	return _loc2_;
	return ANY_NULL;
}

void ResourceBundle_static_init(void)
{
}
