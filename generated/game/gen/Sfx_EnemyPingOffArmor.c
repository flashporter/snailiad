/* Sfx_EnemyPingOffArmor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Sfx_EnemyPingOffArmor_gvt = {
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
const As3Class Sfx_EnemyPingOffArmor_class = {
	"Sfx_EnemyPingOffArmor", &SoundAsset_class, (void *(*)(void))Sfx_EnemyPingOffArmor_new,
	.gvt = &Sfx_EnemyPingOffArmor_gvt,
};

Sfx_EnemyPingOffArmor *Sfx_EnemyPingOffArmor_new(void)
{
	if (!Sfx_EnemyPingOffArmor_inited)
		Sfx_EnemyPingOffArmor_static_init();
	Sfx_EnemyPingOffArmor *self = as3_alloc_obj(sizeof *self);
	self->klass = &Sfx_EnemyPingOffArmor_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	Sfx_EnemyPingOffArmor_ctor(self);
	return self;
}

void Sfx_EnemyPingOffArmor_ctor(Sfx_EnemyPingOffArmor *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/63_ping_Sfx_EnemyPingOffArmor.mp3");
}

bool Sfx_EnemyPingOffArmor_inited;
void Sfx_EnemyPingOffArmor_static_init(void)
{
	if (Sfx_EnemyPingOffArmor_inited)
		return;
	Sfx_EnemyPingOffArmor_inited = true;
	SoundAsset_static_init();
}
