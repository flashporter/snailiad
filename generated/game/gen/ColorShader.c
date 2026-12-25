/* mx/graphics/shaderClasses/ColorShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *ColorShader_ShaderClass_;

static const As3GcRef ColorShader_gcRefs[] = {
	{(uint16_t)offsetof(ColorShader, data), 0},
	{(uint16_t)offsetof(ColorShader, precisionHint), 0},
	{(uint16_t)offsetof(ColorShader, _byteCode), 0},
};
const As3Class ColorShader_class = {
	"ColorShader", &Shader_class, (void *(*)(void))ColorShader_new,
	.gcRefs = ColorShader_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.graphics.shaderClasses::ColorShader",
};

ColorShader *ColorShader_new(void)
{
	if (!ColorShader_inited)
		ColorShader_static_init();
	ColorShader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ColorShader_class;
	Shader_fields((Shader *)self);
	ColorShader_ctor(self);
	return self;
}

void ColorShader_ctor(ColorShader *self)
{
	SUPER(Shader_ctor((Shader *)self, ((As3Bytes *)any_to_obj(as3_newv(ColorShader_ShaderClass_, 0, NULL)))));
}

bool ColorShader_inited;
void ColorShader_static_init(void)
{
	if (ColorShader_inited)
		return;
	ColorShader_inited = true;
	ColorShader_ShaderClass_ = &ColorShader_ShaderClass_class;
}
