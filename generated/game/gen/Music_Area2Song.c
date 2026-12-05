/* Music_Area2Song.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Music_Area2Song_gvt = {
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
const As3Class Music_Area2Song_class = {
	"Music_Area2Song", &SoundAsset_class, (void *(*)(void))Music_Area2Song_new,
	.gvt = &Music_Area2Song_gvt,
};

Music_Area2Song *Music_Area2Song_new(void)
{
	if (!Music_Area2Song_inited)
		Music_Area2Song_static_init();
	Music_Area2Song *self = as3_alloc_obj(sizeof *self);
	self->klass = &Music_Area2Song_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Music_Area2Song_ctor(self);
	return self;
}

void Music_Area2Song_ctor(Music_Area2Song *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/41_spiralis1loop_Music_Area2Song.mp3");
}

bool Music_Area2Song_inited;
void Music_Area2Song_static_init(void)
{
	if (Music_Area2Song_inited)
		return;
	Music_Area2Song_inited = true;
	SoundAsset_static_init();
}
