/* mx/graphics/shaderClasses/ColorBurnShader_ShaderClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ColorBurnShader_ShaderClass_class = {
	"ColorBurnShader_ShaderClass", &ByteArrayAsset_class, (void *(*)(void))ColorBurnShader_ShaderClass_new,
	.qualified = "mx.graphics.shaderClasses::ColorBurnShader_ShaderClass",
};

ColorBurnShader_ShaderClass *ColorBurnShader_ShaderClass_new(void)
{
	ColorBurnShader_ShaderClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &ColorBurnShader_ShaderClass_class;
	ColorBurnShader_ShaderClass_ctor(self);
	return self;
}

void ColorBurnShader_ShaderClass_ctor(ColorBurnShader_ShaderClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/53_mx.graphics.shaderClasses.ColorBurnShader_ShaderClass_mx.graphics.shaderClasses.ColorBurnShader_ShaderClass.bin");
}

void ColorBurnShader_ShaderClass_static_init(void)
{
}
