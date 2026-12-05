/* Boss2RushPupil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss2RushPupil_IMG_WIDTH = 100;
int32_t Boss2RushPupil_IMG_HEIGHT = 52;
int32_t Boss2RushPupil_MAX_HP = 50000;
int32_t Boss2RushPupil_DEFENSE = 0;
int32_t Boss2RushPupil_OFFENSE = 0;

static const GameVT Boss2RushPupil_gvt = {
	.FlxObject_update = (void *)Boss2RushPupil_update,
	.FlxObject_render = (void *)Boss2RushPupil_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)Boss2RushPupil_kill,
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
	.FlxObject_hurt = (void *)Boss2RushPupil_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss2RushPupil_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
const As3Class Boss2RushPupil_class = {
	"Boss2RushPupil", &Enemy_class, NULL,
	.gvt = &Boss2RushPupil_gvt,
};

Boss2RushPupil *Boss2RushPupil_new(int32_t param1, int32_t param2)
{
	if (!Boss2RushPupil_inited)
		Boss2RushPupil_static_init();
	Boss2RushPupil *self = as3_alloc_obj(sizeof *self);
	self->klass = &Boss2RushPupil_class;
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
	Boss2RushPupil_ctor(self, param1, param2);
	return self;
}

void Boss2RushPupil_ctor(Boss2RushPupil *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Boss2RushPupil_MAX_HP, Boss2RushPupil_DEFENSE, Boss2RushPupil_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2Pupil_)), true, true, AS3_UINT(Boss2RushPupil_IMG_WIDTH), AS3_UINT(Boss2RushPupil_IMG_HEIGHT), false);
	self->width = Boss2RushPupil_IMG_WIDTH;
	self->height = Boss2RushPupil_IMG_HEIGHT;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Boss2RushPupil_touch(Boss2RushPupil *self, Player *param1)
{
	AS3_SELF(self);
}

void Boss2RushPupil_update(Boss2RushPupil *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss2RushPupil_render(Boss2RushPupil *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_render((FlxSprite *)self));
}

void Boss2RushPupil_kill(Boss2RushPupil *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void Boss2RushPupil_hurt(Boss2RushPupil *self, Number param1)
{
	AS3_SELF(self);
}

bool Boss2RushPupil_inited;
void Boss2RushPupil_static_init(void)
{
	if (Boss2RushPupil_inited)
		return;
	Boss2RushPupil_inited = true;
	Enemy_static_init();
}
