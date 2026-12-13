/* Sfx.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

FlxSound *Sfx_EndingSfx;
int32_t Sfx_MENUBEEP_TIMEOUT = 30;
int32_t Sfx_nextMenuBeep = 0;
int32_t Sfx_SNELK_TIMEOUT = 50;
int32_t Sfx_nextSnelk = 0;
int32_t Sfx_JUMP_TIMEOUT = 60;
int32_t Sfx_nextJump = 0;
int32_t Sfx_GROW_TIMEOUT = 30;
int32_t Sfx_nextGrow = 0;
int32_t Sfx_SHOT7_TIMEOUT = 30;
int32_t Sfx_nextShot7 = 0;
int32_t Sfx_LASER_TIMEOUT = 30;
int32_t Sfx_nextLaser = 0;
int32_t Sfx_SHOTHIT_TIMEOUT = 30;
int32_t Sfx_nextShotHit = 0;
int32_t Sfx_SHOT1B_TIMEOUT = 15;
int32_t Sfx_nextShot1b = 0;
int32_t Sfx_PONG_TIMEOUT = 30;
int32_t Sfx_nextPong = 0;
int32_t Sfx_NOM_TIMEOUT = 30;
int32_t Sfx_nextNom = 0;
int32_t Sfx_EXPLOSION_TIMEOUT = 25;
int32_t Sfx_nextExplosion = 0;
int32_t Sfx_DOOROPEN_TIMEOUT = 30;
int32_t Sfx_nextOpenDoor = 0;
int32_t Sfx_BOSS_HP_BLEEP_TIMEOUT = 30;
int32_t Sfx_nextBossHpBleep = 0;
int32_t Sfx_DIALOGUE_LETTER_TIMEOUT = 25;
int32_t Sfx_nextDialogueLetter = 0;
int32_t Sfx_PING_TIMEOUT = 25;
int32_t Sfx_nextPing = 0;

const As3Class Sfx_class = {
	"Sfx", NULL, (void *(*)(void))Sfx_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Sfx *Sfx_new(void)
{
	Sfx *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Sfx_class;
	Sfx_ctor(self);
	return self;
}

void Sfx_ctor(Sfx *self)
{
	/* super() */ (void)0;
}

