/* Boss3Spawn.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss3Spawn_IMG_WIDTH = 64;
int32_t Boss3Spawn_IMG_HEIGHT = 64;
int32_t Boss3Spawn_IMG_OFS_X = 0;
int32_t Boss3Spawn_IMG_OFS_Y = 0;
int32_t Boss3Spawn_MAX_HP = 250;
int32_t Boss3Spawn_DEFENSE = 9;
int32_t Boss3Spawn_OFFENSE = 4;
Number Boss3Spawn_MODE_TIMEOUT = 0.6;
int32_t Boss3Spawn_MODE_WAIT = 1;
int32_t Boss3Spawn_MODE_UP = 2;
int32_t Boss3Spawn_MODE_DOWN = 3;
int32_t Boss3Spawn_MODE_LEFT = 4;
int32_t Boss3Spawn_MODE_RIGHT = 5;

static const GameVT Boss3Spawn_gvt = {
	.FlxObject_update = (void *)Boss3Spawn_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)Boss3Spawn_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)Boss3Spawn_hitSide,
	.FlxObject_hitTop = (void *)Boss3Spawn_hitTop,
	.FlxObject_hitBottom = (void *)Boss3Spawn_hitBottom,
	.FlxObject_hurt = (void *)Boss3Spawn_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss3Spawn_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss3Spawn_gcRefs[] = {
	{(uint16_t)offsetof(Boss3Spawn, velocity), 0},
	{(uint16_t)offsetof(Boss3Spawn, acceleration), 0},
	{(uint16_t)offsetof(Boss3Spawn, drag), 0},
	{(uint16_t)offsetof(Boss3Spawn, maxVelocity), 0},
	{(uint16_t)offsetof(Boss3Spawn, origin), 0},
	{(uint16_t)offsetof(Boss3Spawn, scrollFactor), 0},
	{(uint16_t)offsetof(Boss3Spawn, _point), 0},
	{(uint16_t)offsetof(Boss3Spawn, _rect), 0},
	{(uint16_t)offsetof(Boss3Spawn, _flashPoint), 0},
	{(uint16_t)offsetof(Boss3Spawn, colHullX), 0},
	{(uint16_t)offsetof(Boss3Spawn, colHullY), 0},
	{(uint16_t)offsetof(Boss3Spawn, colVector), 0},
	{(uint16_t)offsetof(Boss3Spawn, colOffsets), 0},
	{(uint16_t)offsetof(Boss3Spawn, offset), 0},
	{(uint16_t)offsetof(Boss3Spawn, scale), 0},
	{(uint16_t)offsetof(Boss3Spawn, blend), 0},
	{(uint16_t)offsetof(Boss3Spawn, _animations), 0},
	{(uint16_t)offsetof(Boss3Spawn, _curAnim), 0},
	{(uint16_t)offsetof(Boss3Spawn, _callback), 1},
	{(uint16_t)offsetof(Boss3Spawn, _flashRect), 0},
	{(uint16_t)offsetof(Boss3Spawn, _flashRect2), 0},
	{(uint16_t)offsetof(Boss3Spawn, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss3Spawn, _pixels), 0},
	{(uint16_t)offsetof(Boss3Spawn, _framePixels), 0},
	{(uint16_t)offsetof(Boss3Spawn, _ct), 0},
	{(uint16_t)offsetof(Boss3Spawn, _mtx), 0},
	{(uint16_t)offsetof(Boss3Spawn, _bbb), 0},
};
const As3Class Boss3Spawn_class = {
	"Boss3Spawn", &Enemy_class, NULL,
	.gvt = &Boss3Spawn_gvt,
	.gcRefs = Boss3Spawn_gcRefs,
	.gcRefCount = 27,
};

Boss3Spawn *Boss3Spawn_new(int32_t param1, int32_t param2, int32_t param3, bool param4)
{
	if (!Boss3Spawn_inited)
		Boss3Spawn_static_init();
	Boss3Spawn *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss3Spawn_class;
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
	self->_modeTimeout = 0.6;
	self->_lastMode = 1;
	self->_mode = 1;
	self->_attackMode = 0;
	self->ACCEL = 400;
	Boss3Spawn_ctor(self, param1, param2, param3, param4);
	return self;
}

void Boss3Spawn_ctor(Boss3Spawn *self, int32_t param1, int32_t param2, int32_t param3, bool param4)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Boss3Spawn_MAX_HP, Boss3Spawn_DEFENSE, Boss3Spawn_OFFENSE, false));
	self->_attackMode = param3;
	if (self->_attackMode == 1) {
		self->ACCEL = 500;
	}
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss3Spawn_)), true, true, AS3_UINT(Boss3Spawn_IMG_WIDTH), AS3_UINT(Boss3Spawn_IMG_HEIGHT), false);
	self->width = Boss3Spawn_IMG_WIDTH;
	self->height = Boss3Spawn_IMG_HEIGHT;
	if (param4) {
		self->_lastMode = Boss3Spawn_MODE_UP;
	} else {
		self->_lastMode = Boss3Spawn_MODE_LEFT;
	}
	FlxSprite_addAnimation((FlxSprite *)self, "start0", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "start1", LIST(any_num(4), any_num(5), any_num(6), any_num(7)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "stay1", LIST(any_num(7)), 0, true);
	FlxSprite_play((FlxSprite *)self, AS3_CAT("start", as3_num_toString(self->_attackMode, 10)), false);
}

void Boss3Spawn_stomp(Boss3Spawn *self)
{
	AS3_SELF(self);
	if ((Math_abs(AS3_NN(FlxPoint *, self->velocity)->x) > 100) || (Math_abs(AS3_NN(FlxPoint *, self->velocity)->y) > 100)) {
		FlxQuake_start((FlxQuake *)FlxG_quake, 0.02, 0.5);
		Sfx_playStomp();
	}
	AS3_NN(FlxPoint *, self->acceleration)->x = 0;
	AS3_NN(FlxPoint *, self->acceleration)->y = 0;
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	self->_lastMode = self->_mode;
	self->_mode = Boss3Spawn_MODE_WAIT;
	self->_modeTimeout = Boss3Spawn_MODE_TIMEOUT;
}

void Boss3Spawn_makeBlue(Boss3Spawn *self)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, "stay1", false);
	self->ACCEL = 500;
}

void Boss3Spawn_hitSide(Boss3Spawn *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	Boss3Spawn_stomp((Boss3Spawn *)self);
}

void Boss3Spawn_hitBottom(Boss3Spawn *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	Boss3Spawn_stomp((Boss3Spawn *)self);
}

void Boss3Spawn_hitTop(Boss3Spawn *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	Boss3Spawn_stomp((Boss3Spawn *)self);
}

void Boss3Spawn_touch(Boss3Spawn *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void Boss3Spawn_attackUp(Boss3Spawn *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3Spawn_MODE_UP;
	AS3_NN(FlxPoint *, self->acceleration)->y = (-self->ACCEL);
}

void Boss3Spawn_attackDown(Boss3Spawn *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3Spawn_MODE_DOWN;
	AS3_NN(FlxPoint *, self->acceleration)->y = self->ACCEL;
}

void Boss3Spawn_attackLeft(Boss3Spawn *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3Spawn_MODE_LEFT;
	AS3_NN(FlxPoint *, self->acceleration)->x = (-self->ACCEL);
}

void Boss3Spawn_attackRight(Boss3Spawn *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3Spawn_MODE_RIGHT;
	AS3_NN(FlxPoint *, self->acceleration)->x = self->ACCEL;
}

void Boss3Spawn_checkMode(Boss3Spawn *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->_modeTimeout -= FlxG_elapsed;
	if ((self->_mode == Boss3Spawn_MODE_WAIT) && (self->_modeTimeout < 0)) {
		_t2 = self->_lastMode;
		_s1 = (_t2 == Boss3Spawn_MODE_WAIT) ? 0 : (_t2 == Boss3Spawn_MODE_RIGHT) ? 1 : (_t2 == Boss3Spawn_MODE_LEFT) ? 2 : (_t2 == Boss3Spawn_MODE_UP) ? 3 : (_t2 == Boss3Spawn_MODE_DOWN) ? 4 : -1;
		switch (_s1) {
		case 0:
		case 1:
		case 2:
			if (AS3_NN(Player *, PlayState_player)->y < self->y) {
				Boss3Spawn_attackUp((Boss3Spawn *)self);
			} else {
				Boss3Spawn_attackDown((Boss3Spawn *)self);
			}
			break;
		case 3:
		case 4:
			if (AS3_NN(Player *, PlayState_player)->x < self->x) {
				Boss3Spawn_attackLeft((Boss3Spawn *)self);
			} else {
				Boss3Spawn_attackRight((Boss3Spawn *)self);
			}
			;
		}
	}
}

void Boss3Spawn_update(Boss3Spawn *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	Boss3Spawn_checkMode((Boss3Spawn *)self);
	SUPER(Enemy_update((Enemy *)self));
}

void Boss3Spawn_kill(Boss3Spawn *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
	self->dead = true;
	self->exists = false;
	self->active = false;
	self->visible = false;
}

void Boss3Spawn_hurt(Boss3Spawn *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool Boss3Spawn_inited;
void Boss3Spawn_static_init(void)
{
	if (Boss3Spawn_inited)
		return;
	Boss3Spawn_inited = true;
	Enemy_static_init();
}
