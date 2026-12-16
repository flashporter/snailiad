/* Boss.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss_DELAY_START_FOCUS = 500;
int32_t Boss_DELAY_START_HP_FILL = 1000;
int32_t Boss_DELAY_FINISH_HP_FILL = 2500;
int32_t Boss_DELAY_STOP_FOCUS = 2700;
int32_t Boss_DELAY_VULNERABLE = 2900;

static const GameVT Boss_gvt = {
	.FlxObject_update = (void *)Boss_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)Boss_kill,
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
	.FlxObject_hurt = (void *)Boss_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss_gcRefs[] = {
	{(uint16_t)offsetof(Boss, velocity), 0},
	{(uint16_t)offsetof(Boss, acceleration), 0},
	{(uint16_t)offsetof(Boss, drag), 0},
	{(uint16_t)offsetof(Boss, maxVelocity), 0},
	{(uint16_t)offsetof(Boss, origin), 0},
	{(uint16_t)offsetof(Boss, scrollFactor), 0},
	{(uint16_t)offsetof(Boss, _point), 0},
	{(uint16_t)offsetof(Boss, _rect), 0},
	{(uint16_t)offsetof(Boss, _flashPoint), 0},
	{(uint16_t)offsetof(Boss, colHullX), 0},
	{(uint16_t)offsetof(Boss, colHullY), 0},
	{(uint16_t)offsetof(Boss, colVector), 0},
	{(uint16_t)offsetof(Boss, colOffsets), 0},
	{(uint16_t)offsetof(Boss, offset), 0},
	{(uint16_t)offsetof(Boss, scale), 0},
	{(uint16_t)offsetof(Boss, blend), 0},
	{(uint16_t)offsetof(Boss, _animations), 0},
	{(uint16_t)offsetof(Boss, _curAnim), 0},
	{(uint16_t)offsetof(Boss, _callback), 1},
	{(uint16_t)offsetof(Boss, _flashRect), 0},
	{(uint16_t)offsetof(Boss, _flashRect2), 0},
	{(uint16_t)offsetof(Boss, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss, _pixels), 0},
	{(uint16_t)offsetof(Boss, _framePixels), 0},
	{(uint16_t)offsetof(Boss, _ct), 0},
	{(uint16_t)offsetof(Boss, _mtx), 0},
	{(uint16_t)offsetof(Boss, _bbb), 0},
};
const As3Class Boss_class = {
	"Boss", &Enemy_class, NULL,
	.gvt = &Boss_gvt,
	.gcRefs = Boss_gcRefs,
	.gcRefCount = 27,
};

Boss *Boss_new(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, bool param6)
{
	if (!Boss_inited)
		Boss_static_init();
	Boss *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss_class;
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
	self->_startTime = 0;
	self->_vulnerable = false;
	self->_introDone = false;
	self->_delayIntro = false;
	self->_noParalyze = false;
	Boss_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void Boss_ctor(Boss *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5, bool param6)
{
	Boss *_t1;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, param3, param4, param5, false));
	_t1 = self, AS3_NN(Boss *, _t1)->_startTime = as3_getTimer();
	self->_introDone = false;
	self->_delayIntro = param6;
	if (!self->_delayIntro) {
		BossBarHud_makeBar((BossBarHud *)(AS3_NN(Hud *, PlayState_hud)->bossBarHud), param3);
		MiniMap_setMapLittle((MiniMap *)PlayState_miniMap);
	}
}

void Boss_resetStartTime(Boss *self)
{
	Boss *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_NN(Boss *, _t1)->_startTime = as3_getTimer();
}

void Boss_touch(Boss *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void Boss_update(Boss *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	int32_t _t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (!self->_introDone && !self->_delayIntro) {
		if (!self->_noParalyze) {
			Player_paralyze((Player *)PlayState_player, true);
		}
		_loc1_ = (int32_t)(uint32_t)(((int64_t)(as3_getTimer()) - self->_startTime));
		if (_loc1_ > Boss_DELAY_VULNERABLE) {
			self->_vulnerable = true;
			BossBarHud_makeBar((BossBarHud *)(AS3_NN(Hud *, PlayState_hud)->bossBarHud), self->_hp);
			self->_introDone = true;
			if (!self->_noParalyze) {
				Player_paralyze((Player *)PlayState_player, false);
			}
		}
		if (_loc1_ > Boss_DELAY_STOP_FOCUS) {
			FlxG_follow((FlxObject *)PlayState_player, 5, false);
		} else if (_loc1_ > Boss_DELAY_START_FOCUS) {
			FlxG_follow((FlxObject *)self, 5, false);
		}
		if (_loc1_ > Boss_DELAY_START_HP_FILL) {
			_loc2_ = AS3_INT((_t2 = (_t1 = self->_hp, (_t1 * (Number)(((int64_t)_loc1_ - Boss_DELAY_START_HP_FILL)))), ((Number)_t2 / (Number)(((int64_t)Boss_DELAY_FINISH_HP_FILL - Boss_DELAY_START_HP_FILL)))));
			if (_loc2_ < 1) {
				_loc2_ = 1;
			}
			if (_loc2_ > self->_hp) {
				_loc2_ = self->_hp;
			}
			BossBarHud_setCurHp((BossBarHud *)(AS3_NN(Hud *, PlayState_hud)->bossBarHud), _loc2_);
			if (_loc2_ != self->_hp) {
				Sfx_playBossHpBleep();
			}
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss_kill(Boss *self)
{
	AS3_SELF(self);
	BossBarHud_removeBar((BossBarHud *)(AS3_NN(Hud *, PlayState_hud)->bossBarHud));
	SUPER(FlxObject_kill((FlxObject *)self));
}

void Boss_hurt(Boss *self, Number param1)
{
	AS3_SELF(self);
	if (!self->_vulnerable) {
		param1 = (-10);
		SUPER(Enemy_hurt((Enemy *)self, param1));
	} else {
		SUPER(Enemy_hurt((Enemy *)self, param1));
		BossBarHud_setCurHp((BossBarHud *)(AS3_NN(Hud *, PlayState_hud)->bossBarHud), self->_hp);
	}
}

bool Boss_inited;
void Boss_static_init(void)
{
	if (Boss_inited)
		return;
	Boss_inited = true;
	Enemy_static_init();
}
