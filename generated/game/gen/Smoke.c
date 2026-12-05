/* Smoke.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Smoke_IMG_WIDTH = 16;
int32_t Smoke_IMG_HEIGHT = 16;
int32_t Smoke_IMG_OFS_X = 0;
int32_t Smoke_IMG_OFS_Y = 0;

static const GameVT Smoke_gvt = {
	.FlxObject_update = (void *)Smoke_update,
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
	.Item_touch = (void *)Smoke_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
const As3Class Smoke_class = {
	"Smoke", &Item_class, NULL,
	.gvt = &Smoke_gvt,
};

Smoke *Smoke_new(int32_t param1, int32_t param2)
{
	if (!Smoke_inited)
		Smoke_static_init();
	Smoke *self = as3_alloc_obj(sizeof *self);
	self->klass = &Smoke_class;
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
	self->_disappearTime = 0;
	self->_flickerTime = 0;
	self->_willThisDisappear = false;
	Smoke_ctor(self, param1, param2);
	return self;
}

void Smoke_ctor(Smoke *self, int32_t param1, int32_t param2)
{
	param1 -= Smoke_IMG_OFS_X;
	param2 -= Smoke_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Smoke_)), true, true, AS3_UINT(Smoke_IMG_WIDTH), AS3_UINT(Smoke_IMG_HEIGHT), false);
	self->width = Smoke_IMG_WIDTH;
	self->height = Smoke_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2)), 3, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void Smoke_touch(Smoke *self, Player *param1)
{
	AS3_SELF(self);
}

void Smoke_update(Smoke *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Item_update((Item *)self));
}

bool Smoke_inited;
void Smoke_static_init(void)
{
	if (Smoke_inited)
		return;
	Smoke_inited = true;
	Item_static_init();
}
