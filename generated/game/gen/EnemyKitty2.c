/* EnemyKitty2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyKitty2_IMG_WIDTH = 32;
int32_t EnemyKitty2_IMG_HEIGHT = 16;
int32_t EnemyKitty2_IMG_OFS_X = 0;
int32_t EnemyKitty2_IMG_OFS_Y = 0;
int32_t EnemyKitty2_MAX_HP = 900;
int32_t EnemyKitty2_DEFENSE = 1;
int32_t EnemyKitty2_OFFENSE = 2;
int32_t EnemyKitty2_MAX_SHOTS = 10;
Number EnemyKitty2_SHOT_TIMEOUT = 0.08;
As3List *EnemyKitty2_HOP_TIMEOUTS;
As3List *EnemyKitty2_HOP_HEIGHT;
Number EnemyKitty2_WEAPON_SPEED = 80;

static const GameVT EnemyKitty2_gvt = {
	.FlxObject_update = (void *)EnemyKitty2_update,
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
	.FlxObject_hitSide = (void *)EnemyKitty2_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemyKitty2_hitBottom,
	.FlxObject_hurt = (void *)EnemyKitty2_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyKitty2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyKitty2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyKitty2, velocity), 0},
	{(uint16_t)offsetof(EnemyKitty2, acceleration), 0},
	{(uint16_t)offsetof(EnemyKitty2, drag), 0},
	{(uint16_t)offsetof(EnemyKitty2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyKitty2, origin), 0},
	{(uint16_t)offsetof(EnemyKitty2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyKitty2, _point), 0},
	{(uint16_t)offsetof(EnemyKitty2, _rect), 0},
	{(uint16_t)offsetof(EnemyKitty2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyKitty2, colHullX), 0},
	{(uint16_t)offsetof(EnemyKitty2, colHullY), 0},
	{(uint16_t)offsetof(EnemyKitty2, colVector), 0},
	{(uint16_t)offsetof(EnemyKitty2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyKitty2, offset), 0},
	{(uint16_t)offsetof(EnemyKitty2, scale), 0},
	{(uint16_t)offsetof(EnemyKitty2, blend), 0},
	{(uint16_t)offsetof(EnemyKitty2, _animations), 0},
	{(uint16_t)offsetof(EnemyKitty2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyKitty2, _callback), 1},
	{(uint16_t)offsetof(EnemyKitty2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyKitty2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyKitty2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyKitty2, _pixels), 0},
	{(uint16_t)offsetof(EnemyKitty2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyKitty2, _ct), 0},
	{(uint16_t)offsetof(EnemyKitty2, _mtx), 0},
	{(uint16_t)offsetof(EnemyKitty2, _bbb), 0},
};
const As3Class EnemyKitty2_class = {
	"EnemyKitty2", &Enemy_class, NULL,
	.gvt = &EnemyKitty2_gvt,
	.gcRefs = EnemyKitty2_gcRefs,
	.gcRefCount = 27,
};

EnemyKitty2 *EnemyKitty2_new(int32_t param1, int32_t param2)
{
	if (!EnemyKitty2_inited)
		EnemyKitty2_static_init();
	EnemyKitty2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyKitty2_class;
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
	EnemyKitty2_ctor(self, param1, param2);
	return self;
}

void EnemyKitty2_ctor(EnemyKitty2 *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyKitty2_MAX_HP, EnemyKitty2_DEFENSE, EnemyKitty2_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyKitty2_)), true, true, AS3_UINT(EnemyKitty2_IMG_WIDTH), AS3_UINT(EnemyKitty2_IMG_HEIGHT), false);
	self->width = EnemyKitty2_IMG_WIDTH;
	self->height = EnemyKitty2_IMG_HEIGHT;
	param1 -= EnemyKitty2_IMG_OFS_X;
	param2 -= EnemyKitty2_IMG_OFS_Y;
	self->hopNum = AS3_INT(as3_mod(param1, AS3_NN(As3List *, EnemyKitty2_HOP_TIMEOUTS)->length));
	self->hopTimeout = any_to_num(List_get(EnemyKitty2_HOP_TIMEOUTS, self->hopNum));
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

void EnemyKitty2_touch(EnemyKitty2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyKitty2_shoot(EnemyKitty2 *self, Number param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	EnemyBullet *_loc5_ = NULL;
	AS3_SELF(self);
	if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
		param1 = (Math_PI - param1);
	}
	_loc2_ = EnemyKitty2_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 1);
	if (_loc5_ != NULL) {
		V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT(_loc3_), AS3_INT(_loc4_), 1.6);
	}
}

void EnemyKitty2_update(EnemyKitty2 *self)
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
			self->shotTimeout = EnemyKitty2_SHOT_TIMEOUT;
			EnemyKitty2_shoot((EnemyKitty2 *)self, (Math_PI - ((Number)((Math_PI * 0.6) * self->shots) / EnemyKitty2_MAX_SHOTS)));
		}
		if (self->shots <= 0) {
			self->hopTimeout -= FlxG_elapsed;
			if (self->hopTimeout < 0) {
				if (!self->attacking && (self->nextAttack == 0)) {
					self->attacking = true;
					self->shots = EnemyKitty2_MAX_SHOTS;
					self->shotTimeout = EnemyKitty2_SHOT_TIMEOUT;
					self->nextAttack = 3;
				} else {
					--self->nextAttack;
					self->attacking = false;
					if (self->x > AS3_NN(Player *, PlayState_player)->x) {
						AS3_NN(FlxPoint *, self->velocity)->x = (-120);
						AS3_NN(FlxPoint *, self->velocity)->y = ((-310) * any_to_num(List_get(EnemyKitty2_HOP_HEIGHT, self->hopNum)));
					} else {
						AS3_NN(FlxPoint *, self->velocity)->x = 120;
						AS3_NN(FlxPoint *, self->velocity)->y = ((-310) * any_to_num(List_get(EnemyKitty2_HOP_HEIGHT, self->hopNum)));
					}
				}
				++self->hopNum;
				_t1 = as3_mod(self->hopNum, AS3_NN(As3List *, EnemyKitty2_HOP_TIMEOUTS)->length), self->hopNum = AS3_INT(_t1), _t1;
				self->hopTimeout = any_to_num(List_get(EnemyKitty2_HOP_TIMEOUTS, self->hopNum));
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

void EnemyKitty2_hitBottom(EnemyKitty2 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
	if (AS3_NN(FlxPoint *, self->velocity)->y <= (-5)) {
		FlxSprite_play((FlxSprite *)self, "quiver", false);
	}
}

void EnemyKitty2_hitSide(EnemyKitty2 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

void EnemyKitty2_hurt(EnemyKitty2 *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyKitty2_inited;
void EnemyKitty2_static_init(void)
{
	if (EnemyKitty2_inited)
		return;
	EnemyKitty2_inited = true;
	Enemy_static_init();
	EnemyKitty2_HOP_TIMEOUTS = LIST(any_num(0.7), any_num(0.8), any_num(0.6), any_num(0.7), any_num(0.8), any_num(0.6), any_num(0.7), any_num(0.8), any_num(0.6));
	EnemyKitty2_HOP_HEIGHT = LIST(any_num(1), any_num(1), any_num(1), any_num(1.2), any_num(1.3), any_num(1), any_num(1.2), any_num(1), any_num(0.9));
}
