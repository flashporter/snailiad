/* Sfx_Health.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Health_gvt = {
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
static const As3GcRef Sfx_Health_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Health, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Health, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Health, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Health, url), 0},
	{(uint16_t)offsetof(Sfx_Health, id3), 1},
};
const As3Class Sfx_Health_class = {
	"Sfx_Health", &SoundAsset_class, (void *(*)(void))Sfx_Health_new,
	.gvt = &Sfx_Health_gvt,
	.gcRefs = Sfx_Health_gcRefs,
	.gcRefCount = 5,
};

Sfx_Health *Sfx_Health_new(void)
{
	if (!Sfx_Health_inited)
		Sfx_Health_static_init();
	Sfx_Health *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Health_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Health_ctor(self);
	return self;
}

void Sfx_Health_ctor(Sfx_Health *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/105_health1_Sfx_Health.mp3");
}

bool Sfx_Health_inited;
void Sfx_Health_static_init(void)
{
	if (Sfx_Health_inited)
		return;
	Sfx_Health_inited = true;
	SoundAsset_static_init();
}
