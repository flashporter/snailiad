/* mx/graphics/shaderClasses/ColorShader_ShaderClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ColorShader_ShaderClass_class = {
	"ColorShader_ShaderClass", &ByteArrayAsset_class, (void *(*)(void))ColorShader_ShaderClass_new,
	.qualified = "mx.graphics.shaderClasses::ColorShader_ShaderClass",
};

ColorShader_ShaderClass *ColorShader_ShaderClass_new(void)
{
	ColorShader_ShaderClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &ColorShader_ShaderClass_class;
	ColorShader_ShaderClass_ctor(self);
	return self;
}

void ColorShader_ShaderClass_ctor(ColorShader_ShaderClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/51_mx.graphics.shaderClasses.ColorShader_ShaderClass_mx.graphics.shaderClasses.ColorShader_ShaderClass.bin");
}

void ColorShader_ShaderClass_static_init(void)
{
}
