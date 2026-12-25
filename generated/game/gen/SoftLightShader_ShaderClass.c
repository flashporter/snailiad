/* mx/graphics/shaderClasses/SoftLightShader_ShaderClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class SoftLightShader_ShaderClass_class = {
	"SoftLightShader_ShaderClass", &ByteArrayAsset_class, (void *(*)(void))SoftLightShader_ShaderClass_new,
	.qualified = "mx.graphics.shaderClasses::SoftLightShader_ShaderClass",
};

SoftLightShader_ShaderClass *SoftLightShader_ShaderClass_new(void)
{
	SoftLightShader_ShaderClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &SoftLightShader_ShaderClass_class;
	SoftLightShader_ShaderClass_ctor(self);
	return self;
}

void SoftLightShader_ShaderClass_ctor(SoftLightShader_ShaderClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/56_mx.graphics.shaderClasses.SoftLightShader_ShaderClass_mx.graphics.shaderClasses.SoftLightShader_ShaderClass.bin");
}

void SoftLightShader_ShaderClass_static_init(void)
{
}
