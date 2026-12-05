/* Sfx_EnemyKilled2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_EnemyKilled2_gvt = {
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
const As3Class Sfx_EnemyKilled2_class = {
	"Sfx_EnemyKilled2", &SoundAsset_class, (void *(*)(void))Sfx_EnemyKilled2_new,
	.gvt = &Sfx_EnemyKilled2_gvt,
};

Sfx_EnemyKilled2 *Sfx_EnemyKilled2_new(void)
{
	if (!Sfx_EnemyKilled2_inited)
		Sfx_EnemyKilled2_static_init();
	Sfx_EnemyKilled2 *self = as3_alloc_obj(sizeof *self);
	self->klass = &Sfx_EnemyKilled2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_EnemyKilled2_ctor(self);
	return self;
}

void Sfx_EnemyKilled2_ctor(Sfx_EnemyKilled2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/107_bigboom2_Sfx_EnemyKilled2.mp3");
}

bool Sfx_EnemyKilled2_inited;
void Sfx_EnemyKilled2_static_init(void)
{
	if (Sfx_EnemyKilled2_inited)
		return;
	Sfx_EnemyKilled2_inited = true;
	SoundAsset_static_init();
}
