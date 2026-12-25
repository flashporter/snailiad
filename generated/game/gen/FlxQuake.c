/* org/flixel/data/FlxQuake.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxQuake_class = {
	"FlxQuake", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "org.flixel.data::FlxQuake",
};

FlxQuake *FlxQuake_new(uint32_t param1)
{
	FlxQuake *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxQuake_class;
	self->_intensity = NAN;
	self->_timer = NAN;
	FlxQuake_ctor(self, param1);
	return self;
}

void FlxQuake_ctor(FlxQuake *self, uint32_t param1)
{
	/* super() */ (void)0;
	self->_zoom = param1;
	FlxQuake_start((FlxQuake *)self, 0, 0.5);
}

void FlxQuake_start(FlxQuake *self, Number param1, Number param2)
{
	AS3_SELF(self);
	FlxQuake_stop((FlxQuake *)self);
	self->_intensity = param1;
	self->_timer = param2;
}

void FlxQuake_stop(FlxQuake *self)
{
	AS3_SELF(self);
	self->x = 0;
	self->y = 0;
	self->_intensity = 0;
	self->_timer = 0;
}

void FlxQuake_update(FlxQuake *self)
{
	FlxQuake *_t1;
	Number _t2;
	FlxQuake *_t3;
	Number _t4;
	AS3_SELF(self);
	if (self->_timer > 0) {
		self->_timer -= FlxG_elapsed;
		if (self->_timer <= 0) {
			self->_timer = 0;
			self->x = 0;
			self->y = 0;
		} else {
			_t1 = self, (_t2 = ((((((Math_random() * self->_intensity) * FlxG_width) * 2) - (self->_intensity * FlxG_width))) * self->_zoom), AS3_NN(FlxQuake *, _t1)->x = AS3_INT(_t2), _t2);
			_t3 = self, (_t4 = ((((((Math_random() * self->_intensity) * FlxG_height) * 2) - (self->_intensity * FlxG_height))) * self->_zoom), AS3_NN(FlxQuake *, _t3)->y = AS3_INT(_t4), _t4);
		}
	}
}

void FlxQuake_static_init(void)
{
}
