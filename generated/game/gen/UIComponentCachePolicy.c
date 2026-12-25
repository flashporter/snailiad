/* mx/core/UIComponentCachePolicy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *UIComponentCachePolicy_VERSION = "4.1.0.16076";
const char *UIComponentCachePolicy_AUTO = "auto";
const char *UIComponentCachePolicy_OFF = "off";
const char *UIComponentCachePolicy_ON = "on";

const As3Class UIComponentCachePolicy_class = {
	"UIComponentCachePolicy", NULL, (void *(*)(void))UIComponentCachePolicy_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.core::UIComponentCachePolicy",
};

UIComponentCachePolicy *UIComponentCachePolicy_new(void)
{
	UIComponentCachePolicy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UIComponentCachePolicy_class;
	UIComponentCachePolicy_ctor(self);
	return self;
}

void UIComponentCachePolicy_ctor(UIComponentCachePolicy *self)
{
	/* super() */ (void)0;
}

void UIComponentCachePolicy_static_init(void)
{
}
