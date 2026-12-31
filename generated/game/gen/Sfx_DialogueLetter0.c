/* Sfx_DialogueLetter0.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_DialogueLetter0_gvt = {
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
static const As3GcRef Sfx_DialogueLetter0_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_DialogueLetter0, _listeners), 1},
	{(uint16_t)offsetof(Sfx_DialogueLetter0, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_DialogueLetter0, _pcm), 0},
	{(uint16_t)offsetof(Sfx_DialogueLetter0, url), 0},
	{(uint16_t)offsetof(Sfx_DialogueLetter0, id3), 1},
};
const As3Class Sfx_DialogueLetter0_class = {
	"Sfx_DialogueLetter0", &SoundAsset_class, (void *(*)(void))Sfx_DialogueLetter0_new,
	.gvt = &Sfx_DialogueLetter0_gvt,
	.gcRefs = Sfx_DialogueLetter0_gcRefs,
	.gcRefCount = 5,
};

Sfx_DialogueLetter0 *Sfx_DialogueLetter0_new(void)
{
	if (!Sfx_DialogueLetter0_inited)
		Sfx_DialogueLetter0_static_init();
	Sfx_DialogueLetter0 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_DialogueLetter0_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_DialogueLetter0_ctor(self);
	return self;
}

void Sfx_DialogueLetter0_ctor(Sfx_DialogueLetter0 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/99_dialogueletter0_Sfx_DialogueLetter0.mp3");
}

bool Sfx_DialogueLetter0_inited;
void Sfx_DialogueLetter0_static_init(void)
{
	if (Sfx_DialogueLetter0_inited)
		return;
	Sfx_DialogueLetter0_inited = true;
	SoundAsset_static_init();
}
