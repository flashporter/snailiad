/* Sfx_MenuBeep2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_MenuBeep2_gvt = {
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
static const As3GcRef Sfx_MenuBeep2_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_MenuBeep2, _listeners), 1},
	{(uint16_t)offsetof(Sfx_MenuBeep2, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_MenuBeep2, _pcm), 0},
	{(uint16_t)offsetof(Sfx_MenuBeep2, url), 0},
	{(uint16_t)offsetof(Sfx_MenuBeep2, id3), 1},
};
const As3Class Sfx_MenuBeep2_class = {
	"Sfx_MenuBeep2", &SoundAsset_class, (void *(*)(void))Sfx_MenuBeep2_new,
	.gvt = &Sfx_MenuBeep2_gvt,
	.gcRefs = Sfx_MenuBeep2_gcRefs,
	.gcRefCount = 5,
};

Sfx_MenuBeep2 *Sfx_MenuBeep2_new(void)
{
	if (!Sfx_MenuBeep2_inited)
		Sfx_MenuBeep2_static_init();
	Sfx_MenuBeep2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_MenuBeep2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_MenuBeep2_ctor(self);
	return self;
}

void Sfx_MenuBeep2_ctor(Sfx_MenuBeep2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/86_menubeep2_Sfx_MenuBeep2.mp3");
}

bool Sfx_MenuBeep2_inited;
void Sfx_MenuBeep2_static_init(void)
{
	if (Sfx_MenuBeep2_inited)
		return;
	Sfx_MenuBeep2_inited = true;
	SoundAsset_static_init();
}
