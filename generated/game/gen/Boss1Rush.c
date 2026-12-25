/* Boss1Rush.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

int32_t Boss1Rush_IMGBODY_WIDTH = 48;
int32_t Boss1Rush_IMGBODY_HEIGHT = 48;
int32_t Boss1Rush_DEFENSE = 3;
int32_t Boss1Rush_OFFENSE = 2;
Number Boss1Rush_PATTERN_DELAY = 5;
Number Boss1Rush_WEAPON_SPEED = 330;

static const GameVT Boss1Rush_gvt = {
	.FlxObject_update = (void *)Boss1Rush_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)Boss1Rush_destroy,
	.FlxObject_kill = (void *)Boss1Rush_kill,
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
	.FlxObject_hurt = (void *)Boss1Rush_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss1Rush_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss1Rush_gcRefs[] = {
	{(uint16_t)offsetof(Boss1Rush, velocity), 0},
	{(uint16_t)offsetof(Boss1Rush, acceleration), 0},
	{(uint16_t)offsetof(Boss1Rush, drag), 0},
	{(uint16_t)offsetof(Boss1Rush, maxVelocity), 0},
	{(uint16_t)offsetof(Boss1Rush, origin), 0},
	{(uint16_t)offsetof(Boss1Rush, scrollFactor), 0},
	{(uint16_t)offsetof(Boss1Rush, _point), 0},
	{(uint16_t)offsetof(Boss1Rush, _rect), 0},
	{(uint16_t)offsetof(Boss1Rush, _flashPoint), 0},
	{(uint16_t)offsetof(Boss1Rush, colHullX), 0},
	{(uint16_t)offsetof(Boss1Rush, colHullY), 0},
	{(uint16_t)offsetof(Boss1Rush, colVector), 0},
	{(uint16_t)offsetof(Boss1Rush, colOffsets), 0},
	{(uint16_t)offsetof(Boss1Rush, offset), 0},
	{(uint16_t)offsetof(Boss1Rush, scale), 0},
	{(uint16_t)offsetof(Boss1Rush, blend), 0},
	{(uint16_t)offsetof(Boss1Rush, _animations), 0},
	{(uint16_t)offsetof(Boss1Rush, _curAnim), 0},
	{(uint16_t)offsetof(Boss1Rush, _callback), 1},
	{(uint16_t)offsetof(Boss1Rush, _flashRect), 0},
	{(uint16_t)offsetof(Boss1Rush, _flashRect2), 0},
	{(uint16_t)offsetof(Boss1Rush, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss1Rush, _pixels), 0},
	{(uint16_t)offsetof(Boss1Rush, _framePixels), 0},
	{(uint16_t)offsetof(Boss1Rush, _ct), 0},
	{(uint16_t)offsetof(Boss1Rush, _mtx), 0},
	{(uint16_t)offsetof(Boss1Rush, _bbb), 0},
	{(uint16_t)offsetof(Boss1Rush, _hand), 0},
	{(uint16_t)offsetof(Boss1Rush, _eyes), 0},
	{(uint16_t)offsetof(Boss1Rush, _handThetaCur), 0},
	{(uint16_t)offsetof(Boss1Rush, _handThetaSpeed), 0},
};
const As3Class Boss1Rush_class = {
	"Boss1Rush", &Boss_class, NULL,
	.gvt = &Boss1Rush_gvt,
	.gcRefs = Boss1Rush_gcRefs,
	.gcRefCount = 31,
};

Boss1Rush *Boss1Rush_new(int32_t param1, int32_t param2)
{
	if (!Boss1Rush_inited)
		Boss1Rush_static_init();
	Boss1Rush *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss1Rush_class;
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
	self->MAX_HP = 10000;
	self->started = false;
	self->_handRadius = NAN;
	self->HAND_NUM = 12;
	self->SHOT_NUM = 12;
	self->_shotNum = 0;
	self->_shotMax = 8;
	self->_shotTimeout = 0;
	self->SHOT_DELAY = 0.3;
	self->_firingPattern = 0;
	self->_firingPatternTimeout = 0;
	self->_turboMultiplier = 1;
	self->_originX = 0;
	self->_originY = 0;
	self->_radiusMultTarget = 1;
	self->_radiusMultCur = 1;
	self->_attackMode = 0;
	self->_createdChildren = false;
	self->_totalElapsed = 0;
	Boss1Rush_ctor(self, param1, param2);
	return self;
}

void Boss1Rush_ctor(Boss1Rush *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	Boss1Rush *_t1;
	Boss1Rush *_t2;
	Boss1Rush *_t3;
	As3List *_t4;
	int32_t _t5;
	Boss1RushHand *_t6;
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
		self->HAND_NUM += 24;
	}
	SUPER(Boss_ctor((Boss *)self, param1, param2, self->MAX_HP, Boss1Rush_DEFENSE, Boss1Rush_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1Rush_)), true, true, AS3_UINT(Boss1Rush_IMGBODY_WIDTH), AS3_UINT(Boss1Rush_IMGBODY_HEIGHT), false);
	self->width = Boss1Rush_IMGBODY_WIDTH;
	self->height = Boss1Rush_IMGBODY_HEIGHT;
	self->_turboMultiplier = 0.6;
	self->_originX = param1;
	self->_originY = param2;
	self->_radiusMultTarget = 1;
	self->_radiusMultCur = 1;
	self->_attackMode = 0;
	FlxSprite_addAnimation((FlxSprite *)self, "normal0", LIST_NUMS(0), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "shoot0", LIST_NUMS(1), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "normal1", LIST_NUMS(2), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "shoot1", LIST_NUMS(3), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "normal2", LIST_NUMS(4), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "shoot2", LIST_NUMS(5), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal0", false);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Boss1Rush *, _t1), AS3_NN(Boss1Rush *, _t1)->_hand, List_new());
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Boss1Rush *, _t2), AS3_NN(Boss1Rush *, _t2)->_handThetaCur, List_new());
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Boss1Rush *, _t3), AS3_NN(Boss1Rush *, _t3)->_handThetaSpeed, List_new());
	_loc3_ = 0;
	while (_loc3_ < self->HAND_NUM) {
		List_set(self->_handThetaCur, _loc3_, any_num(((Number)(2 * Math_PI) / self->HAND_NUM)));
		List_set(self->_handThetaSpeed, _loc3_, any_num((2.5 + (_loc3_ * 0.75))));
		_t4 = self->_hand, _t5 = _loc3_, _t6 = Boss1RushHand_new(AS3_INT(self->x), AS3_INT(self->y)), List_set(_t4, _t5, any_obj(_t6));
		FlxGroup_add((FlxGroup *)PlayState_enemies, AS3_ITEM_TO(FlxObject *, List_get(self->_hand, _loc3_), List_getObj(self->_hand, _loc3_), &FlxObject_class), false);
		_loc3_++;
	}
	AS3_NN(Player *, PlayState_player)->x += 28;
	Player_setFaceDir((Player *)PlayState_player, Player_FACE_FLOOR_RIGHT, false, false);
}

void Boss1Rush_destroy(Boss1Rush *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_o1 = any_obj(self->_hand), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&Boss1Rush_class, any_obj(self->_hand), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->_hand, NULL);
	AS3_STORE_FIELD(Enemy *, self, self->_eyes, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_handThetaCur, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_handThetaSpeed, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

Number Boss1Rush_now(Boss1Rush *self)
{
	AS3_SELF(self);
	return (self->_totalElapsed * 1.15);
	return NAN;
}

void Boss1Rush_touch(Boss1Rush *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Boss_touch((Boss *)self, param1));
}

void Boss1Rush_update(Boss1Rush *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	int32_t _loc5_ = 0;
	Boss1Rush *_t1;
	int32_t _t2;
	Number _t3;
	int32_t _t4;
	Number _t5;
	Enemy *_t6;
	Number _t7;
	Enemy *_t8;
	Number _t9;
	Boss1Rush *_t10;
	As3List *_t11;
	int32_t _t12;
	Number _t13;
	Any _t14;
	Any _t15;
	Number _t16;
	Any _t17;
	Number _t18;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc4_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_totalElapsed += FlxG_elapsed;
	if (!self->_createdChildren) {
		_t1 = self, AS3_STORE_FIELD(Enemy *, AS3_NN(Boss1Rush *, _t1), AS3_NN(Boss1Rush *, _t1)->_eyes, (Enemy *)Boss1Eyes_new(AS3_INT(self->x), AS3_INT(self->y)));
		FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)self->_eyes, false);
		self->_createdChildren = true;
	}
	_loc1_ = Boss1Rush_now((Boss1Rush *)self);
	_loc2_ = Math_atan2((self->y - AS3_NN(Player *, PlayState_player)->y), (self->x - AS3_NN(Player *, PlayState_player)->x));
	_loc3_ = _loc1_;
	_loc4_ = sin((((Number)3 / 7) * _loc3_));
	self->x = (_t2 = self->_originX, (_t2 + ((_t3 = ((Number)9 * 16), (_t3 * cos(_loc3_))) * _loc4_)));
	self->y = (_t4 = self->_originY, (_t4 + ((_t5 = ((Number)7 * 16), (_t5 * sin(_loc3_))) * _loc4_)));
	_t6 = self->_eyes, AS3_NN(Enemy *, _t6)->x = ((_t7 = self->x, (_t7 - (cos(_loc2_) * 2))) + 0.5);
	_t8 = self->_eyes, AS3_NN(Enemy *, _t8)->y = (_t9 = self->y, (_t9 - (sin(_loc2_) * 2.5)));
	Boss1Rush_fire((Boss1Rush *)self, _loc1_);
	_t10 = self, AS3_NN(Boss1Rush *, _t10)->_handRadius = (40 + (90 * sin(sin(((Number)(_loc1_ * 5) / 3)))));
	if (self->_handRadius < 50) {
		self->_handRadius = 50;
	}
	self->_handRadius *= self->_radiusMultCur;
	self->_radiusMultCur = ((self->_radiusMultCur * 0.9) + (self->_radiusMultTarget * 0.1));
	_loc5_ = 0;
	while (_loc5_ < self->HAND_NUM) {
		_t11 = self->_handThetaCur, _t12 = _loc5_, _t14 = any_add(List_get(self->_handThetaCur, _loc5_), any_num(((_t13 = (List_getNum(self->_handThetaSpeed, _loc5_) * FlxG_elapsed), (_t13 * ((1 + sin(((Number)(_loc1_ * 5) / 4)))))) * 1.2))), List_set(_t11, _t12, _t14);
		_t15 = List_get(self->_hand, _loc5_), dyn_set_site(&_dx1, &Boss1Rush_class, _t15, "x", any_num((_t16 = ((self->x - 12) + 24), (_t16 - (sin(List_getNum(self->_handThetaCur, _loc5_)) * self->_handRadius)))));
		_t17 = List_get(self->_hand, _loc5_), dyn_set_site(&_dx2, &Boss1Rush_class, _t17, "y", any_num((_t18 = ((self->y - 12) + 24), (_t18 + (cos(List_getNum(self->_handThetaCur, _loc5_)) * self->_handRadius)))));
		if (self->_radiusMultTarget == 0) {
			dyn_set_site(&_dx3, &Boss1Rush_class, List_get(self->_hand, _loc5_), "solid", any_bool(false));
		} else {
			dyn_set_site(&_dx4, &Boss1Rush_class, List_get(self->_hand, _loc5_), "solid", any_bool(true));
		}
		_loc5_++;
	}
	SUPER(Boss_update((Boss *)self));
	if ((self->_introDone && !(AS3_NN(Player *, PlayState_player)->dead)) && !self->started) {
		self->started = true;
		AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->going = true;
		AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->started = true;
	}
}

void Boss1Rush_shoot(Boss1Rush *self, Number param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	EnemyBullet *_loc5_ = NULL;
	AS3_SELF(self);
	_loc2_ = Boss1Rush_WEAPON_SPEED;
	_loc3_ = ((-(cos(param1))) * _loc2_);
	_loc4_ = ((-(sin(param1))) * _loc2_);
	_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 0);
	if (_loc5_ != NULL) {
		V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT(_loc3_), AS3_INT(_loc4_), 1.6);
	}
}

void Boss1Rush_fire(Boss1Rush *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	if (!self->_introDone) {
		return;
	}
	_loc2_ = Math_atan2((self->y - AS3_NN(Player *, PlayState_player)->y), (self->x - AS3_NN(Player *, PlayState_player)->x));
	if (param1 > self->_firingPatternTimeout) {
		FlxSprite_play((FlxSprite *)self, AS3_CAT("shoot", as3_num_toString(self->_attackMode, 10)), false);
		self->_radiusMultTarget = 0;
		if (param1 > self->_shotTimeout) {
			self->_shotTimeout = (param1 + (self->SHOT_DELAY * self->_turboMultiplier));
			++self->_shotNum;
			switch (self->_firingPattern) {
			case 0:
				Boss1Rush_shoot((Boss1Rush *)self, _loc2_);
				break;
			case 1:
				Boss1Rush_shoot((Boss1Rush *)self, (_loc2_ + ((Number)(((((Number)Math_PI / self->_shotMax) - ((Number)Math_PI / 2))) * self->_shotNum) / 8)));
				break;
			case 2:
				Boss1Rush_shoot((Boss1Rush *)self, (_loc2_ + Math_PI));
				break;
			case 3:
				Boss1Rush_shoot((Boss1Rush *)self, (_loc2_ - ((Number)(((((Number)Math_PI / self->_shotMax) - ((Number)Math_PI / 2))) * self->_shotNum) / 8)));
				;
			}
			if (self->_shotNum >= self->_shotMax) {
				self->_firingPattern = AS3_INT(as3_mod((((int64_t)self->_firingPattern + 1)), 4));
				self->_firingPatternTimeout = (param1 + Boss1Rush_PATTERN_DELAY);
				self->_radiusMultTarget = 1;
				self->_shotNum = 0;
				FlxSprite_play((FlxSprite *)self, AS3_CAT("normal", as3_num_toString(self->_attackMode, 10)), false);
			}
		}
	}
}

void Boss1Rush_kill(Boss1Rush *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	SUPER(Boss_kill((Boss *)self));
	if ((self->_hp <= 0) && !(AS3_NN(Player *, PlayState_player)->dead)) {
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setBossDead(1);
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_showBossRushName(1, true);
		FlxGroup_add((FlxGroup *)PlayState_sprites, (FlxObject *)QueuedExplosion_new(AS3_INT(self->x), AS3_INT(self->y), false), false);
	}
	V_FlxObject_kill(self->_eyes);
	_loc1_ = 0;
	while (_loc1_ < self->HAND_NUM) {
		dyn_callv_site(&_dx5, &Boss1Rush_class, List_get(self->_hand, _loc1_), "kill", 0, NULL);
		_loc1_++;
	}
	EnemyBulletPool_destroyAll((EnemyBulletPool *)PlayState_enemyBulletPool);
	self->dead = true;
	self->exists = false;
	self->active = false;
	self->visible = false;
}

void Boss1Rush_hurt(Boss1Rush *self, Number param1)
{
	AS3_SELF(self);
	if ((self->_hp <= (self->MAX_HP * 0.33)) && (self->_attackMode < 2)) {
		self->_shotMax += 27;
		self->_turboMultiplier = 0.19;
		self->_attackMode = 2;
		FlxSprite_play((FlxSprite *)self, "normal2", false);
	} else if ((self->_hp <= (self->MAX_HP * 0.66)) && (self->_attackMode < 1)) {
		self->_shotMax += 9;
		self->_turboMultiplier = 0.28;
		self->_attackMode = 1;
		FlxSprite_play((FlxSprite *)self, "normal1", false);
	}
	SUPER(Boss_hurt((Boss *)self, param1));
}

bool Boss1Rush_inited;
void Boss1Rush_static_init(void)
{
	if (Boss1Rush_inited)
		return;
	Boss1Rush_inited = true;
	Boss_static_init();
}
