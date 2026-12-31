/* Music_TownSong.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Music_TownSong_gvt = {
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
static const As3GcRef Music_TownSong_gcRefs[] = {
	{(uint16_t)offsetof(Music_TownSong, _listeners), 1},
	{(uint16_t)offsetof(Music_TownSong, _dispatchTarget), 1},
	{(uint16_t)offsetof(Music_TownSong, _pcm), 0},
	{(uint16_t)offsetof(Music_TownSong, url), 0},
	{(uint16_t)offsetof(Music_TownSong, id3), 1},
};
const As3Class Music_TownSong_class = {
	"Music_TownSong", &SoundAsset_class, (void *(*)(void))Music_TownSong_new,
	.gvt = &Music_TownSong_gvt,
	.gcRefs = Music_TownSong_gcRefs,
	.gcRefCount = 5,
};

Music_TownSong *Music_TownSong_new(void)
{
	if (!Music_TownSong_inited)
		Music_TownSong_static_init();
	Music_TownSong *self = as3_alloc_class_obj(sizeof *self);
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
