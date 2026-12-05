/* Sfx_Shot2b.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Shot2b_gvt = {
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
const As3Class Sfx_Shot2b_class = {
	"Sfx_Shot2b", &SoundAsset_class, (void *(*)(void))Sfx_Shot2b_new,
	.gvt = &Sfx_Shot2b_gvt,
};

Sfx_Shot2b *Sfx_Shot2b_new(void)
{
	if (!Sfx_Shot2b_inited)
		Sfx_Shot2b_static_init();
	Sfx_Shot2b *self = as3_alloc_obj(sizeof *self);
	self->klass = &Sfx_Shot2b_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Shot2b_ctor(self);
	return self;
}

void Sfx_Shot2b_ctor(Sfx_Shot2b *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/91_shot2b_Sfx_Shot2b.mp3");
}

bool Sfx_Shot2b_inited;
void Sfx_Shot2b_static_init(void)
{
	if (Sfx_Shot2b_inited)
		return;
	Sfx_Shot2b_inited = true;
	SoundAsset_static_init();
}
