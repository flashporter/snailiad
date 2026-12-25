/* mx/graphics/shaderClasses/SoftLightShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *SoftLightShader_ShaderClass_;

static const As3GcRef SoftLightShader_gcRefs[] = {
	{(uint16_t)offsetof(SoftLightShader, data), 0},
	{(uint16_t)offsetof(SoftLightShader, precisionHint), 0},
	{(uint16_t)offsetof(SoftLightShader, _byteCode), 0},
};
const As3Class SoftLightShader_class = {
	"SoftLightShader", &Shader_class, (void *(*)(void))SoftLightShader_new,
	.gcRefs = SoftLightShader_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.graphics.shaderClasses::SoftLightShader",
};

SoftLightShader *SoftLightShader_new(void)
{
	if (!SoftLightShader_inited)
		SoftLightShader_static_init();
	SoftLightShader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SoftLightShader_class;
	Shader_fields((Shader *)self);
	SoftLightShader_ctor(self);
	return self;
}

void SoftLightShader_ctor(SoftLightShader *self)
{
	SUPER(Shader_ctor((Shader *)self, ((As3Bytes *)any_to_obj(as3_newv(SoftLightShader_ShaderClass_, 0, NULL)))));
}

bool SoftLightShader_inited;
void SoftLightShader_static_init(void)
{
	if (SoftLightShader_inited)
		return;
	SoftLightShader_inited = true;
	SoftLightShader_ShaderClass_ = &SoftLightShader_ShaderClass_class;
}
