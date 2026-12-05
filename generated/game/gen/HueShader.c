/* mx/graphics/shaderClasses/HueShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *HueShader_ShaderClass_;

const As3Class HueShader_class = {
	"HueShader", &Shader_class, (void *(*)(void))HueShader_new,
};

HueShader *HueShader_new(void)
{
	if (!HueShader_inited)
		HueShader_static_init();
	HueShader *self = as3_alloc_obj(sizeof *self);
	self->klass = &HueShader_class;
	Shader_fields((Shader *)self);
	HueShader_ctor(self);
	return self;
}

void HueShader_ctor(HueShader *self)
{
	SUPER(Shader_ctor((Shader *)self, ((As3Bytes *)any_to_obj(as3_newv(HueShader_ShaderClass_, 0, NULL)))));
}

bool HueShader_inited;
void HueShader_static_init(void)
{
	if (HueShader_inited)
		return;
	HueShader_inited = true;
	HueShader_ShaderClass_ = &HueShader_ShaderClass_class;
}
