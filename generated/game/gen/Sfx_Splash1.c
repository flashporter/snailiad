/* Sfx_Splash1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Splash1_gvt = {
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
static const As3GcRef Sfx_Splash1_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Splash1, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Splash1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Splash1, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Splash1, url), 0},
	{(uint16_t)offsetof(Sfx_Splash1, id3), 1},
};
const As3Class Sfx_Splash1_class = {
	"Sfx_Splash1", &SoundAsset_class, (void *(*)(void))Sfx_Splash1_new,
	.gvt = &Sfx_Splash1_gvt,
	.gcRefs = Sfx_Splash1_gcRefs,
	.gcRefCount = 5,
};

Sfx_Splash1 *Sfx_Splash1_new(void)
{
	if (!Sfx_Splash1_inited)
		Sfx_Splash1_static_init();
	Sfx_Splash1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Splash1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Splash1_ctor(self);
	return self;
}

void Sfx_Splash1_ctor(Sfx_Splash1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/102_splash1_Sfx_Splash1.mp3");
}

bool Sfx_Splash1_inited;
void Sfx_Splash1_static_init(void)
{
	if (Sfx_Splash1_inited)
		return;
	Sfx_Splash1_inited = true;
	SoundAsset_static_init();
}
