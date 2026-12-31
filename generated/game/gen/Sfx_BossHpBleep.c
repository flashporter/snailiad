/* Sfx_BossHpBleep.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_BossHpBleep_gvt = {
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
static const As3GcRef Sfx_BossHpBleep_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_BossHpBleep, _listeners), 1},
	{(uint16_t)offsetof(Sfx_BossHpBleep, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_BossHpBleep, _pcm), 0},
	{(uint16_t)offsetof(Sfx_BossHpBleep, url), 0},
	{(uint16_t)offsetof(Sfx_BossHpBleep, id3), 1},
};
const As3Class Sfx_BossHpBleep_class = {
	"Sfx_BossHpBleep", &SoundAsset_class, (void *(*)(void))Sfx_BossHpBleep_new,
	.gvt = &Sfx_BossHpBleep_gvt,
	.gcRefs = Sfx_BossHpBleep_gcRefs,
	.gcRefCount = 5,
};

Sfx_BossHpBleep *Sfx_BossHpBleep_new(void)
{
	if (!Sfx_BossHpBleep_inited)
		Sfx_BossHpBleep_static_init();
	Sfx_BossHpBleep *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_BossHpBleep_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_BossHpBleep_ctor(self);
	return self;
}

void Sfx_BossHpBleep_ctor(Sfx_BossHpBleep *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/95_bosshpbleep_Sfx_BossHpBleep.mp3");
}

bool Sfx_BossHpBleep_inited;
void Sfx_BossHpBleep_static_init(void)
{
	if (Sfx_BossHpBleep_inited)
		return;
	Sfx_BossHpBleep_inited = true;
	SoundAsset_static_init();
}
