/* Snailiad: the large map is always on the lower screen (PortHooks.c), so no key opens it over the game.
   ADAPTATION: Flash has no second screen. */
#include "platform/flash/port_hooks.h"

/* as2c-base: 4432b448ae9a */
void MiniMap_toggleMapSize(MiniMap *self)
{
	(void)self;
}
