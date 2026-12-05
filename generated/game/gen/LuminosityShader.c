/* mx/graphics/shaderClasses/LuminosityShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *LuminosityShader_ShaderClass_;

const As3Class LuminosityShader_class = {
	"LuminosityShader", &Shader_class, (void *(*)(void))LuminosityShader_new,
};

LuminosityShader *LuminosityShader_new(void)
{
	if (!LuminosityShader_inited)
		LuminosityShader_static_init();
	LuminosityShader *self = as3_alloc_obj(sizeof *self);
	self->klass = &LuminosityShader_class;
	Shader_fields((Shader *)self);
	LuminosityShader_ctor(self);
	return self;
}

void LuminosityShader_ctor(LuminosityShader *self)
{
	SUPER(Shader_ctor((Shader *)self, ((As3Bytes *)any_to_obj(as3_newv(LuminosityShader_ShaderClass_, 0, NULL)))));
}

bool LuminosityShader_inited;
void LuminosityShader_static_init(void)
{
	if (LuminosityShader_inited)
		return;
	LuminosityShader_inited = true;
	LuminosityShader_ShaderClass_ = &LuminosityShader_ShaderClass_class;
}
