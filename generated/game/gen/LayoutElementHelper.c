/* spark/layouts/supportClasses/LayoutElementHelper.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *LayoutElementHelper_VERSION = "4.1.0.16076";

const As3Class LayoutElementHelper_class = {
	"LayoutElementHelper", NULL, (void *(*)(void))LayoutElementHelper_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "spark.layouts.supportClasses::LayoutElementHelper",
};

LayoutElementHelper *LayoutElementHelper_new(void)
{
	LayoutElementHelper *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LayoutElementHelper_class;
	LayoutElementHelper_ctor(self);
	return self;
}

void LayoutElementHelper_ctor(LayoutElementHelper *self)
{
	/* super() */ (void)0;
}

Number LayoutElementHelper_pinBetween(Number param1, Number param2, Number param3)
{
	return Math_min(param3, Math_max(param2, param1));
	return NAN;
}

Number LayoutElementHelper_parseConstraintValue(Any param1)
{
	const char *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	if (any_is_num(param1)) {
		return any_to_num(param1);
	}
	_loc2_ = any_coerce_str(any_as_prim(param1, 's'));
	if (!(as3_str_truthy(_loc2_))) {
		return NAN;
	}
	_loc3_ = LayoutElementHelper_parseConstraintExp(_loc2_);
	if (!(_loc3_ != NULL) || ((int64_t)(List_length(AS3_NN(As3List *, _loc3_))) < (int64_t)1)) {
		return NAN;
	}
	return List_getNum(_loc3_, 0);
	return NAN;
}

As3List *LayoutElementHelper_parseConstraintExp(const char *param1)
{
	const char *_loc2_ = NULL;
	if (!(as3_str_truthy(param1))) {
		return NULL;
	}
	_loc2_ = ((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringReplace(param1, RegExp_new(any_str(":"), any_str("g")), any_str(" ")));
	return ((RegExp_inited ? (void)0 : RegExp_static_init()), RegExp_stringSplit(_loc2_, RegExp_new(any_str("\\s+"), any_str("")), AS3_UINT(0x7FFFFFFF)));
	return NULL;
}

void LayoutElementHelper_static_init(void)
{
}
