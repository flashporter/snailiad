/* Sfx_OpenDoor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_OpenDoor_gvt = {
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
const As3Class Sfx_OpenDoor_class = {
	"Sfx_OpenDoor", &SoundAsset_class, (void *(*)(void))Sfx_OpenDoor_new,
	.gvt = &Sfx_OpenDoor_gvt,
};

Sfx_OpenDoor *Sfx_OpenDoor_new(void)
{
	if (!Sfx_OpenDoor_inited)
		Sfx_OpenDoor_static_init();
	Sfx_OpenDoor *self = as3_alloc_obj(sizeof *self);
	self->klass = &Sfx_OpenDoor_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_OpenDoor_ctor(self);
	return self;
}

void Sfx_OpenDoor_ctor(Sfx_OpenDoor *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/106_opendoor_Sfx_OpenDoor.mp3");
}

bool Sfx_OpenDoor_inited;
void Sfx_OpenDoor_static_init(void)
{
	if (Sfx_OpenDoor_inited)
		return;
	Sfx_OpenDoor_inited = true;
	SoundAsset_static_init();
}
