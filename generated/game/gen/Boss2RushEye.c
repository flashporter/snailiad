/* Boss2RushEye.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Boss2RushEye_IMG_WIDTH = 100;
int32_t Boss2RushEye_IMG_HEIGHT = 52;
int32_t Boss2RushEye_MAX_HP = 50000;
int32_t Boss2RushEye_DEFENSE = 0;
int32_t Boss2RushEye_OFFENSE = 0;
Number Boss2RushEye_CLUSTER_TIMEOUT = 4.6;
Number Boss2RushEye_SHOT_TIMEOUT = 0.3;
Number Boss2RushEye_SHOT_NUM = 2;

static const GameVT Boss2RushEye_gvt = {
	.FlxObject_update = (void *)Boss2RushEye_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)Boss2RushEye_destroy,
	.FlxObject_kill = (void *)Boss2RushEye_kill,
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
	.FlxObject_hurt = (void *)Boss2RushEye_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss2RushEye_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss2RushEye_gcRefs[] = {
	{(uint16_t)offsetof(Boss2RushEye, velocity), 0},
	{(uint16_t)offsetof(Boss2RushEye, acceleration), 0},
	{(uint16_t)offsetof(Boss2RushEye, drag), 0},
	{(uint16_t)offsetof(Boss2RushEye, maxVelocity), 0},
	{(uint16_t)offsetof(Boss2RushEye, origin), 0},
	{(uint16_t)offsetof(Boss2RushEye, scrollFactor), 0},
	{(uint16_t)offsetof(Boss2RushEye, _point), 0},
	{(uint16_t)offsetof(Boss2RushEye, _rect), 0},
	{(uint16_t)offsetof(Boss2RushEye, _flashPoint), 0},
	{(uint16_t)offsetof(Boss2RushEye, colHullX), 0},
	{(uint16_t)offsetof(Boss2RushEye, colHullY), 0},
	{(uint16_t)offsetof(Boss2RushEye, colVector), 0},
	{(uint16_t)offsetof(Boss2RushEye, colOffsets), 0},
	{(uint16_t)offsetof(Boss2RushEye, offset), 0},
	{(uint16_t)offsetof(Boss2RushEye, scale), 0},
	{(uint16_t)offsetof(Boss2RushEye, blend), 0},
	{(uint16_t)offsetof(Boss2RushEye, _animations), 0},
	{(uint16_t)offsetof(Boss2RushEye, _curAnim), 0},
	{(uint16_t)offsetof(Boss2RushEye, _callback), 1},
	{(uint16_t)offsetof(Boss2RushEye, _flashRect), 0},
	{(uint16_t)offsetof(Boss2RushEye, _flashRect2), 0},
	{(uint16_t)offsetof(Boss2RushEye, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss2RushEye, _pixels), 0},
	{(uint16_t)offsetof(Boss2RushEye, _framePixels), 0},
	{(uint16_t)offsetof(Boss2RushEye, _ct), 0},
	{(uint16_t)offsetof(Boss2RushEye, _mtx), 0},
	{(uint16_t)offsetof(Boss2RushEye, _bbb), 0},
	{(uint16_t)offsetof(Boss2RushEye, eyelid), 0},
	{(uint16_t)offsetof(Boss2RushEye, pupil), 0},
};
const As3Class Boss2RushEye_class = {
	"Boss2RushEye", &Enemy_class, NULL,
	.gvt = &Boss2RushEye_gvt,
	.gcRefs = Boss2RushEye_gcRefs,
	.gcRefCount = 29,
};

Boss2RushEye *Boss2RushEye_new(int32_t param1, int32_t param2, bool param3)
{
	if (!Boss2RushEye_inited)
		Boss2RushEye_static_init();
	Boss2RushEye *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss2RushEye_class;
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
	self->_blinkTimeout = 4;
	self->_openTimeout = 0;
	self->_closeTimeout = 0;
	self->_addedChildren = false;
	self->_willClose = false;
	self->_lastFlashed = 0;
	self->_isLeft = false;
	self->_clusterTimeout = 0;
	self->_shotTimeout = 0;
	self->_shots = 0;
	self->_shooting = false;
	self->shouldAttack = false;
	Boss2RushEye_ctor(self, param1, param2, param3);
	return self;
}

void Boss2RushEye_ctor(Boss2RushEye *self, int32_t param1, int32_t param2, bool param3)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, Boss2RushEye_MAX_HP, Boss2RushEye_DEFENSE, Boss2RushEye_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2Eye_)), true, true, AS3_UINT(Boss2RushEye_IMG_WIDTH), AS3_UINT(Boss2RushEye_IMG_HEIGHT), false);
	self->width = Boss2RushEye_IMG_WIDTH;
	self->height = Boss2RushEye_IMG_HEIGHT;
	self->_isLeft = param3;
	self->_addedChildren = false;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->isOpen = true;
	self->_clusterTimeout = Boss2RushEye_CLUSTER_TIMEOUT;
	self->_shotTimeout = Boss2RushEye_SHOT_TIMEOUT;
	self->_shooting = false;
}

void Boss2RushEye_destroy(Boss2RushEye *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Boss2RushEyelid *, self, self->eyelid, NULL);
	AS3_STORE_FIELD(Boss2RushPupil *, self, self->pupil, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Boss2RushEye_setMode(Boss2RushEye *self, int32_t param1)
{
	AS3_SELF(self);
	self->mode = param1;
	if (self->isOpen) {
		Boss2RushEyelid_playOpen((Boss2RushEyelid *)self->eyelid, self->mode);
	} else {
		Boss2RushEyelid_playClose((Boss2RushEyelid *)self->eyelid, self->mode);
	}
}

void Boss2RushEye_shoot(Boss2RushEye *self, int32_t param1, int32_t param2, Number param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	EnemyBullet *_loc7_ = NULL;
	AS3_SELF(self);
	_loc4_ = 90;
	_loc5_ = ((-(cos(param3))) * _loc4_);
	_loc6_ = ((-(sin(param3))) * _loc4_);
	_loc7_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 4);
	if (_loc7_ != NULL) {
		V_EnemyBullet_shoot(_loc7_, AS3_INT((param1 + ((Number)(AS3_NN(Boss2RushPupil *, self->pupil)->width) / 2))), AS3_INT((param2 + ((Number)(AS3_NN(Boss2RushPupil *, self->pupil)->height) / 2))), AS3_INT(_loc5_), AS3_INT(_loc6_), 1.6);
	}
}

void Boss2RushEye_touch(Boss2RushEye *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void Boss2RushEye_update(Boss2RushEye *self)
{
	Number _loc2_ = NAN;
	Number _loc1_ = NAN;
	Boss2RushEye *_t1;
	Boss2RushEye *_t2;
	Boss2RushPupil *_t3;
	Number _t4;
	Boss2RushPupil *_t5;
	Number _t6;
	Boss2RushEye *_t7;
	AS3_SELF(self);
	_loc2_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (!self->_addedChildren) {
		_t1 = self, AS3_STORE_FIELD(Boss2RushPupil *, AS3_NN(Boss2RushEye *, _t1), AS3_NN(Boss2RushEye *, _t1)->pupil, Boss2RushPupil_new(AS3_INT(self->x), AS3_INT(self->y)));
		FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)self->pupil, false);
		_t2 = self, AS3_STORE_FIELD(Boss2RushEyelid *, AS3_NN(Boss2RushEye *, _t2), AS3_NN(Boss2RushEye *, _t2)->eyelid, Boss2RushEyelid_new(AS3_INT(self->x), AS3_INT(self->y)));
		FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)self->eyelid, false);
		self->_addedChildren = true;
	}
	_loc1_ = Math_atan2((AS3_NN(Player *, PlayState_player)->y - ((self->y - 20))), (AS3_NN(Player *, PlayState_player)->x - self->x));
	_t3 = self->pupil, AS3_NN(Boss2RushPupil *, _t3)->x = (_t4 = self->x, (_t4 + (cos(_loc1_) * 20)));
	_t5 = self->pupil, AS3_NN(Boss2RushPupil *, _t5)->y = (_t6 = self->y, (_t6 + (sin(_loc1_) * 10)));
	if (self->shouldAttack) {
		self->_clusterTimeout -= FlxG_elapsed;
		if (self->_clusterTimeout < 0) {
			self->_clusterTimeout = Boss2RushEye_CLUSTER_TIMEOUT;
			self->_shotTimeout = Boss2RushEye_SHOT_TIMEOUT;
			self->_shots = Boss2RushEye_SHOT_NUM;
			self->_shooting = true;
		}
		if (self->_shooting) {
			self->_shotTimeout -= FlxG_elapsed;
			if (self->_shotTimeout < 0) {
				self->_shotTimeout = Boss2RushEye_SHOT_TIMEOUT;
				--self->_shots;
				if (self->_shots == 0) {
					self->_shooting = false;
				}
				if (self->_isLeft) {
					_loc2_ = (((Number)(-Math_PI) / Boss2RushEye_SHOT_NUM) * self->_shots);
				} else {
					_loc2_ = (((Number)(-Math_PI) / Boss2RushEye_SHOT_NUM) * ((Boss2RushEye_SHOT_NUM - self->_shots)));
				}
				Boss2RushEye_shoot((Boss2RushEye *)self, AS3_INT(AS3_NN(Boss2RushPupil *, self->pupil)->x), AS3_INT(AS3_NN(Boss2RushPupil *, self->pupil)->y), _loc2_);
			}
		}
	}
	AS3_NN(Boss2RushEyelid *, self->eyelid)->x = self->x;
	AS3_NN(Boss2RushEyelid *, self->eyelid)->y = self->y;
	if (self->isOpen) {
		self->_blinkTimeout -= FlxG_elapsed;
		if (self->_blinkTimeout < 0) {
			_t7 = self, AS3_NN(Boss2RushEye *, _t7)->_blinkTimeout = ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 8) + 1);
			Boss2RushEyelid_playBlink((Boss2RushEyelid *)self->eyelid, self->mode);
		}
		if (self->_willClose) {
			self->_closeTimeout -= FlxG_elapsed;
			if (self->_closeTimeout < 0) {
				self->_willClose = false;
				self->isOpen = false;
				Boss2RushEyelid_playClose((Boss2RushEyelid *)self->eyelid, self->mode);
				self->_openTimeout = 0.8;
			}
		}
	} else {
		self->_openTimeout -= FlxG_elapsed;
		if (self->_openTimeout < 0) {
			self->isOpen = true;
			Boss2RushEyelid_playOpen((Boss2RushEyelid *)self->eyelid, self->mode);
		}
	}
	if (--self->_justFlashed <= 0) {
		FlxSprite_unFlashColor((FlxSprite *)self->eyelid);
		FlxSprite_unFlashColor((FlxSprite *)self->pupil);
		if (self->_isLeft) {
			FlxSprite_unFlashColor((FlxSprite *)(AS3_NN(Boss2Rush *, (AS3_AS((void *)PlayState_boss2rush, Boss2Rush)))->lfoot));
		} else {
			FlxSprite_unFlashColor((FlxSprite *)(AS3_NN(Boss2Rush *, (AS3_AS((void *)PlayState_boss2rush, Boss2Rush)))->rfoot));
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void Boss2RushEye_kill(Boss2RushEye *self)
{
	AS3_SELF(self);
	V_FlxObject_kill(self->pupil);
	V_FlxObject_kill(self->eyelid);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void Boss2RushEye_hurt(Boss2RushEye *self, Number param1)
{
	AS3_SELF(self);
	if (!self->isOpen) {
		param1 -= 190;
	} else {
		if (!self->_willClose) {
			self->_willClose = true;
			self->_closeTimeout = 0.3;
		}
		if ((--self->_lastFlashed <= 0) && (param1 > Boss2Rush_DEFENSE)) {
			FlxSprite_flashColor((FlxSprite *)self->eyelid, 16777215);
			FlxSprite_flashColor((FlxSprite *)self->pupil, 16777215);
			if (self->_isLeft) {
				FlxSprite_flashColor((FlxSprite *)(AS3_NN(Boss2Rush *, (AS3_AS((void *)PlayState_boss2rush, Boss2Rush)))->lfoot), 16777215);
			} else {
				FlxSprite_flashColor((FlxSprite *)(AS3_NN(Boss2Rush *, (AS3_AS((void *)PlayState_boss2rush, Boss2Rush)))->rfoot), 16777215);
			}
			self->_justFlashed = 1;
			self->_lastFlashed = 3;
		}
	}
	if ((PlayState_boss2rush != NULL) && (param1 > 0)) {
		V_FlxObject_hurt(PlayState_boss2rush, param1);
	}
}

bool Boss2RushEye_inited;
void Boss2RushEye_static_init(void)
{
	if (Boss2RushEye_inited)
		return;
	Boss2RushEye_inited = true;
	Enemy_static_init();
}
