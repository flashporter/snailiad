/* Sfx_SlugMode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_SlugMode_gvt = {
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
static const As3GcRef Sfx_SlugMode_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_SlugMode, _listeners), 1},
	{(uint16_t)offsetof(Sfx_SlugMode, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_SlugMode, _pcm), 0},
	{(uint16_t)offsetof(Sfx_SlugMode, url), 0},
	{(uint16_t)offsetof(Sfx_SlugMode, id3), 1},
};
const As3Class Sfx_SlugMode_class = {
	"Sfx_SlugMode", &SoundAsset_class, (void *(*)(void))Sfx_SlugMode_new,
	.gvt = &Sfx_SlugMode_gvt,
	.gcRefs = Sfx_SlugMode_gcRefs,
	.gcRefCount = 5,
};

Sfx_SlugMode *Sfx_SlugMode_new(void)
{
	if (!Sfx_SlugMode_inited)
		Sfx_SlugMode_static_init();
	Sfx_SlugMode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_SlugMode_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_SlugMode_ctor(self);
	return self;
}

void Sfx_SlugMode_ctor(Sfx_SlugMode *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/68_Sfx_SlugMode_Sfx_SlugMode.mp3");
}

bool Sfx_SlugMode_inited;
void Sfx_SlugMode_static_init(void)
{
	if (Sfx_SlugMode_inited)
		return;
	Sfx_SlugMode_inited = true;
	SoundAsset_static_init();
}
