/* Sfx_Jingle4.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Jingle4_gvt = {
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
static const As3GcRef Sfx_Jingle4_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Jingle4, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Jingle4, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Jingle4, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Jingle4, url), 0},
	{(uint16_t)offsetof(Sfx_Jingle4, id3), 1},
};
const As3Class Sfx_Jingle4_class = {
	"Sfx_Jingle4", &SoundAsset_class, (void *(*)(void))Sfx_Jingle4_new,
	.gvt = &Sfx_Jingle4_gvt,
	.gcRefs = Sfx_Jingle4_gcRefs,
	.gcRefCount = 5,
};

Sfx_Jingle4 *Sfx_Jingle4_new(void)
{
	if (!Sfx_Jingle4_inited)
		Sfx_Jingle4_static_init();
	Sfx_Jingle4 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Jingle4_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Jingle4_ctor(self);
	return self;
}

void Sfx_Jingle4_ctor(Sfx_Jingle4 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/78_Sfx_Jingle4_Sfx_Jingle4.mp3");
}

bool Sfx_Jingle4_inited;
void Sfx_Jingle4_static_init(void)
{
	if (Sfx_Jingle4_inited)
		return;
	Sfx_Jingle4_inited = true;
	SoundAsset_static_init();
}
