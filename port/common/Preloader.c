/* Snailiad: there is nothing to load, so the loading picture needs no Play button: the game starts at once (the preloader of
   Newgrounds can do that) and its own menu waits for a touch. */
#include "game/game.h"

/* as2c-base: 0778b38a2e7f */
void Preloader_ctor(Preloader *self)
{
	Preloader_ctor__base(self);
	self->autoPlay = true;
}
