/* Sfx_Ending1Song.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_Ending1Song_gvt = {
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
static const As3GcRef Sfx_Ending1Song_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_Ending1Song, _listeners), 1},
	{(uint16_t)offsetof(Sfx_Ending1Song, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_Ending1Song, _pcm), 0},
	{(uint16_t)offsetof(Sfx_Ending1Song, url), 0},
	{(uint16_t)offsetof(Sfx_Ending1Song, id3), 1},
};
const As3Class Sfx_Ending1Song_class = {
	"Sfx_Ending1Song", &SoundAsset_class, (void *(*)(void))Sfx_Ending1Song_new,
	.gvt = &Sfx_Ending1Song_gvt,
	.gcRefs = Sfx_Ending1Song_gcRefs,
	.gcRefCount = 5,
};

Sfx_Ending1Song *Sfx_Ending1Song_new(void)
{
	if (!Sfx_Ending1Song_inited)
		Sfx_Ending1Song_static_init();
	Sfx_Ending1Song *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_Ending1Song_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_Ending1Song_ctor(self);
	return self;
}

void Sfx_Ending1Song_ctor(Sfx_Ending1Song *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/58_Sfx_Ending1Song_Sfx_Ending1Song.mp3");
}

bool Sfx_Ending1Song_inited;
void Sfx_Ending1Song_static_init(void)
{
	if (Sfx_Ending1Song_inited)
		return;
	Sfx_Ending1Song_inited = true;
	SoundAsset_static_init();
}
