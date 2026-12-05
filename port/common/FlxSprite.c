/* Snailiad: no link to a web page, no mouse pointer and no cursor of a menu on the upper screen. The two snails at the sides of
   a line of the menu are there only as the bats of the game that the menu plays when nobody touches it.
   The pictures of the story and of the endings are in relief (port/depth, port/make_depth.py).
   ADAPTATION: Flash has no second screen and no stereo picture; the left eye is the original frame. */
#include "platform/flash/port_hooks.h"

extern const BitmapData *SN_story[6], *SN_endings[5];

/* a picture of the story or of an ending: the depth of each of its pixels. The words come later and are never behind it */
static bool SN_relief(FlxSprite *self)
{
	static const char *const story[6] = {"IntroPicture1", "IntroPicture2", "IntroPicture3", "IntroPicture4", "IntroPicture5", "IntroPicture5Slug"};
	static const char *const endings[5] = {"EndingPicture1", "EndingPicture2", "EndingPicture3", "EndingPicture4", "EndingPicture5"};
	if (Stereo_maxShift <= 0) {
		return false;
	}
	if (as3_is(self, &IntroPicture_class)) {
		for (int i = 0; i < 6; i++)
			if (SN_story[i] == self->_pixels) {
				return Relief_picture(story[i], 0, 400, 138, 7, 0);
			}
	} else if (as3_is(self, &EndingPicture_class)) {
		for (int i = 0; i < 5; i++)
			if (SN_endings[i] == self->_pixels) {
				return Relief_picture(endings[i], 0, 400, 240, 7, 0);
			}
	}
	return false;
}

/* as2c-base: 02c3f64260c9 */
void FlxSprite_render(FlxSprite *self)
{
	const MainMenu *menu = PlayState_mainMenu;
	if (as3_is(self, &SponsorMoreGames_class) || as3_is(self, &JayIsGames_class) ||
		(FlxG_mouse != NULL && self == (FlxSprite *)FlxG_mouse->cursor) ||
		(as3_is(self, &MainMenuCursor_class) && (menu == NULL || !menu->miniGame)) ||
		(menu != NULL && self == (FlxSprite *)menu->clickToPlayText) ||
		(PlayState_intro != NULL && self == (FlxSprite *)PlayState_intro->_skipText)) {
		return;
	}
	/* the colour behind the stars of the title; in a break it lies over the game */
	bool relief = SN_relief(self);
	float depth = menu != NULL && self == menu->bg && menu->starLayer != NULL ? 0.9f : as3_is(self, &EndingBg_class) ? 1.0f : 0;
	int32_t was = Stereo_enter(depth);
	FlxSprite_render__base(self);
	Stereo_leave(was);
	if (relief) {
		Stereo_lie();
	}
}
