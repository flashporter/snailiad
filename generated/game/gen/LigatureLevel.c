/* flash/text/engine/LigatureLevel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *LigatureLevel_COMMON = "common";
const char *LigatureLevel_EXOTIC = "exotic";
const char *LigatureLevel_MINIMUM = "minimum";
const char *LigatureLevel_NONE = "none";
const char *LigatureLevel_UNCOMMON = "uncommon";

const As3Class LigatureLevel_class = {
	"LigatureLevel", NULL, (void *(*)(void))LigatureLevel_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.text.engine::LigatureLevel",
};

LigatureLevel *LigatureLevel_new(void)
{
	LigatureLevel *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LigatureLevel_class;
	LigatureLevel_fields((LigatureLevel *)self);
	LigatureLevel_ctor(self);
	return self;
}

void LigatureLevel_ctor(LigatureLevel *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void LigatureLevel_fields(LigatureLevel *self)
{
}

void LigatureLevel_static_init(void)
{
}
