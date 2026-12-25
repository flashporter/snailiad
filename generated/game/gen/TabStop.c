/* flash/text/engine/TabStop.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef TabStop_gcRefs[] = {
	{(uint16_t)offsetof(TabStop, alignment), 0},
	{(uint16_t)offsetof(TabStop, decimalAlignmentToken), 0},
};
const As3Class TabStop_class = {
	"TabStop", NULL, NULL,
	.gcRefs = TabStop_gcRefs,
	.gcRefCount = 2,
	.qualified = "flash.text.engine::TabStop",
};

TabStop *TabStop_new(const char *alignment, Number position, const char *decimalAlignmentToken)
{
	TabStop *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TabStop_class;
	TabStop_fields((TabStop *)self);
	TabStop_ctor(self, alignment, position, decimalAlignmentToken);
	return self;
}

void TabStop_ctor(TabStop *self, const char *alignment, Number position, const char *decimalAlignmentToken)
{
	AS3_STORE_FIELD(const char *, self, self->alignment, alignment);
	self->position = position;
	AS3_STORE_FIELD(const char *, self, self->decimalAlignmentToken, decimalAlignmentToken);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TabStop_fields(TabStop *self)
{
	self->position = NAN;
}

void TabStop_static_init(void)
{
}
