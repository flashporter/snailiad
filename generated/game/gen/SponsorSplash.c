/* SponsorSplash.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SponsorSplash_IMG_WIDTH = 200;
int32_t SponsorSplash_IMG_HEIGHT = 200;

static const GameVT SponsorSplash_gvt = {
	.FlxObject_update = (void *)FlxSprite_update,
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
const As3Class SponsorSplash_class = {
	"SponsorSplash", &FlxSprite_class, (void *(*)(void))SponsorSplash_new,
	.gvt = &SponsorSplash_gvt,
};

SponsorSplash *SponsorSplash_new(void)
{
	if (!SponsorSplash_inited)
		SponsorSplash_static_init();
	SponsorSplash *self = as3_alloc_obj(sizeof *self);
	self->klass = &SponsorSplash_class;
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
	SponsorSplash_ctor(self);
	return self;
}

void SponsorSplash_ctor(SponsorSplash *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = (((Number)FlxG_width / 2) - ((Number)SponsorSplash_IMG_WIDTH / 2));
	self->y = (((Number)FlxG_height / 2) - ((Number)SponsorSplash_IMG_HEIGHT / 2));
	AS3_NN(FlxPoint *, self->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, self->scrollFactor)->y = 0;
	self->visible = true;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SponsorSplash_)), false, false, AS3_UINT(SponsorSplash_IMG_WIDTH), AS3_UINT(SponsorSplash_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

bool SponsorSplash_inited;
void SponsorSplash_static_init(void)
{
	if (SponsorSplash_inited)
		return;
	SponsorSplash_inited = true;
	FlxSprite_static_init();
}
