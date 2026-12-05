/* FlxLoaderPlay.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxLoaderPlay_class = {
	"FlxLoaderPlay", &BitmapData_class, NULL,
};

FlxLoaderPlay *FlxLoaderPlay_new(int32_t param1, int32_t param2)
{
	FlxLoaderPlay *self = as3_alloc_obj(sizeof *self);
	self->klass = &FlxLoaderPlay_class;
	FlxLoaderPlay_ctor(self, param1, param2);
	return self;
}

void FlxLoaderPlay_ctor(FlxLoaderPlay *self, int32_t param1, int32_t param2)
{
	SUPER(BitmapData_ctor((BitmapData *)self, param1, param2, true, 4294967295));
	BitmapData_fromEmbed((BitmapData *)self, "_assets/35_FlxLoaderPlay_FlxLoaderPlay.png");
}

void FlxLoaderPlay_static_init(void)
{
}
