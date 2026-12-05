/* Snailiad: in the menus B goes back, as on every console (the game's X key, which B is, would choose as well). */
#include "game/game.h"

static void MainMenu_update__base(MainMenu *self);

static void key_is(int code, int current)
{
	Any key = List_get(FlxG_keys->_map, code);
	if (!any_is_null(key)) {
		dyn_set(key, "current", any_num(current));
	}
}

/* as2c-base: 7db2ba92889f */
void MainMenu_update(MainMenu *self)
{
	enum { CODE_X = 88, CODE_ESCAPE = 27 };
	bool back = PlayState_realState == PlayState_STATE_MENU && MainMenu_clickedToPlay && !self->isWaitingForControls && !self->endingShow &&
		FlxInput_justPressed((FlxInput *)FlxG_keys, "X");
	if (back) {
		key_is(CODE_X, 1);
		key_is(CODE_ESCAPE, 2);
	}
	MainMenu_update__base(self);
	if (back) {
		key_is(CODE_ESCAPE, 0);
	}
	if (self->titleText != NULL) {
		self->titleText->visible = true; /* a long page hid it: its lines are on the lower screen now */
	}
}
