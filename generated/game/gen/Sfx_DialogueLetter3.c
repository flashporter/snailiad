/* Sfx_DialogueLetter3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_DialogueLetter3_gvt = {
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
static const As3GcRef Sfx_DialogueLetter3_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_DialogueLetter3, _listeners), 1},
	{(uint16_t)offsetof(Sfx_DialogueLetter3, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_DialogueLetter3, _pcm), 0},
	{(uint16_t)offsetof(Sfx_DialogueLetter3, url), 0},
	{(uint16_t)offsetof(Sfx_DialogueLetter3, id3), 1},
};
const As3Class Sfx_DialogueLetter3_class = {
	"Sfx_DialogueLetter3", &SoundAsset_class, (void *(*)(void))Sfx_DialogueLetter3_new,
	.gvt = &Sfx_DialogueLetter3_gvt,
	.gcRefs = Sfx_DialogueLetter3_gcRefs,
	.gcRefCount = 5,
};

Sfx_DialogueLetter3 *Sfx_DialogueLetter3_new(void)
{
	if (!Sfx_DialogueLetter3_inited)
		Sfx_DialogueLetter3_static_init();
	Sfx_DialogueLetter3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_DialogueLetter3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_DialogueLetter3_ctor(self);
	return self;
}

void Sfx_DialogueLetter3_ctor(Sfx_DialogueLetter3 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/100_dialogueletter3_Sfx_DialogueLetter3.mp3");
}

bool Sfx_DialogueLetter3_inited;
void Sfx_DialogueLetter3_static_init(void)
{
	if (Sfx_DialogueLetter3_inited)
		return;
	Sfx_DialogueLetter3_inited = true;
	SoundAsset_static_init();
}
