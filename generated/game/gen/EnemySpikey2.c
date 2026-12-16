/* EnemySpikey2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemySpikey2_IMG_WIDTH = 16;
int32_t EnemySpikey2_IMG_HEIGHT = 16;
int32_t EnemySpikey2_IMG_OFS_X = 0;
int32_t EnemySpikey2_IMG_OFS_Y = 0;
int32_t EnemySpikey2_DEFENSE = 0;
int32_t EnemySpikey2_OFFENSE = 4;
int32_t EnemySpikey2_MODE_BOTTOM = 0;
int32_t EnemySpikey2_MODE_RIGHT = 1;
int32_t EnemySpikey2_MODE_TOP = 2;
int32_t EnemySpikey2_MODE_LEFT = 3;
int32_t EnemySpikey2_MODE_FALLING = 4;
int32_t EnemySpikey2_SPEED = 1;
Number EnemySpikey2_WEAPON_SPEED = 80;

static const GameVT EnemySpikey2_gvt = {
	.FlxObject_update = (void *)EnemySpikey2_update,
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
	.FlxObject_hitBottom = (void *)EnemySpikey2_hitBottom,
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemySpikey2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemySpikey2_gcRefs[] = {
	{(uint16_t)offsetof(EnemySpikey2, velocity), 0},
	{(uint16_t)offsetof(EnemySpikey2, acceleration), 0},
	{(uint16_t)offsetof(EnemySpikey2, drag), 0},
	{(uint16_t)offsetof(EnemySpikey2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemySpikey2, origin), 0},
	{(uint16_t)offsetof(EnemySpikey2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemySpikey2, _point), 0},
	{(uint16_t)offsetof(EnemySpikey2, _rect), 0},
	{(uint16_t)offsetof(EnemySpikey2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemySpikey2, colHullX), 0},
	{(uint16_t)offsetof(EnemySpikey2, colHullY), 0},
	{(uint16_t)offsetof(EnemySpikey2, colVector), 0},
	{(uint16_t)offsetof(EnemySpikey2, colOffsets), 0},
	{(uint16_t)offsetof(EnemySpikey2, offset), 0},
	{(uint16_t)offsetof(EnemySpikey2, scale), 0},
	{(uint16_t)offsetof(EnemySpikey2, blend), 0},
	{(uint16_t)offsetof(EnemySpikey2, _animations), 0},
	{(uint16_t)offsetof(EnemySpikey2, _curAnim), 0},
	{(uint16_t)offsetof(EnemySpikey2, _callback), 1},
	{(uint16_t)offsetof(EnemySpikey2, _flashRect), 0},
	{(uint16_t)offsetof(EnemySpikey2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemySpikey2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemySpikey2, _pixels), 0},
	{(uint16_t)offsetof(EnemySpikey2, _framePixels), 0},
	{(uint16_t)offsetof(EnemySpikey2, _ct), 0},
	{(uint16_t)offsetof(EnemySpikey2, _mtx), 0},
	{(uint16_t)offsetof(EnemySpikey2, _bbb), 0},
};
const As3Class EnemySpikey2_class = {
	"EnemySpikey2", &Enemy_class, NULL,
	.gvt = &EnemySpikey2_gvt,
	.gcRefs = EnemySpikey2_gcRefs,
	.gcRefCount = 27,
};

EnemySpikey2 *EnemySpikey2_new(int32_t param1, int32_t param2, bool param3)
{
	if (!EnemySpikey2_inited)
		EnemySpikey2_static_init();
	EnemySpikey2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemySpikey2_class;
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
	self->MAX_HP = 340;
	self->SEC_PER_TICK = 0.022;
	self->stopTimeout = 0;
	self->startTimeout = 0;
	self->STOP_TIMEOUT = 5;
	self->START_TIMEOUT = 1;
	self->_clockwise = true;
	self->_elapsed = 0;
	self->stopped = false;
	EnemySpikey2_ctor(self, param1, param2, param3);
	return self;
}

void EnemySpikey2_ctor(EnemySpikey2 *self, int32_t param1, int32_t param2, bool param3)
{
	EnemySpikey2 *_t1;
	EnemySpikey2 *_t2;
	EnemySpikey2 *_t3;
	EnemySpikey2 *_t4;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, self->MAX_HP, EnemySpikey2_DEFENSE, EnemySpikey2_OFFENSE, false));
	self->_clockwise = param3;
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
		self->STOP_TIMEOUT = 4;
		self->START_TIMEOUT = 1;
	}
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		self->MAX_HP = 720;
		self->STOP_TIMEOUT = 3;
		self->START_TIMEOUT = 0.2;
		self->SEC_PER_TICK = 0.019;
	}
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySpikey2_)), true, true, AS3_UINT(EnemySpikey2_IMG_WIDTH), AS3_UINT(EnemySpikey2_IMG_HEIGHT), false);
	self->width = EnemySpikey2_IMG_WIDTH;
	self->height = EnemySpikey2_IMG_HEIGHT;
	param1 -= EnemySpikey2_IMG_OFS_X;
	param2 -= EnemySpikey2_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "bottom", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 6, true);
	FlxSprite_addAnimation((FlxSprite *)self, "right", LIST(any_num(4), any_num(5), any_num(6), any_num(7)), 6, true);
	FlxSprite_addAnimation((FlxSprite *)self, "top", LIST(any_num(8), any_num(9), any_num(10), any_num(11)), 6, true);
	FlxSprite_addAnimation((FlxSprite *)self, "left", LIST(any_num(12), any_num(13), any_num(14), any_num(15)), 6, true);
	if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, param1, (int32_t)(uint32_t)(((int64_t)param2 + 16)))) {
		self->mode = EnemySpikey2_MODE_BOTTOM;
		_t1 = self, AS3_NN(EnemySpikey2 *, _t1)->vx = (self->_clockwise ? AS3_INT((-(Number)EnemySpikey2_SPEED)) : EnemySpikey2_SPEED);
		FlxSprite_play((FlxSprite *)self, "bottom", false);
	} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, (int32_t)(uint32_t)(((int64_t)param1 + 16)), param2)) {
		self->mode = EnemySpikey2_MODE_RIGHT;
		_t2 = self, AS3_NN(EnemySpikey2 *, _t2)->vy = (self->_clockwise ? EnemySpikey2_SPEED : AS3_INT((-(Number)EnemySpikey2_SPEED)));
		FlxSprite_play((FlxSprite *)self, "right", false);
	} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, param1, (int32_t)(uint32_t)(((int64_t)param2 - 16)))) {
		self->mode = EnemySpikey2_MODE_TOP;
		_t3 = self, AS3_NN(EnemySpikey2 *, _t3)->vx = (self->_clockwise ? EnemySpikey2_SPEED : AS3_INT((-(Number)EnemySpikey2_SPEED)));
		FlxSprite_play((FlxSprite *)self, "top", false);
	} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, (int32_t)(uint32_t)(((int64_t)param1 - 16)), param2)) {
		self->mode = EnemySpikey2_MODE_LEFT;
		_t4 = self, AS3_NN(EnemySpikey2 *, _t4)->vy = (self->_clockwise ? AS3_INT((-(Number)EnemySpikey2_SPEED)) : EnemySpikey2_SPEED);
		FlxSprite_play((FlxSprite *)self, "left", false);
	} else {
		self->mode = EnemySpikey2_MODE_FALLING;
		AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
		self->vx = 0;
		self->vy = 0;
		FlxSprite_play((FlxSprite *)self, "bottom", false);
	}
	self->stopTimeout = (2 + as3_mod((((self->x * 0.13) + (self->y * 0.7))), 2.94));
	self->startTimeout = (self->stopTimeout + self->START_TIMEOUT);
}

void EnemySpikey2_touch(EnemySpikey2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemySpikey2_shoot(EnemySpikey2 *self, Number param1)
{
	EnemyBullet *_loc5_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc2_ = EnemySpikey2_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 1);
		if (_loc5_ != NULL) {
			V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT((_loc3_ * 2.3)), AS3_INT((_loc4_ * 2.3)), 1.6);
		}
	} else {
		_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 1);
		if (_loc5_ != NULL) {
			V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT(_loc3_), AS3_INT(_loc4_), 1.6);
		}
	}
}

void EnemySpikey2_update(EnemySpikey2 *self)
{
	Number _loc1_ = NAN;
	int _s1;
	int32_t _t2;
	int _s3;
	int32_t _t4;
	AS3_SELF(self);
	_loc1_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->stopTimeout -= FlxG_elapsed;
	self->startTimeout -= FlxG_elapsed;
	if ((self->stopTimeout < 0) && (self->stopped == false)) {
		self->stopTimeout = self->STOP_TIMEOUT;
		self->startTimeout = self->START_TIMEOUT;
		self->stopped = true;
	} else if ((self->startTimeout < 0) && (self->stopped == true)) {
		self->stopped = false;
		_loc1_ = Math_atan2((self->y - AS3_NN(Player *, PlayState_player)->y), (self->x - AS3_NN(Player *, PlayState_player)->x));
		if (FlxObject_onScreen((FlxObject *)self)) {
			EnemySpikey2_shoot((EnemySpikey2 *)self, _loc1_);
		}
		self->stopTimeout = self->STOP_TIMEOUT;
		self->startTimeout = (self->START_TIMEOUT + self->STOP_TIMEOUT);
	}
	if (!self->stopped) {
		self->_elapsed += FlxG_elapsed;
		while (self->_elapsed > self->SEC_PER_TICK) {
			self->_elapsed -= self->SEC_PER_TICK;
			self->x += self->vx;
			self->y += self->vy;
			if (self->turns >= 4) {
				self->turns = 0;
				self->mode = EnemySpikey2_MODE_FALLING;
				self->vx = 0;
				self->vy = 0;
				AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
			}
			if (self->_clockwise) {
				_t2 = self->mode;
				_s1 = (_t2 == EnemySpikey2_MODE_BOTTOM) ? 0 : (_t2 == EnemySpikey2_MODE_RIGHT) ? 1 : (_t2 == EnemySpikey2_MODE_TOP) ? 2 : (_t2 == EnemySpikey2_MODE_LEFT) ? 3 : -1;
				switch (_s1) {
				case 0:
					if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y + 16)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16))))) {
						self->mode = EnemySpikey2_MODE_RIGHT;
						self->vx = 0;
						self->vy = EnemySpikey2_SPEED;
						FlxSprite_play((FlxSprite *)self, "right", false);
						self->x = ((Number)(AS3_INT(((Number)self->x / 16))) * 16);
						self->y += 2;
						++self->turns;
					} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y))) {
						self->mode = EnemySpikey2_MODE_LEFT;
						self->vx = 0;
						self->vy = AS3_INT((-(Number)EnemySpikey2_SPEED));
						FlxSprite_play((FlxSprite *)self, "left", false);
						++self->turns;
					} else {
						self->turns = 0;
					}
					break;
				case 1:
					if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y)))) {
						self->mode = EnemySpikey2_MODE_TOP;
						self->vx = EnemySpikey2_SPEED;
						self->vy = 0;
						FlxSprite_play((FlxSprite *)self, "top", false);
						self->x += 2;
						++self->turns;
					} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16)))) {
						self->mode = EnemySpikey2_MODE_BOTTOM;
						self->vx = AS3_INT((-(Number)EnemySpikey2_SPEED));
						self->vy = 0;
						FlxSprite_play((FlxSprite *)self, "bottom", false);
						++self->turns;
					} else {
						self->turns = 0;
					}
					break;
				case 2:
					if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y - 1))))) {
						self->mode = EnemySpikey2_MODE_LEFT;
						self->vx = 0;
						self->vy = AS3_INT((-(Number)EnemySpikey2_SPEED));
						FlxSprite_play((FlxSprite *)self, "left", false);
						self->y -= 2;
						++self->turns;
					} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y))) {
						self->mode = EnemySpikey2_MODE_RIGHT;
						self->vx = 0;
						self->vy = EnemySpikey2_SPEED;
						FlxSprite_play((FlxSprite *)self, "right", false);
						++self->turns;
					} else {
						self->turns = 0;
					}
					break;
				case 3:
					if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y)))) {
						self->mode = EnemySpikey2_MODE_BOTTOM;
						self->vx = AS3_INT((-(Number)EnemySpikey2_SPEED));
						self->vy = 0;
						FlxSprite_play((FlxSprite *)self, "bottom", false);
						self->x -= 2;
						self->y = ((Number)(AS3_INT(((Number)self->y / 16))) * 16);
						++self->turns;
					} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) {
						self->mode = EnemySpikey2_MODE_TOP;
						self->vx = EnemySpikey2_SPEED;
						self->vy = 0;
						FlxSprite_play((FlxSprite *)self, "top", false);
						++self->turns;
					} else {
						self->turns = 0;
					}
					;
				}
				continue;
			}
			_t4 = self->mode;
			_s3 = (_t4 == EnemySpikey2_MODE_BOTTOM) ? 0 : (_t4 == EnemySpikey2_MODE_RIGHT) ? 1 : (_t4 == EnemySpikey2_MODE_TOP) ? 2 : (_t4 == EnemySpikey2_MODE_LEFT) ? 3 : -1;
			switch (_s3) {
			case 0:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y + 16)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16))))) {
					self->mode = EnemySpikey2_MODE_LEFT;
					self->vx = 0;
					self->vy = EnemySpikey2_SPEED;
					FlxSprite_play((FlxSprite *)self, "left", false);
					self->x = ((Number)(AS3_INT(((Number)self->x / 16))) * 16);
					self->y += 1;
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y))) {
					self->mode = EnemySpikey2_MODE_RIGHT;
					self->vx = 0;
					self->vy = AS3_INT((-(Number)EnemySpikey2_SPEED));
					FlxSprite_play((FlxSprite *)self, "right", false);
					++self->turns;
				} else {
					self->turns = 0;
				}
				break;
			case 1:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y)))) {
					self->mode = EnemySpikey2_MODE_BOTTOM;
					self->vx = EnemySpikey2_SPEED;
					self->vy = 0;
					FlxSprite_play((FlxSprite *)self, "bottom", false);
					self->x += 1;
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) {
					self->mode = EnemySpikey2_MODE_TOP;
					self->vx = AS3_INT((-(Number)EnemySpikey2_SPEED));
					self->vy = 0;
					FlxSprite_play((FlxSprite *)self, "top", false);
					++self->turns;
				} else {
					self->turns = 0;
				}
				break;
			case 2:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y - 1))))) {
					self->mode = EnemySpikey2_MODE_RIGHT;
					self->vx = 0;
					self->vy = AS3_INT((-(Number)EnemySpikey2_SPEED));
					FlxSprite_play((FlxSprite *)self, "right", false);
					self->y = (self->y - 1);
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y))) {
					self->mode = EnemySpikey2_MODE_LEFT;
					self->vx = 0;
					self->vy = EnemySpikey2_SPEED;
					FlxSprite_play((FlxSprite *)self, "left", false);
					++self->turns;
				} else {
					self->turns = 0;
				}
				break;
			case 3:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y)))) {
					self->mode = EnemySpikey2_MODE_TOP;
					self->vx = AS3_INT((-(Number)EnemySpikey2_SPEED));
					self->vy = 0;
					FlxSprite_play((FlxSprite *)self, "top", false);
					self->x = (self->x - 1);
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16)))) {
					self->mode = EnemySpikey2_MODE_BOTTOM;
					self->vx = EnemySpikey2_SPEED;
					self->vy = 0;
					FlxSprite_play((FlxSprite *)self, "bottom", false);
					++self->turns;
				} else {
					self->turns = 0;
				}
				;
			}
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemySpikey2_hitBottom(EnemySpikey2 *self, FlxObject *param1, Number param2)
{
	EnemySpikey2 *_t1;
	AS3_SELF(self);
	if (self->mode == EnemySpikey2_MODE_FALLING) {
		self->mode = EnemySpikey2_MODE_BOTTOM;
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		AS3_NN(FlxPoint *, self->velocity)->y = 0;
		_t1 = self, AS3_NN(EnemySpikey2 *, _t1)->vx = (self->_clockwise ? AS3_INT((-(Number)EnemySpikey2_SPEED)) : EnemySpikey2_SPEED);
		self->vy = 0;
		FlxSprite_play((FlxSprite *)self, "bottom", false);
	}
}

bool EnemySpikey2_inited;
void EnemySpikey2_static_init(void)
{
	if (EnemySpikey2_inited)
		return;
	EnemySpikey2_inited = true;
	Enemy_static_init();
}
