/* Fonts_normalFont.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Fonts_normalFont_gcRefs[] = {
	{(uint16_t)offsetof(Fonts_normalFont, fontName), 0},
	{(uint16_t)offsetof(Fonts_normalFont, fontStyle), 0},
	{(uint16_t)offsetof(Fonts_normalFont, fontType), 0},
};
const As3Class Fonts_normalFont_class = {
	"Fonts_normalFont", &FontAsset_class, (void *(*)(void))Fonts_normalFont_new,
	.gcRefs = Fonts_normalFont_gcRefs,
	.gcRefCount = 3,
};

Fonts_normalFont *Fonts_normalFont_new(void)
{
	if (!Fonts_normalFont_inited)
		Fonts_normalFont_static_init();
	Fonts_normalFont *self = as3_alloc_class_obj(sizeof *self);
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
