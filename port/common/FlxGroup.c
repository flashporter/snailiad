/* Snailiad: what the lower screen shows (PortHooks.c) is not drawn above: the small map with the panel under it, the help
   with the keys of a keyboard, the lines of the menus. The layers have their depth.
   ADAPTATION: Flash has no second screen and no stereo picture; the left eye is the original frame. */
#include "platform/flash/port_hooks.h"

/* as2c-base: 005ff2d6a7ef */
void FlxGroup_render(FlxGroup *self)
{
	const MainMenu *menu = PlayState_mainMenu;
	if (as3_is(self, &MiniMap_class) || as3_is(self, &ControlHelp_class) || as3_is(self, &EnterKeyLayer_class) ||
		(menu != NULL && self == menu->textGroup)) {
		return;
	}
	float depth = 0;
	if (as3_is(self, &StarLayer_class)) {
		depth = 0.8f;
	} else if (as3_is(self, &SnowLayer_class)) {
		depth = -0.2f;
	} else if (as3_is(self, &TitleText_class)) {
		depth = -0.35f;
	} else if (self == PlayState_menuHideable) {
		depth = -0.3f;
	}
	int32_t was = Stereo_enter(depth);
	FlxGroup_render__base(self);
	Stereo_leave(was);
}
