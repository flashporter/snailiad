/* Sfx_PongHit.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_PongHit_gvt = {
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
const As3Class Sfx_PongHit_class = {
	"Sfx_PongHit", &SoundAsset_class, (void *(*)(void))Sfx_PongHit_new,
	.gvt = &Sfx_PongHit_gvt,
};

Sfx_PongHit *Sfx_PongHit_new(void)
{
	if (!Sfx_PongHit_inited)
		Sfx_PongHit_static_init();
	Sfx_PongHit *self = as3_alloc_obj(sizeof *self);
	self->klass = &Sfx_PongHit_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_PongHit_ctor(self);
	return self;
}

void Sfx_PongHit_ctor(Sfx_PongHit *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/89_Sfx_PongHit_Sfx_PongHit.mp3");
}

bool Sfx_PongHit_inited;
void Sfx_PongHit_static_init(void)
{
	if (Sfx_PongHit_inited)
		return;
	Sfx_PongHit_inited = true;
	SoundAsset_static_init();
}
