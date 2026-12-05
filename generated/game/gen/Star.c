/* Star.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Star_IMG_WIDTH = 16;
int32_t Star_IMG_HEIGHT = 16;

static const GameVT Star_gvt = {
	.FlxObject_update = (void *)Star_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
const As3Class Star_class = {
	"Star", &FlxSprite_class, (void *(*)(void))Star_new,
	.gvt = &Star_gvt,
};

Star *Star_new(void)
{
	if (!Star_inited)
		Star_static_init();
	Star *self = as3_alloc_obj(sizeof *self);
	self->klass = &Star_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_bakedRotation = NAN;
	self->_alpha = NAN;
	Star_ctor(self);
	return self;
}

void Star_ctor(Star *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Star_)), true, true, AS3_UINT(Star_IMG_WIDTH), AS3_UINT(Star_IMG_HEIGHT), false);
	self->width = Star_IMG_WIDTH;
	self->height = Star_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 32)))), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->x = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_width);
	self->y = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_height);
	AS3_NN(FlxPoint *, self->scrollFactor)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	AS3_NN(FlxPoint *, self->velocity)->x = (((-((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN))) * 100) - 10);
}

void Star_update(Star *self)
{
	AS3_SELF(self);
	if (self->x < (-self->width)) {
		self->x += (FlxG_width + (self->width * 2));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool Star_inited;
void Star_static_init(void)
{
	if (Star_inited)
		return;
	Star_inited = true;
	FlxSprite_static_init();
}
