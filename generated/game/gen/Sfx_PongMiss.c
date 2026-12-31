/* Sfx_PongMiss.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_PongMiss_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Sfx_PongMiss_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_PongMiss, _listeners), 1},
	{(uint16_t)offsetof(Sfx_PongMiss, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_PongMiss, _pcm), 0},
	{(uint16_t)offsetof(Sfx_PongMiss, url), 0},
	{(uint16_t)offsetof(Sfx_PongMiss, id3), 1},
};
const As3Class Sfx_PongMiss_class = {
	"Sfx_PongMiss", &SoundAsset_class, (void *(*)(void))Sfx_PongMiss_new,
	.gvt = &Sfx_PongMiss_gvt,
	.gcRefs = Sfx_PongMiss_gcRefs,
	.gcRefCount = 5,
};

Sfx_PongMiss *Sfx_PongMiss_new(void)
{
	if (!Sfx_PongMiss_inited)
		Sfx_PongMiss_static_init();
	Sfx_PongMiss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_PongMiss_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_PongMiss_ctor(self);
	return self;
}

void Sfx_PongMiss_ctor(Sfx_PongMiss *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/70_Sfx_PongMiss_Sfx_PongMiss.mp3");
}

bool Sfx_PongMiss_inited;
void Sfx_PongMiss_static_init(void)
{
	if (Sfx_PongMiss_inited)
		return;
	Sfx_PongMiss_inited = true;
	SoundAsset_static_init();
}
