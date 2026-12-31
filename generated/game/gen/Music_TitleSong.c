/* Music_TitleSong.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Music_TitleSong_gvt = {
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
static const As3GcRef Music_TitleSong_gcRefs[] = {
	{(uint16_t)offsetof(Music_TitleSong, _listeners), 1},
	{(uint16_t)offsetof(Music_TitleSong, _dispatchTarget), 1},
	{(uint16_t)offsetof(Music_TitleSong, _pcm), 0},
	{(uint16_t)offsetof(Music_TitleSong, url), 0},
	{(uint16_t)offsetof(Music_TitleSong, id3), 1},
};
const As3Class Music_TitleSong_class = {
	"Music_TitleSong", &SoundAsset_class, (void *(*)(void))Music_TitleSong_new,
	.gvt = &Music_TitleSong_gvt,
	.gcRefs = Music_TitleSong_gcRefs,
	.gcRefCount = 5,
};

Music_TitleSong *Music_TitleSong_new(void)
{
	if (!Music_TitleSong_inited)
		Music_TitleSong_static_init();
	Music_TitleSong *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Music_TitleSong_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Music_TitleSong_ctor(self);
	return self;
}

void Music_TitleSong_ctor(Music_TitleSong *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/45_introloop_Music_TitleSong.mp3");
}

bool Music_TitleSong_inited;
void Music_TitleSong_static_init(void)
{
	if (Music_TitleSong_inited)
		return;
	Music_TitleSong_inited = true;
	SoundAsset_static_init();
}
