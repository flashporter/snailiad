/* Music_Boss2Song.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Music_Boss2Song_gvt = {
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
const As3Class Music_Boss2Song_class = {
	"Music_Boss2Song", &SoundAsset_class, (void *(*)(void))Music_Boss2Song_new,
	.gvt = &Music_Boss2Song_gvt,
};

Music_Boss2Song *Music_Boss2Song_new(void)
{
	if (!Music_Boss2Song_inited)
		Music_Boss2Song_static_init();
	Music_Boss2Song *self = as3_alloc_obj(sizeof *self);
	self->klass = &Music_Boss2Song_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Music_Boss2Song_ctor(self);
	return self;
}

void Music_Boss2Song_ctor(Music_Boss2Song *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/46_moonsnail1loop_Music_Boss2Song.mp3");
}

bool Music_Boss2Song_inited;
void Music_Boss2Song_static_init(void)
{
	if (Music_Boss2Song_inited)
		return;
	Music_Boss2Song_inited = true;
	SoundAsset_static_init();
}
