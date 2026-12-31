/* Sfx_ShotHit.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_ShotHit_gvt = {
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
static const As3GcRef Sfx_ShotHit_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_ShotHit, _listeners), 1},
	{(uint16_t)offsetof(Sfx_ShotHit, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_ShotHit, _pcm), 0},
	{(uint16_t)offsetof(Sfx_ShotHit, url), 0},
	{(uint16_t)offsetof(Sfx_ShotHit, id3), 1},
};
const As3Class Sfx_ShotHit_class = {
	"Sfx_ShotHit", &SoundAsset_class, (void *(*)(void))Sfx_ShotHit_new,
	.gvt = &Sfx_ShotHit_gvt,
	.gcRefs = Sfx_ShotHit_gcRefs,
	.gcRefCount = 5,
};

Sfx_ShotHit *Sfx_ShotHit_new(void)
{
	if (!Sfx_ShotHit_inited)
		Sfx_ShotHit_static_init();
	Sfx_ShotHit *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_ShotHit_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_ShotHit_ctor(self);
	return self;
}

void Sfx_ShotHit_ctor(Sfx_ShotHit *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/103_shothit_Sfx_ShotHit.mp3");
}

bool Sfx_ShotHit_inited;
void Sfx_ShotHit_static_init(void)
{
	if (Sfx_ShotHit_inited)
		return;
	Sfx_ShotHit_inited = true;
	SoundAsset_static_init();
}
