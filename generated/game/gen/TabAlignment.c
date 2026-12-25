/* flash/text/engine/TabAlignment.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *TabAlignment_CENTER = "center";
const char *TabAlignment_DECIMAL = "decimal";
const char *TabAlignment_END = "end";
const char *TabAlignment_START = "start";

const As3Class TabAlignment_class = {
	"TabAlignment", NULL, (void *(*)(void))TabAlignment_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::TabAlignment",
};

TabAlignment *TabAlignment_new(void)
{
	TabAlignment *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TabAlignment_class;
	TabAlignment_fields((TabAlignment *)self);
	TabAlignment_ctor(self);
	return self;
}

void TabAlignment_ctor(TabAlignment *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void TabAlignment_fields(TabAlignment *self)
{
}

void TabAlignment_static_init(void)
{
}
