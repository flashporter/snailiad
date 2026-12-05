/* mx/graphics/shaderClasses/ColorBurnShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *ColorBurnShader_ShaderClass_;

const As3Class ColorBurnShader_class = {
	"ColorBurnShader", &Shader_class, (void *(*)(void))ColorBurnShader_new,
};

ColorBurnShader *ColorBurnShader_new(void)
{
	if (!ColorBurnShader_inited)
		ColorBurnShader_static_init();
	ColorBurnShader *self = as3_alloc_obj(sizeof *self);
	self->klass = &ColorBurnShader_class;
	Shader_fields((Shader *)self);
	ColorBurnShader_ctor(self);
	return self;
}

void ColorBurnShader_ctor(ColorBurnShader *self)
{
	SUPER(Shader_ctor((Shader *)self, ((As3Bytes *)any_to_obj(as3_newv(ColorBurnShader_ShaderClass_, 0, NULL)))));
}

bool ColorBurnShader_inited;
void ColorBurnShader_static_init(void)
{
	if (ColorBurnShader_inited)
		return;
	ColorBurnShader_inited = true;
	ColorBurnShader_ShaderClass_ = &ColorBurnShader_ShaderClass_class;
}
