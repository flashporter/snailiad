/* EnemyTallfish.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyTallfish_IMG_WIDTH = 32;
int32_t EnemyTallfish_IMG_HEIGHT = 48;
int32_t EnemyTallfish_IMG_OFS_X = 0;
int32_t EnemyTallfish_IMG_OFS_Y = 0;
int32_t EnemyTallfish_MAX_HP = 500;
int32_t EnemyTallfish_DEFENSE = 10;
int32_t EnemyTallfish_OFFENSE = 4;
Number EnemyTallfish_MOVE_TIMEOUT = 2.3;
Number EnemyTallfish_SHOT_TIMEOUT = 0.25;
int32_t EnemyTallfish_SHOT_NUM = 3;
int32_t EnemyTallfish_WEAPON_SPEED = 100;
Number EnemyTallfish_SPEED = 160;

static const GameVT EnemyTallfish_gvt = {
	.FlxObject_update = (void *)EnemyTallfish_update,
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
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyTallfish_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyTallfish_gcRefs[] = {
	{(uint16_t)offsetof(EnemyTallfish, velocity), 0},
	{(uint16_t)offsetof(EnemyTallfish, acceleration), 0},
	{(uint16_t)offsetof(EnemyTallfish, drag), 0},
	{(uint16_t)offsetof(EnemyTallfish, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyTallfish, origin), 0},
	{(uint16_t)offsetof(EnemyTallfish, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyTallfish, _point), 0},
	{(uint16_t)offsetof(EnemyTallfish, _rect), 0},
	{(uint16_t)offsetof(EnemyTallfish, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyTallfish, colHullX), 0},
	{(uint16_t)offsetof(EnemyTallfish, colHullY), 0},
	{(uint16_t)offsetof(EnemyTallfish, colVector), 0},
	{(uint16_t)offsetof(EnemyTallfish, colOffsets), 0},
	{(uint16_t)offsetof(EnemyTallfish, offset), 0},
	{(uint16_t)offsetof(EnemyTallfish, scale), 0},
	{(uint16_t)offsetof(EnemyTallfish, blend), 0},
	{(uint16_t)offsetof(EnemyTallfish, _animations), 0},
	{(uint16_t)offsetof(EnemyTallfish, _curAnim), 0},
	{(uint16_t)offsetof(EnemyTallfish, _callback), 1},
	{(uint16_t)offsetof(EnemyTallfish, _flashRect), 0},
	{(uint16_t)offsetof(EnemyTallfish, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyTallfish, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyTallfish, _pixels), 0},
	{(uint16_t)offsetof(EnemyTallfish, _framePixels), 0},
	{(uint16_t)offsetof(EnemyTallfish, _ct), 0},
	{(uint16_t)offsetof(EnemyTallfish, _mtx), 0},
	{(uint16_t)offsetof(EnemyTallfish, _bbb), 0},
};
const As3Class EnemyTallfish_class = {
	"EnemyTallfish", &Enemy_class, NULL,
	.gvt = &EnemyTallfish_gvt,
	.gcRefs = EnemyTallfish_gcRefs,
	.gcRefCount = 27,
};

EnemyTallfish *EnemyTallfish_new(int32_t param1, int32_t param2)
{
	if (!EnemyTallfish_inited)
		EnemyTallfish_static_init();
	EnemyTallfish *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyTallfish_class;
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
	self->elapsed = 0;
	self->moveTimeout = 0;
	self->shotTimeout = 0;
	self->originY = 0;
	self->shotNum = 0;
	EnemyTallfish_ctor(self, param1, param2);
	return self;
}

void EnemyTallfish_ctor(EnemyTallfish *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyTallfish_MAX_HP, EnemyTallfish_DEFENSE, EnemyTallfish_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyTallfish_)), true, true, AS3_UINT(EnemyTallfish_IMG_WIDTH), AS3_UINT(EnemyTallfish_IMG_HEIGHT), false);
	self->width = EnemyTallfish_IMG_WIDTH;
	self->height = EnemyTallfish_IMG_HEIGHT;
	param1 -= EnemyTallfish_IMG_OFS_X;
	param2 -= EnemyTallfish_IMG_OFS_Y;
	self->originY = param2;
	self->moveTimeout = ((Number)EnemyTallfish_MOVE_TIMEOUT / 8);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "swim", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(3), any_num(0), any_num(0), any_num(1), any_num(1), any_num(1), any_num(2), any_num(2), any_num(2), any_num(2), any_num(3), any_num(3), any_num(3), any_num(3), any_num(0)), 10, false);
	FlxSprite_play((FlxSprite *)self, "swim", false);
	AS3_NN(FlxPoint *, self->drag)->x = (EnemyTallfish_SPEED * 0.6);
}

void EnemyTallfish_touch(EnemyTallfish *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyTallfish_update(EnemyTallfish *self)
{
	Number _loc1_ = NAN;
	Number _t1;
	AS3_SELF(self);
	_loc1_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->elapsed += FlxG_elapsed;
	self->y = (_t1 = self->originY, (_t1 + (4 * sin((self->elapsed * 2)))));
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->moveTimeout -= FlxG_elapsed;
		if (self->moveTimeout < 0) {
			if (AS3_NN(Player *, PlayState_player)->x < self->x) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-EnemyTallfish_SPEED);
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = EnemyTallfish_SPEED;
			}
			self->shotNum = EnemyTallfish_SHOT_NUM;
			self->shotTimeout = 0;
			self->moveTimeout = EnemyTallfish_MOVE_TIMEOUT;
			FlxSprite_play((FlxSprite *)self, "normal", false);
			FlxSprite_play((FlxSprite *)self, "swim", false);
		}
		self->shotTimeout -= FlxG_elapsed;
		if ((self->shotTimeout <= 0) && (self->shotNum > 0)) {
			_loc1_ = Math_atan2((self->y - AS3_NN(Player *, PlayState_player)->y), (self->x - AS3_NN(Player *, PlayState_player)->x));
			EnemyTallfish_shoot((EnemyTallfish *)self, _loc1_);
			self->shotTimeout = EnemyTallfish_SHOT_TIMEOUT;
			--self->shotNum;
		}
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyTallfish_shoot(EnemyTallfish *self, Number param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	EnemyBullet *_loc5_ = NULL;
	AS3_SELF(self);
	_loc2_ = EnemyTallfish_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 4);
	if (_loc5_ != NULL) {
		V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT(_loc3_), AS3_INT(_loc4_), 1.6);
	}
}

bool EnemyTallfish_inited;
void EnemyTallfish_static_init(void)
{
	if (EnemyTallfish_inited)
		return;
	EnemyTallfish_inited = true;
	Enemy_static_init();
}