void Sfx_playMenuBeep1(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextMenuBeep > _loc1_) {
		return;
	}
	Sfx_nextMenuBeep = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_MENUBEEP_TIMEOUT));
	_loc2_ = &Sfx_MenuBeep1_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playMenuBeep2(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_MenuBeep2_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playSnelk(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextSnelk > _loc1_) {
		return;
	}
	Sfx_nextSnelk = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_SNELK_TIMEOUT));
	_loc2_ = &Sfx_Snelk_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playJump1(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextJump > _loc1_) {
		return;
	}
	Sfx_nextJump = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_JUMP_TIMEOUT));
	_loc2_ = &Sfx_Jump1_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playGrow(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextGrow > _loc1_) {
		return;
	}
	Sfx_nextGrow = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_GROW_TIMEOUT));
	_loc2_ = &Sfx_Grow_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playShot7(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextShot7 > _loc1_) {
		return;
	}
	Sfx_nextShot7 = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_SHOT7_TIMEOUT));
	_loc2_ = &Sfx_Shot7_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playLaser(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextLaser > _loc1_) {
		return;
	}
	Sfx_nextLaser = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_LASER_TIMEOUT));
	_loc2_ = &Sfx_Laser1_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playGigaWave(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_GigaWave_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playShot1(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Shot1_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playShot2(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Shot2_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playShot3(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Shot3_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playCannon(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Cannon1_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playCannon2(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Cannon2_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playShotHit(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextShotHit > _loc1_) {
		return;
	}
	Sfx_nextShotHit = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_SHOTHIT_TIMEOUT));
	_loc2_ = &Sfx_ShotHit_class;
	FlxG_play(_loc2_, 0.1, false);
}

void Sfx_playShell(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Shell1_class;
	FlxG_play(_loc1_, 0.5, false);
}

void Sfx_playChirp(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Chirp1_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playStomp(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Stomp1_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playShot1b(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextShot1b > _loc1_) {
		return;
	}
	Sfx_nextShot1b = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_SHOT1B_TIMEOUT));
	_loc2_ = &Sfx_Shot1b_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playShot2b(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Shot2b_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playShot3b(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Shot3b_class;
	FlxG_play(_loc1_, 0.6, false);
}

void Sfx_playHealth(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Health_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playPongBounce(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextPong > _loc1_) {
		return;
	}
	Sfx_nextPong = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_PONG_TIMEOUT));
	_loc2_ = &Sfx_PongBounce_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playPongMiss(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_PongMiss_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playPongHit(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_PongHit_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playPickup1(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Pickup2_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playPickup2(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Pickup2_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playPickup3(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextNom > _loc1_) {
		return;
	}
	Sfx_nextNom = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_NOM_TIMEOUT));
	_loc2_ = &Sfx_Pickup3_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playPickup4(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Pickup4_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playSave1(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Save1_class;
	FlxG_play(_loc1_, 0.45, false);
}

void Sfx_playSplash1(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Splash1_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playHurt(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Hurt_class;
	FlxG_play(_loc1_, 0.45, false);
}

void Sfx_playDeath(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Death_class;
	FlxG_play(_loc1_, 0.45, false);
}

void Sfx_playExplode1(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Explode1_class;
	FlxG_play(_loc1_, 0.4, false);
}

void Sfx_playExplode2(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Explode2_class;
	FlxG_play(_loc1_, 0.4, false);
}

void Sfx_playExplode3(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Explode3_class;
	FlxG_play(_loc1_, 0.4, false);
}

void Sfx_playExplode4(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Explode4_class;
	FlxG_play(_loc1_, 0.4, false);
}

void Sfx_playSuperItemJingle(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Jingle4_class;
	FlxG_play(_loc1_, 0.6, false);
}

void Sfx_playItemJingle(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Jingle3_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playRandomExplode(void)
{
	int32_t _loc1_ = 0;
	_loc1_ = as3_getTimer();
	if (Sfx_nextExplosion > _loc1_) {
		return;
	}
	Sfx_nextExplosion = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_EXPLOSION_TIMEOUT));
	switch (AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 4))) {
	case 0:
		Sfx_playExplode1();
		break;
	case 1:
		Sfx_playExplode2();
		break;
	case 2:
		Sfx_playExplode3();
		break;
	case 3:
		Sfx_playExplode4();
		;
	}
}

void Sfx_playEnding1(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_Ending1Song_class;
	Sfx_EndingSfx = FlxG_play(_loc1_, (0.75 * FlxG_get_musicVolume()), false);
}

void Sfx_stopEnding1(void)
{
	FlxSound_fadeOut((FlxSound *)Sfx_EndingSfx, 1, false);
}

void Sfx_playOpenDoor(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextOpenDoor > _loc1_) {
		return;
	}
	Sfx_nextOpenDoor = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_DOOROPEN_TIMEOUT));
	_loc2_ = &Sfx_OpenDoor_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playCloseDoor(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_CloseDoor_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playBossHpBleep(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextBossHpBleep > _loc1_) {
		return;
	}
	Sfx_nextBossHpBleep = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_BOSS_HP_BLEEP_TIMEOUT));
	_loc2_ = &Sfx_BossHpBleep_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_playDialogueLetter(int32_t param1)
{
	const void *_loc3_ = NULL;
	const void *_loc4_ = NULL;
	const void *_loc5_ = NULL;
	const void *_loc6_ = NULL;
	int32_t _loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc2_ = as3_getTimer();
	if (Sfx_nextDialogueLetter > _loc2_) {
		return;
	}
	Sfx_nextDialogueLetter = (int32_t)(uint32_t)(((int64_t)_loc2_ + Sfx_DIALOGUE_LETTER_TIMEOUT));
	switch (param1) {
	case 0:
		_loc3_ = &Sfx_DialogueLetter0_class;
		FlxG_play(_loc3_, 0.33, false);
		break;
	case 1:
		_loc4_ = &Sfx_DialogueLetter1_class;
		FlxG_play(_loc4_, 0.33, false);
		break;
	case 2:
		_loc5_ = &Sfx_DialogueLetter2_class;
		FlxG_play(_loc5_, 0.33, false);
		break;
	case 3:
		_loc6_ = &Sfx_DialogueLetter3_class;
		FlxG_play(_loc6_, 0.33, false);
		;
	}
}

void Sfx_playEnemyKilled(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_EnemyKilled_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playEnemyKilled2(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_EnemyKilled2_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playEnemyKilled3(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_EnemyKilled3_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playRandomEnemyKilled(void)
{
	switch (AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 3))) {
	case 0:
		Sfx_playEnemyKilled();
		break;
	case 1:
		Sfx_playEnemyKilled2();
		break;
	case 2:
		Sfx_playEnemyKilled3();
		;
	}
}

void Sfx_playSlugMode(void)
{
	const void *_loc1_ = NULL;
	_loc1_ = &Sfx_SlugMode_class;
	FlxG_play(_loc1_, 0.75, false);
}

void Sfx_playEnemyHurt(void)
{
}

void Sfx_playEnemyPingOffArmor(void)
{
	int32_t _loc1_ = 0;
	const void *_loc2_ = NULL;
	_loc1_ = as3_getTimer();
	if (Sfx_nextPing > _loc1_) {
		return;
	}
	Sfx_nextPing = (int32_t)(uint32_t)(((int64_t)_loc1_ + Sfx_PING_TIMEOUT));
	_loc2_ = &Sfx_EnemyPingOffArmor_class;
	FlxG_play(_loc2_, 0.75, false);
}

void Sfx_static_init(void)
{
}
