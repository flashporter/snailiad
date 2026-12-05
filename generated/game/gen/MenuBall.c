/* MenuBall.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t MenuBall_WIDTH = 4;
int32_t MenuBall_HEIGHT = 4;
int32_t MenuBall_BOUNCE_WALL = 0;
int32_t MenuBall_BOUNCE_PADDLE = 1;
Number MenuBall_SEC_PER_TICK = 0.001;

static const GameVT MenuBall_gvt = {
	.FlxObject_update = (void *)MenuBall_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)MenuBall_kill,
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
const As3Class MenuBall_class = {
	"MenuBall", &FlxSprite_class, (void *(*)(void))MenuBall_new,
	.gvt = &MenuBall_gvt,
};

MenuBall *MenuBall_new(void)
{
	if (!MenuBall_inited)
		MenuBall_static_init();
	MenuBall *self = as3_alloc_obj(sizeof *self);
	self->klass = &MenuBall_class;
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
	self->elapsed = 0;
	MenuBall_ctor(self);
	return self;
}

void MenuBall_ctor(MenuBall *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PlayerBullet1_)), true, true, AS3_UINT(MenuBall_WIDTH), AS3_UINT(MenuBall_HEIGHT), false);
	self->width = MenuBall_WIDTH;
	self->height = MenuBall_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	AS3_NN(FlxPoint *, self->scrollFactor)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
}

void MenuBall_playBounceFx(MenuBall *self, int32_t param1)
{
	AS3_SELF(self);
}

void MenuBall_bounceX(MenuBall *self, int32_t param1)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
	MenuBall_playBounceFx((MenuBall *)self, param1);
}

void MenuBall_bounceY(MenuBall *self, int32_t param1)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->y *= (-1);
	MenuBall_playBounceFx((MenuBall *)self, param1);
}

void MenuBall_update(MenuBall *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_MENU) {
		V_FlxObject_kill(self);
	}
	self->elapsed += FlxG_elapsed;
	while (self->elapsed > 0) {
		self->elapsed -= MenuBall_SEC_PER_TICK;
		self->x += (AS3_NN(FlxPoint *, self->velocity)->x * MenuBall_SEC_PER_TICK);
		self->y += (AS3_NN(FlxPoint *, self->velocity)->y * MenuBall_SEC_PER_TICK);
	}
	if ((self->x > FlxG_width) && (AS3_NN(FlxPoint *, self->velocity)->x > 0)) {
		MenuBall_bounceX((MenuBall *)self, MenuBall_BOUNCE_WALL);
	} else if ((self->x < 0) && (AS3_NN(FlxPoint *, self->velocity)->x < 0)) {
		MenuBall_bounceX((MenuBall *)self, MenuBall_BOUNCE_WALL);
	} else if ((self->y > FlxG_height) && (AS3_NN(FlxPoint *, self->velocity)->y > 0)) {
		MenuBall_bounceY((MenuBall *)self, MenuBall_BOUNCE_WALL);
	} else if ((self->y < 0) && (AS3_NN(FlxPoint *, self->velocity)->y < 0)) {
		MenuBall_bounceY((MenuBall *)self, MenuBall_BOUNCE_WALL);
	}
}

void MenuBall_kill(MenuBall *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
}

bool MenuBall_inited;
void MenuBall_static_init(void)
{
	if (MenuBall_inited)
		return;
	MenuBall_inited = true;
	FlxSprite_static_init();
}
