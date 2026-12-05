/* Boss1Eyes.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss1Eyes_IMG_WIDTH = 48;
int32_t Boss1Eyes_IMG_HEIGHT = 48;
int32_t Boss1Eyes_IMG_OFS_X = 0;
int32_t Boss1Eyes_IMG_OFS_Y = 0;
int32_t Boss1Eyes_MAX_HP = 100;
int32_t Boss1Eyes_DEFENSE = 0;
int32_t Boss1Eyes_OFFENSE = 1;

static const GameVT Boss1Eyes_gvt = {
	.FlxObject_update = (void *)Boss1Eyes_update,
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
	.FlxObject_hurt = (void *)Boss1Eyes_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss1Eyes_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
const As3Class Boss1Eyes_class = {
	"Boss1Eyes", &Enemy_class, NULL,
	.gvt = &Boss1Eyes_gvt,
};

Boss1Eyes *Boss1Eyes_new(int32_t param1, int32_t param2)
{
	if (!Boss1Eyes_inited)
		Boss1Eyes_static_init();
	Boss1Eyes *self = as3_alloc_obj(sizeof *self);
	self->klass = &Boss1Eyes_class;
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
	self->_hurtTimeout = NAN;
	Boss1Eyes_ctor(self, param1, param2);
	return self;
}

void Boss1Eyes_ctor(Boss1Eyes *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Boss1Eyes_MAX_HP, Boss1Eyes_DEFENSE, Boss1Eyes_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1Eyes_)), true, true, AS3_UINT(Boss1Eyes_IMG_WIDTH), AS3_UINT(Boss1Eyes_IMG_HEIGHT), false);
	self->width = Boss1Eyes_IMG_WIDTH;
	self->height = Boss1Eyes_IMG_HEIGHT;
	param1 -= Boss1Eyes_IMG_OFS_X;
	param2 -= Boss1Eyes_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss1Eyes_touch(Boss1Eyes *self, Player *param1)
{
	AS3_SELF(self);
}

void Boss1Eyes_update(Boss1Eyes *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss1Eyes_hurt(Boss1Eyes *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss1Eyes_inited;
void Boss1Eyes_static_init(void)
{
	if (Boss1Eyes_inited)
		return;
	Boss1Eyes_inited = true;
	Enemy_static_init();
}
