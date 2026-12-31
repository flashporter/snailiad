/* Sfx_Shot3b.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Shot3b_gvt = {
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
static const As3GcRef Sfx_Shot3b_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Shot3b, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Shot3b, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Shot3b, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Shot3b, url), 0},
	{(uint16_t)offsetof(Sfx_Shot3b, id3), 1},
};
const As3Class Sfx_Shot3b_class = {
	"Sfx_Shot3b", &SoundAsset_class, (void *(*)(void))Sfx_Shot3b_new,
	.gvt = &Sfx_Shot3b_gvt,
	.gcRefs = Sfx_Shot3b_gcRefs,
	.gcRefCount = 5,
};

Sfx_Shot3b *Sfx_Shot3b_new(void)
{
	if (!Sfx_Shot3b_inited)
		Sfx_Shot3b_static_init();
	Sfx_Shot3b *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Shot3b_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Shot3b_ctor(self);
	return self;
}

void Sfx_Shot3b_ctor(Sfx_Shot3b *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/77_shot3b_Sfx_Shot3b.mp3");
}

bool Sfx_Shot3b_inited;
void Sfx_Shot3b_static_init(void)
{
	if (Sfx_Shot3b_inited)
		return;
	Sfx_Shot3b_inited = true;
	SoundAsset_static_init();
}
