/* mx/utils/XMLNotifier.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class XMLNotifierSingleton_class = {
	"XMLNotifierSingleton", NULL, (void *(*)(void))XMLNotifierSingleton_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.utils::XMLNotifierSingleton",
};

XMLNotifierSingleton *XMLNotifierSingleton_new(void)
{
	XMLNotifierSingleton *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &XMLNotifierSingleton_class;
	XMLNotifierSingleton_ctor(self);
	return self;
}

void XMLNotifierSingleton_ctor(XMLNotifierSingleton *self)
{
	/* super() */ (void)0;
}

void XMLNotifierSingleton_static_init(void)
{
}
