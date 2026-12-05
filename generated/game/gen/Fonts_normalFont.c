/* Fonts_normalFont.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Fonts_normalFont_class = {
	"Fonts_normalFont", &FontAsset_class, (void *(*)(void))Fonts_normalFont_new,
};

Fonts_normalFont *Fonts_normalFont_new(void)
{
	if (!Fonts_normalFont_inited)
		Fonts_normalFont_static_init();
	Fonts_normalFont *self = as3_alloc_obj(sizeof *self);
	self->klass = &Fonts_normalFont_class;
	Font_fields((Font *)self);
	Fonts_normalFont_ctor(self);
	return self;
}

void Fonts_normalFont_ctor(Fonts_normalFont *self)
{
	SUPER(FontAsset_ctor((FontAsset *)self));
	/* embedded font _assets/134_Fonts_normalFont_Snailplanes.ttf */
}

bool Fonts_normalFont_inited;
void Fonts_normalFont_static_init(void)
{
	if (Fonts_normalFont_inited)
		return;
	Fonts_normalFont_inited = true;
	FontAsset_static_init();
}
