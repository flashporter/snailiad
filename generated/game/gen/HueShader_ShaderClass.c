/* mx/graphics/shaderClasses/HueShader_ShaderClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class HueShader_ShaderClass_class = {
	"HueShader_ShaderClass", &ByteArrayAsset_class, (void *(*)(void))HueShader_ShaderClass_new,
	.qualified = "mx.graphics.shaderClasses::HueShader_ShaderClass",
};

HueShader_ShaderClass *HueShader_ShaderClass_new(void)
{
	HueShader_ShaderClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &HueShader_ShaderClass_class;
	HueShader_ShaderClass_ctor(self);
	return self;
}

void HueShader_ShaderClass_ctor(HueShader_ShaderClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/52_mx.graphics.shaderClasses.HueShader_ShaderClass_mx.graphics.shaderClasses.HueShader_ShaderClass.bin");
}

void HueShader_ShaderClass_static_init(void)
{
}
