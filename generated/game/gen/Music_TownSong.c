/* Music_TownSong.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Music_TownSong_gvt = {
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
const As3Class Music_TownSong_class = {
	"Music_TownSong", &SoundAsset_class, (void *(*)(void))Music_TownSong_new,
	.gvt = &Music_TownSong_gvt,
};

Music_TownSong *Music_TownSong_new(void)
{
	if (!Music_TownSong_inited)
		Music_TownSong_static_init();
	Music_TownSong *self = as3_alloc_obj(sizeof *self);
	self->klass = &Music_TownSong_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Music_TownSong_ctor(self);
	return self;
}

void Music_TownSong_ctor(Music_TownSong *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/40_snailtownloop2_Music_TownSong.mp3");
}

bool Music_TownSong_inited;
void Music_TownSong_static_init(void)
{
	if (Music_TownSong_inited)
		return;
	Music_TownSong_inited = true;
	SoundAsset_static_init();
}
