/* mx/graphics/shaderClasses/ColorDodgeShader_ShaderClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ColorDodgeShader_ShaderClass_class = {
	"ColorDodgeShader_ShaderClass", &ByteArrayAsset_class, (void *(*)(void))ColorDodgeShader_ShaderClass_new,
	.qualified = "mx.graphics.shaderClasses::ColorDodgeShader_ShaderClass",
};

ColorDodgeShader_ShaderClass *ColorDodgeShader_ShaderClass_new(void)
{
	ColorDodgeShader_ShaderClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &ColorDodgeShader_ShaderClass_class;
	ColorDodgeShader_ShaderClass_ctor(self);
	return self;
}

void ColorDodgeShader_ShaderClass_ctor(ColorDodgeShader_ShaderClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/50_mx.graphics.shaderClasses.ColorDodgeShader_ShaderClass_mx.graphics.shaderClasses.ColorDodgeShader_ShaderClass.bin");
}

void ColorDodgeShader_ShaderClass_static_init(void)
{
}
