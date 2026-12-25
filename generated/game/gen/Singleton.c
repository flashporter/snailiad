/* mx/core/Singleton.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Singleton_VERSION = "4.1.0.16076";
Any Singleton_classMap = {.tag = ANY_T_NULL};

const As3Class Singleton_class = {
	"Singleton", NULL, (void *(*)(void))Singleton_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.core::Singleton",
};

Singleton *Singleton_new(void)
{
	if (!Singleton_inited)
		Singleton_static_init();
	Singleton *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Singleton_class;
	Singleton_ctor(self);
	return self;
}

void Singleton_ctor(Singleton *self)
{
	/* super() */ (void)0;
}

void Singleton_registerClass(const char *param1, const void *param2)
{
	const void *_loc3_ = NULL;
	_loc3_ = any_to_classref(dyn_index_in(&Singleton_class, Singleton_classMap, any_str(param1)));
	if (!(_loc3_ != NULL)) {
		dyn_index_set_in(&Singleton_class, Singleton_classMap, any_str(param1), any_classref(param2));
	}
}

const void *Singleton_getClass(const char *param1)
{
	return any_to_classref(dyn_index_in(&Singleton_class, Singleton_classMap, any_str(param1)));
	return NULL;
}

Any Singleton_getInstance(const char *param1)
{
	const void *_loc2_ = NULL;
	_loc2_ = any_to_classref(dyn_index_in(&Singleton_class, Singleton_classMap, any_str(param1)));
	if (!(_loc2_ != NULL)) {
		as3_throw(any_obj(Error_new(AS3_CAT("No class registered for interface '", param1, "'."), 0)));
	}
	return dyn_call_index_in(&Singleton_class, any_classref(_loc2_), any_str("getInstance"), 0, NULL);
	return ANY_NULL;
}

bool Singleton_inited;
void Singleton_static_init(void)
{
	if (Singleton_inited)
		return;
	Singleton_inited = true;
	Singleton_classMap = any_obj(Dict_new());
}
