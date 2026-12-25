/* mx/graphics/shaderClasses/LuminosityShader_ShaderClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class LuminosityShader_ShaderClass_class = {
	"LuminosityShader_ShaderClass", &ByteArrayAsset_class, (void *(*)(void))LuminosityShader_ShaderClass_new,
	.qualified = "mx.graphics.shaderClasses::LuminosityShader_ShaderClass",
};

LuminosityShader_ShaderClass *LuminosityShader_ShaderClass_new(void)
{
	LuminosityShader_ShaderClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &LuminosityShader_ShaderClass_class;
	LuminosityShader_ShaderClass_ctor(self);
	return self;
}

void LuminosityShader_ShaderClass_ctor(LuminosityShader_ShaderClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/49_mx.graphics.shaderClasses.LuminosityShader_ShaderClass_mx.graphics.shaderClasses.LuminosityShader_ShaderClass.bin");
}

void LuminosityShader_ShaderClass_static_init(void)
{
}
