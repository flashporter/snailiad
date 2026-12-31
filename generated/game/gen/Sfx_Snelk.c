/* Sfx_Snelk.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Snelk_gvt = {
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
static const As3GcRef Sfx_Snelk_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Snelk, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Snelk, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Snelk, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Snelk, url), 0},
	{(uint16_t)offsetof(Sfx_Snelk, id3), 1},
};
const As3Class Sfx_Snelk_class = {
	"Sfx_Snelk", &SoundAsset_class, (void *(*)(void))Sfx_Snelk_new,
	.gvt = &Sfx_Snelk_gvt,
	.gcRefs = Sfx_Snelk_gcRefs,
	.gcRefCount = 5,
};

Sfx_Snelk *Sfx_Snelk_new(void)
{
	if (!Sfx_Snelk_inited)
		Sfx_Snelk_static_init();
	Sfx_Snelk *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Snelk_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Snelk_ctor(self);
	return self;
}

void Sfx_Snelk_ctor(Sfx_Snelk *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/87_Sfx_Snelk_Sfx_Snelk.mp3");
}

bool Sfx_Snelk_inited;
void Sfx_Snelk_static_init(void)
{
	if (Sfx_Snelk_inited)
		return;
	Sfx_Snelk_inited = true;
	SoundAsset_static_init();
}
