/* mx/graphics/shaderClasses/LuminosityMaskShader_ShaderClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class LuminosityMaskShader_ShaderClass_class = {
	"LuminosityMaskShader_ShaderClass", &ByteArrayAsset_class, (void *(*)(void))LuminosityMaskShader_ShaderClass_new,
	.qualified = "mx.graphics.shaderClasses::LuminosityMaskShader_ShaderClass",
};

LuminosityMaskShader_ShaderClass *LuminosityMaskShader_ShaderClass_new(void)
{
	LuminosityMaskShader_ShaderClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &LuminosityMaskShader_ShaderClass_class;
	LuminosityMaskShader_ShaderClass_ctor(self);
	return self;
}

void LuminosityMaskShader_ShaderClass_ctor(LuminosityMaskShader_ShaderClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/57_mx.graphics.shaderClasses.LuminosityMaskShader_ShaderClass_mx.graphics.shaderClasses.LuminosityMaskShader_ShaderClass.bin");
}

void LuminosityMaskShader_ShaderClass_static_init(void)
{
}
