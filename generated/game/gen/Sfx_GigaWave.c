/* Sfx_GigaWave.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_GigaWave_gvt = {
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
static const As3GcRef Sfx_GigaWave_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_GigaWave, _listeners), 1},
	{(uint16_t)offsetof(Sfx_GigaWave, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_GigaWave, _pcm), 0},
	{(uint16_t)offsetof(Sfx_GigaWave, url), 0},
	{(uint16_t)offsetof(Sfx_GigaWave, id3), 1},
};
const As3Class Sfx_GigaWave_class = {
	"Sfx_GigaWave", &SoundAsset_class, (void *(*)(void))Sfx_GigaWave_new,
	.gvt = &Sfx_GigaWave_gvt,
	.gcRefs = Sfx_GigaWave_gcRefs,
	.gcRefCount = 5,
};

Sfx_GigaWave *Sfx_GigaWave_new(void)
{
	if (!Sfx_GigaWave_inited)
		Sfx_GigaWave_static_init();
	Sfx_GigaWave *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_GigaWave_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_GigaWave_ctor(self);
	return self;
}

void Sfx_GigaWave_ctor(Sfx_GigaWave *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/93_Sfx_GigaWave_Sfx_GigaWave.mp3");
}

bool Sfx_GigaWave_inited;
void Sfx_GigaWave_static_init(void)
{
	if (Sfx_GigaWave_inited)
		return;
	Sfx_GigaWave_inited = true;
	SoundAsset_static_init();
}
