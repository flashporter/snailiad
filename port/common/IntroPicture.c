/* Snailiad: which of the pictures this is (FlxSprite.c shows them in relief). */
#include "platform/flash/port_hooks.h"

const BitmapData *SN_story[6];

/* as2c-base: 3e2116afe021 */
void IntroPicture_ctor(IntroPicture *self, int32_t param1)
{
	IntroPicture_ctor__base(self, param1);
	int n = param1 == 5 && PlayState_introSlugMode ? 6 : param1;
	if (n >= 1 && n <= 6) {
		SN_story[n - 1] = self->_pixels;
	}
}
