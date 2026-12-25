/* mx/graphics/shaderClasses/ExclusionShader_ShaderClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class ExclusionShader_ShaderClass_class = {
	"ExclusionShader_ShaderClass", &ByteArrayAsset_class, (void *(*)(void))ExclusionShader_ShaderClass_new,
	.qualified = "mx.graphics.shaderClasses::ExclusionShader_ShaderClass",
};

ExclusionShader_ShaderClass *ExclusionShader_ShaderClass_new(void)
{
	ExclusionShader_ShaderClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &ExclusionShader_ShaderClass_class;
	ExclusionShader_ShaderClass_ctor(self);
	return self;
}

void ExclusionShader_ShaderClass_ctor(ExclusionShader_ShaderClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/54_mx.graphics.shaderClasses.ExclusionShader_ShaderClass_mx.graphics.shaderClasses.ExclusionShader_ShaderClass.bin");
}

void ExclusionShader_ShaderClass_static_init(void)
{
}
