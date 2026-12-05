/* FlxLoaderFrame.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxLoaderFrame_class = {
	"FlxLoaderFrame", &BitmapData_class, NULL,
};

FlxLoaderFrame *FlxLoaderFrame_new(int32_t param1, int32_t param2)
{
	FlxLoaderFrame *self = as3_alloc_obj(sizeof *self);
	self->klass = &FlxLoaderFrame_class;
	FlxLoaderFrame_ctor(self, param1, param2);
	return self;
}

void FlxLoaderFrame_ctor(FlxLoaderFrame *self, int32_t param1, int32_t param2)
{
	SUPER(BitmapData_ctor((BitmapData *)self, param1, param2, true, 4294967295));
	BitmapData_fromEmbed((BitmapData *)self, "_assets/34_FlxLoaderFrame_FlxLoaderFrame.png");
}

void FlxLoaderFrame_static_init(void)
{
}
