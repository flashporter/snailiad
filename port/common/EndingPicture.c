/* Snailiad: which of the pictures this is (FlxSprite.c shows them in relief). */
#include "platform/flash/port_hooks.h"

const BitmapData *SN_endings[5];

/* as2c-base: a6ccb01d2aed */
void EndingPicture_ctor(EndingPicture *self, int32_t param1)
{
	EndingPicture_ctor__base(self, param1);
	int n = param1;
	if (n >= 1 && n <= 5) {
		SN_endings[n - 1] = self->_pixels;
	}
}
