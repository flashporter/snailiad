/* EnemySnelk.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemySnelk_IMG_WIDTH = 24;
int32_t EnemySnelk_IMG_HEIGHT = 24;
int32_t EnemySnelk_IMG_OFS_X = 0;
int32_t EnemySnelk_IMG_OFS_Y = 0;
int32_t EnemySnelk_MAX_HP = 50;
int32_t EnemySnelk_DEFENSE = 1;
int32_t EnemySnelk_OFFENSE = 2;
As3List *EnemySnelk_HOP_HEIGHT;

static const GameVT EnemySnelk_gvt = {
	.FlxObject_update = (void *)EnemySnelk_update,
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
	.FlxObject_hitSide = (void *)EnemySnelk_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemySnelk_hitBottom,
	.FlxObject_hurt = (void *)EnemySnelk_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemySnelk_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemySnelk_gcRefs[] = {
	{(uint16_t)offsetof(EnemySnelk, velocity), 0},
	{(uint16_t)offsetof(EnemySnelk, acceleration), 0},
	{(uint16_t)offsetof(EnemySnelk, drag), 0},
	{(uint16_t)offsetof(EnemySnelk, maxVelocity), 0},
	{(uint16_t)offsetof(EnemySnelk, origin), 0},
	{(uint16_t)offsetof(EnemySnelk, scrollFactor), 0},
	{(uint16_t)offsetof(EnemySnelk, _point), 0},
	{(uint16_t)offsetof(EnemySnelk, _rect), 0},
	{(uint16_t)offsetof(EnemySnelk, _flashPoint), 0},
	{(uint16_t)offsetof(EnemySnelk, colHullX), 0},
	{(uint16_t)offsetof(EnemySnelk, colHullY), 0},
	{(uint16_t)offsetof(EnemySnelk, colVector), 0},
	{(uint16_t)offsetof(EnemySnelk, colOffsets), 0},
	{(uint16_t)offsetof(EnemySnelk, offset), 0},
	{(uint16_t)offsetof(EnemySnelk, scale), 0},
	{(uint16_t)offsetof(EnemySnelk, blend), 0},
	{(uint16_t)offsetof(EnemySnelk, _animations), 0},
	{(uint16_t)offsetof(EnemySnelk, _curAnim), 0},
	{(uint16_t)offsetof(EnemySnelk, _callback), 1},
	{(uint16_t)offsetof(EnemySnelk, _flashRect), 0},
	{(uint16_t)offsetof(EnemySnelk, _flashRect2), 0},
	{(uint16_t)offsetof(EnemySnelk, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemySnelk, _pixels), 0},
	{(uint16_t)offsetof(EnemySnelk, _framePixels), 0},
	{(uint16_t)offsetof(EnemySnelk, _ct), 0},
	{(uint16_t)offsetof(EnemySnelk, _mtx), 0},
	{(uint16_t)offsetof(EnemySnelk, _bbb), 0},
};
const As3Class EnemySnelk_class = {
	"EnemySnelk", &Enemy_class, NULL,
	.gvt = &EnemySnelk_gvt,
	.gcRefs = EnemySnelk_gcRefs,
	.gcRefCount = 27,
};

EnemySnelk *EnemySnelk_new(int32_t param1, int32_t param2, bool param3)
{
	if (!EnemySnelk_inited)
		EnemySnelk_static_init();
	EnemySnelk *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemySnelk_class;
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
	self->hopNum = 0;
	self->hopTimeout = 0;
	self->_alwaysRun = false;
	EnemySnelk_ctor(self, param1, param2, param3);
	return self;
}

void EnemySnelk_ctor(EnemySnelk *self, int32_t param1, int32_t param2, bool param3)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemySnelk_MAX_HP, EnemySnelk_DEFENSE, EnemySnelk_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySnelk_)), true, true, AS3_UINT(EnemySnelk_IMG_WIDTH), AS3_UINT(EnemySnelk_IMG_HEIGHT), false);
	self->width = EnemySnelk_IMG_WIDTH;
	self->height = EnemySnelk_IMG_HEIGHT;
	param1 -= EnemySnelk_IMG_OFS_X;
	param2 -= EnemySnelk_IMG_OFS_Y;
	self->hopNum = AS3_INT(as3_mod(param1, AS3_NN(As3List *, EnemySnelk_HOP_HEIGHT)->length));
	self->_alwaysRun = param3;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	if (self->x < AS3_NN(Player *, PlayState_player)->x) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
}

void EnemySnelk_touch(EnemySnelk *self, Player *param1)
{
	AS3_SELF(self);
}

void EnemySnelk_hurt(EnemySnelk *self, Number param1)
{
	AS3_SELF(self);
}

void EnemySnelk_update(EnemySnelk *self)
{
	int32_t _loc1_ = 0;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = 0;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (self->hopTimeout < 0) {
		if (FlxObject_onScreen((FlxObject *)self) && (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) > 0.4)) {
			Sfx_playSnelk();
		}
		_loc1_ = (-100);
		if (!self->_alwaysRun) {
			if (self->x > AS3_NN(Player *, PlayState_player)->x) {
				_loc1_ = (-100);
			} else {
				_loc1_ = 100;
			}
			if (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) > 0.8) {
				_t1 = ((Number)_loc1_ * (-1)), _loc1_ = AS3_INT(_t1), _t1;
			}
		} else if (self->x > AS3_NN(Player *, PlayState_player)->x) {
			_loc1_ = 140;
		} else {
			_loc1_ = (-140);
		}
		AS3_NN(FlxPoint *, self->velocity)->x = _loc1_;
		AS3_NN(FlxPoint *, self->velocity)->y = ((-240) * any_to_num(List_get(EnemySnelk_HOP_HEIGHT, self->hopNum)));
		++self->hopNum;
		_t2 = as3_mod(self->hopNum, AS3_NN(As3List *, EnemySnelk_HOP_HEIGHT)->length), self->hopNum = AS3_INT(_t2), _t2;
		self->hopTimeout = 1;
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemySnelk_hitBottom(EnemySnelk *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->hopTimeout = (-1);
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
}

void EnemySnelk_hitSide(EnemySnelk *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
}

bool EnemySnelk_inited;
void EnemySnelk_static_init(void)
{
	if (EnemySnelk_inited)
		return;
	EnemySnelk_inited = true;
	Enemy_static_init();
	EnemySnelk_HOP_HEIGHT = LIST(any_num(2), any_num(1), any_num(1.9), any_num(1.2), any_num(2), any_num(0.4), any_num(1.2), any_num(2), any_num(0.3));
}
