/* Sfx_Explode3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Explode3_gvt = {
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
static const As3GcRef Sfx_Explode3_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Explode3, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Explode3, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Explode3, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Explode3, url), 0},
	{(uint16_t)offsetof(Sfx_Explode3, id3), 1},
};
const As3Class Sfx_Explode3_class = {
	"Sfx_Explode3", &SoundAsset_class, (void *(*)(void))Sfx_Explode3_new,
	.gvt = &Sfx_Explode3_gvt,
	.gcRefs = Sfx_Explode3_gcRefs,
	.gcRefCount = 5,
};

Sfx_Explode3 *Sfx_Explode3_new(void)
{
	if (!Sfx_Explode3_inited)
		Sfx_Explode3_static_init();
	Sfx_Explode3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Explode3_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Explode3_ctor(self);
	return self;
}

void Sfx_Explode3_ctor(Sfx_Explode3 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/82_explode3_Sfx_Explode3.mp3");
}

bool Sfx_Explode3_inited;
void Sfx_Explode3_static_init(void)
{
	if (Sfx_Explode3_inited)
		return;
	Sfx_Explode3_inited = true;
	SoundAsset_static_init();
}
