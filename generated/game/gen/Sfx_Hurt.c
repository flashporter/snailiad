/* Sfx_Hurt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Hurt_gvt = {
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
static const As3GcRef Sfx_Hurt_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Hurt, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Hurt, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Hurt, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Hurt, url), 0},
	{(uint16_t)offsetof(Sfx_Hurt, id3), 1},
};
const As3Class Sfx_Hurt_class = {
	"Sfx_Hurt", &SoundAsset_class, (void *(*)(void))Sfx_Hurt_new,
	.gvt = &Sfx_Hurt_gvt,
	.gcRefs = Sfx_Hurt_gcRefs,
	.gcRefCount = 5,
};

Sfx_Hurt *Sfx_Hurt_new(void)
{
	if (!Sfx_Hurt_inited)
		Sfx_Hurt_static_init();
	Sfx_Hurt *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Hurt_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Hurt_ctor(self);
	return self;
}

void Sfx_Hurt_ctor(Sfx_Hurt *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/90_hurt2_Sfx_Hurt.mp3");
}

bool Sfx_Hurt_inited;
void Sfx_Hurt_static_init(void)
{
	if (Sfx_Hurt_inited)
		return;
	Sfx_Hurt_inited = true;
	SoundAsset_static_init();
}
