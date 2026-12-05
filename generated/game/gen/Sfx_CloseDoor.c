/* Sfx_CloseDoor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_CloseDoor_gvt = {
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
const As3Class Sfx_CloseDoor_class = {
	"Sfx_CloseDoor", &SoundAsset_class, (void *(*)(void))Sfx_CloseDoor_new,
	.gvt = &Sfx_CloseDoor_gvt,
};

Sfx_CloseDoor *Sfx_CloseDoor_new(void)
{
	if (!Sfx_CloseDoor_inited)
		Sfx_CloseDoor_static_init();
	Sfx_CloseDoor *self = as3_alloc_obj(sizeof *self);
	self->klass = &Sfx_CloseDoor_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_CloseDoor_ctor(self);
	return self;
}

void Sfx_CloseDoor_ctor(Sfx_CloseDoor *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/75_closedoor_Sfx_CloseDoor.mp3");
}

bool Sfx_CloseDoor_inited;
void Sfx_CloseDoor_static_init(void)
{
	if (Sfx_CloseDoor_inited)
		return;
	Sfx_CloseDoor_inited = true;
	SoundAsset_static_init();
}
