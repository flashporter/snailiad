/* Sfx_Death.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Death_gvt = {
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
static const As3GcRef Sfx_Death_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Death, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Death, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Death, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Death, url), 0},
	{(uint16_t)offsetof(Sfx_Death, id3), 1},
};
const As3Class Sfx_Death_class = {
	"Sfx_Death", &SoundAsset_class, (void *(*)(void))Sfx_Death_new,
	.gvt = &Sfx_Death_gvt,
	.gcRefs = Sfx_Death_gcRefs,
	.gcRefCount = 5,
};

Sfx_Death *Sfx_Death_new(void)
{
	if (!Sfx_Death_inited)
		Sfx_Death_static_init();
	Sfx_Death *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Death_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Death_ctor(self);
	return self;
}

void Sfx_Death_ctor(Sfx_Death *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/94_death_Sfx_Death.mp3");
}

bool Sfx_Death_inited;
void Sfx_Death_static_init(void)
{
	if (Sfx_Death_inited)
		return;
	Sfx_Death_inited = true;
	SoundAsset_static_init();
}
