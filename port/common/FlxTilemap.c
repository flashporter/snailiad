/* Snailiad: the sky is far away.
   ADAPTATION: Flash has no stereo picture; the left eye is the original frame. The front map is no layer before the others: its
   walls cover the secret ways and go on in the back map. With a depth of its own a gap opened between the two (New 3DS,
   2026-12-04). */
#include "platform/flash/port_hooks.h"

/* as2c-base: bb761c9bc956 */
void FlxTilemap_render(FlxTilemap *self)
{
	const WorldMap *world = PlayState_worldMap;
	float depth = 0;
	if (world != NULL && self == world->skymap) {
		depth = 0.9f;
	}
	int32_t was = Stereo_enter(depth);
	FlxTilemap_render__base(self);
	Stereo_leave(was);
}
