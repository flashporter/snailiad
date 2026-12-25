/* mx/graphics/shaderClasses/SaturationShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *SaturationShader_ShaderClass_;

static const As3GcRef SaturationShader_gcRefs[] = {
	{(uint16_t)offsetof(SaturationShader, data), 0},
	{(uint16_t)offsetof(SaturationShader, precisionHint), 0},
	{(uint16_t)offsetof(SaturationShader, _byteCode), 0},
};
const As3Class SaturationShader_class = {
	"SaturationShader", &Shader_class, (void *(*)(void))SaturationShader_new,
	.gcRefs = SaturationShader_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.graphics.shaderClasses::SaturationShader",
};

SaturationShader *SaturationShader_new(void)
{
	if (!SaturationShader_inited)
		SaturationShader_static_init();
	SaturationShader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaturationShader_class;
	Shader_fields((Shader *)self);
	SaturationShader_ctor(self);
	return self;
}

void SaturationShader_ctor(SaturationShader *self)
{
	SUPER(Shader_ctor((Shader *)self, ((As3Bytes *)any_to_obj(as3_newv(SaturationShader_ShaderClass_, 0, NULL)))));
}

bool SaturationShader_inited;
void SaturationShader_static_init(void)
{
	if (SaturationShader_inited)
		return;
	SaturationShader_inited = true;
	SaturationShader_ShaderClass_ = &SaturationShader_ShaderClass_class;
}
