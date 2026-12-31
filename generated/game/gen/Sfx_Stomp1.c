/* Sfx_Stomp1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Stomp1_gvt = {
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
static const As3GcRef Sfx_Stomp1_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Stomp1, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Stomp1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Stomp1, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Stomp1, url), 0},
	{(uint16_t)offsetof(Sfx_Stomp1, id3), 1},
};
const As3Class Sfx_Stomp1_class = {
	"Sfx_Stomp1", &SoundAsset_class, (void *(*)(void))Sfx_Stomp1_new,
	.gvt = &Sfx_Stomp1_gvt,
	.gcRefs = Sfx_Stomp1_gcRefs,
	.gcRefCount = 5,
};

Sfx_Stomp1 *Sfx_Stomp1_new(void)
{
	if (!Sfx_Stomp1_inited)
		Sfx_Stomp1_static_init();
	Sfx_Stomp1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Stomp1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Stomp1_ctor(self);
	return self;
}

void Sfx_Stomp1_ctor(Sfx_Stomp1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/67_stomp1_Sfx_Stomp1.mp3");
}

bool Sfx_Stomp1_inited;
void Sfx_Stomp1_static_init(void)
{
	if (Sfx_Stomp1_inited)
		return;
	Sfx_Stomp1_inited = true;
	SoundAsset_static_init();
}
