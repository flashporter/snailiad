/* EnemyFireball.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyFireball_IMG_WIDTH = 16;
int32_t EnemyFireball_IMG_HEIGHT = 16;
int32_t EnemyFireball_IMG_OFS_X = 0;
int32_t EnemyFireball_IMG_OFS_Y = 0;
int32_t EnemyFireball_MAX_HP = 400;
int32_t EnemyFireball_DEFENSE = 0;
int32_t EnemyFireball_OFFENSE = 3;
int32_t EnemyFireball_MODE_BOTTOM = 0;
int32_t EnemyFireball_MODE_RIGHT = 1;
int32_t EnemyFireball_MODE_TOP = 2;
int32_t EnemyFireball_MODE_LEFT = 3;
int32_t EnemyFireball_MODE_FALLING = 4;
int32_t EnemyFireball_SPEED = 1;

static const GameVT EnemyFireball_gvt = {
	.FlxObject_update = (void *)EnemyFireball_update,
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
	.FlxObject_hitBottom = (void *)EnemyFireball_hitBottom,
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyFireball_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyFireball_gcRefs[] = {
	{(uint16_t)offsetof(EnemyFireball, velocity), 0},
	{(uint16_t)offsetof(EnemyFireball, acceleration), 0},
	{(uint16_t)offsetof(EnemyFireball, drag), 0},
	{(uint16_t)offsetof(EnemyFireball, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyFireball, origin), 0},
	{(uint16_t)offsetof(EnemyFireball, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyFireball, _point), 0},
	{(uint16_t)offsetof(EnemyFireball, _rect), 0},
	{(uint16_t)offsetof(EnemyFireball, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyFireball, colHullX), 0},
	{(uint16_t)offsetof(EnemyFireball, colHullY), 0},
	{(uint16_t)offsetof(EnemyFireball, colVector), 0},
	{(uint16_t)offsetof(EnemyFireball, colOffsets), 0},
	{(uint16_t)offsetof(EnemyFireball, offset), 0},
	{(uint16_t)offsetof(EnemyFireball, scale), 0},
	{(uint16_t)offsetof(EnemyFireball, blend), 0},
	{(uint16_t)offsetof(EnemyFireball, _animations), 0},
	{(uint16_t)offsetof(EnemyFireball, _curAnim), 0},
	{(uint16_t)offsetof(EnemyFireball, _callback), 1},
	{(uint16_t)offsetof(EnemyFireball, _flashRect), 0},
	{(uint16_t)offsetof(EnemyFireball, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyFireball, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyFireball, _pixels), 0},
	{(uint16_t)offsetof(EnemyFireball, _framePixels), 0},
	{(uint16_t)offsetof(EnemyFireball, _ct), 0},
	{(uint16_t)offsetof(EnemyFireball, _mtx), 0},
	{(uint16_t)offsetof(EnemyFireball, _bbb), 0},
};
const As3Class EnemyFireball_class = {
	"EnemyFireball", &Enemy_class, NULL,
	.gvt = &EnemyFireball_gvt,
	.gcRefs = EnemyFireball_gcRefs,
	.gcRefCount = 27,
};

EnemyFireball *EnemyFireball_new(int32_t param1, int32_t param2, bool param3)
{
	if (!EnemyFireball_inited)
		EnemyFireball_static_init();
	EnemyFireball *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyFireball_class;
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
	self->SEC_PER_TICK = 0.02;
	self->_clockwise = true;
	self->_elapsed = 0;
	EnemyFireball_ctor(self, param1, param2, param3);
	return self;
}

void EnemyFireball_ctor(EnemyFireball *self, int32_t param1, int32_t param2, bool param3)
{
	EnemyFireball *_t1;
	EnemyFireball *_t2;
	EnemyFireball *_t3;
	EnemyFireball *_t4;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyFireball_MAX_HP, EnemyFireball_DEFENSE, EnemyFireball_OFFENSE, false));
	self->_clockwise = param3;
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		self->SEC_PER_TICK = 0.01;
	} else if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
		self->SEC_PER_TICK = 0.013;
	}
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyFireball_)), true, true, AS3_UINT(EnemyFireball_IMG_WIDTH), AS3_UINT(EnemyFireball_IMG_HEIGHT), false);
	self->width = EnemyFireball_IMG_WIDTH;
	self->height = EnemyFireball_IMG_HEIGHT;
	param1 -= EnemyFireball_IMG_OFS_X;
	param2 -= EnemyFireball_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 6, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, param1, (int32_t)(uint32_t)(((int64_t)param2 + 16)))) {
		self->mode = EnemyFireball_MODE_BOTTOM;
		_t1 = self, AS3_NN(EnemyFireball *, _t1)->vx = (self->_clockwise ? AS3_INT((-(Number)EnemyFireball_SPEED)) : EnemyFireball_SPEED);
	} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, (int32_t)(uint32_t)(((int64_t)param1 + 16)), param2)) {
		self->mode = EnemyFireball_MODE_RIGHT;
		_t2 = self, AS3_NN(EnemyFireball *, _t2)->vy = (self->_clockwise ? EnemyFireball_SPEED : AS3_INT((-(Number)EnemyFireball_SPEED)));
	} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, param1, (int32_t)(uint32_t)(((int64_t)param2 - 16)))) {
		self->mode = EnemyFireball_MODE_TOP;
		_t3 = self, AS3_NN(EnemyFireball *, _t3)->vx = (self->_clockwise ? EnemyFireball_SPEED : AS3_INT((-(Number)EnemyFireball_SPEED)));
	} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, (int32_t)(uint32_t)(((int64_t)param1 - 16)), param2)) {
		self->mode = EnemyFireball_MODE_LEFT;
		_t4 = self, AS3_NN(EnemyFireball *, _t4)->vy = (self->_clockwise ? AS3_INT((-(Number)EnemyFireball_SPEED)) : EnemyFireball_SPEED);
	} else {
		self->mode = EnemyFireball_MODE_FALLING;
		AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
		self->vx = 0;
		self->vy = 0;
	}
}

void EnemyFireball_touch(EnemyFireball *self, Player *param1)
{
	AS3_SELF(self);
	if (Player_hasArmor((Player *)param1)) {
		return;
	}
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyFireball_update(EnemyFireball *self)
{
	int _s1;
	int32_t _t2;
	int _s3;
	int32_t _t4;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_elapsed += FlxG_elapsed;
	while (self->_elapsed > self->SEC_PER_TICK) {
		self->_elapsed -= self->SEC_PER_TICK;
		self->x += self->vx;
		self->y += self->vy;
		if (self->turns >= 4) {
			self->turns = 0;
			self->mode = EnemyFireball_MODE_FALLING;
			self->vx = 0;
			self->vy = 0;
			AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
		}
		if (self->_clockwise) {
			_t2 = self->mode;
			_s1 = (_t2 == EnemyFireball_MODE_BOTTOM) ? 0 : (_t2 == EnemyFireball_MODE_RIGHT) ? 1 : (_t2 == EnemyFireball_MODE_TOP) ? 2 : (_t2 == EnemyFireball_MODE_LEFT) ? 3 : -1;
			switch (_s1) {
			case 0:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y + 16)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16))))) {
					self->mode = EnemyFireball_MODE_RIGHT;
					self->vx = 0;
					self->vy = EnemyFireball_SPEED;
					self->x = ((Number)(AS3_INT(((Number)self->x / 16))) * 16);
					self->y += 2;
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y))) {
					self->mode = EnemyFireball_MODE_LEFT;
					self->vx = 0;
					self->vy = AS3_INT((-(Number)EnemyFireball_SPEED));
					++self->turns;
				} else {
					self->turns = 0;
				}
				break;
			case 1:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y)))) {
					self->mode = EnemyFireball_MODE_TOP;
					self->vx = EnemyFireball_SPEED;
					self->vy = 0;
					self->x += 2;
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16)))) {
					self->mode = EnemyFireball_MODE_BOTTOM;
					self->vx = AS3_INT((-(Number)EnemyFireball_SPEED));
					self->vy = 0;
					++self->turns;
				} else {
					self->turns = 0;
				}
				break;
			case 2:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y - 1))))) {
					self->mode = EnemyFireball_MODE_LEFT;
					self->vx = 0;
					self->vy = AS3_INT((-(Number)EnemyFireball_SPEED));
					self->y -= 2;
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y))) {
					self->mode = EnemyFireball_MODE_RIGHT;
					self->vx = 0;
					self->vy = EnemyFireball_SPEED;
					++self->turns;
				} else {
					self->turns = 0;
				}
				break;
			case 3:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y)))) {
					self->mode = EnemyFireball_MODE_BOTTOM;
					self->vx = AS3_INT((-(Number)EnemyFireball_SPEED));
					self->vy = 0;
					self->x -= 2;
					self->y = ((Number)(AS3_INT(((Number)self->y / 16))) * 16);
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) {
					self->mode = EnemyFireball_MODE_TOP;
					self->vx = EnemyFireball_SPEED;
					self->vy = 0;
					++self->turns;
				} else {
					self->turns = 0;
				}
				;
			}
			continue;
		}
		_t4 = self->mode;
		_s3 = (_t4 == EnemyFireball_MODE_BOTTOM) ? 0 : (_t4 == EnemyFireball_MODE_RIGHT) ? 1 : (_t4 == EnemyFireball_MODE_TOP) ? 2 : (_t4 == EnemyFireball_MODE_LEFT) ? 3 : -1;
		switch (_s3) {
		case 0:
			if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y + 16)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16))))) {
				self->mode = EnemyFireball_MODE_LEFT;
				self->vx = 0;
				self->vy = EnemyFireball_SPEED;
				self->x = ((Number)(AS3_INT(((Number)self->x / 16))) * 16);
				self->y += 1;
				++self->turns;
			} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y))) {
				self->mode = EnemyFireball_MODE_RIGHT;
				self->vx = 0;
				self->vy = AS3_INT((-(Number)EnemyFireball_SPEED));
				++self->turns;
			} else {
				self->turns = 0;
			}
			break;
		case 1:
			if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y)))) {
				self->mode = EnemyFireball_MODE_BOTTOM;
				self->vx = EnemyFireball_SPEED;
				self->vy = 0;
				self->x += 1;
				++self->turns;
			} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) {
				self->mode = EnemyFireball_MODE_TOP;
				self->vx = AS3_INT((-(Number)EnemyFireball_SPEED));
				self->vy = 0;
				++self->turns;
			} else {
				self->turns = 0;
			}
			break;
		case 2:
			if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y - 1))))) {
				self->mode = EnemyFireball_MODE_RIGHT;
				self->vx = 0;
				self->vy = AS3_INT((-(Number)EnemyFireball_SPEED));
				self->y = (self->y - 1);
				++self->turns;
			} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y))) {
				self->mode = EnemyFireball_MODE_LEFT;
				self->vx = 0;
				self->vy = EnemyFireball_SPEED;
				++self->turns;
			} else {
				self->turns = 0;
			}
			break;
		case 3:
			if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y)))) {
				self->mode = EnemyFireball_MODE_TOP;
				self->vx = AS3_INT((-(Number)EnemyFireball_SPEED));
				self->vy = 0;
				self->x = (self->x - 1);
				++self->turns;
			} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16)))) {
				self->mode = EnemyFireball_MODE_BOTTOM;
				self->vx = EnemyFireball_SPEED;
				self->vy = 0;
				++self->turns;
			} else {
				self->turns = 0;
			}
			;
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyFireball_hitBottom(EnemyFireball *self, FlxObject *param1, Number param2)
{
	EnemyFireball *_t1;
	AS3_SELF(self);
	if (self->mode == EnemyFireball_MODE_FALLING) {
		self->mode = EnemyFireball_MODE_BOTTOM;
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		AS3_NN(FlxPoint *, self->velocity)->y = 0;
		_t1 = self, AS3_NN(EnemyFireball *, _t1)->vx = (self->_clockwise ? AS3_INT((-(Number)EnemyFireball_SPEED)) : EnemyFireball_SPEED);
		self->vy = 0;
	}
}

bool EnemyFireball_inited;
void EnemyFireball_static_init(void)
{
	if (EnemyFireball_inited)
		return;
	EnemyFireball_inited = true;
	Enemy_static_init();
}
