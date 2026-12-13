/* EnemyKitty.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyKitty_IMG_WIDTH = 32;
int32_t EnemyKitty_IMG_HEIGHT = 16;
int32_t EnemyKitty_IMG_OFS_X = 0;
int32_t EnemyKitty_IMG_OFS_Y = 0;
int32_t EnemyKitty_MAX_HP = 100;
int32_t EnemyKitty_DEFENSE = 1;
int32_t EnemyKitty_OFFENSE = 2;
int32_t EnemyKitty_MAX_SHOTS = 5;
Number EnemyKitty_SHOT_TIMEOUT = 0.12;
As3List *EnemyKitty_HOP_TIMEOUTS;
As3List *EnemyKitty_HOP_HEIGHT;
Number EnemyKitty_WEAPON_SPEED = 200;

static const GameVT EnemyKitty_gvt = {
	.FlxObject_update = (void *)EnemyKitty_update,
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
	.FlxObject_hitSide = (void *)EnemyKitty_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemyKitty_hitBottom,
	.FlxObject_hurt = (void *)EnemyKitty_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyKitty_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyKitty_gcRefs[] = {
	{(uint16_t)offsetof(EnemyKitty, velocity), 0},
	{(uint16_t)offsetof(EnemyKitty, acceleration), 0},
	{(uint16_t)offsetof(EnemyKitty, drag), 0},
	{(uint16_t)offsetof(EnemyKitty, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyKitty, origin), 0},
	{(uint16_t)offsetof(EnemyKitty, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyKitty, _point), 0},
	{(uint16_t)offsetof(EnemyKitty, _rect), 0},
	{(uint16_t)offsetof(EnemyKitty, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyKitty, colHullX), 0},
	{(uint16_t)offsetof(EnemyKitty, colHullY), 0},
	{(uint16_t)offsetof(EnemyKitty, colVector), 0},
	{(uint16_t)offsetof(EnemyKitty, colOffsets), 0},
	{(uint16_t)offsetof(EnemyKitty, offset), 0},
	{(uint16_t)offsetof(EnemyKitty, scale), 0},
	{(uint16_t)offsetof(EnemyKitty, blend), 0},
	{(uint16_t)offsetof(EnemyKitty, _animations), 0},
	{(uint16_t)offsetof(EnemyKitty, _curAnim), 0},
	{(uint16_t)offsetof(EnemyKitty, _callback), 1},
	{(uint16_t)offsetof(EnemyKitty, _flashRect), 0},
	{(uint16_t)offsetof(EnemyKitty, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyKitty, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyKitty, _pixels), 0},
	{(uint16_t)offsetof(EnemyKitty, _framePixels), 0},
	{(uint16_t)offsetof(EnemyKitty, _ct), 0},
	{(uint16_t)offsetof(EnemyKitty, _mtx), 0},
	{(uint16_t)offsetof(EnemyKitty, _bbb), 0},
};
const As3Class EnemyKitty_class = {
	"EnemyKitty", &Enemy_class, NULL,
	.gvt = &EnemyKitty_gvt,
	.gcRefs = EnemyKitty_gcRefs,
	.gcRefCount = 27,
};

EnemyKitty *EnemyKitty_new(int32_t param1, int32_t param2)
{
	if (!EnemyKitty_inited)
		EnemyKitty_static_init();
	EnemyKitty *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyKitty_class;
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
	self->nextAttack = 2;
	self->attacking = false;
	self->goingUp = true;
	self->shots = (-1);
	self->shotTimeout = NAN;
	EnemyKitty_ctor(self, param1, param2);
	return self;
}

void EnemyKitty_ctor(EnemyKitty *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyKitty_MAX_HP, EnemyKitty_DEFENSE, EnemyKitty_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyKitty_)), true, true, AS3_UINT(EnemyKitty_IMG_WIDTH), AS3_UINT(EnemyKitty_IMG_HEIGHT), false);
	self->width = EnemyKitty_IMG_WIDTH;
	self->height = EnemyKitty_IMG_HEIGHT;
	param1 -= EnemyKitty_IMG_OFS_X;
	param2 -= EnemyKitty_IMG_OFS_Y;
	self->hopNum = AS3_INT(as3_mod(param1, AS3_NN(As3List *, EnemyKitty_HOP_TIMEOUTS)->length));
	self->hopTimeout = any_to_num(List_get(EnemyKitty_HOP_TIMEOUTS, self->hopNum));
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "up", LIST(any_num(1)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "down", LIST(any_num(2)), 0, true);
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
	if (self->x > AS3_NN(Player *, PlayState_player)->x) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
}

void EnemyKitty_touch(EnemyKitty *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyKitty_shoot(EnemyKitty *self, Number param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	EnemyBullet *_loc5_ = NULL;
	AS3_SELF(self);
	if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
		param1 = (Math_PI - param1);
	}
	_loc2_ = EnemyKitty_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 1);
	if (_loc5_ != NULL) {
		V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT(_loc3_), AS3_INT(_loc4_), 1.6);
	}
}

void EnemyKitty_update(EnemyKitty *self)
{
	Number _t1;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->shotTimeout -= FlxG_elapsed;
		if ((self->attacking && (self->shotTimeout < 0)) && (self->shots >= 0)) {
			--self->shots;
			self->shotTimeout = EnemyKitty_SHOT_TIMEOUT;
			EnemyKitty_shoot((EnemyKitty *)self, (Math_PI - ((Number)((Math_PI * 0.6) * self->shots) / EnemyKitty_MAX_SHOTS)));
		}
		if (self->shots <= 0) {
			self->hopTimeout -= FlxG_elapsed;
			if (self->hopTimeout < 0) {
				if (!self->attacking && (self->nextAttack == 0)) {
					self->attacking = true;
					self->shots = EnemyKitty_MAX_SHOTS;
					self->shotTimeout = EnemyKitty_SHOT_TIMEOUT;
					self->nextAttack = 3;
				} else {
					--self->nextAttack;
					self->attacking = false;
					if (self->x > AS3_NN(Player *, PlayState_player)->x) {
						AS3_NN(FlxPoint *, self->velocity)->x = (-120);
						AS3_NN(FlxPoint *, self->velocity)->y = ((-260) * any_to_num(List_get(EnemyKitty_HOP_HEIGHT, self->hopNum)));
					} else {
						AS3_NN(FlxPoint *, self->velocity)->x = 120;
						AS3_NN(FlxPoint *, self->velocity)->y = ((-260) * any_to_num(List_get(EnemyKitty_HOP_HEIGHT, self->hopNum)));
					}
				}
				++self->hopNum;
				_t1 = as3_mod(self->hopNum, AS3_NN(As3List *, EnemyKitty_HOP_TIMEOUTS)->length), self->hopNum = AS3_INT(_t1), _t1;
				self->hopTimeout = any_to_num(List_get(EnemyKitty_HOP_TIMEOUTS, self->hopNum));
			}
		}
	}
	if (AS3_NN(FlxPoint *, self->velocity)->y < (-5)) {
		FlxSprite_play((FlxSprite *)self, "up", false);
	} else if (AS3_NN(FlxPoint *, self->velocity)->y > 5) {
		FlxSprite_play((FlxSprite *)self, "down", false);
	} else {
		FlxSprite_play((FlxSprite *)self, "normal", false);
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyKitty_hitBottom(EnemyKitty *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
	if (AS3_NN(FlxPoint *, self->velocity)->y <= (-5)) {
		FlxSprite_play((FlxSprite *)self, "quiver", false);
	}
}

void EnemyKitty_hitSide(EnemyKitty *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

void EnemyKitty_hurt(EnemyKitty *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyKitty_inited;
void EnemyKitty_static_init(void)
{
	if (EnemyKitty_inited)
		return;
	EnemyKitty_inited = true;
	Enemy_static_init();
	EnemyKitty_HOP_TIMEOUTS = LIST(any_num(0.7), any_num(0.8), any_num(0.6), any_num(0.7), any_num(0.8), any_num(0.6), any_num(0.7), any_num(0.8), any_num(0.6));
	EnemyKitty_HOP_HEIGHT = LIST(any_num(1), any_num(1), any_num(1), any_num(1.2), any_num(1.3), any_num(1), any_num(1.2), any_num(1), any_num(0.9));
}
