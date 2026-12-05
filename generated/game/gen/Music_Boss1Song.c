/* Music_Boss1Song.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Music_Boss1Song_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class Music_Boss1Song_class = {
	"Music_Boss1Song", &SoundAsset_class, (void *(*)(void))Music_Boss1Song_new,
	.gvt = &Music_Boss1Song_gvt,
};

Music_Boss1Song *Music_Boss1Song_new(void)
{
	if (!Music_Boss1Song_inited)
		Music_Boss1Song_static_init();
	Music_Boss1Song *self = as3_alloc_obj(sizeof *self);
	self->klass = &Music_Boss1Song_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Music_Boss1Song_ctor(self);
	return self;
}

void Music_Boss1Song_ctor(Music_Boss1Song *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/43_boss1loop_Music_Boss1Song.mp3");
}

bool Music_Boss1Song_inited;
void Music_Boss1Song_static_init(void)
{
	if (Music_Boss1Song_inited)
		return;
	Music_Boss1Song_inited = true;
	SoundAsset_static_init();
}
