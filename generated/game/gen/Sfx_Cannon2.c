/* Sfx_Cannon2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Cannon2_gvt = {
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
const As3Class Sfx_Cannon2_class = {
	"Sfx_Cannon2", &SoundAsset_class, (void *(*)(void))Sfx_Cannon2_new,
	.gvt = &Sfx_Cannon2_gvt,
};

Sfx_Cannon2 *Sfx_Cannon2_new(void)
{
	if (!Sfx_Cannon2_inited)
		Sfx_Cannon2_static_init();
	Sfx_Cannon2 *self = as3_alloc_obj(sizeof *self);
	self->klass = &Sfx_Cannon2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Cannon2_ctor(self);
	return self;
}

void Sfx_Cannon2_ctor(Sfx_Cannon2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/73_cannon2_Sfx_Cannon2.mp3");
}

bool Sfx_Cannon2_inited;
void Sfx_Cannon2_static_init(void)
{
	if (Sfx_Cannon2_inited)
		return;
	Sfx_Cannon2_inited = true;
	SoundAsset_static_init();
}
