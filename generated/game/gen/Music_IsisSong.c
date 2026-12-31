/* Music_IsisSong.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Music_IsisSong_gvt = {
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
static const As3GcRef Music_IsisSong_gcRefs[] = {
	{(uint16_t)offsetof(Music_IsisSong, _listeners), 1},
	{(uint16_t)offsetof(Music_IsisSong, _dispatchTarget), 1},
	{(uint16_t)offsetof(Music_IsisSong, _pcm), 0},
	{(uint16_t)offsetof(Music_IsisSong, url), 0},
	{(uint16_t)offsetof(Music_IsisSong, id3), 1},
};
const As3Class Music_IsisSong_class = {
	"Music_IsisSong", &SoundAsset_class, (void *(*)(void))Music_IsisSong_new,
	.gvt = &Music_IsisSong_gvt,
	.gcRefs = Music_IsisSong_gcRefs,
	.gcRefCount = 5,
};

Music_IsisSong *Music_IsisSong_new(void)
{
	if (!Music_IsisSong_inited)
		Music_IsisSong_static_init();
	Music_IsisSong *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Music_IsisSong_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Music_IsisSong_ctor(self);
	return self;
}

void Music_IsisSong_ctor(Music_IsisSong *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/47_isisloop_Music_IsisSong.mp3");
}

bool Music_IsisSong_inited;
void Music_IsisSong_static_init(void)
{
	if (Music_IsisSong_inited)
		return;
	Music_IsisSong_inited = true;
	SoundAsset_static_init();
}
