/* SponsorMoreGames.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SponsorMoreGames_IMG_WIDTH = 80;
int32_t SponsorMoreGames_IMG_HEIGHT = 104;

static const GameVT SponsorMoreGames_gvt = {
	.FlxObject_update = (void *)SponsorMoreGames_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)SponsorMoreGames_destroy,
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
const As3Class SponsorMoreGames_class = {
	"SponsorMoreGames", &FlxSprite_class, (void *(*)(void))SponsorMoreGames_new,
	.gvt = &SponsorMoreGames_gvt,
};

SponsorMoreGames *SponsorMoreGames_new(void)
{
	if (!SponsorMoreGames_inited)
		SponsorMoreGames_static_init();
	SponsorMoreGames *self = as3_alloc_obj(sizeof *self);
	self->klass = &SponsorMoreGames_class;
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
	self->_initialized = false;
	SponsorMoreGames_ctor(self);
	return self;
}

void SponsorMoreGames_ctor(SponsorMoreGames *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = (Number)(((int64_t)FlxG_width - SponsorMoreGames_IMG_WIDTH));
	self->y = (Number)(((int64_t)FlxG_height - SponsorMoreGames_IMG_HEIGHT));
	AS3_NN(FlxPoint *, self->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, self->scrollFactor)->y = 0;
	self->visible = true;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SponsorMoreGames_)), false, false, AS3_UINT(SponsorMoreGames_IMG_WIDTH), AS3_UINT(SponsorMoreGames_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void SponsorMoreGames_destroy(SponsorMoreGames *self)
{
	AS3_SELF(self);
	if (FlxG_get_stage() != NULL) {
		V_EventDispatcher_removeEventListener(FlxG_get_stage(), MouseEvent_MOUSE_UP, any_fn(self, (void *)SponsorMoreGames_onMouseUp), false);
	}
}

void SponsorMoreGames_onMouseUp(SponsorMoreGames *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if ((((!self->exists || !self->visible) || !self->active) || !(FlxMouse_justReleased((FlxMouse *)FlxG_mouse))) || FlxG_get_pause()) {
		return;
	}
	if (!(V_FlxObject_overlapsPoint(self, AS3_NN(FlxMouse *, FlxG_mouse)->x, AS3_NN(FlxMouse *, FlxG_mouse)->y, false))) {
		return;
	}
	if (!self->dead && (FlxSprite_get_alpha((FlxSprite *)self) == 1)) {
		(API_inited ? (void)0 : API_static_init()), API_loadNewgrounds();
	}
}

void SponsorMoreGames_show(SponsorMoreGames *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->visible = true;
}

void SponsorMoreGames_hide(SponsorMoreGames *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self, 0.33);
	self->visible = true;
}

void SponsorMoreGames_update(SponsorMoreGames *self)
{
	AS3_SELF(self);
	if (!self->_initialized) {
		if (FlxG_get_stage() != NULL) {
			V_EventDispatcher_addEventListener(FlxG_get_stage(), MouseEvent_MOUSE_UP, any_fn(self, (void *)SponsorMoreGames_onMouseUp), false, 0, false);
			self->_initialized = true;
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool SponsorMoreGames_inited;
void SponsorMoreGames_static_init(void)
{
	if (SponsorMoreGames_inited)
		return;
	SponsorMoreGames_inited = true;
	FlxSprite_static_init();
}
