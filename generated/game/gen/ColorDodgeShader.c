/* mx/graphics/shaderClasses/ColorDodgeShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const void *ColorDodgeShader_ShaderClass_;

static const As3GcRef ColorDodgeShader_gcRefs[] = {
	{(uint16_t)offsetof(ColorDodgeShader, data), 0},
	{(uint16_t)offsetof(ColorDodgeShader, precisionHint), 0},
	{(uint16_t)offsetof(ColorDodgeShader, _byteCode), 0},
};
const As3Class ColorDodgeShader_class = {
	"ColorDodgeShader", &Shader_class, (void *(*)(void))ColorDodgeShader_new,
	.gcRefs = ColorDodgeShader_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.graphics.shaderClasses::ColorDodgeShader",
};

ColorDodgeShader *ColorDodgeShader_new(void)
{
	if (!ColorDodgeShader_inited)
		ColorDodgeShader_static_init();
	ColorDodgeShader *self = as3_alloc_class_obj(sizeof *self);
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
