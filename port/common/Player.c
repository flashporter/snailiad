/* Snailiad: UP alone climbs a wall the snail stands at. In the original the key towards the wall must be held together with UP
   (Player.hitLeft / hitRight): easy on a keyboard, but on a D-pad the thumb goes from RIGHT to UP, and nothing happened (a
   play on a New 3DS, 2026-12-04). ADAPTATION: on the ground, not shooting, UP without LEFT and RIGHT counts as the key towards
   the wall beside the snail too. On the ceiling the same with DOWN. All else is the game's own. */
#include "platform/flash/port_hooks.h"

static bool Player_pressedLeft__base(Player *self);
static bool Player_pressedRight__base(Player *self);

static bool wall(const Player *self, Number x)
{
	WorldMap *map = PlayState_worldMap;
	return map != NULL && (WorldMap_solidAt(map, (int32_t)x, (int32_t)(self->y + 3)) ||
		WorldMap_solidAt(map, (int32_t)x, (int32_t)(self->y + self->height - 4)));
}

/* the side to climb on: -1 left, 1 right, 0 none */
static int climb(Player *self)
{
	bool floor_ = self->_gravityDir == Player_GRAV_DOWN && Player_pressedUp(self);
	bool ceiling = self->_gravityDir == Player_GRAV_UP && Player_pressedDown(self);
	if ((!floor_ && !ceiling) || self->_jumping || Player_pressedShoot(self) || Player_pressedLeft__base(self) ||
		Player_pressedRight__base(self)) {
		return 0;
	}
	bool left = wall(self, self->x - 1), right = wall(self, self->x + self->width);
	if (left && right) {
		return FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT ? -1 : 1;
	}
	return left ? -1 : right ? 1 : 0;
}

/* as2c-base: 065a1acc7faa */
bool Player_pressedLeft(Player *self)
{
	return Player_pressedLeft__base(self) || climb(self) < 0;
}

/* as2c-base: a50308683fbd */
bool Player_pressedRight(Player *self)
{
	return Player_pressedRight__base(self) || climb(self) > 0;
}
