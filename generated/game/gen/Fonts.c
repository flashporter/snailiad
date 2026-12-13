/* Fonts.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *Fonts_normalFont_;
const char *Fonts_normal = "Snailplanes";

const As3Class Fonts_class = {
	"Fonts", NULL, (void *(*)(void))Fonts_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Fonts *Fonts_new(void)
{
	if (!Fonts_inited)
		Fonts_static_init();
	Fonts *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Fonts_class;
	Fonts_ctor(self);
	return self;
}

void Fonts_ctor(Fonts *self)
{
	/* super() */ (void)0;
}

bool Fonts_inited;
void Fonts_static_init(void)
{
	if (Fonts_inited)
		return;
	Fonts_inited = true;
	Fonts_normalFont_ = &Fonts_normalFont_class;
}
