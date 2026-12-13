/* Boss3RushSpawn.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss3RushSpawn_IMG_WIDTH = 64;
int32_t Boss3RushSpawn_IMG_HEIGHT = 64;
int32_t Boss3RushSpawn_IMG_OFS_X = 0;
int32_t Boss3RushSpawn_IMG_OFS_Y = 0;
int32_t Boss3RushSpawn_MAX_HP = 450;
int32_t Boss3RushSpawn_DEFENSE = 9;
int32_t Boss3RushSpawn_OFFENSE = 2;
Number Boss3RushSpawn_MODE_TIMEOUT = 0.6;
int32_t Boss3RushSpawn_MODE_WAIT = 1;
int32_t Boss3RushSpawn_MODE_UP = 2;
int32_t Boss3RushSpawn_MODE_DOWN = 3;
int32_t Boss3RushSpawn_MODE_LEFT = 4;
int32_t Boss3RushSpawn_MODE_RIGHT = 5;

static const GameVT Boss3RushSpawn_gvt = {
	.FlxObject_update = (void *)Boss3RushSpawn_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)Boss3RushSpawn_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)Boss3RushSpawn_hitSide,
	.FlxObject_hitTop = (void *)Boss3RushSpawn_hitTop,
	.FlxObject_hitBottom = (void *)Boss3RushSpawn_hitBottom,
	.FlxObject_hurt = (void *)Boss3RushSpawn_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss3RushSpawn_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss3RushSpawn_gcRefs[] = {
	{(uint16_t)offsetof(Boss3RushSpawn, velocity), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, acceleration), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, drag), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, maxVelocity), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, origin), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, scrollFactor), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _point), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _rect), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _flashPoint), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, colHullX), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, colHullY), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, colVector), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, colOffsets), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, offset), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, scale), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, blend), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _animations), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _curAnim), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _callback), 1},
	{(uint16_t)offsetof(Boss3RushSpawn, _flashRect), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _flashRect2), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _pixels), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _framePixels), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _ct), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _mtx), 0},
	{(uint16_t)offsetof(Boss3RushSpawn, _bbb), 0},
};
const As3Class Boss3RushSpawn_class = {
	"Boss3RushSpawn", &Enemy_class, NULL,
	.gvt = &Boss3RushSpawn_gvt,
	.gcRefs = Boss3RushSpawn_gcRefs,
	.gcRefCount = 27,
};

Boss3RushSpawn *Boss3RushSpawn_new(int32_t param1, int32_t param2, int32_t param3, bool param4)
{
	if (!Boss3RushSpawn_inited)
		Boss3RushSpawn_static_init();
	Boss3RushSpawn *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss3RushSpawn_class;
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
	Boss3RushSpawn_ctor(self, param1, param2, param3, param4);
	return self;
}

void Boss3RushSpawn_ctor(Boss3RushSpawn *self, int32_t param1, int32_t param2, int32_t param3, bool param4)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Boss3RushSpawn_MAX_HP, Boss3RushSpawn_DEFENSE, Boss3RushSpawn_OFFENSE, false));
	self->_attackMode = param3;
	if (self->_attackMode == 1) {
		self->ACCEL = 500;
	}
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss3RushSpawn_)), true, true, AS3_UINT(Boss3RushSpawn_IMG_WIDTH), AS3_UINT(Boss3RushSpawn_IMG_HEIGHT), false);
	self->width = Boss3RushSpawn_IMG_WIDTH;
	self->height = Boss3RushSpawn_IMG_HEIGHT;
	if (param4) {
		self->_lastMode = Boss3RushSpawn_MODE_UP;
	} else {
		self->_lastMode = Boss3RushSpawn_MODE_LEFT;
	}
	FlxSprite_addAnimation((FlxSprite *)self, "start0", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "start1", LIST(any_num(4), any_num(5), any_num(6), any_num(7)), 20, false);
	FlxSprite_addAnimation((FlxSprite *)self, "stay1", LIST(any_num(7)), 0, true);
	FlxSprite_play((FlxSprite *)self, AS3_CAT("start", as3_num_toString(self->_attackMode, 10)), false);
}

void Boss3RushSpawn_stomp(Boss3RushSpawn *self)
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
	self->_mode = Boss3RushSpawn_MODE_WAIT;
	self->_modeTimeout = Boss3RushSpawn_MODE_TIMEOUT;
}

void Boss3RushSpawn_makeBlue(Boss3RushSpawn *self)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, "stay1", false);
	self->ACCEL = 500;
}

void Boss3RushSpawn_hitSide(Boss3RushSpawn *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	Boss3RushSpawn_stomp((Boss3RushSpawn *)self);
}

void Boss3RushSpawn_hitBottom(Boss3RushSpawn *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	Boss3RushSpawn_stomp((Boss3RushSpawn *)self);
}

void Boss3RushSpawn_hitTop(Boss3RushSpawn *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	Boss3RushSpawn_stomp((Boss3RushSpawn *)self);
}

void Boss3RushSpawn_touch(Boss3RushSpawn *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void Boss3RushSpawn_attackUp(Boss3RushSpawn *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3RushSpawn_MODE_UP;
	AS3_NN(FlxPoint *, self->acceleration)->y = (-self->ACCEL);
}

void Boss3RushSpawn_attackDown(Boss3RushSpawn *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3RushSpawn_MODE_DOWN;
	AS3_NN(FlxPoint *, self->acceleration)->y = self->ACCEL;
}

void Boss3RushSpawn_attackLeft(Boss3RushSpawn *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3RushSpawn_MODE_LEFT;
	AS3_NN(FlxPoint *, self->acceleration)->x = (-self->ACCEL);
}

void Boss3RushSpawn_attackRight(Boss3RushSpawn *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3RushSpawn_MODE_RIGHT;
	AS3_NN(FlxPoint *, self->acceleration)->x = self->ACCEL;
}

void Boss3RushSpawn_checkMode(Boss3RushSpawn *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->_modeTimeout -= FlxG_elapsed;
	if ((self->_mode == Boss3RushSpawn_MODE_WAIT) && (self->_modeTimeout < 0)) {
		_t2 = self->_lastMode;
		_s1 = (_t2 == Boss3RushSpawn_MODE_WAIT) ? 0 : (_t2 == Boss3RushSpawn_MODE_RIGHT) ? 1 : (_t2 == Boss3RushSpawn_MODE_LEFT) ? 2 : (_t2 == Boss3RushSpawn_MODE_UP) ? 3 : (_t2 == Boss3RushSpawn_MODE_DOWN) ? 4 : -1;
		switch (_s1) {
		case 0:
		case 1:
		case 2:
			if (AS3_NN(Player *, PlayState_player)->y < self->y) {
				Boss3RushSpawn_attackUp((Boss3RushSpawn *)self);
			} else {
				Boss3RushSpawn_attackDown((Boss3RushSpawn *)self);
			}
			break;
		case 3:
		case 4:
			if (AS3_NN(Player *, PlayState_player)->x < self->x) {
				Boss3RushSpawn_attackLeft((Boss3RushSpawn *)self);
			} else {
				Boss3RushSpawn_attackRight((Boss3RushSpawn *)self);
			}
			;
		}
	}
}

void Boss3RushSpawn_update(Boss3RushSpawn *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	Boss3RushSpawn_checkMode((Boss3RushSpawn *)self);
	SUPER(Enemy_update((Enemy *)self));
}

void Boss3RushSpawn_kill(Boss3RushSpawn *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
	self->dead = true;
	self->exists = false;
	self->active = false;
	self->visible = false;
}

void Boss3RushSpawn_hurt(Boss3RushSpawn *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool Boss3RushSpawn_inited;
void Boss3RushSpawn_static_init(void)
{
	if (Boss3RushSpawn_inited)
		return;
	Boss3RushSpawn_inited = true;
	Enemy_static_init();
}
