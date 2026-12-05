/* FlxLoaderBar.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxLoaderBar_class = {
	"FlxLoaderBar", &BitmapData_class, NULL,
};

FlxLoaderBar *FlxLoaderBar_new(int32_t param1, int32_t param2)
{
	FlxLoaderBar *self = as3_alloc_obj(sizeof *self);
	self->klass = &FlxLoaderBar_class;
	FlxLoaderBar_ctor(self, param1, param2);
	return self;
}

void FlxLoaderBar_ctor(FlxLoaderBar *self, int32_t param1, int32_t param2)
{
	SUPER(BitmapData_ctor((BitmapData *)self, param1, param2, true, 4294967295));
	BitmapData_fromEmbed((BitmapData *)self, "_assets/16_FlxLoaderBar_FlxLoaderBar.png");
}

void FlxLoaderBar_static_init(void)
{
}
