/* Sfx_Shell1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Shell1_gvt = {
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
static const As3GcRef Sfx_Shell1_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Shell1, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Shell1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Shell1, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Shell1, url), 0},
	{(uint16_t)offsetof(Sfx_Shell1, id3), 1},
};
const As3Class Sfx_Shell1_class = {
	"Sfx_Shell1", &SoundAsset_class, (void *(*)(void))Sfx_Shell1_new,
	.gvt = &Sfx_Shell1_gvt,
	.gcRefs = Sfx_Shell1_gcRefs,
	.gcRefCount = 5,
};

Sfx_Shell1 *Sfx_Shell1_new(void)
{
	if (!Sfx_Shell1_inited)
		Sfx_Shell1_static_init();
	Sfx_Shell1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Shell1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Shell1_ctor(self);
	return self;
}

void Sfx_Shell1_ctor(Sfx_Shell1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/84_shell1_Sfx_Shell1.mp3");
}

bool Sfx_Shell1_inited;
void Sfx_Shell1_static_init(void)
{
	if (Sfx_Shell1_inited)
		return;
	Sfx_Shell1_inited = true;
	SoundAsset_static_init();
}
