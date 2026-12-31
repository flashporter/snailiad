/* Sfx_Shot7.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Shot7_gvt = {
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
static const As3GcRef Sfx_Shot7_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Shot7, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Shot7, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Shot7, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Shot7, url), 0},
	{(uint16_t)offsetof(Sfx_Shot7, id3), 1},
};
const As3Class Sfx_Shot7_class = {
	"Sfx_Shot7", &SoundAsset_class, (void *(*)(void))Sfx_Shot7_new,
	.gvt = &Sfx_Shot7_gvt,
	.gcRefs = Sfx_Shot7_gcRefs,
	.gcRefCount = 5,
};

Sfx_Shot7 *Sfx_Shot7_new(void)
{
	if (!Sfx_Shot7_inited)
		Sfx_Shot7_static_init();
	Sfx_Shot7 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Shot7_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Shot7_ctor(self);
	return self;
}

void Sfx_Shot7_ctor(Sfx_Shot7 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/66_shot7_Sfx_Shot7.mp3");
}

bool Sfx_Shot7_inited;
void Sfx_Shot7_static_init(void)
{
	if (Sfx_Shot7_inited)
		return;
	Sfx_Shot7_inited = true;
	SoundAsset_static_init();
}
