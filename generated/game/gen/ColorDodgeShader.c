/* mx/graphics/shaderClasses/ColorDodgeShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *ColorDodgeShader_ShaderClass_;

const As3Class ColorDodgeShader_class = {
	"ColorDodgeShader", &Shader_class, (void *(*)(void))ColorDodgeShader_new,
};

ColorDodgeShader *ColorDodgeShader_new(void)
{
	if (!ColorDodgeShader_inited)
		ColorDodgeShader_static_init();
	ColorDodgeShader *self = as3_alloc_obj(sizeof *self);
	self->klass = &ColorDodgeShader_class;
	Shader_fields((Shader *)self);
	ColorDodgeShader_ctor(self);
	return self;
}

void ColorDodgeShader_ctor(ColorDodgeShader *self)
{
	SUPER(Shader_ctor((Shader *)self, ((As3Bytes *)any_to_obj(as3_newv(ColorDodgeShader_ShaderClass_, 0, NULL)))));
}

bool ColorDodgeShader_inited;
void ColorDodgeShader_static_init(void)
{
	if (ColorDodgeShader_inited)
		return;
	ColorDodgeShader_inited = true;
	ColorDodgeShader_ShaderClass_ = &ColorDodgeShader_ShaderClass_class;
}
