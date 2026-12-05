/* Sfx_Cannon1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Cannon1_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class Sfx_Cannon1_class = {
	"Sfx_Cannon1", &SoundAsset_class, (void *(*)(void))Sfx_Cannon1_new,
	.gvt = &Sfx_Cannon1_gvt,
};

Sfx_Cannon1 *Sfx_Cannon1_new(void)
{
	if (!Sfx_Cannon1_inited)
		Sfx_Cannon1_static_init();
	Sfx_Cannon1 *self = as3_alloc_obj(sizeof *self);
	self->klass = &Sfx_Cannon1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Cannon1_ctor(self);
	return self;
}

void Sfx_Cannon1_ctor(Sfx_Cannon1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/74_cannon1_Sfx_Cannon1.mp3");
}

bool Sfx_Cannon1_inited;
void Sfx_Cannon1_static_init(void)
{
	if (Sfx_Cannon1_inited)
		return;
	Sfx_Cannon1_inited = true;
	SoundAsset_static_init();
}
