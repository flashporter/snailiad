/* mx/core/LayoutDirection.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *LayoutDirection_VERSION = "4.1.0.16076";
const char *LayoutDirection_LTR = "ltr";
const char *LayoutDirection_RTL = "rtl";

const As3Class LayoutDirection_class = {
	"LayoutDirection", NULL, (void *(*)(void))LayoutDirection_new,
};

LayoutDirection *LayoutDirection_new(void)
{
	LayoutDirection *self = as3_alloc_obj(sizeof *self);
	self->klass = &LayoutDirection_class;
	LayoutDirection_ctor(self);
	return self;
}

void LayoutDirection_ctor(LayoutDirection *self)
{
	/* super() */ (void)0;
}

void LayoutDirection_static_init(void)
{
}
