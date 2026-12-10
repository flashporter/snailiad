/* mx/effects/EffectManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class EffectNode_class = {
	"EffectNode", NULL, NULL,
};

EffectNode *EffectNode_new(Effect *param1, EffectInstance *param2)
{
	EffectNode *self = as3_alloc_obj(sizeof *self);
	self->klass = &EffectNode_class;
	EffectNode_ctor(self, param1, param2);
	return self;
}

void EffectNode_ctor(EffectNode *self, Effect *param1, EffectInstance *param2)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(Effect *, self, self->factory, param1);
	AS3_STORE_FIELD(EffectInstance *, self, self->instance, param2);
}

void EffectNode_static_init(void)
{
}
