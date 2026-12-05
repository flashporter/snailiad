/* Music_Area3Song.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Music_Area3Song_gvt = {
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
const As3Class Music_Area3Song_class = {
	"Music_Area3Song", &SoundAsset_class, (void *(*)(void))Music_Area3Song_new,
	.gvt = &Music_Area3Song_gvt,
};

Music_Area3Song *Music_Area3Song_new(void)
{
	if (!Music_Area3Song_inited)
		Music_Area3Song_static_init();
	Music_Area3Song *self = as3_alloc_obj(sizeof *self);
	self->klass = &Music_Area3Song_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Music_Area3Song_ctor(self);
	return self;
}

void Music_Area3Song_ctor(Music_Area3Song *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/42_amastrida1loop_Music_Area3Song.mp3");
}

bool Music_Area3Song_inited;
void Music_Area3Song_static_init(void)
{
	if (Music_Area3Song_inited)
		return;
	Music_Area3Song_inited = true;
	SoundAsset_static_init();
}
