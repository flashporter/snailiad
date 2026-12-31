/* Sfx_Explode1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Explode1_gvt = {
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
static const As3GcRef Sfx_Explode1_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Explode1, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Explode1, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Explode1, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Explode1, url), 0},
	{(uint16_t)offsetof(Sfx_Explode1, id3), 1},
};
const As3Class Sfx_Explode1_class = {
	"Sfx_Explode1", &SoundAsset_class, (void *(*)(void))Sfx_Explode1_new,
	.gvt = &Sfx_Explode1_gvt,
	.gcRefs = Sfx_Explode1_gcRefs,
	.gcRefCount = 5,
};

Sfx_Explode1 *Sfx_Explode1_new(void)
{
	if (!Sfx_Explode1_inited)
		Sfx_Explode1_static_init();
	Sfx_Explode1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Explode1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Explode1_ctor(self);
	return self;
}

void Sfx_Explode1_ctor(Sfx_Explode1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/79_explode1_Sfx_Explode1.mp3");
}

bool Sfx_Explode1_inited;
void Sfx_Explode1_static_init(void)
{
	if (Sfx_Explode1_inited)
		return;
	Sfx_Explode1_inited = true;
	SoundAsset_static_init();
}
