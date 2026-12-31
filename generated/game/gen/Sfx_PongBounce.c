/* Sfx_PongBounce.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_PongBounce_gvt = {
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
static const As3GcRef Sfx_PongBounce_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_PongBounce, _listeners), 1},
	{(uint16_t)offsetof(Sfx_PongBounce, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_PongBounce, _pcm), 0},
	{(uint16_t)offsetof(Sfx_PongBounce, url), 0},
	{(uint16_t)offsetof(Sfx_PongBounce, id3), 1},
};
const As3Class Sfx_PongBounce_class = {
	"Sfx_PongBounce", &SoundAsset_class, (void *(*)(void))Sfx_PongBounce_new,
	.gvt = &Sfx_PongBounce_gvt,
	.gcRefs = Sfx_PongBounce_gcRefs,
	.gcRefCount = 5,
};

Sfx_PongBounce *Sfx_PongBounce_new(void)
{
	if (!Sfx_PongBounce_inited)
		Sfx_PongBounce_static_init();
	Sfx_PongBounce *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_PongBounce_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_PongBounce_ctor(self);
	return self;
}

void Sfx_PongBounce_ctor(Sfx_PongBounce *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/71_Sfx_PongBounce_Sfx_PongBounce.mp3");
}

bool Sfx_PongBounce_inited;
void Sfx_PongBounce_static_init(void)
{
	if (Sfx_PongBounce_inited)
		return;
	Sfx_PongBounce_inited = true;
	SoundAsset_static_init();
}
