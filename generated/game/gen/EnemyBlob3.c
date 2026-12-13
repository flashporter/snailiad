/* EnemyBlob3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBlob3_IMG_WIDTH = 16;
int32_t EnemyBlob3_IMG_HEIGHT = 16;
int32_t EnemyBlob3_IMG_OFS_X = 0;
int32_t EnemyBlob3_IMG_OFS_Y = 0;
int32_t EnemyBlob3_MAX_HP = 10000;
int32_t EnemyBlob3_DEFENSE = 30;
int32_t EnemyBlob3_OFFENSE = 12;
As3List *EnemyBlob3_HOP_TIMEOUTS;
As3List *EnemyBlob3_HOP_HEIGHT;
Number EnemyBlob3_SHOT_TIMEOUT = 0.7;
int32_t EnemyBlob3_SHOT_NUM = 4;
int32_t EnemyBlob3_CLUSTER_NUM = 1;

static const GameVT EnemyBlob3_gvt = {
	.FlxObject_update = (void *)EnemyBlob3_update,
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
	.FlxObject_hitSide = (void *)EnemyBlob3_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemyBlob3_hitBottom,
	.FlxObject_hurt = (void *)EnemyBlob3_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBlob3_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyBlob3_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBlob3, velocity), 0},
	{(uint16_t)offsetof(EnemyBlob3, acceleration), 0},
	{(uint16_t)offsetof(EnemyBlob3, drag), 0},
	{(uint16_t)offsetof(EnemyBlob3, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBlob3, origin), 0},
	{(uint16_t)offsetof(EnemyBlob3, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBlob3, _point), 0},
	{(uint16_t)offsetof(EnemyBlob3, _rect), 0},
	{(uint16_t)offsetof(EnemyBlob3, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBlob3, colHullX), 0},
	{(uint16_t)offsetof(EnemyBlob3, colHullY), 0},
	{(uint16_t)offsetof(EnemyBlob3, colVector), 0},
	{(uint16_t)offsetof(EnemyBlob3, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBlob3, offset), 0},
	{(uint16_t)offsetof(EnemyBlob3, scale), 0},
	{(uint16_t)offsetof(EnemyBlob3, blend), 0},
	{(uint16_t)offsetof(EnemyBlob3, _animations), 0},
	{(uint16_t)offsetof(EnemyBlob3, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBlob3, _callback), 1},
	{(uint16_t)offsetof(EnemyBlob3, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBlob3, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBlob3, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBlob3, _pixels), 0},
	{(uint16_t)offsetof(EnemyBlob3, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBlob3, _ct), 0},
	{(uint16_t)offsetof(EnemyBlob3, _mtx), 0},
	{(uint16_t)offsetof(EnemyBlob3, _bbb), 0},
};
const As3Class EnemyBlob3_class = {
	"EnemyBlob3", &Enemy_class, NULL,
	.gvt = &EnemyBlob3_gvt,
	.gcRefs = EnemyBlob3_gcRefs,
	.gcRefCount = 27,
};

EnemyBlob3 *EnemyBlob3_new(int32_t param1, int32_t param2)
{
	if (!EnemyBlob3_inited)
		EnemyBlob3_static_init();
	EnemyBlob3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBlob3_class;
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
	self->shotTimeout = 0;
	EnemyBlob3_ctor(self, param1, param2);
	return self;
}

void EnemyBlob3_ctor(EnemyBlob3 *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyBlob3_MAX_HP, EnemyBlob3_DEFENSE, EnemyBlob3_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBlob_)), true, true, AS3_UINT(EnemyBlob3_IMG_WIDTH), AS3_UINT(EnemyBlob3_IMG_HEIGHT), false);
	self->width = EnemyBlob3_IMG_WIDTH;
	self->height = EnemyBlob3_IMG_HEIGHT;
	param1 -= EnemyBlob3_IMG_OFS_X;
	param2 -= EnemyBlob3_IMG_OFS_Y;
	self->hopNum = AS3_INT(as3_mod(param1, AS3_NN(As3List *, EnemyBlob3_HOP_TIMEOUTS)->length));
	self->hopTimeout = any_to_num(List_get(EnemyBlob3_HOP_TIMEOUTS, self->hopNum));
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(8)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "quiver", LIST(any_num(8), any_num(9), any_num(10), any_num(11), any_num(8), any_num(9), any_num(10), any_num(11), any_num(8), any_num(8), any_num(9), any_num(9), any_num(10), any_num(10), any_num(11), any_num(11), any_num(8), any_num(8), any_num(8), any_num(9), any_num(9), any_num(9), any_num(10), any_num(10), any_num(10), any_num(11)), 12, false);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
}

void EnemyBlob3_touch(EnemyBlob3 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyBlob3_update(EnemyBlob3 *self)
{
	int32_t _loc1_ = 0;
	EnemyBulletRotaryPea *_loc2_ = NULL;
	Number _t1;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NULL;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->hopTimeout -= FlxG_elapsed;
		if (self->hopTimeout < 0) {
			if (self->x > AS3_NN(Player *, PlayState_player)->x) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-280);
				AS3_NN(FlxPoint *, self->velocity)->y = ((-320) * any_to_num(List_get(EnemyBlob3_HOP_HEIGHT, self->hopNum)));
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = 280;
				AS3_NN(FlxPoint *, self->velocity)->y = ((-320) * any_to_num(List_get(EnemyBlob3_HOP_HEIGHT, self->hopNum)));
			}
			++self->hopNum;
			_t1 = as3_mod(self->hopNum, AS3_NN(As3List *, EnemyBlob3_HOP_TIMEOUTS)->length), self->hopNum = AS3_INT(_t1), _t1;
			self->hopTimeout = any_to_num(List_get(EnemyBlob3_HOP_TIMEOUTS, self->hopNum));
		}
		if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
			self->shotTimeout -= FlxG_elapsed;
			if (self->shotTimeout <= 0) {
				self->shotTimeout = EnemyBlob3_SHOT_TIMEOUT;
				Sfx_playShot7();
				_loc1_ = 0;
				while (_loc1_ < EnemyBlob3_SHOT_NUM) {
					_loc2_ = AS3_AS((void *)EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 7), EnemyBulletRotaryPea);
					if (_loc2_ != NULL) {
						EnemyBulletRotaryPea_shootRotary((EnemyBulletRotaryPea *)_loc2_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), 60, 4, (((Number)(Math_PI * 2) / EnemyBlob3_SHOT_NUM) * _loc1_));
					}
					_loc1_++;
				}
			}
		}
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyBlob3_hitBottom(EnemyBlob3 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
	if (AS3_NN(FlxPoint *, self->velocity)->y <= (-5)) {
		FlxSprite_play((FlxSprite *)self, "normal", false);
		FlxSprite_play((FlxSprite *)self, "quiver", false);
	}
}

void EnemyBlob3_hitSide(EnemyBlob3 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

void EnemyBlob3_hurt(EnemyBlob3 *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyBlob3_inited;
void EnemyBlob3_static_init(void)
{
	if (EnemyBlob3_inited)
		return;
	EnemyBlob3_inited = true;
	Enemy_static_init();
	EnemyBlob3_HOP_TIMEOUTS = LIST(any_num(0.4), any_num(0.5), any_num(1.6), any_num(0.4), any_num(0.9), any_num(1.1), any_num(0.9), any_num(0.5), any_num(0.9));
	EnemyBlob3_HOP_HEIGHT = LIST(any_num(0.2), any_num(0.3), any_num(3), any_num(0.2), any_num(1.6), any_num(0.4), any_num(2.5), any_num(2.7), any_num(0.5));
}
