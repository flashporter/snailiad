/* EnemyBlob4.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBlob4_IMG_WIDTH = 16;
int32_t EnemyBlob4_IMG_HEIGHT = 16;
int32_t EnemyBlob4_IMG_OFS_X = 0;
int32_t EnemyBlob4_IMG_OFS_Y = 0;
int32_t EnemyBlob4_MAX_HP = 1800;
int32_t EnemyBlob4_DEFENSE = 30;
int32_t EnemyBlob4_OFFENSE = 8;
As3List *EnemyBlob4_HOP_TIMEOUTS;
As3List *EnemyBlob4_HOP_HEIGHT;
Number EnemyBlob4_SHOT_TIMEOUT = 4;
int32_t EnemyBlob4_SHOT_NUM = 4;
int32_t EnemyBlob4_CLUSTER_NUM = 1;

static const GameVT EnemyBlob4_gvt = {
	.FlxObject_update = (void *)EnemyBlob4_update,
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
	.FlxObject_hitSide = (void *)EnemyBlob4_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemyBlob4_hitBottom,
	.FlxObject_hurt = (void *)EnemyBlob4_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBlob4_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyBlob4_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBlob4, velocity), 0},
	{(uint16_t)offsetof(EnemyBlob4, acceleration), 0},
	{(uint16_t)offsetof(EnemyBlob4, drag), 0},
	{(uint16_t)offsetof(EnemyBlob4, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBlob4, origin), 0},
	{(uint16_t)offsetof(EnemyBlob4, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBlob4, _point), 0},
	{(uint16_t)offsetof(EnemyBlob4, _rect), 0},
	{(uint16_t)offsetof(EnemyBlob4, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBlob4, colHullX), 0},
	{(uint16_t)offsetof(EnemyBlob4, colHullY), 0},
	{(uint16_t)offsetof(EnemyBlob4, colVector), 0},
	{(uint16_t)offsetof(EnemyBlob4, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBlob4, offset), 0},
	{(uint16_t)offsetof(EnemyBlob4, scale), 0},
	{(uint16_t)offsetof(EnemyBlob4, blend), 0},
	{(uint16_t)offsetof(EnemyBlob4, _animations), 0},
	{(uint16_t)offsetof(EnemyBlob4, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBlob4, _callback), 1},
	{(uint16_t)offsetof(EnemyBlob4, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBlob4, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBlob4, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBlob4, _pixels), 0},
	{(uint16_t)offsetof(EnemyBlob4, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBlob4, _ct), 0},
	{(uint16_t)offsetof(EnemyBlob4, _mtx), 0},
	{(uint16_t)offsetof(EnemyBlob4, _bbb), 0},
};
const As3Class EnemyBlob4_class = {
	"EnemyBlob4", &Enemy_class, NULL,
	.gvt = &EnemyBlob4_gvt,
	.gcRefs = EnemyBlob4_gcRefs,
	.gcRefCount = 27,
};

EnemyBlob4 *EnemyBlob4_new(int32_t param1, int32_t param2)
{
	if (!EnemyBlob4_inited)
		EnemyBlob4_static_init();
	EnemyBlob4 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBlob4_class;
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
	EnemyBlob4_ctor(self, param1, param2);
	return self;
}

void EnemyBlob4_ctor(EnemyBlob4 *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyBlob4_MAX_HP, EnemyBlob4_DEFENSE, EnemyBlob4_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBlob_)), true, true, AS3_UINT(EnemyBlob4_IMG_WIDTH), AS3_UINT(EnemyBlob4_IMG_HEIGHT), false);
	self->width = EnemyBlob4_IMG_WIDTH;
	self->height = EnemyBlob4_IMG_HEIGHT;
	param1 -= EnemyBlob4_IMG_OFS_X;
	param2 -= EnemyBlob4_IMG_OFS_Y;
	self->hopNum = AS3_INT(as3_mod(param1, AS3_NN(As3List *, EnemyBlob4_HOP_TIMEOUTS)->length));
	self->hopTimeout = any_to_num(List_get(EnemyBlob4_HOP_TIMEOUTS, self->hopNum));
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(12)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "quiver", LIST(any_num(12), any_num(13), any_num(14), any_num(15), any_num(12), any_num(13), any_num(14), any_num(15), any_num(12), any_num(12), any_num(13), any_num(13), any_num(14), any_num(14), any_num(15), any_num(15), any_num(12), any_num(12), any_num(12), any_num(13), any_num(13), any_num(13), any_num(14), any_num(14), any_num(14), any_num(15)), 12, false);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->shotTimeout = EnemyBlob4_SHOT_TIMEOUT;
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
}

void EnemyBlob4_touch(EnemyBlob4 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyBlob4_update(EnemyBlob4 *self)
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
				AS3_NN(FlxPoint *, self->velocity)->x = (-100);
				AS3_NN(FlxPoint *, self->velocity)->y = ((-200) * any_to_num(List_get(EnemyBlob4_HOP_HEIGHT, self->hopNum)));
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = 100;
				AS3_NN(FlxPoint *, self->velocity)->y = ((-200) * any_to_num(List_get(EnemyBlob4_HOP_HEIGHT, self->hopNum)));
			}
			++self->hopNum;
			_t1 = as3_mod(self->hopNum, AS3_NN(As3List *, EnemyBlob4_HOP_TIMEOUTS)->length), self->hopNum = AS3_INT(_t1), _t1;
			self->hopTimeout = any_to_num(List_get(EnemyBlob4_HOP_TIMEOUTS, self->hopNum));
		}
		self->shotTimeout -= FlxG_elapsed;
		if (self->shotTimeout <= 0) {
			self->shotTimeout = EnemyBlob4_SHOT_TIMEOUT;
			Sfx_playShot7();
			_loc1_ = 0;
			while (_loc1_ < EnemyBlob4_SHOT_NUM) {
				_loc2_ = AS3_AS((void *)EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 7), EnemyBulletRotaryPea);
				if (_loc2_ != NULL) {
					EnemyBulletRotaryPea_shootRotary((EnemyBulletRotaryPea *)_loc2_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), 60, 4, (((Number)(Math_PI * 2) / EnemyBlob4_SHOT_NUM) * _loc1_));
				}
				_loc1_++;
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

void EnemyBlob4_hitBottom(EnemyBlob4 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
	if (AS3_NN(FlxPoint *, self->velocity)->y <= (-5)) {
		FlxSprite_play((FlxSprite *)self, "normal", false);
		FlxSprite_play((FlxSprite *)self, "quiver", false);
	}
}

void EnemyBlob4_hitSide(EnemyBlob4 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

void EnemyBlob4_hurt(EnemyBlob4 *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyBlob4_inited;
void EnemyBlob4_static_init(void)
{
	if (EnemyBlob4_inited)
		return;
	EnemyBlob4_inited = true;
	Enemy_static_init();
	EnemyBlob4_HOP_TIMEOUTS = LIST(any_num(0.4), any_num(0.5), any_num(1.6), any_num(0.4), any_num(0.9), any_num(1.1), any_num(0.9), any_num(0.5), any_num(0.9));
	EnemyBlob4_HOP_HEIGHT = LIST(any_num(0.2), any_num(0.3), any_num(3), any_num(0.2), any_num(1.6), any_num(0.4), any_num(2.5), any_num(2.7), any_num(0.5));
}
