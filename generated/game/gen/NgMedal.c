/* NgMedal.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class NgMedal_class = {
	"NgMedal", NULL, (void *(*)(void))NgMedal_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

NgMedal *NgMedal_new(void)
{
	NgMedal *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NgMedal_class;
	NgMedal_ctor(self);
	return self;
}

void NgMedal_ctor(NgMedal *self)
{
	/* super() */ (void)0;
}

void NgMedal_unlockVictory(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Victory");
}

void NgMedal_unlockExplorer(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Explorer");
}

void NgMedal_unlockTreasureHunter(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Treasure Hunter");
}

void NgMedal_unlockHappyEnding(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Happy Ending");
}

void NgMedal_unlockHomeless(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Homeless");
}

void NgMedal_unlockSpeedrunner(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Speedrunner");
}

void NgMedal_unlockTheGauntlet(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("The Gauntlet");
}

void NgMedal_unlockSnelkHunterA(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Snelk Hunter A");
}

void NgMedal_unlockSnelkHunterB(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Snelk Hunter B");
}

void NgMedal_unlockSuperSecret(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Super Secret");
}

void NgMedal_unlockFirstOfFour(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("First of Four");
}

void NgMedal_unlockStinkyToe(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Stinky Toe");
}

void NgMedal_unlockGravityBattle(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Gravity Battle");
}

void NgMedal_unlockPilgrim(void)
{
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal("Pilgrim");
}

void NgMedal_static_init(void)
{
}
