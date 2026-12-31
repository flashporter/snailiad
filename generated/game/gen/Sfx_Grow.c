/* Sfx_Grow.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Grow_gvt = {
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
static const As3GcRef Sfx_Grow_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Grow, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Grow, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Grow, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Grow, url), 0},
	{(uint16_t)offsetof(Sfx_Grow, id3), 1},
};
const As3Class Sfx_Grow_class = {
	"Sfx_Grow", &SoundAsset_class, (void *(*)(void))Sfx_Grow_new,
	.gvt = &Sfx_Grow_gvt,
	.gcRefs = Sfx_Grow_gcRefs,
	.gcRefCount = 5,
};

Sfx_Grow *Sfx_Grow_new(void)
{
	if (!Sfx_Grow_inited)
		Sfx_Grow_static_init();
	Sfx_Grow *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Grow_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Grow_ctor(self);
	return self;
}

void Sfx_Grow_ctor(Sfx_Grow *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/92_grow_Sfx_Grow.mp3");
}

bool Sfx_Grow_inited;
void Sfx_Grow_static_init(void)
{
	if (Sfx_Grow_inited)
		return;
	Sfx_Grow_inited = true;
	SoundAsset_static_init();
}
