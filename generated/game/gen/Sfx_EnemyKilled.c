/* Sfx_EnemyKilled.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_EnemyKilled_gvt = {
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
static const As3GcRef Sfx_EnemyKilled_gcRefs[] = {
	{(uint16_t)offsetof(Sfx_EnemyKilled, _listeners), 1},
	{(uint16_t)offsetof(Sfx_EnemyKilled, _dispatchTarget), 1},
	{(uint16_t)offsetof(Sfx_EnemyKilled, _pcm), 0},
	{(uint16_t)offsetof(Sfx_EnemyKilled, url), 0},
	{(uint16_t)offsetof(Sfx_EnemyKilled, id3), 1},
};
const As3Class Sfx_EnemyKilled_class = {
	"Sfx_EnemyKilled", &SoundAsset_class, (void *(*)(void))Sfx_EnemyKilled_new,
	.gvt = &Sfx_EnemyKilled_gvt,
	.gcRefs = Sfx_EnemyKilled_gcRefs,
	.gcRefCount = 5,
};

Sfx_EnemyKilled *Sfx_EnemyKilled_new(void)
{
	if (!Sfx_EnemyKilled_inited)
		Sfx_EnemyKilled_static_init();
	Sfx_EnemyKilled *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_EnemyKilled_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_EnemyKilled_ctor(self);
	return self;
}

void Sfx_EnemyKilled_ctor(Sfx_EnemyKilled *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/69_bigboom1_Sfx_EnemyKilled.mp3");
}

bool Sfx_EnemyKilled_inited;
void Sfx_EnemyKilled_static_init(void)
{
	if (Sfx_EnemyKilled_inited)
		return;
	Sfx_EnemyKilled_inited = true;
	SoundAsset_static_init();
}
