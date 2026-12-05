/* mx/graphics/shaderClasses/ExclusionShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *ExclusionShader_ShaderClass_;

const As3Class ExclusionShader_class = {
	"ExclusionShader", &Shader_class, (void *(*)(void))ExclusionShader_new,
};

ExclusionShader *ExclusionShader_new(void)
{
	if (!ExclusionShader_inited)
		ExclusionShader_static_init();
	ExclusionShader *self = as3_alloc_obj(sizeof *self);
	self->klass = &ExclusionShader_class;
	Shader_fields((Shader *)self);
	ExclusionShader_ctor(self);
	return self;
}

void ExclusionShader_ctor(ExclusionShader *self)
{
	SUPER(Shader_ctor((Shader *)self, ((As3Bytes *)any_to_obj(as3_newv(ExclusionShader_ShaderClass_, 0, NULL)))));
}

bool ExclusionShader_inited;
void ExclusionShader_static_init(void)
{
	if (ExclusionShader_inited)
		return;
	ExclusionShader_inited = true;
	ExclusionShader_ShaderClass_ = &ExclusionShader_ShaderClass_class;
}
