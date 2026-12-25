/* mx/graphics/shaderClasses/SaturationShader_ShaderClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class SaturationShader_ShaderClass_class = {
	"SaturationShader_ShaderClass", &ByteArrayAsset_class, (void *(*)(void))SaturationShader_ShaderClass_new,
	.qualified = "mx.graphics.shaderClasses::SaturationShader_ShaderClass",
};

SaturationShader_ShaderClass *SaturationShader_ShaderClass_new(void)
{
	SaturationShader_ShaderClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &SaturationShader_ShaderClass_class;
	SaturationShader_ShaderClass_ctor(self);
	return self;
}

void SaturationShader_ShaderClass_ctor(SaturationShader_ShaderClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/55_mx.graphics.shaderClasses.SaturationShader_ShaderClass_mx.graphics.shaderClasses.SaturationShader_ShaderClass.bin");
}

void SaturationShader_ShaderClass_static_init(void)
{
}
