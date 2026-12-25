/* Boss2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const Number _table2[60] = {
	0.60153, 0.48509, 0.70037, 0.66276, 0.70802, 0.79541, 0.62043, 0.5796, 0.99605, 0.15058, 0.72121, 0.86851, 0.64371, 0.76708, 0.89401, 0.52828,
	0.72309, 0.15963, 0.15116, 0.1799, 0.27829, 0.40878, 0.92538, 0.45074, 0.18865, 0.59797, 0.4318, 0.94098, 0.23463, 0.29221, 0.59734, 0.34877,
	0.81676, 0.57617, 0.14883, 0.16094, 0.14123, 0.57931, 0.85924, 0.22828, 0.63834, 0.10387, 0.54746, 0.24897, 0.11105, 0.49748, 0.54746, 0.19405,
	0.79792, 0.36023, 0.53726, 0.78544, 0.60425, 0.83512, 0.01696, 0.10451, 0.01513, 0.78678, 0.51617, 0.24251,
};

int32_t Boss2_DEFENSE = 5;
int32_t Boss2_OFFENSE = 0;
Number Boss2_NO_ORIGIN = (-999999999);
int32_t Boss2_MODE_INTRO1 = 0;
int32_t Boss2_MODE_INTRO2 = 1;
int32_t Boss2_MODE_INTRO3 = 2;
int32_t Boss2_MODE_MOVESTOMP = 3;
int32_t Boss2_MODE_HUNT = 4;
int32_t Boss2_MODE_SYNC = 5;
int32_t Boss2_MODE_STEP = 6;
int32_t Boss2_FOOTMODE_NONE = 0;
int32_t Boss2_FOOTMODE_STOMP = 1;
int32_t Boss2_FOOTMODE_WAITRAISE = 2;
int32_t Boss2_FOOTMODE_RAISE = 3;
int32_t Boss2_FOOTMODE_MOVE = 4;
int32_t Boss2_FOOTMODE_SYNC = 5;
int32_t Boss2_FOOTMODE_STEP = 6;
int32_t Boss2_FOOTMODE_STEPNOW = 7;
int32_t Boss2_FOOTMODE_STEPWAIT = 8;
int32_t Boss2_RAISED_Y = (-220);
int32_t Boss2_STOMP_Y = 0;
int32_t Boss2_LEYE_OFS_X = 97;
int32_t Boss2_LEYE_OFS_Y = (-25);
int32_t Boss2_REYE_OFS_X = (-9);
int32_t Boss2_REYE_OFS_Y = (-25);
int32_t Boss2_LFOOT_OFS_X = (-250);
int32_t Boss2_RFOOT_OFS_X = 0;
int32_t Boss2_MIN_DIST = 36;
Number Boss2_SEC_PER_TICK = 0.01;

static const GameVT Boss2_gvt = {
	.FlxObject_update = (void *)Boss2_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)Boss2_destroy,
	.FlxObject_kill = (void *)Boss2_kill,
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
	.FlxObject_hurt = (void *)Boss2_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss2_gcRefs[] = {
	{(uint16_t)offsetof(Boss2, velocity), 0},
	{(uint16_t)offsetof(Boss2, acceleration), 0},
	{(uint16_t)offsetof(Boss2, drag), 0},
	{(uint16_t)offsetof(Boss2, maxVelocity), 0},
	{(uint16_t)offsetof(Boss2, origin), 0},
	{(uint16_t)offsetof(Boss2, scrollFactor), 0},
	{(uint16_t)offsetof(Boss2, _point), 0},
	{(uint16_t)offsetof(Boss2, _rect), 0},
	{(uint16_t)offsetof(Boss2, _flashPoint), 0},
	{(uint16_t)offsetof(Boss2, colHullX), 0},
	{(uint16_t)offsetof(Boss2, colHullY), 0},
	{(uint16_t)offsetof(Boss2, colVector), 0},
	{(uint16_t)offsetof(Boss2, colOffsets), 0},
	{(uint16_t)offsetof(Boss2, offset), 0},
	{(uint16_t)offsetof(Boss2, scale), 0},
	{(uint16_t)offsetof(Boss2, blend), 0},
	{(uint16_t)offsetof(Boss2, _animations), 0},
	{(uint16_t)offsetof(Boss2, _curAnim), 0},
	{(uint16_t)offsetof(Boss2, _callback), 1},
	{(uint16_t)offsetof(Boss2, _flashRect), 0},
	{(uint16_t)offsetof(Boss2, _flashRect2), 0},
	{(uint16_t)offsetof(Boss2, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss2, _pixels), 0},
	{(uint16_t)offsetof(Boss2, _framePixels), 0},
	{(uint16_t)offsetof(Boss2, _ct), 0},
	{(uint16_t)offsetof(Boss2, _mtx), 0},
	{(uint16_t)offsetof(Boss2, _bbb), 0},
	{(uint16_t)offsetof(Boss2, lfoot), 0},
	{(uint16_t)offsetof(Boss2, rfoot), 0},
	{(uint16_t)offsetof(Boss2, leye), 0},
	{(uint16_t)offsetof(Boss2, reye), 0},
	{(uint16_t)offsetof(Boss2, TIMEOUTS), 0},
	{(uint16_t)offsetof(Boss2, cannons), 0},
};
const As3Class Boss2_class = {
	"Boss2", &Boss_class, NULL,
	.gvt = &Boss2_gvt,
	.gcRefs = Boss2_gcRefs,
	.gcRefCount = 33,
};

Boss2 *Boss2_new(int32_t param1, int32_t param2)
{
	if (!Boss2_inited)
		Boss2_static_init();
	Boss2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss2_class;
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
	self->MAX_HP = 2000;
	self->_originX = 0;
	self->_originY = 0;
	self->_attackMode = 0;
	self->_bossSpeed = 0.6;
	self->_createdChildren = false;
	self->_totalElapsed = 0;
	self->beingKilled = false;
	self->mode = 0;
	self->lmode = 0;
	self->rmode = 0;
	self->lfooty = 0;
	self->rfooty = 0;
	self->lfootxtarget = 0;
	self->rfootxtarget = 0;
	self->lfootxvel = 0;
	self->rfootxvel = 0;
	self->lfootx = 0;
	self->rfootx = 0;
	self->lfootyVel = 0;
	self->rfootyVel = 0;
	self->lfootytarget = 0;
	self->rfootytarget = 0;
	self->lsteporiginx = 0;
	self->lsteporiginy = 0;
	self->rsteporiginx = 0;
	self->rsteporiginy = 0;
	self->stepradius = 40;
	self->nextStepIsLeft = true;
	self->stepDirIsLeft = true;
	self->stepModeTimeout = 0;
	self->SYNC_MODE_TIMEOUT = 3;
	self->STEP_MODE_TIMEOUT = 9;
	self->lsteptheta = 0;
	self->rsteptheta = 0;
	self->lfootStompTimeout = 0;
	self->rfootStompTimeout = 0;
	self->lfootStompTimeoutIndex = 23;
	self->rfootStompTimeoutIndex = 34;
	self->lfootRaiseTimeout = 0;
	self->rfootRaiseTimeout = 0;
	self->_elapsed = 0;
	self->ltheta = 0;
	self->rtheta = 0;
	Boss2_ctor(self, param1, param2);
	return self;
}

void Boss2_ctor(Boss2 *self, int32_t param1, int32_t param2)
{
	Boss2 *_t1;
	Boss2 *_t2;
	Boss2 *_t3;
	Boss2 *_t4;
	Boss2 *_t5;
	As3List *_t6;
	FlxObject *_t7;
	As3List *_t8;
	FlxObject *_t9;
	As3List *_t10;
	FlxObject *_t11;
	As3List *_t12;
	FlxObject *_t13;
	AS3_STORE_FIELD(As3List *, self, self->TIMEOUTS, List_ofNums(_table2, 60));
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		self->_bossSpeed = 1;
		self->MAX_HP = AS3_INT(((Number)self->MAX_HP * 2));
	} else if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
		self->_bossSpeed = 0.9;
		self->MAX_HP = AS3_INT((self->MAX_HP * 1.4));
	}
	SUPER(Boss_ctor((Boss *)self, param1, param2, self->MAX_HP, Boss2_DEFENSE, Boss2_OFFENSE, true));
	self->y += 41;
	self->mineyey = AS3_INT((self->y - 80));
	PlayState_boss2 = (Boss *)self;
	self->eyesOnFeet = true;
	self->lfooty = Boss2_RAISED_Y;
	self->rfooty = Boss2_RAISED_Y;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	_t1 = self, AS3_STORE_FIELD(Boss2Foot *, AS3_NN(Boss2 *, _t1), AS3_NN(Boss2 *, _t1)->lfoot, Boss2Foot_new(AS3_INT((self->x + Boss2_LFOOT_OFS_X)), AS3_INT((self->y + self->lfooty)), true));
	_t2 = self, AS3_STORE_FIELD(Boss2Foot *, AS3_NN(Boss2 *, _t2), AS3_NN(Boss2 *, _t2)->rfoot, Boss2Foot_new(AS3_INT(self->x), AS3_INT((self->y + self->rfooty)), false));
	FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)self->lfoot, false);
	FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)self->rfoot, false);
	_t3 = self, AS3_STORE_FIELD(Boss2Eye *, AS3_NN(Boss2 *, _t3), AS3_NN(Boss2 *, _t3)->leye, Boss2Eye_new(AS3_INT((AS3_NN(Boss2Foot *, self->lfoot)->x + Boss2_LEYE_OFS_X)), AS3_INT((AS3_NN(Boss2Foot *, self->lfoot)->y + Boss2_LEYE_OFS_Y)), true));
	_t4 = self, AS3_STORE_FIELD(Boss2Eye *, AS3_NN(Boss2 *, _t4), AS3_NN(Boss2 *, _t4)->reye, Boss2Eye_new(AS3_INT((AS3_NN(Boss2Foot *, self->rfoot)->x + Boss2_REYE_OFS_X)), AS3_INT((AS3_NN(Boss2Foot *, self->rfoot)->y + Boss2_REYE_OFS_Y)), false));
	FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)self->leye, false);
	FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)self->reye, false);
	_t5 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Boss2 *, _t5), AS3_NN(Boss2 *, _t5)->cannons, List_new());
	_t6 = self->cannons, _t7 = FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannonTop_new(AS3_INT(((self->x - 160) - 32)), AS3_INT((self->y - 25))), false), List_set(_t6, 0, any_obj(_t7));
	_t8 = self->cannons, _t9 = FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannonTop_new(AS3_INT(((self->x + 160) - 32)), AS3_INT((self->y - 25))), false), List_set(_t8, 1, any_obj(_t9));
	_t10 = self->cannons, _t11 = FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannonTop_new(AS3_INT(((self->x - 256) - 32)), AS3_INT((self->y - 25))), false), List_set(_t10, 2, any_obj(_t11));
	_t12 = self->cannons, _t13 = FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannonTop_new(AS3_INT(((self->x + 256) - 32)), AS3_INT((self->y - 25))), false), List_set(_t12, 3, any_obj(_t13));
	self->visible = false;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST_NUMS(0), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	AS3_NN(Player *, PlayState_player)->x -= 20;
	Player_setFaceDir((Player *)PlayState_player, Player_FACE_FLOOR_LEFT, false, false);
	AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = (-(Number)(CipherInt_get_value(AS3_NN(Player *, PlayState_player)->_runSpeed)));
	Player_paralyze((Player *)PlayState_player, true);
	Boss2_moveChildren((Boss2 *)self);
}

void Boss2_destroy(Boss2 *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_o1 = any_obj(self->cannons), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&Boss2_class, any_obj(self->cannons), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->cannons, NULL);
	AS3_STORE_FIELD(Boss2Foot *, self, self->lfoot, NULL);
	AS3_STORE_FIELD(Boss2Foot *, self, self->rfoot, NULL);
	AS3_STORE_FIELD(Boss2Eye *, self, self->leye, NULL);
	AS3_STORE_FIELD(Boss2Eye *, self, self->reye, NULL);
	PlayState_boss2 = NULL;
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Boss2_moveChildren(Boss2 *self)
{
	Number _loc1_ = NAN;
	Boss2 *_t1;
	As3List *_t2;
	Number _t3;
	Boss2 *_t4;
	As3List *_t5;
	Number _t6;
	Boss2 *_t7;
	Boss2 *_t8;
	Boss2 *_t9;
	Number _t10;
	Boss2 *_t11;
	Number _t12;
	Number _t13;
	Boss2 *_t14;
	Number _t15;
	Boss2 *_t16;
	Number _t17;
	Number _t18;
	Boss2 *_t19;
	Number _t20;
	Boss2 *_t21;
	Number _t22;
	Number _t23;
	Boss2 *_t24;
	Number _t25;
	Boss2 *_t26;
	Number _t27;
	Number _t28;
	AS3_SELF(self);
	_loc1_ = NAN;
	if (self->lmode == Boss2_FOOTMODE_STOMP) {
		self->lfootyVel += 0.2;
		self->lfooty = AS3_INT((self->lfooty + self->lfootyVel));
		if (self->lfooty > 0) {
			self->lfooty = 0;
			self->lmode = Boss2_FOOTMODE_WAITRAISE;
			if (self->mode == Boss2_MODE_STEP) {
				self->lmode = Boss2_FOOTMODE_STEP;
			}
			self->lfootyVel = 0;
			self->lfootRaiseTimeout = 50;
			self->lfootStompTimeout = 1000000;
			Sfx_playStomp();
			FlxQuake_start((FlxQuake *)FlxG_quake, 0.03, 0.5);
		}
	} else if (((self->mode > Boss2_MODE_INTRO3) && (self->lmode == Boss2_FOOTMODE_WAITRAISE)) && (--self->lfootRaiseTimeout <= 0)) {
		if (self->mode != Boss2_MODE_STEP) {
			self->lmode = Boss2_FOOTMODE_RAISE;
		} else {
			self->lmode = Boss2_FOOTMODE_STEP;
		}
	}
	if ((self->mode > Boss2_MODE_INTRO3) && (self->lmode == Boss2_FOOTMODE_RAISE)) {
		self->lfootyVel -= 0.2;
		self->lfooty = AS3_INT((self->lfooty + self->lfootyVel));
		if (self->lfooty < Boss2_RAISED_Y) {
			self->lfooty = Boss2_RAISED_Y;
			self->lmode = Boss2_FOOTMODE_MOVE;
			AS3_NN(Boss2Eye *, self->leye)->shouldAttack = true;
			self->lfootRaiseTimeout = 1000000;
			_t1 = self, AS3_NN(Boss2 *, _t1)->lfootStompTimeout = (Number)(((int64_t)(AS3_INT((any_to_num((_t2 = self->TIMEOUTS, _t3 = as3_mod(++self->lfootStompTimeoutIndex, List_length(AS3_NN(As3List *, self->TIMEOUTS))), List_getN(_t2, _t3))) * 360))) + 60));
			if (self->mode == Boss2_MODE_SYNC) {
				self->lfootStompTimeout = 10;
			}
		}
	}
	if (self->rmode == Boss2_FOOTMODE_STOMP) {
		self->rfootyVel += 0.2;
		self->rfooty = AS3_INT((self->rfooty + self->rfootyVel));
		if (self->rfooty > 0) {
			self->rfooty = 0;
			self->rmode = Boss2_FOOTMODE_WAITRAISE;
			if (self->mode == Boss2_MODE_STEP) {
				self->rmode = Boss2_FOOTMODE_STEP;
			}
			self->rfootyVel = 0;
			self->rfootRaiseTimeout = 50;
			self->rfootStompTimeout = 1000000;
			Sfx_playStomp();
			FlxQuake_start((FlxQuake *)FlxG_quake, 0.03, 0.5);
		}
	} else if (((self->mode > Boss2_MODE_INTRO3) && (self->rmode == Boss2_FOOTMODE_WAITRAISE)) && (--self->rfootRaiseTimeout <= 0)) {
		if (self->mode != Boss2_MODE_STEP) {
			self->rmode = Boss2_FOOTMODE_RAISE;
		} else {
			self->rmode = Boss2_FOOTMODE_STEP;
		}
	}
	if ((self->mode > Boss2_MODE_INTRO3) && (self->rmode == Boss2_FOOTMODE_RAISE)) {
		self->rfootyVel -= 0.2;
		self->rfooty = AS3_INT((self->rfooty + self->rfootyVel));
		if (self->rfooty < Boss2_RAISED_Y) {
			self->rfooty = Boss2_RAISED_Y;
			self->rmode = Boss2_FOOTMODE_MOVE;
			AS3_NN(Boss2Eye *, self->reye)->shouldAttack = true;
			self->rfootRaiseTimeout = 1000000;
			_t4 = self, AS3_NN(Boss2 *, _t4)->rfootStompTimeout = (Number)(((int64_t)(AS3_INT((any_to_num((_t5 = self->TIMEOUTS, _t6 = as3_mod(++self->lfootStompTimeoutIndex, List_length(AS3_NN(As3List *, self->TIMEOUTS))), List_getN(_t5, _t6))) * 360))) + 60));
			if (self->mode == Boss2_MODE_SYNC) {
				self->rfootStompTimeout = 10;
			}
		}
	}
	if ((self->mode > Boss2_MODE_INTRO3) && (self->lmode == Boss2_FOOTMODE_MOVE)) {
		self->ltheta += 0.2;
		if (self->mode == Boss2_MODE_HUNT) {
			self->lfootxtarget = (AS3_NN(Player *, PlayState_player)->x - self->x);
		} else {
			_t7 = self, AS3_NN(Boss2 *, _t7)->lfootxtarget = (sin(((Number)self->ltheta / 15)) * 160);
		}
		if ((self->rfootx - self->lfootxtarget) < Boss2_MIN_DIST) {
			self->lfootxtarget = (self->rfootx - Boss2_MIN_DIST);
		}
		if ((AS3_NN(Player *, PlayState_player)->x - self->x) < (-320)) {
			self->lfootxtarget = ((AS3_NN(Player *, PlayState_player)->x - self->x) + 100);
		}
		--self->lfootStompTimeout;
		self->lfootxvel = (self->lfootxtarget - self->lfootx);
		self->lfootx += (self->lfootxvel * 0.1);
		if (((self->lfootStompTimeout <= 0) && (self->lfooty <= ((int64_t)Boss2_RAISED_Y + 10))) && (self->lfootyVel < 1)) {
			self->lmode = Boss2_FOOTMODE_STOMP;
			self->lfootyVel = 10;
			AS3_NN(Boss2Eye *, self->leye)->shouldAttack = false;
		}
	}
	if ((self->mode > Boss2_MODE_INTRO3) && (self->rmode == Boss2_FOOTMODE_MOVE)) {
		self->rtheta += 0.2;
		if (self->mode == Boss2_MODE_HUNT) {
			self->rfootxtarget = (AS3_NN(Player *, PlayState_player)->x - self->x);
		} else {
			_t8 = self, AS3_NN(Boss2 *, _t8)->rfootxtarget = (sin((((Number)self->rtheta / 15.5) + ((Number)Math_PI / 3))) * 160);
		}
		if ((self->rfootxtarget - self->lfootx) < Boss2_MIN_DIST) {
			self->rfootxtarget = (self->lfootx + Boss2_MIN_DIST);
		}
		if ((AS3_NN(Player *, PlayState_player)->x - self->x) > 302) {
			self->rfootxtarget = ((AS3_NN(Player *, PlayState_player)->x - self->x) - 40);
		}
		self->rfootxvel = (self->rfootxtarget - self->rfootx);
		self->rfootx += (self->rfootxvel * 0.1);
		--self->rfootStompTimeout;
		if (((self->rfootStompTimeout <= 0) && (self->rfooty <= ((int64_t)Boss2_RAISED_Y + 10))) && (self->rfootyVel < 1)) {
			self->rmode = Boss2_FOOTMODE_STOMP;
			self->rfootyVel = 10;
			AS3_NN(Boss2Eye *, self->reye)->shouldAttack = false;
		}
	}
	if ((self->lmode == Boss2_FOOTMODE_STEP) && (self->rmode == Boss2_FOOTMODE_STEP)) {
		if (self->lfootx < self->x) {
			self->stepDirIsLeft = true;
			self->lmode = Boss2_FOOTMODE_STEPNOW;
			self->rmode = Boss2_FOOTMODE_STEPWAIT;
			self->lsteptheta = 0;
			self->rsteptheta = 0;
			self->lsteporiginx = Boss2_NO_ORIGIN;
			self->lsteporiginy = self->lfooty;
		} else {
			self->stepDirIsLeft = false;
			self->rmode = Boss2_FOOTMODE_STEPNOW;
			self->lmode = Boss2_FOOTMODE_STEPWAIT;
			self->lsteptheta = 0;
			self->rsteptheta = 0;
			self->rsteporiginx = Boss2_NO_ORIGIN;
			self->rsteporiginy = self->rfooty;
		}
	}
	if (self->lmode == Boss2_FOOTMODE_STEPNOW) {
		if ((self->stepDirIsLeft && (self->lsteptheta == 0)) && (self->lfootx < (-170))) {
			self->stepDirIsLeft = false;
			self->lmode = Boss2_FOOTMODE_STEPWAIT;
			self->rmode = Boss2_FOOTMODE_STEPNOW;
			self->rsteptheta = 0;
			self->rsteporiginx = Boss2_NO_ORIGIN;
			self->rsteporiginy = self->rfooty;
		} else {
			self->lsteptheta += 0.05;
			if (self->lsteptheta >= Math_PI) {
				self->lsteptheta = Math_PI;
				Sfx_playStomp();
				FlxQuake_start((FlxQuake *)FlxG_quake, 0.01, 0.5);
				self->lmode = Boss2_FOOTMODE_STEPWAIT;
				self->rmode = Boss2_FOOTMODE_STEPNOW;
				self->rsteptheta = 0;
				self->rsteporiginx = Boss2_NO_ORIGIN;
				self->rsteporiginy = self->rfooty;
			}
			if (self->stepDirIsLeft) {
				if (self->lsteporiginx == Boss2_NO_ORIGIN) {
					self->lsteporiginx = (self->lfootx - self->stepradius);
				}
				_t9 = self, AS3_NN(Boss2 *, _t9)->lfootx = (_t10 = self->lsteporiginx, (_t10 + (cos(self->lsteptheta) * self->stepradius)));
				_t11 = self, (_t13 = (_t12 = self->lsteporiginy, (_t12 - ((sin(self->lsteptheta) * self->stepradius) * 3.4))), AS3_NN(Boss2 *, _t11)->lfooty = AS3_INT(_t13), _t13);
			} else {
				if (self->lsteporiginx == Boss2_NO_ORIGIN) {
					self->lsteporiginx = (self->lfootx + self->stepradius);
				}
				_t14 = self, AS3_NN(Boss2 *, _t14)->lfootx = (_t15 = self->lsteporiginx, (_t15 - (cos(self->lsteptheta) * self->stepradius)));
				_t16 = self, (_t18 = (_t17 = self->lsteporiginy, (_t17 - ((sin(self->lsteptheta) * self->stepradius) * 3.4))), AS3_NN(Boss2 *, _t16)->lfooty = AS3_INT(_t18), _t18);
			}
		}
	} else if (self->rmode == Boss2_FOOTMODE_STEPNOW) {
		if ((!self->stepDirIsLeft && (self->rsteptheta == 0)) && (self->rfootx > 170)) {
			self->stepDirIsLeft = true;
			self->rmode = Boss2_FOOTMODE_STEPWAIT;
			self->lmode = Boss2_FOOTMODE_STEPNOW;
			self->lsteptheta = 0;
			self->lsteporiginx = Boss2_NO_ORIGIN;
			self->lsteporiginy = self->lfooty;
		} else {
			self->rsteptheta += 0.05;
			if (self->rsteptheta >= Math_PI) {
				self->rsteptheta = Math_PI;
				Sfx_playStomp();
				FlxQuake_start((FlxQuake *)FlxG_quake, 0.01, 0.5);
				self->lmode = Boss2_FOOTMODE_STEPNOW;
				self->rmode = Boss2_FOOTMODE_STEPWAIT;
				self->lsteporiginx = Boss2_NO_ORIGIN;
				self->lsteporiginy = self->lfooty;
				self->lsteptheta = 0;
			}
			if (self->stepDirIsLeft) {
				if (self->rsteporiginx == Boss2_NO_ORIGIN) {
					self->rsteporiginx = (self->rfootx - self->stepradius);
				}
				_t19 = self, AS3_NN(Boss2 *, _t19)->rfootx = (_t20 = self->rsteporiginx, (_t20 + (cos(self->rsteptheta) * self->stepradius)));
				_t21 = self, (_t23 = (_t22 = self->rsteporiginy, (_t22 - ((sin(self->rsteptheta) * self->stepradius) * 3.4))), AS3_NN(Boss2 *, _t21)->rfooty = AS3_INT(_t23), _t23);
			} else {
				if (self->rsteporiginx == Boss2_NO_ORIGIN) {
					self->rsteporiginx = (self->rfootx + self->stepradius);
				}
				_t24 = self, AS3_NN(Boss2 *, _t24)->rfootx = (_t25 = self->rsteporiginx, (_t25 - (cos(self->rsteptheta) * self->stepradius)));
				_t26 = self, (_t28 = (_t27 = self->rsteporiginy, (_t27 - ((sin(self->rsteptheta) * self->stepradius) * 3.4))), AS3_NN(Boss2 *, _t26)->rfooty = AS3_INT(_t28), _t28);
			}
		}
	}
	if ((self->rfootx - self->lfootx) < Boss2_MIN_DIST) {
		_loc1_ = (Boss2_MIN_DIST - ((self->rfootx - self->lfootx)));
		if ((self->lmode == Boss2_FOOTMODE_MOVE) && (self->rmode == Boss2_FOOTMODE_STOMP)) {
			self->lfootx -= _loc1_;
		} else if ((self->rmode == Boss2_FOOTMODE_MOVE) && (self->lmode == Boss2_FOOTMODE_STOMP)) {
			self->rfootx += _loc1_;
		} else {
			self->lfootx -= ((Number)_loc1_ / 2);
			self->rfootx += ((Number)_loc1_ / 2);
		}
	}
	AS3_NN(Boss2Foot *, self->lfoot)->x = ((self->x + Boss2_LFOOT_OFS_X) + self->lfootx);
	AS3_NN(Boss2Foot *, self->lfoot)->y = (self->y + self->lfooty);
	AS3_NN(Boss2Foot *, self->rfoot)->x = ((self->x + Boss2_RFOOT_OFS_X) + self->rfootx);
	AS3_NN(Boss2Foot *, self->rfoot)->y = (self->y + self->rfooty);
	if (self->eyesOnFeet) {
		AS3_NN(Boss2Eye *, self->leye)->x = (AS3_NN(Boss2Foot *, self->lfoot)->x + Boss2_LEYE_OFS_X);
		AS3_NN(Boss2Eye *, self->leye)->y = (AS3_NN(Boss2Foot *, self->lfoot)->y + Boss2_LEYE_OFS_Y);
		AS3_NN(Boss2Eye *, self->reye)->x = (AS3_NN(Boss2Foot *, self->rfoot)->x + Boss2_REYE_OFS_X);
		AS3_NN(Boss2Eye *, self->reye)->y = (AS3_NN(Boss2Foot *, self->rfoot)->y + Boss2_REYE_OFS_Y);
	}
	if (AS3_NN(Boss2Eye *, self->leye)->y <= self->mineyey) {
		AS3_NN(Boss2Eye *, self->leye)->y = self->mineyey;
		V_FlxObject_set_solid((FlxSprite *)self->leye, false);
	} else {
		V_FlxObject_set_solid((FlxSprite *)self->leye, true);
	}
	if (AS3_NN(Boss2Eye *, self->reye)->y <= self->mineyey) {
		AS3_NN(Boss2Eye *, self->reye)->y = self->mineyey;
		V_FlxObject_set_solid((FlxSprite *)self->reye, false);
	} else {
		V_FlxObject_set_solid((FlxSprite *)self->reye, true);
	}
}

void Boss2_touch(Boss2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Boss_touch((Boss *)self, param1));
}

void Boss2_update(Boss2 *self)
{
	int _s1;
	int32_t _t2;
	int _s3;
	int32_t _t4;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_elapsed += (FlxG_elapsed * self->_bossSpeed);
	while (self->_elapsed > Boss2_SEC_PER_TICK) {
		self->_elapsed -= Boss2_SEC_PER_TICK;
		Boss2_moveChildren((Boss2 *)self);
	}
	if (self->_delayIntro) {
		_t2 = self->mode;
		_s1 = (_t2 == Boss2_MODE_INTRO1) ? 0 : (_t2 == Boss2_MODE_INTRO2) ? 1 : -1;
		switch (_s1) {
		case 0:
			if (AS3_NN(Player *, PlayState_player)->x < (self->x - 89)) {
				self->lmode = Boss2_FOOTMODE_STOMP;
			}
			if (AS3_NN(Player *, PlayState_player)->x < (self->x - 109)) {
				AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = CipherInt_get_value(AS3_NN(Player *, PlayState_player)->_runSpeed);
				Player_setFaceDir((Player *)PlayState_player, Player_FACE_FLOOR_RIGHT, true, false);
				self->mode = Boss2_MODE_INTRO2;
			} else {
				AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = (-(Number)(CipherInt_get_value(AS3_NN(Player *, PlayState_player)->_runSpeed)));
			}
			break;
		case 1:
			if (AS3_NN(Player *, PlayState_player)->x > (self->x - 46)) {
				self->rmode = Boss2_FOOTMODE_STOMP;
			}
			if (AS3_NN(Player *, PlayState_player)->x > (self->x - 38)) {
				Player_setFaceDir((Player *)PlayState_player, Player_FACE_FLOOR_LEFT, true, false);
				AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = 0;
				self->mode = Boss2_MODE_INTRO3;
				self->_delayIntro = false;
				Boss_resetStartTime((Boss *)self);
				BossBarHud_makeBar((BossBarHud *)(AS3_NN(Hud *, PlayState_hud)->bossBarHud), self->_hp);
				MiniMap_setMapLittle((MiniMap *)PlayState_miniMap);
				(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_showBossName(2, false);
				(Music_inited ? (void)0 : Music_static_init()), Music_playBoss1();
			} else {
				AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = CipherInt_get_value(AS3_NN(Player *, PlayState_player)->_runSpeed);
			}
			;
		}
	} else {
		_t4 = self->mode;
		_s3 = (_t4 == Boss2_MODE_INTRO3) ? 0 : (_t4 == Boss2_MODE_MOVESTOMP) ? 1 : (_t4 == Boss2_MODE_HUNT) ? 2 : (_t4 == Boss2_MODE_SYNC) ? 3 : (_t4 == Boss2_MODE_STEP) ? 4 : -1;
		switch (_s3) {
		case 0:
			if (self->_introDone) {
				self->mode = Boss2_MODE_MOVESTOMP;
				self->stepModeTimeout = self->STEP_MODE_TIMEOUT;
			}
			break;
		case 1:
			self->stepModeTimeout -= (FlxG_elapsed * self->_bossSpeed);
			if (self->stepModeTimeout < 0) {
				self->mode = Boss2_MODE_HUNT;
			}
			break;
		case 2:
			if ((self->rfootx - self->lfootx) <= ((int64_t)Boss2_MIN_DIST + 2)) {
				self->stepModeTimeout = self->SYNC_MODE_TIMEOUT;
				self->mode = Boss2_MODE_SYNC;
			}
			break;
		case 3:
			if ((self->lmode == Boss2_FOOTMODE_MOVE) && (self->rmode == Boss2_FOOTMODE_MOVE)) {
				self->lmode = Boss2_FOOTMODE_STOMP;
				self->rmode = Boss2_FOOTMODE_STOMP;
			}
			self->stepModeTimeout -= (FlxG_elapsed * self->_bossSpeed);
			if (self->stepModeTimeout < 0) {
				self->stepModeTimeout = self->STEP_MODE_TIMEOUT;
				self->mode = Boss2_MODE_STEP;
			}
			break;
		case 4:
			if (self->lmode == Boss2_FOOTMODE_MOVE) {
				self->lmode = Boss2_FOOTMODE_STOMP;
			}
			if (self->rmode == Boss2_FOOTMODE_MOVE) {
				self->rmode = Boss2_FOOTMODE_STOMP;
			}
			self->stepModeTimeout -= (FlxG_elapsed * self->_bossSpeed);
			if (self->stepModeTimeout < 0) {
				self->stepModeTimeout = self->STEP_MODE_TIMEOUT;
				self->mode = Boss2_MODE_MOVESTOMP;
				self->lmode = Boss2_FOOTMODE_RAISE;
				self->rmode = Boss2_FOOTMODE_RAISE;
				self->lfootRaiseTimeout = 0;
				self->rfootRaiseTimeout = 0;
				self->lfootStompTimeout = 50;
				self->rfootStompTimeout = 50;
			}
			;
		}
	}
	self->_totalElapsed += (FlxG_elapsed * self->_bossSpeed);
	if (!self->_createdChildren) {
		self->_createdChildren = true;
	}
	Boss2_attack((Boss2 *)self, self->_totalElapsed);
	SUPER(Boss_update((Boss *)self));
	if (self->_justFlashed <= 0) {
		FlxSprite_unFlashColor((FlxSprite *)(AS3_NN(Boss2Eye *, self->leye)->eyelid));
		FlxSprite_unFlashColor((FlxSprite *)(AS3_NN(Boss2Eye *, self->reye)->eyelid));
	}
}

void Boss2_shoot(Boss2 *self, Number param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	EnemyBullet *_loc5_ = NULL;
	AS3_SELF(self);
	_loc3_ = ((-(cos(param1))) * param2);
	_loc4_ = ((-(sin(param1))) * param2);
	_loc5_ = EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 1);
	if (_loc5_ != NULL) {
		V_EnemyBullet_shoot(_loc5_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT(_loc3_), AS3_INT(_loc4_), 1.6);
	}
}

void Boss2_attack(Boss2 *self, Number param1)
{
	AS3_SELF(self);
	if (!self->_introDone) {
		return;
	}
}

void Boss2_kill(Boss2 *self)
{
	AS3_SELF(self);
	if (self->beingKilled) {
		return;
	}
	self->beingKilled = true;
	SUPER(Boss_kill((Boss *)self));
	PlayState_boss2 = NULL;
	if ((self->_hp <= 0) && !(AS3_NN(Player *, PlayState_player)->dead)) {
		NgMedal_unlockStinkyToe();
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setBossDead(2);
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_showBossName(2, true);
		dyn_callv_site(&_dx1, &Boss2_class, List_get(self->cannons, 0), "kill", 0, NULL);
		dyn_callv_site(&_dx2, &Boss2_class, List_get(self->cannons, 1), "kill", 0, NULL);
		dyn_callv_site(&_dx3, &Boss2_class, List_get(self->cannons, 2), "kill", 0, NULL);
		dyn_callv_site(&_dx4, &Boss2_class, List_get(self->cannons, 3), "kill", 0, NULL);
		FlxGroup_add((FlxGroup *)PlayState_sprites, (FlxObject *)QueuedExplosion_new(AS3_INT((AS3_NN(Boss2Foot *, self->lfoot)->x + ((Number)(AS3_NN(Boss2Foot *, self->lfoot)->width) / 2))), AS3_INT((AS3_NN(Boss2Foot *, self->lfoot)->y + ((Number)(AS3_NN(Boss2Foot *, self->lfoot)->height) / 2))), false), false);
		FlxGroup_add((FlxGroup *)PlayState_sprites, (FlxObject *)QueuedExplosion_new(AS3_INT((AS3_NN(Boss2Foot *, self->rfoot)->x + ((Number)(AS3_NN(Boss2Foot *, self->rfoot)->width) / 2))), AS3_INT((AS3_NN(Boss2Foot *, self->rfoot)->y + ((Number)(AS3_NN(Boss2Foot *, self->rfoot)->height) / 2))), false), false);
		Player_saveGame((Player *)PlayState_player);
	}
	(Music_inited ? (void)0 : Music_static_init()), Music_playArea2();
	MiniMap_setMapLittle((MiniMap *)PlayState_miniMap);
	V_FlxObject_kill(self->leye);
	V_FlxObject_kill(self->reye);
	V_FlxObject_kill(self->lfoot);
	V_FlxObject_kill(self->rfoot);
	EnemyBulletPool_destroyAll((EnemyBulletPool *)PlayState_enemyBulletPool);
	self->dead = true;
	self->exists = false;
	self->active = false;
	self->visible = false;
}

void Boss2_hurt(Boss2 *self, Number param1)
{
	AS3_SELF(self);
	if ((self->_hp <= (self->MAX_HP * 0.28)) && (self->_attackMode < 2)) {
		self->_bossSpeed += 0.3;
		self->_attackMode = 2;
		Boss2Eye_setMode((Boss2Eye *)self->leye, self->_attackMode);
		Boss2Eye_setMode((Boss2Eye *)self->reye, self->_attackMode);
		FlxSprite_play((FlxSprite *)self->lfoot, "hurt", false);
		FlxSprite_play((FlxSprite *)self->rfoot, "hurt", false);
	} else if ((self->_hp <= (self->MAX_HP * 0.66)) && (self->_attackMode < 1)) {
		self->_bossSpeed += 0.2;
		self->_attackMode = 1;
		Boss2Eye_setMode((Boss2Eye *)self->leye, self->_attackMode);
		Boss2Eye_setMode((Boss2Eye *)self->reye, self->_attackMode);
	}
	SUPER(Boss_hurt((Boss *)self, param1));
}

bool Boss2_inited;
void Boss2_static_init(void)
{
	if (Boss2_inited)
		return;
	Boss2_inited = true;
	Boss_static_init();
}

