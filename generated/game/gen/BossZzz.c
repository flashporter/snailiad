/* BossZzz.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t BossZzz_IMG_WIDTH = 24;
int32_t BossZzz_IMG_HEIGHT = 32;
int32_t BossZzz_IMG_OFS_X = 0;
int32_t BossZzz_IMG_OFS_Y = 0;
int32_t BossZzz_DEFENSE = 0;
int32_t BossZzz_OFFENSE = 6;
Number BossZzz_ATTACK_TIMEOUT = 3;

static const GameVT BossZzz_gvt = {
	.FlxObject_update = (void *)BossZzz_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)BossZzz_kill,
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
	.FlxObject_hurt = (void *)BossZzz_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)BossZzz_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef BossZzz_gcRefs[] = {
	{(uint16_t)offsetof(BossZzz, velocity), 0},
	{(uint16_t)offsetof(BossZzz, acceleration), 0},
	{(uint16_t)offsetof(BossZzz, drag), 0},
	{(uint16_t)offsetof(BossZzz, maxVelocity), 0},
	{(uint16_t)offsetof(BossZzz, origin), 0},
	{(uint16_t)offsetof(BossZzz, scrollFactor), 0},
	{(uint16_t)offsetof(BossZzz, _point), 0},
	{(uint16_t)offsetof(BossZzz, _rect), 0},
	{(uint16_t)offsetof(BossZzz, _flashPoint), 0},
	{(uint16_t)offsetof(BossZzz, colHullX), 0},
	{(uint16_t)offsetof(BossZzz, colHullY), 0},
	{(uint16_t)offsetof(BossZzz, colVector), 0},
	{(uint16_t)offsetof(BossZzz, colOffsets), 0},
	{(uint16_t)offsetof(BossZzz, offset), 0},
	{(uint16_t)offsetof(BossZzz, scale), 0},
	{(uint16_t)offsetof(BossZzz, blend), 0},
	{(uint16_t)offsetof(BossZzz, _animations), 0},
	{(uint16_t)offsetof(BossZzz, _curAnim), 0},
	{(uint16_t)offsetof(BossZzz, _callback), 1},
	{(uint16_t)offsetof(BossZzz, _flashRect), 0},
	{(uint16_t)offsetof(BossZzz, _flashRect2), 0},
	{(uint16_t)offsetof(BossZzz, _flashPointZero), 0},
	{(uint16_t)offsetof(BossZzz, _pixels), 0},
	{(uint16_t)offsetof(BossZzz, _framePixels), 0},
	{(uint16_t)offsetof(BossZzz, _ct), 0},
	{(uint16_t)offsetof(BossZzz, _mtx), 0},
	{(uint16_t)offsetof(BossZzz, _bbb), 0},
};
const As3Class BossZzz_class = {
	"BossZzz", &Enemy_class, NULL,
	.gvt = &BossZzz_gvt,
	.gcRefs = BossZzz_gcRefs,
	.gcRefCount = 27,
};

BossZzz *BossZzz_new(int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	if (!BossZzz_inited)
		BossZzz_static_init();
	BossZzz *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BossZzz_class;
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
	self->_theta = 0;
	self->_attackTimeout = 3;
	BossZzz_ctor(self, param1, param2, param3, param4);
	return self;
}

void BossZzz_ctor(BossZzz *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, 100, 0, 6, true));
	self->_originX = param1;
	self->_originY = param2;
	self->_targetX = param3;
	self->_targetY = param4;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_BossZzz_)), true, true, AS3_UINT(BossZzz_IMG_WIDTH), AS3_UINT(BossZzz_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void BossZzz_update(BossZzz *self)
{
	BossZzz *_t1;
	Number _t2;
	BossZzz *_t3;
	Number _t4;
	int32_t _t5;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_theta += FlxG_elapsed;
	if ((AS3_NN(FlxPoint *, self->acceleration)->x == 0) && (AS3_NN(FlxPoint *, self->acceleration)->y == 0)) {
		_t1 = self, (_t2 = Utility_integrate(self->_originX, self->_targetX, 2, FlxG_elapsed, 0.1), AS3_NN(BossZzz *, _t1)->_originX = AS3_INT(_t2), _t2);
		_t3 = self, (_t4 = Utility_integrate(self->_originY, self->_targetY, 2, FlxG_elapsed, 0.1), AS3_NN(BossZzz *, _t3)->_originY = AS3_INT(_t4), _t4);
		self->x = self->_originX;
		self->y = (_t5 = self->_originY, (_t5 + (14 * sin(((self->_theta * Math_PI) * 2)))));
	}
	self->_attackTimeout -= FlxG_elapsed;
	if (self->_attackTimeout < 0) {
		self->_attackTimeout = 999999999;
		BossZzz_shootAtPlayer((BossZzz *)self);
	}
	if ((((self->x > ((int64_t)FlxG_MaxX + 100)) || ((self->x + self->width) < ((int64_t)FlxG_MinX - 100))) || (self->y > ((int64_t)FlxG_MaxY + 100))) || ((self->y + self->height) < ((int64_t)FlxG_MinY - 100))) {
		V_FlxObject_kill(self);
	}
	SUPER(Enemy_update((Enemy *)self));
}

void BossZzz_shootAtPlayer(BossZzz *self)
{
	Number _loc1_ = NAN;
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc1_ = Math_atan2((AS3_NN(Player *, PlayState_player)->y - ((self->y + ((Number)self->height / 2)))), (AS3_NN(Player *, PlayState_player)->x - ((self->x + ((Number)self->width / 2)))));
	_t1 = self->acceleration, AS3_NN(FlxPoint *, _t1)->x = (2200 * cos(_loc1_));
	_t2 = self->acceleration, AS3_NN(FlxPoint *, _t2)->y = (2200 * sin(_loc1_));
}

void BossZzz_kill(BossZzz *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void BossZzz_touch(BossZzz *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void BossZzz_hurt(BossZzz *self, Number param1)
{
	AS3_SELF(self);
}

bool BossZzz_inited;
void BossZzz_static_init(void)
{
	if (BossZzz_inited)
		return;
	BossZzz_inited = true;
	Enemy_static_init();
}
