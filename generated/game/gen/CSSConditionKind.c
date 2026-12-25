/* mx/styles/CSSConditionKind.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *CSSConditionKind_CLASS = "class";
const char *CSSConditionKind_ID = "id";
const char *CSSConditionKind_PSEUDO = "pseudo";

const As3Class CSSConditionKind_class = {
	"CSSConditionKind", NULL, (void *(*)(void))CSSConditionKind_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.styles::CSSConditionKind",
};

CSSConditionKind *CSSConditionKind_new(void)
{
	CSSConditionKind *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CSSConditionKind_class;
	CSSConditionKind_ctor(self);
	return self;
}

void CSSConditionKind_ctor(CSSConditionKind *self)
{
	/* super() */ (void)0;
}

void CSSConditionKind_static_init(void)
{
}
