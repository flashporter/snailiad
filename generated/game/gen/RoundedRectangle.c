/* mx/geom/RoundedRectangle.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *RoundedRectangle_VERSION = "4.1.0.16076";

const As3Class RoundedRectangle_class = {
	"RoundedRectangle", &Rectangle_class, NULL,
	.qualified = "mx.geom::RoundedRectangle",
};

RoundedRectangle *RoundedRectangle_new(Number param1, Number param2, Number param3, Number param4, Number param5)
{
	RoundedRectangle *self = as3_alloc_obj(sizeof *self);
	self->klass = &RoundedRectangle_class;
	self->cornerRadius = 0;
	RoundedRectangle_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void RoundedRectangle_ctor(RoundedRectangle *self, Number param1, Number param2, Number param3, Number param4, Number param5)
{
	SUPER(Rectangle_ctor((Rectangle *)self, param1, param2, param3, param4));
	self->cornerRadius = param5;
}

void RoundedRectangle_static_init(void)
{
}
