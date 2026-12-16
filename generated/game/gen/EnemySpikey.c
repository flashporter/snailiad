/* EnemySpikey.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemySpikey_IMG_WIDTH = 16;
int32_t EnemySpikey_IMG_HEIGHT = 16;
int32_t EnemySpikey_IMG_OFS_X = 0;
int32_t EnemySpikey_IMG_OFS_Y = 0;
int32_t EnemySpikey_MAX_HP = 70;
int32_t EnemySpikey_DEFENSE = 0;
int32_t EnemySpikey_OFFENSE = 2;
int32_t EnemySpikey_MODE_BOTTOM = 0;
int32_t EnemySpikey_MODE_RIGHT = 1;
int32_t EnemySpikey_MODE_TOP = 2;
int32_t EnemySpikey_MODE_LEFT = 3;
int32_t EnemySpikey_MODE_FALLING = 4;
int32_t EnemySpikey_SPEED = 1;
Number EnemySpikey_SEC_PER_TICK = 0.03;

static const GameVT EnemySpikey_gvt = {
	.FlxObject_update = (void *)EnemySpikey_update,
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
	.FlxObject_hitBottom = (void *)EnemySpikey_hitBottom,
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemySpikey_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemySpikey_gcRefs[] = {
	{(uint16_t)offsetof(EnemySpikey, velocity), 0},
	{(uint16_t)offsetof(EnemySpikey, acceleration), 0},
	{(uint16_t)offsetof(EnemySpikey, drag), 0},
	{(uint16_t)offsetof(EnemySpikey, maxVelocity), 0},
	{(uint16_t)offsetof(EnemySpikey, origin), 0},
	{(uint16_t)offsetof(EnemySpikey, scrollFactor), 0},
	{(uint16_t)offsetof(EnemySpikey, _point), 0},
	{(uint16_t)offsetof(EnemySpikey, _rect), 0},
	{(uint16_t)offsetof(EnemySpikey, _flashPoint), 0},
	{(uint16_t)offsetof(EnemySpikey, colHullX), 0},
	{(uint16_t)offsetof(EnemySpikey, colHullY), 0},
	{(uint16_t)offsetof(EnemySpikey, colVector), 0},
	{(uint16_t)offsetof(EnemySpikey, colOffsets), 0},
	{(uint16_t)offsetof(EnemySpikey, offset), 0},
	{(uint16_t)offsetof(EnemySpikey, scale), 0},
	{(uint16_t)offsetof(EnemySpikey, blend), 0},
	{(uint16_t)offsetof(EnemySpikey, _animations), 0},
	{(uint16_t)offsetof(EnemySpikey, _curAnim), 0},
	{(uint16_t)offsetof(EnemySpikey, _callback), 1},
	{(uint16_t)offsetof(EnemySpikey, _flashRect), 0},
	{(uint16_t)offsetof(EnemySpikey, _flashRect2), 0},
	{(uint16_t)offsetof(EnemySpikey, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemySpikey, _pixels), 0},
	{(uint16_t)offsetof(EnemySpikey, _framePixels), 0},
	{(uint16_t)offsetof(EnemySpikey, _ct), 0},
	{(uint16_t)offsetof(EnemySpikey, _mtx), 0},
	{(uint16_t)offsetof(EnemySpikey, _bbb), 0},
};
const As3Class EnemySpikey_class = {
	"EnemySpikey", &Enemy_class, NULL,
	.gvt = &EnemySpikey_gvt,
	.gcRefs = EnemySpikey_gcRefs,
	.gcRefCount = 27,
};

EnemySpikey *EnemySpikey_new(int32_t param1, int32_t param2, bool param3)
{
	if (!EnemySpikey_inited)
		EnemySpikey_static_init();
	EnemySpikey *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemySpikey_class;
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
	self->_clockwise = true;
	self->_elapsed = 0;
	EnemySpikey_ctor(self, param1, param2, param3);
	return self;
}

void EnemySpikey_ctor(EnemySpikey *self, int32_t param1, int32_t param2, bool param3)
{
	EnemySpikey *_t1;
	EnemySpikey *_t2;
	EnemySpikey *_t3;
	EnemySpikey *_t4;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemySpikey_MAX_HP, EnemySpikey_DEFENSE, EnemySpikey_OFFENSE, false));
	self->_clockwise = param3;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySpikey_)), true, true, AS3_UINT(EnemySpikey_IMG_WIDTH), AS3_UINT(EnemySpikey_IMG_HEIGHT), false);
	self->width = EnemySpikey_IMG_WIDTH;
	self->height = EnemySpikey_IMG_HEIGHT;
	param1 -= EnemySpikey_IMG_OFS_X;
	param2 -= EnemySpikey_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "bottom", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 6, true);
	FlxSprite_addAnimation((FlxSprite *)self, "right", LIST(any_num(4), any_num(5), any_num(6), any_num(7)), 6, true);
	FlxSprite_addAnimation((FlxSprite *)self, "top", LIST(any_num(8), any_num(9), any_num(10), any_num(11)), 6, true);
	FlxSprite_addAnimation((FlxSprite *)self, "left", LIST(any_num(12), any_num(13), any_num(14), any_num(15)), 6, true);
	if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, param1, (int32_t)(uint32_t)(((int64_t)param2 + 16)))) {
		self->mode = EnemySpikey_MODE_BOTTOM;
		_t1 = self, AS3_NN(EnemySpikey *, _t1)->vx = (self->_clockwise ? AS3_INT((-(Number)EnemySpikey_SPEED)) : EnemySpikey_SPEED);
		FlxSprite_play((FlxSprite *)self, "bottom", false);
	} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, (int32_t)(uint32_t)(((int64_t)param1 + 16)), param2)) {
		self->mode = EnemySpikey_MODE_RIGHT;
		_t2 = self, AS3_NN(EnemySpikey *, _t2)->vy = (self->_clockwise ? EnemySpikey_SPEED : AS3_INT((-(Number)EnemySpikey_SPEED)));
		FlxSprite_play((FlxSprite *)self, "right", false);
	} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, param1, (int32_t)(uint32_t)(((int64_t)param2 - 16)))) {
		self->mode = EnemySpikey_MODE_TOP;
		_t3 = self, AS3_NN(EnemySpikey *, _t3)->vx = (self->_clockwise ? EnemySpikey_SPEED : AS3_INT((-(Number)EnemySpikey_SPEED)));
		FlxSprite_play((FlxSprite *)self, "top", false);
	} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, (int32_t)(uint32_t)(((int64_t)param1 - 16)), param2)) {
		self->mode = EnemySpikey_MODE_LEFT;
		_t4 = self, AS3_NN(EnemySpikey *, _t4)->vy = (self->_clockwise ? AS3_INT((-(Number)EnemySpikey_SPEED)) : EnemySpikey_SPEED);
		FlxSprite_play((FlxSprite *)self, "left", false);
	} else {
		self->mode = EnemySpikey_MODE_FALLING;
		AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
		self->vx = 0;
		self->vy = 0;
		FlxSprite_play((FlxSprite *)self, "bottom", false);
	}
}

void EnemySpikey_touch(EnemySpikey *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemySpikey_update(EnemySpikey *self)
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
	while (self->_elapsed > EnemySpikey_SEC_PER_TICK) {
		self->_elapsed -= EnemySpikey_SEC_PER_TICK;
		self->x += self->vx;
		self->y += self->vy;
		if (self->turns >= 4) {
			self->turns = 0;
			self->mode = EnemySpikey_MODE_FALLING;
			self->vx = 0;
			self->vy = 0;
			AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
		}
		if (self->_clockwise) {
			_t2 = self->mode;
			_s1 = (_t2 == EnemySpikey_MODE_BOTTOM) ? 0 : (_t2 == EnemySpikey_MODE_RIGHT) ? 1 : (_t2 == EnemySpikey_MODE_TOP) ? 2 : (_t2 == EnemySpikey_MODE_LEFT) ? 3 : -1;
			switch (_s1) {
			case 0:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y + 16)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16))))) {
					self->mode = EnemySpikey_MODE_RIGHT;
					self->vx = 0;
					self->vy = EnemySpikey_SPEED;
					FlxSprite_play((FlxSprite *)self, "right", false);
					self->x = ((Number)(AS3_INT(((Number)self->x / 16))) * 16);
					self->y += 2;
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y))) {
					self->mode = EnemySpikey_MODE_LEFT;
					self->vx = 0;
					self->vy = AS3_INT((-(Number)EnemySpikey_SPEED));
					FlxSprite_play((FlxSprite *)self, "left", false);
					++self->turns;
				} else {
					self->turns = 0;
				}
				break;
			case 1:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y)))) {
					self->mode = EnemySpikey_MODE_TOP;
					self->vx = EnemySpikey_SPEED;
					self->vy = 0;
					FlxSprite_play((FlxSprite *)self, "top", false);
					self->x += 2;
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16)))) {
					self->mode = EnemySpikey_MODE_BOTTOM;
					self->vx = AS3_INT((-(Number)EnemySpikey_SPEED));
					self->vy = 0;
					FlxSprite_play((FlxSprite *)self, "bottom", false);
					++self->turns;
				} else {
					self->turns = 0;
				}
				break;
			case 2:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y - 1))))) {
					self->mode = EnemySpikey_MODE_LEFT;
					self->vx = 0;
					self->vy = AS3_INT((-(Number)EnemySpikey_SPEED));
					FlxSprite_play((FlxSprite *)self, "left", false);
					self->y -= 2;
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y))) {
					self->mode = EnemySpikey_MODE_RIGHT;
					self->vx = 0;
					self->vy = EnemySpikey_SPEED;
					FlxSprite_play((FlxSprite *)self, "right", false);
					++self->turns;
				} else {
					self->turns = 0;
				}
				break;
			case 3:
				if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y)))) {
					self->mode = EnemySpikey_MODE_BOTTOM;
					self->vx = AS3_INT((-(Number)EnemySpikey_SPEED));
					self->vy = 0;
					FlxSprite_play((FlxSprite *)self, "bottom", false);
					self->x -= 2;
					self->y = ((Number)(AS3_INT(((Number)self->y / 16))) * 16);
					++self->turns;
				} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) {
					self->mode = EnemySpikey_MODE_TOP;
					self->vx = EnemySpikey_SPEED;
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
		_s3 = (_t4 == EnemySpikey_MODE_BOTTOM) ? 0 : (_t4 == EnemySpikey_MODE_RIGHT) ? 1 : (_t4 == EnemySpikey_MODE_TOP) ? 2 : (_t4 == EnemySpikey_MODE_LEFT) ? 3 : -1;
		switch (_s3) {
		case 0:
			if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y + 16)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16))))) {
				self->mode = EnemySpikey_MODE_LEFT;
				self->vx = 0;
				self->vy = EnemySpikey_SPEED;
				FlxSprite_play((FlxSprite *)self, "left", false);
				self->x = ((Number)(AS3_INT(((Number)self->x / 16))) * 16);
				self->y += 1;
				++self->turns;
			} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y))) {
				self->mode = EnemySpikey_MODE_RIGHT;
				self->vx = 0;
				self->vy = AS3_INT((-(Number)EnemySpikey_SPEED));
				FlxSprite_play((FlxSprite *)self, "right", false);
				++self->turns;
			} else {
				self->turns = 0;
			}
			break;
		case 1:
			if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 16)), AS3_INT(self->y)))) {
				self->mode = EnemySpikey_MODE_BOTTOM;
				self->vx = EnemySpikey_SPEED;
				self->vy = 0;
				FlxSprite_play((FlxSprite *)self, "bottom", false);
				self->x += 1;
				++self->turns;
			} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) {
				self->mode = EnemySpikey_MODE_TOP;
				self->vx = AS3_INT((-(Number)EnemySpikey_SPEED));
				self->vy = 0;
				FlxSprite_play((FlxSprite *)self, "top", false);
				++self->turns;
			} else {
				self->turns = 0;
			}
			break;
		case 2:
			if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y - 1)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + 15)), AS3_INT((self->y - 1))))) {
				self->mode = EnemySpikey_MODE_RIGHT;
				self->vx = 0;
				self->vy = AS3_INT((-(Number)EnemySpikey_SPEED));
				FlxSprite_play((FlxSprite *)self, "right", false);
				self->y = (self->y - 1);
				++self->turns;
			} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y))) {
				self->mode = EnemySpikey_MODE_LEFT;
				self->vx = 0;
				self->vy = EnemySpikey_SPEED;
				FlxSprite_play((FlxSprite *)self, "left", false);
				++self->turns;
			} else {
				self->turns = 0;
			}
			break;
		case 3:
			if (!(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT((self->y + 15)))) && !(WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(self->y)))) {
				self->mode = EnemySpikey_MODE_TOP;
				self->vx = AS3_INT((-(Number)EnemySpikey_SPEED));
				self->vy = 0;
				FlxSprite_play((FlxSprite *)self, "top", false);
				self->x = (self->x - 1);
				++self->turns;
			} else if (WorldMap_enemySolidAt((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + 16)))) {
				self->mode = EnemySpikey_MODE_BOTTOM;
				self->vx = EnemySpikey_SPEED;
				self->vy = 0;
				FlxSprite_play((FlxSprite *)self, "bottom", false);
				++self->turns;
			} else {
				self->turns = 0;
			}
			;
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemySpikey_hitBottom(EnemySpikey *self, FlxObject *param1, Number param2)
{
	EnemySpikey *_t1;
	AS3_SELF(self);
	if (self->mode == EnemySpikey_MODE_FALLING) {
		self->mode = EnemySpikey_MODE_BOTTOM;
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		AS3_NN(FlxPoint *, self->velocity)->y = 0;
		_t1 = self, AS3_NN(EnemySpikey *, _t1)->vx = (self->_clockwise ? AS3_INT((-(Number)EnemySpikey_SPEED)) : EnemySpikey_SPEED);
		self->vy = 0;
		FlxSprite_play((FlxSprite *)self, "bottom", false);
	}
}

bool EnemySpikey_inited;
void EnemySpikey_static_init(void)
{
	if (EnemySpikey_inited)
		return;
	EnemySpikey_inited = true;
	Enemy_static_init();
}
