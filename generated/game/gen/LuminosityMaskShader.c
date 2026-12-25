/* mx/graphics/shaderClasses/LuminosityMaskShader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

const void *LuminosityMaskShader_ShaderClass_;

static const As3GcRef LuminosityMaskShader_gcRefs[] = {
	{(uint16_t)offsetof(LuminosityMaskShader, data), 0},
	{(uint16_t)offsetof(LuminosityMaskShader, precisionHint), 0},
	{(uint16_t)offsetof(LuminosityMaskShader, _byteCode), 0},
};
const As3Class LuminosityMaskShader_class = {
	"LuminosityMaskShader", &Shader_class, (void *(*)(void))LuminosityMaskShader_new,
	.gcRefs = LuminosityMaskShader_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.graphics.shaderClasses::LuminosityMaskShader",
};

LuminosityMaskShader *LuminosityMaskShader_new(void)
{
	if (!LuminosityMaskShader_inited)
		LuminosityMaskShader_static_init();
	LuminosityMaskShader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LuminosityMaskShader_class;
	Shader_fields((Shader *)self);
	LuminosityMaskShader_ctor(self);
	return self;
}

void LuminosityMaskShader_ctor(LuminosityMaskShader *self)
{
	SUPER(Shader_ctor((Shader *)self, ((As3Bytes *)any_to_obj(as3_newv(LuminosityMaskShader_ShaderClass_, 0, NULL)))));
}

int32_t LuminosityMaskShader_get_mode(LuminosityMaskShader *self)
{
	AS3_SELF(self);
	return AS3_INT(any_to_num(dyn_get_site(&_dx2, &LuminosityMaskShader_class, dyn_get_site(&_dx1, &LuminosityMaskShader_class, any_obj(self->data), "mode"), "value")));
	return 0;
}

void LuminosityMaskShader_set_mode(LuminosityMaskShader *self, int32_t param1)
{
	AS3_SELF(self);
	if (LuminosityMaskShader_get_mode(self) == (-1)) {
		return;
	}
	dyn_set_site(&_dx4, &LuminosityMaskShader_class, dyn_get_site(&_dx3, &LuminosityMaskShader_class, any_obj(self->data), "mode"), "value", any_obj(LIST_NUMS(param1)));
}

bool LuminosityMaskShader_inited;
void LuminosityMaskShader_static_init(void)
{
	if (LuminosityMaskShader_inited)
		return;
	LuminosityMaskShader_inited = true;
	LuminosityMaskShader_ShaderClass_ = &LuminosityMaskShader_ShaderClass_class;
}
