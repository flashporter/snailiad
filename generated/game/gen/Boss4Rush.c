/* Boss4Rush.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const Number _table7[100] = {
	0.1640168826, 0.3892556902, 0.0336081053, 0.2246864975, 0.5434009453, 0.4227320437, 0.1017472328, 0.2041907897, 0.9950191347, 0.3634705228, 0.0779175897, 0.384822732, 0.3284047846, 0.0951552057, 0.1941055446, 0.496359046,
	0.2428007567, 0.8280672868, 0.852732986, 0.6928913176, 0.2023843678, 0.7280045905, 0.4311591744, 0.796788024, 0.41191487, 0.7108575032, 0.1134556829, 0.6883870615, 0.8149317527, 0.8392490375, 0.3647662453, 0.3487805783,
	0.7900575239, 0.1670561498, 0.9810836953, 0.0097847681, 0.2244645569, 0.0842442402, 0.3263779227, 0.1481701068, 0.6538572663, 0.2544128409, 0.1991950422, 0.541057099, 0.574700257, 0.5926224371, 0.310134571, 0.6104650203,
	0.3545506087, 0.2313309166, 0.3070387696, 0.0790505658, 0.9804949607, 0.7704714904, 0.7152660213, 0.8215058975, 0.9426850446, 0.7483973576, 0.7602092802, 0.881605898, 0.5136580468, 0.0190696615, 0.28759162, 0.1565554394,
	0.3664312259, 0.2586407176, 0.3185483313, 0.9837348993, 0.3330417452, 0.2801789805, 0.3288621592, 0.0230039287, 0.303914672, 0.7212895333, 0.6296904139, 0.8659332532, 0.1715852607, 0.3900271956, 0.2824020982, 0.1624092775,
	0.7599701669, 0.6952292831, 0.2161165745, 0.9005386635, 0.3707154895, 0.6392742953, 0.452149187, 0.5595775233, 0.686286675, 0.7266258821, 0.6904605229, 0.6808205255, 0.6856147591, 0.299675182, 0.8012191872, 0.804475971,
	0.1926201715, 0.8868517061, 0.8347136807, 0.1512707539,
};

int32_t Boss4Rush_MODE_INTRO = 0;
int32_t Boss4Rush_MODE_ATTACK = 1;
int32_t Boss4Rush_MODE_MOVE = 2;
int32_t Boss4Rush_MODE_TELEPORT = 3;
int32_t Boss4Rush_MODE_STRAFE = 4;
As3List *Boss4Rush_MODE_NAME;
Number Boss4Rush_RING_TIMEOUT = 1.7;
Number Boss4Rush_JUMP_LENGTH = 0.3;
Number Boss4Rush_TELEPORT_TIME = 0.95;
Number Boss4Rush_ATTACK_STOP_TIMEOUT = 0.9;
Number Boss4Rush_ATTACK_START_TIMEOUT = 0.45;
As3List *Boss4Rush_DECISION_TABLE;
int32_t Boss4Rush_IMG_WIDTH = 32;
int32_t Boss4Rush_IMG_HEIGHT = 32;
int32_t Boss4Rush_IMG_OFS_X = 0;
int32_t Boss4Rush_IMG_OFS_Y = 0;
int32_t Boss4Rush_DEFENSE = 0;
int32_t Boss4Rush_OFFENSE = 0;
int32_t Boss4Rush_REGULAR_JUMP = 428;
int32_t Boss4Rush_HIGH_JUMP = 920;
int32_t Boss4Rush_WEAPON_NONE = (-1);
int32_t Boss4Rush_WEAPON_PEA_SHOOTER = 0;
int32_t Boss4Rush_WEAPON_BOOMERANG = 1;
int32_t Boss4Rush_WEAPON_SHADOW_WAVE = 2;
int32_t Boss4Rush_GRAV_NONE = (-1);
int32_t Boss4Rush_GRAV_DOWN = 0;
int32_t Boss4Rush_GRAV_RIGHT = 1;
int32_t Boss4Rush_GRAV_UP = 2;
int32_t Boss4Rush_GRAV_LEFT = 3;
int32_t Boss4Rush_DIR_DOWN = 0;
int32_t Boss4Rush_DIR_RIGHT = 1;
int32_t Boss4Rush_DIR_UP = 2;
int32_t Boss4Rush_DIR_LEFT = 3;
int32_t Boss4Rush_FACE_FLOOR_LEFT = 0;
int32_t Boss4Rush_FACE_FLOOR_RIGHT = 1;
int32_t Boss4Rush_FACE_CEIL_LEFT = 2;
int32_t Boss4Rush_FACE_CEIL_RIGHT = 3;
int32_t Boss4Rush_FACE_RWALL_UP = 4;
int32_t Boss4Rush_FACE_RWALL_DOWN = 5;
int32_t Boss4Rush_FACE_LWALL_UP = 6;
int32_t Boss4Rush_FACE_LWALL_DOWN = 7;
As3List *Boss4Rush_dirName;
int32_t Boss4Rush_SNAILTYPE_METAL = 1;
As3List *Boss4Rush_WEAPON_TIMEOUTS;
As3List *Boss4Rush_WEAPON_SPEED;

static const GameVT Boss4Rush_gvt = {
	.FlxObject_update = (void *)Boss4Rush_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)Boss4Rush_destroy,
	.FlxObject_kill = (void *)Boss4Rush_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)Boss4Rush_hitLeft,
	.FlxObject_hitRight = (void *)Boss4Rush_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)Boss4Rush_hitTop,
	.FlxObject_hitBottom = (void *)Boss4Rush_hitBottom,
	.FlxObject_hurt = (void *)Boss4Rush_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss4Rush_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss4Rush_gcRefs[] = {
	{(uint16_t)offsetof(Boss4Rush, velocity), 0},
	{(uint16_t)offsetof(Boss4Rush, acceleration), 0},
	{(uint16_t)offsetof(Boss4Rush, drag), 0},
	{(uint16_t)offsetof(Boss4Rush, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4Rush, origin), 0},
	{(uint16_t)offsetof(Boss4Rush, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4Rush, _point), 0},
	{(uint16_t)offsetof(Boss4Rush, _rect), 0},
	{(uint16_t)offsetof(Boss4Rush, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4Rush, colHullX), 0},
	{(uint16_t)offsetof(Boss4Rush, colHullY), 0},
	{(uint16_t)offsetof(Boss4Rush, colVector), 0},
	{(uint16_t)offsetof(Boss4Rush, colOffsets), 0},
	{(uint16_t)offsetof(Boss4Rush, offset), 0},
	{(uint16_t)offsetof(Boss4Rush, scale), 0},
	{(uint16_t)offsetof(Boss4Rush, blend), 0},
	{(uint16_t)offsetof(Boss4Rush, _animations), 0},
	{(uint16_t)offsetof(Boss4Rush, _curAnim), 0},
	{(uint16_t)offsetof(Boss4Rush, _callback), 1},
	{(uint16_t)offsetof(Boss4Rush, _flashRect), 0},
	{(uint16_t)offsetof(Boss4Rush, _flashRect2), 0},
	{(uint16_t)offsetof(Boss4Rush, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss4Rush, _pixels), 0},
	{(uint16_t)offsetof(Boss4Rush, _framePixels), 0},
	{(uint16_t)offsetof(Boss4Rush, _ct), 0},
	{(uint16_t)offsetof(Boss4Rush, _mtx), 0},
	{(uint16_t)offsetof(Boss4Rush, _bbb), 0},
	{(uint16_t)offsetof(Boss4Rush, _shadowBall), 0},
	{(uint16_t)offsetof(Boss4Rush, _lastAnim), 0},
	{(uint16_t)offsetof(Boss4Rush, _hasWeapon), 0},
	{(uint16_t)offsetof(Boss4Rush, _snailTypePrefix), 0},
	{(uint16_t)offsetof(Boss4Rush, _bulletGroups), 0},
};
const As3Class Boss4Rush_class = {
	"Boss4Rush", &Boss_class, NULL,
	.gvt = &Boss4Rush_gvt,
	.gcRefs = Boss4Rush_gcRefs,
	.gcRefCount = 32,
};

Boss4Rush *Boss4Rush_new(int32_t param1, int32_t param2)
{
	if (!Boss4Rush_inited)
		Boss4Rush_static_init();
	Boss4Rush *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4Rush_class;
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
	self->_ringTimeout = 0;
	self->_releaseJumpTimeout = 0;
	self->_gravJumpDir = (-1);
	self->_attackMode = 0;
	self->_modeElapsed = 0;
	self->_bossSpeed = 1;
	self->_modeInitialized = false;
	self->ACTION_TIMEOUT = 0.7;
	self->SHADOW_BALL_RADIUS = 80;
	self->SHADOW_BALL_NUM = 5;
	self->_actionTimeout = 0;
	self->_moveStartX = 0;
	self->_moveStartY = 0;
	self->_moveEndX = 0;
	self->_moveEndY = 0;
	self->_teleStartX = 0;
	self->_attackStartTimeout = 0;
	self->_attackStopTimeout = 0.9;
	self->_teleStartY = 0;
	self->_teleEndX = 0;
	self->_teleEndY = 0;
	self->_originX = 0;
	self->_originY = 0;
	self->_targetGravity = (-1);
	self->_attackPhase = 0;
	self->_decisionTableIndex = 0;
	self->MAX_HP = 12500;
	self->_currentWeapon = 2;
	self->_nextMove = 0;
	self->_runSpeed = 300;
	self->_maxSpeed = 500;
	self->_gravity = 1200;
	self->_jumpPower = 428;
	self->_gravityDir = 0;
	self->_desiredGravity = 0;
	self->_faceDir = 1;
	self->_hidingInShell = false;
	self->_jumping = false;
	self->_fallFrames = 0;
	self->_hideOfsX = 0;
	self->_hideOfsY = 0;
	self->_hasColdFoot = true;
	self->_hasGravityJump = true;
	self->_hasDevastator = true;
	self->_hasHighJump = true;
	self->_hasGravityShock = true;
	self->_hasShellShield = true;
	self->_hasRoll = true;
	self->_hasArmor = true;
	self->_justHitHeadOrWall = false;
	self->_paralyzed = false;
	self->elapsed = 0;
	self->_isAttacking = false;
	self->tappedUp = false;
	self->tappedDown = false;
	self->tappedRight = false;
	self->tappedLeft = false;
	self->tappedJump = false;
	self->framesUp = (-1);
	self->framesDown = (-1);
	self->framesLeft = (-1);
	self->framesRight = (-1);
	self->framesJump = (-1);
	self->_snailType = 1;
	AS3_STORE_FIELD(const char *, self, self->_snailTypePrefix, "snail1_");
	self->_turboMultiplier = 0.5;
	self->_hasTurbo = false;
	self->_weaponTimeout = 0;
	self->_mostRecentDir = 0;
	self->_mostRecentUpDown = 0;
	self->_mostRecentLeftRight = 1;
	Boss4Rush_ctor(self, param1, param2);
	return self;
}

void Boss4Rush_ctor(Boss4Rush *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	Boss4Rush *_t1;
	int32_t _t2;
	Number _t3;
	const char *_t4;
	const char *_t5;
	const char *_t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	const char *_t10;
	const char *_t11;
	const char *_t12;
	Boss4Rush *_t13;
	As3List *_t14;
	int32_t _t15;
	Boss4ShadowBall *_t16;
	AS3_STORE_FIELD(As3List *, self, self->_hasWeapon, LIST(any_bool(true), any_bool(true), any_bool(true)));
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		self->_bossSpeed += 0.1;
	}
	SUPER(Boss_ctor((Boss *)self, param1, param2, self->MAX_HP, Boss4Rush_DEFENSE, Boss4Rush_OFFENSE, false));
	self->_originX = param1;
	self->_originY = param2;
	_t1 = self, (_t3 = (_t2 = Player_getMaxHp((Player *)PlayState_player), ((int64_t)_t2 + (Player_getPercentComplete((Player *)PlayState_player)))), AS3_NN(Boss4Rush *, _t1)->_decisionTableIndex = AS3_INT(_t3), _t3);
	self->_decisionTableIndex = AS3_INT(as3_mod(self->_decisionTableIndex, List_length(AS3_NN(As3List *, Boss4Rush_DECISION_TABLE))));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss4Rush_)), true, true, AS3_UINT(Boss4Rush_IMG_WIDTH), AS3_UINT(Boss4Rush_IMG_HEIGHT), false);
	_loc3_ = 0;
	while (_loc3_ < 2) {
		_t4 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc3_ + 1)), 10), "_floor_right_move"), FlxSprite_addAnimation((FlxSprite *)self, _t4, LIST(any_num((0 + ((Number)_loc3_ * 20))), any_num((1 + ((Number)_loc3_ * 20)))), 3, true);
		_t5 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc3_ + 1)), 10), "_floor_right_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t5, LIST(any_num((3 + ((Number)_loc3_ * 20)))), 9, false);
		_t6 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc3_ + 1)), 10), "_rwall_up_move"), FlxSprite_addAnimation((FlxSprite *)self, _t6, LIST(any_num((4 + ((Number)_loc3_ * 20))), any_num((5 + ((Number)_loc3_ * 20)))), 3, true);
		_t7 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc3_ + 1)), 10), "_rwall_up_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t7, LIST(any_num((7 + ((Number)_loc3_ * 20)))), 9, false);
		_t8 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc3_ + 1)), 10), "_rwall_down_move"), FlxSprite_addAnimation((FlxSprite *)self, _t8, LIST(any_num((8 + ((Number)_loc3_ * 20))), any_num((9 + ((Number)_loc3_ * 20)))), 3, true);
		_t9 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc3_ + 1)), 10), "_rwall_down_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t9, LIST(any_num((11 + ((Number)_loc3_ * 20)))), 9, false);
		_t10 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc3_ + 1)), 10), "_ceil_right_move"), FlxSprite_addAnimation((FlxSprite *)self, _t10, LIST(any_num((12 + ((Number)_loc3_ * 20))), any_num((13 + ((Number)_loc3_ * 20)))), 3, true);
		_t11 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc3_ + 1)), 10), "_ceil_right_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t11, LIST(any_num((15 + ((Number)_loc3_ * 20)))), 9, false);
		_t12 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc3_ + 1)), 10), "_death"), FlxSprite_addAnimation((FlxSprite *)self, _t12, LIST(any_num((16 + ((Number)_loc3_ * 20))), any_num((17 + ((Number)_loc3_ * 20))), any_num((18 + ((Number)_loc3_ * 20))), any_num((19 + ((Number)_loc3_ * 20)))), 30, true);
		_loc3_++;
	}
	self->_runSpeed = 410;
	self->_maxSpeed = 600;
	self->_gravity = 1200;
	AS3_NN(FlxPoint *, self->maxVelocity)->x = (Number)(self->_maxSpeed);
	AS3_NN(FlxPoint *, self->maxVelocity)->y = (Number)(self->_maxSpeed);
	_t13 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Boss4Rush *, _t13), AS3_NN(Boss4Rush *, _t13)->_shadowBall, List_new());
	_loc3_ = 0;
	while (_loc3_ < self->SHADOW_BALL_NUM) {
		_t14 = self->_shadowBall, _t15 = _loc3_, _t16 = Boss4ShadowBall_new(), List_set(_t14, _t15, any_obj(_t16));
		FlxGroup_add((FlxGroup *)PlayState_enemies, AS3_ITEM_TO(FlxObject *, List_get(self->_shadowBall, _loc3_), List_getObj(self->_shadowBall, _loc3_), &FlxObject_class), false);
		_loc3_++;
	}
	Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_DOWN);
	Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_RIGHT, true);
	Boss4Rush_playAnim((Boss4Rush *)self, "floor_right_move");
	AS3_STORE_FIELD(Boss4BulletGroups *, self, self->_bulletGroups, PlayState_boss4BulletGroups);
	AS3_NN(Player *, PlayState_player)->x -= 60;
	(Music_inited ? (void)0 : Music_static_init()), Music_playBoss1();
	Player_setFaceDir((Player *)PlayState_player, Player_FACE_FLOOR_LEFT, false, false);
}

void Boss4Rush_setMode(Boss4Rush *self, int32_t param1, bool param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	self->_attackMode = param1;
	self->_modeElapsed = 0;
	self->_modeInitialized = false;
	self->_isAttacking = false;
	self->_actionTimeout = self->ACTION_TIMEOUT;
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, self->_shadowBall)))) {
		dyn_set_site(&_dx1, &Boss4Rush_class, List_get(self->_shadowBall, _loc3_), "visible", any_bool(false));
		_loc3_++;
	}
	self->visible = true;
	V_FlxObject_set_solid((FlxSprite *)self, true);
	Boss4Rush_releaseUp((Boss4Rush *)self);
	Boss4Rush_releaseDown((Boss4Rush *)self);
	Boss4Rush_releaseLeft((Boss4Rush *)self);
	Boss4Rush_releaseRight((Boss4Rush *)self);
	Boss4Rush_releaseJump((Boss4Rush *)self);
	self->_attackStopTimeout = Boss4Rush_ATTACK_STOP_TIMEOUT;
	self->_attackStartTimeout = Boss4Rush_ATTACK_START_TIMEOUT;
	if (param2) {
		Boss4Rush_checkFireRings((Boss4Rush *)self);
	}
}

void Boss4Rush_checkFireRings(Boss4Rush *self)
{
	AS3_SELF(self);
	if (self->_ringTimeout <= 0) {
		self->_ringTimeout = Boss4Rush_RING_TIMEOUT;
		FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)Boss4RingCenter_new(AS3_INT(self->x), AS3_INT(self->y)), false);
	}
}

void Boss4Rush_pickMoveTarget(Boss4Rush *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	self->_moveStartX = self->x;
	self->_moveStartY = self->y;
	self->_moveEndX = self->x;
	self->_moveEndY = self->y;
	while (Utility_dist(self->_moveEndX, self->_moveEndY, self->x, self->y) < 60) {
		_loc1_ = AS3_INT((Boss4Rush_getDecision((Boss4Rush *)self) * 6));
		switch (_loc1_) {
		case 0:
			self->_moveEndX = (self->_originX + ((Number)16 * 1));
			self->_moveEndY = (self->_originY + ((Number)16 * 4));
			self->_targetGravity = Boss4Rush_GRAV_DOWN;
			break;
		case 1:
			self->_moveEndX = (self->_originX + ((Number)16 * 14));
			self->_moveEndY = (self->_originY + ((Number)16 * 4));
			self->_targetGravity = Boss4Rush_GRAV_DOWN;
			break;
		case 2:
			self->_moveEndX = (self->_originX + ((Number)16 * 1));
			self->_moveEndY = (self->_originY + ((Number)16 * (-8)));
			self->_targetGravity = Boss4Rush_GRAV_UP;
			break;
		case 3:
			self->_moveEndX = (self->_originX + ((Number)16 * 14));
			self->_moveEndY = (self->_originY + ((Number)16 * (-8)));
			self->_targetGravity = Boss4Rush_GRAV_UP;
			break;
		case 4:
			self->_moveEndX = (self->_originX + ((Number)16 * (-3)));
			self->_moveEndY = (self->_originY + ((Number)16 * (-2)));
			self->_targetGravity = Boss4Rush_GRAV_LEFT;
			break;
		case 5:
			self->_moveEndX = (self->_originX + ((Number)16 * 18));
			self->_moveEndY = (self->_originY + ((Number)16 * (-2)));
			self->_targetGravity = Boss4Rush_GRAV_RIGHT;
			;
		}
	}
}

void Boss4Rush_pickTeleTarget(Boss4Rush *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	self->_teleStartX = self->x;
	self->_teleStartY = self->y;
	self->_teleEndX = self->x;
	self->_teleEndY = self->y;
	while (Utility_dist(self->_teleEndX, self->_teleEndY, self->x, self->y) < 60) {
		_loc1_ = AS3_INT((Boss4Rush_getDecision((Boss4Rush *)self) * 6));
		switch (_loc1_) {
		case 0:
			self->_teleEndX = (self->_originX + ((Number)16 * 1));
			self->_teleEndY = (self->_originY + ((Number)16 * 4));
			Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_DOWN);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_RIGHT, false);
			break;
		case 1:
			self->_teleEndX = (self->_originX + ((Number)16 * 14));
			self->_teleEndY = (self->_originY + ((Number)16 * 4));
			Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_DOWN);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_LEFT, false);
			break;
		case 2:
			self->_teleEndX = (self->_originX + ((Number)16 * 1));
			self->_teleEndY = (self->_originY + ((Number)16 * (-8)));
			Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_UP);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_CEIL_RIGHT, false);
			break;
		case 3:
			self->_teleEndX = (self->_originX + ((Number)16 * 14));
			self->_teleEndY = (self->_originY + ((Number)16 * (-8)));
			Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_UP);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_CEIL_LEFT, false);
			break;
		case 4:
			self->_teleEndX = (self->_originX + ((Number)16 * (-3)));
			self->_teleEndY = (self->_originY + ((Number)16 * (-2)));
			Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_LEFT);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_LWALL_UP, false);
			break;
		case 5:
			self->_teleEndX = (self->_originX + ((Number)16 * 19));
			self->_teleEndY = (self->_originY + ((Number)16 * (-2)));
			Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_RIGHT);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_RWALL_UP, false);
			;
		}
	}
}

void Boss4Rush_updateAiMove(Boss4Rush *self)
{
	AS3_SELF(self);
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		Boss4Rush_pickMoveTarget((Boss4Rush *)self);
		self->_currentWeapon = 1;
		Boss4Rush_releaseUp((Boss4Rush *)self);
		Boss4Rush_releaseDown((Boss4Rush *)self);
		Boss4Rush_releaseLeft((Boss4Rush *)self);
		Boss4Rush_releaseRight((Boss4Rush *)self);
	}
	if ((self->_attackPhase >= 1) || AS3_NN(Player *, PlayState_player)->_slugMode) {
		self->_isAttacking = true;
	}
	if (((((int64_t)self->_gravityDir == (int64_t)Boss4Rush_GRAV_DOWN) || ((int64_t)self->_gravityDir == (int64_t)Boss4Rush_GRAV_UP))) && (Math_abs((self->_moveEndX - self->x)) > 10)) {
		if (self->_moveEndX > self->x) {
			Boss4Rush_pressRight((Boss4Rush *)self);
		} else {
			Boss4Rush_pressLeft((Boss4Rush *)self);
		}
	} else {
		Boss4Rush_releaseRight((Boss4Rush *)self);
		Boss4Rush_releaseLeft((Boss4Rush *)self);
	}
	if (((((int64_t)self->_gravityDir == (int64_t)Boss4Rush_GRAV_LEFT) || ((int64_t)self->_gravityDir == (int64_t)Boss4Rush_GRAV_RIGHT))) && (Math_abs((self->_moveEndY - self->y)) > 10)) {
		if (self->_moveEndY > self->y) {
			Boss4Rush_pressDown((Boss4Rush *)self);
		} else {
			Boss4Rush_pressUp((Boss4Rush *)self);
		}
	} else {
		Boss4Rush_releaseDown((Boss4Rush *)self);
		Boss4Rush_releaseUp((Boss4Rush *)self);
	}
	if (!self->_jumping) {
		if ((int64_t)self->_gravityDir != (int64_t)self->_targetGravity) {
			Boss4Rush_aiJump((Boss4Rush *)self, self->_targetGravity, 0.3);
		} else {
			Boss4Rush_aiJump((Boss4Rush *)self, (-1), 0.3);
		}
	}
	Boss4Rush_checkFireRings((Boss4Rush *)self);
	if (Utility_dist(self->_moveEndX, self->_moveEndY, self->x, self->y) < 40) {
		Boss4Rush_setMode((Boss4Rush *)self, Boss4Rush_MODE_ATTACK, false);
	}
}

void Boss4Rush_updateAiIntro(Boss4Rush *self)
{
	AS3_SELF(self);
	if (self->_modeElapsed > 0.3) {
		Boss4Rush_setMode((Boss4Rush *)self, Boss4Rush_MODE_ATTACK, false);
	}
}

void Boss4Rush_updateAiTeleport(Boss4Rush *self)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	int32_t _loc4_ = 0;
	Number _loc1_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Any _t5;
	Number _t6;
	Any _t7;
	Number _t8;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc4_ = 0;
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		Boss4Rush_pickTeleTarget((Boss4Rush *)self);
		self->visible = false;
		V_FlxObject_set_solid((FlxSprite *)self, false);
		_loc4_ = 0;
		while ((int64_t)_loc4_ < (int64_t)(List_length(AS3_NN(As3List *, self->_shadowBall)))) {
			dyn_set_site(&_dx2, &Boss4Rush_class, List_get(self->_shadowBall, _loc4_), "x", any_num(self->_teleStartX));
			dyn_set_site(&_dx3, &Boss4Rush_class, List_get(self->_shadowBall, _loc4_), "y", any_num(self->_teleStartY));
			dyn_set_site(&_dx4, &Boss4Rush_class, List_get(self->_shadowBall, _loc4_), "visible", any_bool(true));
			_loc4_++;
		}
	}
	_loc1_ = Boss4Rush_normalizedSigmoid((Boss4Rush *)self, ((Number)self->_modeElapsed / Boss4Rush_TELEPORT_TIME));
	if (_loc1_ <= 0.5) {
		_loc2_ = (_t1 = self->SHADOW_BALL_RADIUS, (_t1 * Boss4Rush_normalizedSigmoid((Boss4Rush *)self, (((Number)self->_modeElapsed / Boss4Rush_TELEPORT_TIME) * 2))));
	} else {
		_loc2_ = (_t2 = self->SHADOW_BALL_RADIUS, (_t2 * Boss4Rush_normalizedSigmoid((Boss4Rush *)self, (((1 - ((Number)self->_modeElapsed / Boss4Rush_TELEPORT_TIME))) * 2))));
	}
	if (_loc1_ <= 0.5) {
		_loc3_ = (_t3 = (Math_PI * 2), (_t3 * Boss4Rush_normalizedSigmoid((Boss4Rush *)self, (((Number)self->_modeElapsed / Boss4Rush_TELEPORT_TIME) * 2))));
	} else {
		_loc3_ = (_t4 = (Math_PI * 2), (_t4 * Boss4Rush_normalizedSigmoid((Boss4Rush *)self, (((1 - ((Number)self->_modeElapsed / Boss4Rush_TELEPORT_TIME))) * 2))));
	}
	_loc4_ = 0;
	while ((int64_t)_loc4_ < (int64_t)(List_length(AS3_NN(As3List *, self->_shadowBall)))) {
		_t5 = List_get(self->_shadowBall, _loc4_), dyn_set_site(&_dx5, &Boss4Rush_class, _t5, "x", any_num((_t6 = ((self->_teleStartX * ((1 - _loc1_))) + (self->_teleEndX * _loc1_)), (_t6 + (cos((_loc3_ + (((Number)(Math_PI * 2) / (List_length(AS3_NN(As3List *, self->_shadowBall)))) * _loc4_))) * _loc2_)))));
		_t7 = List_get(self->_shadowBall, _loc4_), dyn_set_site(&_dx6, &Boss4Rush_class, _t7, "y", any_num((_t8 = ((self->_teleStartY * ((1 - _loc1_))) + (self->_teleEndY * _loc1_)), (_t8 - (sin((_loc3_ + (((Number)(Math_PI * 2) / (List_length(AS3_NN(As3List *, self->_shadowBall)))) * _loc4_))) * _loc2_)))));
		_loc4_++;
	}
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	self->x = self->_teleEndX;
	self->y = self->_teleEndY;
	Boss4Rush_releaseJump((Boss4Rush *)self);
	if (((Number)self->_modeElapsed / Boss4Rush_TELEPORT_TIME) >= 1) {
		Boss4Rush_setMode((Boss4Rush *)self, Boss4Rush_MODE_ATTACK, true);
	}
}

void Boss4Rush_facePlayer(Boss4Rush *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_DOWN) ? 1 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 3 : -1;
	switch (_s1) {
	case 0:
	case 1:
		if ((AS3_NN(Player *, PlayState_player)->x < self->x) && (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT)) {
			Boss4Rush_tapLeft((Boss4Rush *)self);
		} else if ((AS3_NN(Player *, PlayState_player)->x > self->x) && (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT)) {
			Boss4Rush_tapRight((Boss4Rush *)self);
		}
		break;
	case 2:
		if ((AS3_NN(Player *, PlayState_player)->y < self->y) && (self->_faceDir == Boss4Rush_FACE_LWALL_DOWN)) {
			Boss4Rush_tapUp((Boss4Rush *)self);
		} else if ((AS3_NN(Player *, PlayState_player)->y > self->y) && (self->_faceDir == Boss4Rush_FACE_LWALL_UP)) {
			Boss4Rush_tapDown((Boss4Rush *)self);
		}
		break;
	case 3:
		if ((AS3_NN(Player *, PlayState_player)->y < self->y) && (self->_faceDir == Boss4Rush_FACE_RWALL_DOWN)) {
			Boss4Rush_tapUp((Boss4Rush *)self);
		} else if ((AS3_NN(Player *, PlayState_player)->y > self->y) && (self->_faceDir == Boss4Rush_FACE_RWALL_UP)) {
			Boss4Rush_tapDown((Boss4Rush *)self);
		}
		;
	}
}

void Boss4Rush_aiJump(Boss4Rush *self, int32_t param1, Number param2)
{
	AS3_SELF(self);
	if (self->_releaseJumpTimeout > 0) {
		return;
	}
	Boss4Rush_pressJump((Boss4Rush *)self);
	self->_releaseJumpTimeout = param2;
	self->_gravJumpDir = param1;
}

void Boss4Rush_updateAiAttack(Boss4Rush *self)
{
	int _s1;
	uint32_t _t2;
	int _s3;
	uint32_t _t4;
	AS3_SELF(self);
	Boss4Rush_facePlayer((Boss4Rush *)self);
	if (!self->_isAttacking) {
		self->_attackStartTimeout -= (FlxG_elapsed * self->_bossSpeed);
		if (self->_attackStartTimeout < 0) {
			self->_attackStopTimeout = Boss4Rush_ATTACK_STOP_TIMEOUT;
			self->_isAttacking = true;
		}
	} else {
		self->_attackStopTimeout -= (FlxG_elapsed * self->_bossSpeed);
		if (self->_attackStopTimeout < 0) {
			self->_attackStartTimeout = Boss4Rush_ATTACK_START_TIMEOUT;
			self->_isAttacking = false;
		}
	}
	self->_currentWeapon = 2;
	if (self->_actionTimeout <= 0) {
		self->_actionTimeout = self->ACTION_TIMEOUT;
		if (Boss4Rush_getDecision((Boss4Rush *)self) < 0.2) {
			_t2 = self->_gravityDir;
			_s1 = ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 0 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_LEFT) ? 1 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_UP) ? 2 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_DOWN) ? 3 : -1;
			switch (_s1) {
			case 0:
				Boss4Rush_aiJump((Boss4Rush *)self, Boss4Rush_GRAV_LEFT, 0.3);
				break;
			case 1:
				Boss4Rush_aiJump((Boss4Rush *)self, Boss4Rush_GRAV_RIGHT, 0.3);
				break;
			case 2:
				Boss4Rush_aiJump((Boss4Rush *)self, Boss4Rush_GRAV_DOWN, 0.3);
				break;
			case 3:
				Boss4Rush_aiJump((Boss4Rush *)self, Boss4Rush_GRAV_UP, 0.3);
				;
			}
		} else if (Boss4Rush_getDecision((Boss4Rush *)self) < 0.4) {
			Boss4Rush_aiJump((Boss4Rush *)self, (-1), 0.3);
		} else if (Boss4Rush_getDecision((Boss4Rush *)self) < 0.4) {
			Boss4Rush_setMode((Boss4Rush *)self, Boss4Rush_MODE_TELEPORT, false);
		} else {
			Boss4Rush_setMode((Boss4Rush *)self, Boss4Rush_MODE_MOVE, false);
		}
	}
	if (Utility_dist((self->x + ((Number)self->width / 2)), (self->y + ((Number)self->width / 2)), (AS3_NN(Player *, PlayState_player)->x + ((Number)(AS3_NN(Player *, PlayState_player)->width) / 2)), (AS3_NN(Player *, PlayState_player)->y + ((Number)(AS3_NN(Player *, PlayState_player)->height) / 2))) < 60) {
		Boss4Rush_setMode((Boss4Rush *)self, Boss4Rush_MODE_TELEPORT, false);
	} else {
		_t4 = self->_gravityDir;
		_s3 = ((int64_t)_t4 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 0 : ((int64_t)_t4 == (int64_t)Boss4Rush_GRAV_LEFT) ? 1 : ((int64_t)_t4 == (int64_t)Boss4Rush_GRAV_DOWN) ? 2 : ((int64_t)_t4 == (int64_t)Boss4Rush_GRAV_UP) ? 3 : -1;
		switch (_s3) {
		case 0:
			if ((Math_abs((AS3_NN(Player *, PlayState_player)->y - self->y)) < 50) || (Math_abs((AS3_NN(Player *, PlayState_player)->x - self->x)) > 200)) {
				Boss4Rush_pressLeft((Boss4Rush *)self);
			} else {
				Boss4Rush_releaseLeft((Boss4Rush *)self);
			}
			break;
		case 1:
			if ((Math_abs((AS3_NN(Player *, PlayState_player)->y - self->y)) < 50) || (Math_abs((AS3_NN(Player *, PlayState_player)->x - self->x)) > 200)) {
				Boss4Rush_pressRight((Boss4Rush *)self);
			} else {
				Boss4Rush_releaseRight((Boss4Rush *)self);
			}
			break;
		case 2:
			if ((Math_abs((AS3_NN(Player *, PlayState_player)->x - self->x)) < 50) || (Math_abs((AS3_NN(Player *, PlayState_player)->y - self->y)) > 200)) {
				Boss4Rush_pressUp((Boss4Rush *)self);
			} else {
				Boss4Rush_releaseUp((Boss4Rush *)self);
			}
			break;
		case 3:
			if ((Math_abs((AS3_NN(Player *, PlayState_player)->x - self->x)) < 50) || (Math_abs((AS3_NN(Player *, PlayState_player)->y - self->y)) > 200)) {
				Boss4Rush_pressDown((Boss4Rush *)self);
			} else {
				Boss4Rush_releaseDown((Boss4Rush *)self);
			}
			;
		}
	}
}

Number Boss4Rush_normalizedSigmoid(Boss4Rush *self, Number param1)
{
	AS3_SELF(self);
	return ((Number)1 / ((1 + exp((-(((param1 * 8) - 4)))))));
	return NAN;
}

void Boss4Rush_updateAi(Boss4Rush *self)
{
	int _s1;
	int32_t _t2;
	int _s3;
	int32_t _t4;
	AS3_SELF(self);
	self->_ringTimeout -= (FlxG_elapsed * self->_bossSpeed);
	if (self->tappedUp) {
		self->tappedUp = false;
		Boss4Rush_releaseUp((Boss4Rush *)self);
	}
	if (self->tappedDown) {
		self->tappedDown = false;
		Boss4Rush_releaseDown((Boss4Rush *)self);
	}
	if (self->tappedRight) {
		self->tappedRight = false;
		Boss4Rush_releaseRight((Boss4Rush *)self);
	}
	if (self->tappedLeft) {
		self->tappedLeft = false;
		Boss4Rush_releaseLeft((Boss4Rush *)self);
	}
	self->_modeElapsed += (FlxG_elapsed * self->_bossSpeed);
	self->_actionTimeout -= (FlxG_elapsed * self->_bossSpeed);
	_t2 = self->_attackMode;
	_s1 = (_t2 == Boss4Rush_MODE_INTRO) ? 0 : (_t2 == Boss4Rush_MODE_MOVE) ? 1 : (_t2 == Boss4Rush_MODE_ATTACK) ? 2 : (_t2 == Boss4Rush_MODE_TELEPORT) ? 3 : (_t2 == Boss4Rush_MODE_STRAFE) ? 4 : -1;
	switch (_s1) {
	case 0:
		Boss4Rush_updateAiIntro((Boss4Rush *)self);
		break;
	case 1:
		Boss4Rush_updateAiMove((Boss4Rush *)self);
		break;
	case 2:
		Boss4Rush_updateAiAttack((Boss4Rush *)self);
		break;
	case 3:
		Boss4Rush_updateAiTeleport((Boss4Rush *)self);
		break;
	case 4:
		;
	}
	self->_releaseJumpTimeout -= FlxG_elapsed;
	if ((self->_releaseJumpTimeout <= 0) && Boss4Rush_pressedJump((Boss4Rush *)self)) {
		Boss4Rush_releaseJump((Boss4Rush *)self);
		if (self->_gravJumpDir != Boss4Rush_GRAV_NONE) {
			_t4 = self->_gravJumpDir;
			_s3 = (_t4 == Boss4Rush_GRAV_RIGHT) ? 0 : (_t4 == Boss4Rush_GRAV_LEFT) ? 1 : (_t4 == Boss4Rush_GRAV_UP) ? 2 : (_t4 == Boss4Rush_GRAV_DOWN) ? 3 : -1;
			switch (_s3) {
			case 0:
				Boss4Rush_tapRight((Boss4Rush *)self);
				Boss4Rush_aiJump((Boss4Rush *)self, Boss4Rush_GRAV_NONE, 0.1);
				break;
			case 1:
				Boss4Rush_tapLeft((Boss4Rush *)self);
				Boss4Rush_aiJump((Boss4Rush *)self, Boss4Rush_GRAV_NONE, 0.1);
				break;
			case 2:
				Boss4Rush_tapUp((Boss4Rush *)self);
				Boss4Rush_aiJump((Boss4Rush *)self, Boss4Rush_GRAV_NONE, 0.1);
				break;
			case 3:
				Boss4Rush_tapDown((Boss4Rush *)self);
				Boss4Rush_aiJump((Boss4Rush *)self, Boss4Rush_GRAV_NONE, 0.1);
				;
			}
		}
	}
}

Number Boss4Rush_getDecision(Boss4Rush *self)
{
	AS3_SELF(self);
	++self->_decisionTableIndex;
	self->_decisionTableIndex = AS3_INT(as3_mod(self->_decisionTableIndex, List_length(AS3_NN(As3List *, Boss4Rush_DECISION_TABLE))));
	return any_to_num(List_get(Boss4Rush_DECISION_TABLE, self->_decisionTableIndex));
	return NAN;
}

void Boss4Rush_pressRight(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesRight = 1;
	self->framesLeft = (-1);
}

void Boss4Rush_releaseRight(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesRight = (-1);
}

void Boss4Rush_pressLeft(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesLeft = 1;
	self->framesRight = (-1);
}

void Boss4Rush_releaseLeft(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesLeft = (-1);
}

void Boss4Rush_pressDown(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesDown = 1;
	self->framesUp = (-1);
}

void Boss4Rush_releaseDown(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesDown = (-1);
}

void Boss4Rush_pressUp(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesUp = 1;
	self->framesDown = (-1);
}

void Boss4Rush_releaseUp(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesUp = (-1);
}

void Boss4Rush_pressJump(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesJump = 1;
}

void Boss4Rush_releaseJump(Boss4Rush *self)
{
	AS3_SELF(self);
	self->framesJump = (-1);
}

void Boss4Rush_tapUp(Boss4Rush *self)
{
	AS3_SELF(self);
	Boss4Rush_pressUp((Boss4Rush *)self);
	self->tappedUp = true;
}

void Boss4Rush_tapDown(Boss4Rush *self)
{
	AS3_SELF(self);
	Boss4Rush_pressDown((Boss4Rush *)self);
	self->tappedDown = true;
}

void Boss4Rush_tapRight(Boss4Rush *self)
{
	AS3_SELF(self);
	Boss4Rush_pressRight((Boss4Rush *)self);
	self->tappedRight = true;
}

void Boss4Rush_tapLeft(Boss4Rush *self)
{
	AS3_SELF(self);
	Boss4Rush_pressLeft((Boss4Rush *)self);
	self->tappedLeft = true;
}

void Boss4Rush_update(Boss4Rush *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (!(Player_isParalyzed((Player *)PlayState_player))) {
		Boss4Rush_updateAi((Boss4Rush *)self);
	}
	self->elapsed += FlxG_elapsed;
	Boss4Rush_fixGravity((Boss4Rush *)self);
	if (Boss4Rush_justPressedJump((Boss4Rush *)self) && self->_jumping) {
		Boss4Rush_performGravityJump((Boss4Rush *)self);
	}
	Boss4Rush_checkInput_move((Boss4Rush *)self);
	if (Boss4Rush_justPressedJump((Boss4Rush *)self)) {
		if (self->_hidingInShell) {
			Boss4Rush_hideInShell((Boss4Rush *)self, false);
		}
		if (!self->_jumping) {
			Boss4Rush_doJump((Boss4Rush *)self);
		}
	}
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self, (FlxObject *)PlayState_solidItems);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_playerBulletGroups, (FlxObject *)self->_bulletGroups, any_fn(self, (void *)Boss4Rush_overlapPlayerBulletBoss4Bullet));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_player, (FlxObject *)self->_bulletGroups, any_fn(self, (void *)Boss4Rush_overlapPlayerBoss4Bullet));
	Boss4Rush_attack((Boss4Rush *)self);
	if (self->framesUp > 0) {
		++self->framesUp;
	}
	if (self->framesDown > 0) {
		++self->framesDown;
	}
	if (self->framesLeft > 0) {
		++self->framesLeft;
	}
	if (self->framesRight > 0) {
		++self->framesRight;
	}
	if (self->framesJump > 0) {
		++self->framesJump;
	}
	SUPER(Boss_update((Boss *)self));
}

void Boss4Rush_hitLeft(Boss4Rush *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->_justHitHeadOrWall = true;
	SUPER(FlxObject_hitLeft((FlxObject *)self, param1, param2));
}

void Boss4Rush_hitRight(Boss4Rush *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->_justHitHeadOrWall = true;
	SUPER(FlxObject_hitRight((FlxObject *)self, param1, param2));
}

void Boss4Rush_moveSnailCheckBounds(Boss4Rush *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = param2;
	if (param2 < 0) {
		param2 = WorldMap_findFirstNotSolidTop((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param2);
	} else if (param2 > 0) {
		param2 = WorldMap_findFirstNotSolidBottom((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param2);
	}
	self->y += param2;
	if (param1 < 0) {
		param1 = WorldMap_findFirstNotSolidLeft((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param1);
	} else if (param1 > 0) {
		param1 = WorldMap_findFirstNotSolidRight((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param1);
	}
	self->x += param1;
	param2 = (int32_t)(uint32_t)(((int64_t)_loc3_ - param2));
	if (param2 < 0) {
		param2 = WorldMap_findFirstNotSolidTop((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param2);
	} else if (param2 > 0) {
		param2 = WorldMap_findFirstNotSolidBottom((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param2);
	}
	self->y += param2;
}

void Boss4Rush_hitBottom(Boss4Rush *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->_justHitHeadOrWall = false;
	SUPER(FlxObject_hitBottom((FlxObject *)self, param1, param2));
}

void Boss4Rush_hitTop(Boss4Rush *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->_justHitHeadOrWall = true;
	SUPER(FlxObject_hitTop((FlxObject *)self, param1, param2));
}

void Boss4Rush_destroy(Boss4Rush *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc1_ = NULL;
	AS3_STORE_FIELD(Boss4BulletGroups *, self, self->_bulletGroups, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_hasWeapon, NULL);
	for (_l1 = any_keys(any_obj(self->_shadowBall)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&Boss4Rush_class, any_obj(self->_shadowBall), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->_shadowBall, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Boss4Rush_overlapPlayerBulletBoss4Bullet(Boss4Rush *self, FlxObject *param1, FlxObject *param2)
{
	PlayerBullet *_loc3_ = NULL;
	Boss4Bullet *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &PlayerBullet_class) && as3_is((void *)param2, &Boss4Bullet_class)) {
		_loc3_ = AS3_AS((void *)param1, PlayerBullet);
		_loc4_ = AS3_AS((void *)param2, Boss4Bullet);
		V_Boss4Bullet_hitPlayerBullet(_loc4_, _loc3_);
	}
}

void Boss4Rush_setGravityDir(Boss4Rush *self, int32_t param1)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	self->_gravityDir = AS3_UINT(param1);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_DOWN) ? 0 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 1 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_UP) ? 2 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_LEFT) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxPoint *, self->acceleration)->x = 0;
		AS3_NN(FlxPoint *, self->acceleration)->y = (Number)(self->_gravity);
		AS3_NN(FlxPoint *, self->drag)->x = ((Number)self->_runSpeed * 200);
		AS3_NN(FlxPoint *, self->drag)->y = 0;
		break;
	case 1:
		AS3_NN(FlxPoint *, self->acceleration)->x = (Number)(self->_gravity);
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		AS3_NN(FlxPoint *, self->drag)->y = ((Number)self->_runSpeed * 200);
		AS3_NN(FlxPoint *, self->drag)->x = 0;
		break;
	case 2:
		AS3_NN(FlxPoint *, self->acceleration)->x = 0;
		AS3_NN(FlxPoint *, self->acceleration)->y = (-(Number)self->_gravity);
		AS3_NN(FlxPoint *, self->drag)->x = ((Number)self->_runSpeed * 200);
		AS3_NN(FlxPoint *, self->drag)->y = 0;
		break;
	case 3:
		AS3_NN(FlxPoint *, self->acceleration)->x = (-(Number)self->_gravity);
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		AS3_NN(FlxPoint *, self->drag)->y = ((Number)self->_runSpeed * 200);
		AS3_NN(FlxPoint *, self->drag)->x = 0;
		;
	}
}

void Boss4Rush_hideInShell(Boss4Rush *self, bool param1)
{
	AS3_SELF(self);
	self->_hidingInShell = param1;
	Boss4Rush_setFaceDir((Boss4Rush *)self, self->_faceDir, true);
}

void Boss4Rush_overlapPlayerBoss4Bullet(Boss4Rush *self, FlxObject *param1, FlxObject *param2)
{
	Player *_loc3_ = NULL;
	Boss4Bullet *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (as3_is((void *)param1, &Player_class) && as3_is((void *)param2, &Boss4Bullet_class)) {
		_loc3_ = AS3_AS((void *)param1, Player);
		_loc4_ = AS3_AS((void *)param2, Boss4Bullet);
		V_EnemyBullet_hitPlayer(_loc4_, _loc3_);
	}
}

void Boss4Rush_fixGravity(Boss4Rush *self)
{
	int _s1;
	uint32_t _t2;
	int _s3;
	uint32_t _t4;
	int _s5;
	uint32_t _t6;
	int _s7;
	uint32_t _t8;
	AS3_SELF(self);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_DOWN) ? 1 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 3 : -1;
	switch (_s1) {
	case 0:
		self->_jumping = (AS3_NN(FlxPoint *, self->velocity)->y != 0);
		if (self->_jumping) {
			++self->_fallFrames;
		} else {
			self->_fallFrames = 0;
		}
		if (!self->_hasGravityJump && (self->_fallFrames == 1)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_FLOOR_RIGHT : Boss4Rush_FACE_FLOOR_LEFT), false);
		} else if (((self->_hasGravityJump && (self->_fallFrames == 1)) && Boss4Rush_pressedUp((Boss4Rush *)self)) && Boss4Rush_pressedRight((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_LWALL_UP, false);
			self->y = (self->y - 1);
		} else if (((self->_hasGravityJump && (self->_fallFrames == 1)) && Boss4Rush_pressedUp((Boss4Rush *)self)) && Boss4Rush_pressedLeft((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_RWALL_UP, false);
			self->y = (self->y - 1);
			self->x += 12;
		} else if (((self->_hasGravityJump && !(Boss4Rush_pressedJump((Boss4Rush *)self))) && (self->_fallFrames == 1)) && !(Boss4Rush_pressedUp((Boss4Rush *)self))) {
			_t4 = self->_desiredGravity;
			_s3 = ((int64_t)_t4 == (int64_t)Boss4Rush_GRAV_DOWN) ? 0 : ((int64_t)_t4 == (int64_t)Boss4Rush_GRAV_UP) ? 1 : ((int64_t)_t4 == (int64_t)Boss4Rush_GRAV_LEFT) ? 2 : ((int64_t)_t4 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 3 : -1;
			switch (_s3) {
			case 0:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_FLOOR_RIGHT : Boss4Rush_FACE_FLOOR_LEFT), false);
				break;
			case 1:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_CEIL_RIGHT : Boss4Rush_FACE_CEIL_LEFT), false);
				break;
			case 2:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((self->_mostRecentUpDown == Boss4Rush_DIR_UP) ? Boss4Rush_FACE_LWALL_UP : Boss4Rush_FACE_LWALL_DOWN), false);
				break;
			case 3:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((self->_mostRecentUpDown == Boss4Rush_DIR_UP) ? Boss4Rush_FACE_RWALL_UP : Boss4Rush_FACE_RWALL_DOWN), false);
				;
			}
		}
		break;
	case 1:
		if (((!self->_jumping && (AS3_NN(FlxPoint *, self->velocity)->y > 0)) && Boss4Rush_pressedDown((Boss4Rush *)self)) && !self->_justHitHeadOrWall) {
			if ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) && Boss4Rush_pressedRight((Boss4Rush *)self)) {
				Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_LWALL_DOWN, false);
				AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->_runSpeed);
				self->y -= 11;
			} else if ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) && Boss4Rush_pressedLeft((Boss4Rush *)self)) {
				Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_RWALL_DOWN, false);
				AS3_NN(FlxPoint *, self->velocity)->x = (Number)(self->_runSpeed);
				self->x += 15;
				self->y -= 11;
			}
			break;
		}
		self->_jumping = (AS3_NN(FlxPoint *, self->velocity)->y != 0);
		if (self->_jumping) {
			++self->_fallFrames;
		} else {
			self->_fallFrames = 0;
		}
		if (self->_fallFrames == 1) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_FLOOR_RIGHT : Boss4Rush_FACE_FLOOR_LEFT), false);
		}
		break;
	case 2:
		self->_jumping = (AS3_NN(FlxPoint *, self->velocity)->x != 0);
		if (self->_jumping) {
			++self->_fallFrames;
		} else {
			self->_fallFrames = 0;
		}
		if (!self->_hasGravityJump && (self->_fallFrames == 1)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_LEFT, false);
			self->y += 13;
		} else if (((self->_hasGravityJump && (self->_fallFrames == 1)) && Boss4Rush_pressedUp((Boss4Rush *)self)) && Boss4Rush_pressedLeft((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_LEFT, false);
			self->y += 13;
		} else if (((self->_hasGravityJump && (self->_fallFrames == 1)) && Boss4Rush_pressedDown((Boss4Rush *)self)) && Boss4Rush_pressedLeft((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_CEIL_LEFT, false);
			self->y += 1;
		} else if (((self->_hasGravityJump && !(Boss4Rush_pressedJump((Boss4Rush *)self))) && (self->_fallFrames == 1)) && !(Boss4Rush_pressedLeft((Boss4Rush *)self))) {
			_t6 = self->_desiredGravity;
			_s5 = ((int64_t)_t6 == (int64_t)Boss4Rush_GRAV_DOWN) ? 0 : ((int64_t)_t6 == (int64_t)Boss4Rush_GRAV_UP) ? 1 : ((int64_t)_t6 == (int64_t)Boss4Rush_GRAV_LEFT) ? 2 : ((int64_t)_t6 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 3 : -1;
			switch (_s5) {
			case 0:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_FLOOR_RIGHT : Boss4Rush_FACE_FLOOR_LEFT), false);
				break;
			case 1:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_CEIL_RIGHT : Boss4Rush_FACE_CEIL_LEFT), false);
				break;
			case 2:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((self->_mostRecentUpDown == Boss4Rush_DIR_UP) ? Boss4Rush_FACE_LWALL_UP : Boss4Rush_FACE_LWALL_DOWN), false);
				break;
			case 3:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((self->_mostRecentUpDown == Boss4Rush_DIR_UP) ? Boss4Rush_FACE_RWALL_UP : Boss4Rush_FACE_RWALL_DOWN), false);
				;
			}
		}
		break;
	case 3:
		self->_jumping = (AS3_NN(FlxPoint *, self->velocity)->x != 0);
		if (self->_jumping) {
			++self->_fallFrames;
		} else {
			self->_fallFrames = 0;
		}
		if (!self->_hasGravityJump && self->_jumping) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_RIGHT, false);
			self->x -= 6;
			self->y += 13;
		} else if (((self->_hasGravityJump && (self->_fallFrames == 1)) && Boss4Rush_pressedUp((Boss4Rush *)self)) && Boss4Rush_pressedRight((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_RIGHT, false);
			self->x -= 6;
			self->y += 13;
		} else if (((self->_hasGravityJump && (self->_fallFrames == 1)) && Boss4Rush_pressedDown((Boss4Rush *)self)) && Boss4Rush_pressedRight((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_CEIL_RIGHT, false);
			self->x -= 6;
			self->y += 1;
		} else if (((self->_hasGravityJump && !(Boss4Rush_pressedJump((Boss4Rush *)self))) && (self->_fallFrames == 1)) && !(Boss4Rush_pressedRight((Boss4Rush *)self))) {
			self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_RIGHT);
			_t8 = self->_desiredGravity;
			_s7 = ((int64_t)_t8 == (int64_t)Boss4Rush_GRAV_DOWN) ? 0 : ((int64_t)_t8 == (int64_t)Boss4Rush_GRAV_UP) ? 1 : ((int64_t)_t8 == (int64_t)Boss4Rush_GRAV_LEFT) ? 2 : ((int64_t)_t8 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 3 : -1;
			switch (_s7) {
			case 0:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_FLOOR_RIGHT : Boss4Rush_FACE_FLOOR_LEFT), false);
				break;
			case 1:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_CEIL_RIGHT : Boss4Rush_FACE_CEIL_LEFT), false);
				break;
			case 2:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((self->_mostRecentUpDown == Boss4Rush_DIR_UP) ? Boss4Rush_FACE_LWALL_UP : Boss4Rush_FACE_LWALL_DOWN), false);
				break;
			case 3:
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((self->_mostRecentUpDown == Boss4Rush_DIR_UP) ? Boss4Rush_FACE_RWALL_UP : Boss4Rush_FACE_RWALL_DOWN), false);
				;
			}
		}
		;
	}
}

void Boss4Rush_doJump(Boss4Rush *self)
{
	AS3_SELF(self);
	Boss4Rush_hideInShell((Boss4Rush *)self, false);
	Sfx_playJump1();
	Boss4Rush_doGravityJump((Boss4Rush *)self);
}

void Boss4Rush_doGravityJump(Boss4Rush *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_DOWN) ? 1 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxPoint *, self->velocity)->y = self->_jumpPower;
		break;
	case 1:
		AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->_jumpPower);
		break;
	case 2:
		AS3_NN(FlxPoint *, self->velocity)->x = self->_jumpPower;
		break;
	case 3:
		AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->_jumpPower);
		;
	}
}

void Boss4Rush_setFaceDirHiding(Boss4Rush *self, int32_t param1)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = self->_faceDir;
	_s1 = (_t2 == Boss4Rush_FACE_FLOOR_LEFT) ? 0 : (_t2 == Boss4Rush_FACE_FLOOR_RIGHT) ? 1 : (_t2 == Boss4Rush_FACE_CEIL_LEFT) ? 2 : (_t2 == Boss4Rush_FACE_CEIL_RIGHT) ? 3 : (_t2 == Boss4Rush_FACE_RWALL_UP) ? 4 : (_t2 == Boss4Rush_FACE_RWALL_DOWN) ? 5 : (_t2 == Boss4Rush_FACE_LWALL_UP) ? 6 : (_t2 == Boss4Rush_FACE_LWALL_DOWN) ? 7 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 13));
		self->width = (Number)(((int64_t)((int64_t)32 - 13) - 7));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)16 + 6));
		self->height = (Number)(((int64_t)16 - 6));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_DOWN);
		Boss4Rush_playAnim((Boss4Rush *)self, "floor_right_hide");
		self->_hideOfsX = 9;
		self->x += self->_hideOfsX;
		self->_hideOfsY = 4;
		self->y += self->_hideOfsY;
		break;
	case 1:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 7));
		self->width = (Number)(((int64_t)((int64_t)32 - 7) - 13));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)16 + 6));
		self->height = (Number)(((int64_t)16 - 6));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_DOWN);
		self->_hideOfsX = 3;
		self->x += self->_hideOfsX;
		self->_hideOfsY = 4;
		self->y += self->_hideOfsY;
		Boss4Rush_playAnim((Boss4Rush *)self, "floor_right_hide");
		break;
	case 2:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 13));
		self->width = (Number)(((int64_t)((int64_t)32 - 13) - 7));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 0));
		self->height = (Number)(((int64_t)16 - 6));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_UP);
		Boss4Rush_playAnim((Boss4Rush *)self, "ceil_right_hide");
		self->_hideOfsX = 9;
		self->x += self->_hideOfsX;
		break;
	case 3:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 7));
		self->width = (Number)(((int64_t)((int64_t)32 - 7) - 13));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 0));
		self->height = (Number)(((int64_t)16 - 6));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_UP);
		Boss4Rush_playAnim((Boss4Rush *)self, "ceil_right_hide");
		self->_hideOfsX = 3;
		self->x += self->_hideOfsX;
		break;
	case 4:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 13));
		self->height = (Number)(((int64_t)((int64_t)32 - 13) - 7));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)16 + 6));
		self->width = (Number)(((int64_t)16 - 6));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_RIGHT);
		Boss4Rush_playAnim((Boss4Rush *)self, "rwall_up_hide");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		self->_hideOfsY = 9;
		self->y += self->_hideOfsY;
		self->_hideOfsX = 3;
		self->x += self->_hideOfsX;
		break;
	case 5:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 7));
		self->height = (Number)(((int64_t)((int64_t)32 - 7) - 13));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)16 + 6));
		self->width = (Number)(((int64_t)16 - 6));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_RIGHT);
		Boss4Rush_playAnim((Boss4Rush *)self, "rwall_down_hide");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		self->_hideOfsY = 3;
		self->y += self->_hideOfsY;
		self->_hideOfsX = 3;
		self->x += self->_hideOfsX;
		break;
	case 6:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 13));
		self->height = (Number)(((int64_t)((int64_t)32 - 13) - 7));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 0));
		self->width = (Number)(((int64_t)16 - 6));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_LEFT);
		Boss4Rush_playAnim((Boss4Rush *)self, "rwall_up_hide");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		self->_hideOfsY = 9;
		self->y += self->_hideOfsY;
		break;
	case 7:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 7));
		self->height = (Number)(((int64_t)((int64_t)32 - 7) - 13));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 0));
		self->width = (Number)(((int64_t)16 - 6));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_LEFT);
		Boss4Rush_playAnim((Boss4Rush *)self, "rwall_down_hide");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		self->_hideOfsY = 3;
		self->y += self->_hideOfsY;
		;
	}
}

void Boss4Rush_setFaceDirNotHiding(Boss4Rush *self, int32_t param1)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = self->_faceDir;
	_s1 = (_t2 == Boss4Rush_FACE_FLOOR_LEFT) ? 0 : (_t2 == Boss4Rush_FACE_FLOOR_RIGHT) ? 1 : (_t2 == Boss4Rush_FACE_CEIL_LEFT) ? 2 : (_t2 == Boss4Rush_FACE_CEIL_RIGHT) ? 3 : (_t2 == Boss4Rush_FACE_RWALL_UP) ? 4 : (_t2 == Boss4Rush_FACE_RWALL_DOWN) ? 5 : (_t2 == Boss4Rush_FACE_LWALL_UP) ? 6 : (_t2 == Boss4Rush_FACE_LWALL_DOWN) ? 7 : -1;
	switch (_s1) {
	case 0:
	case 1:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 4));
		self->width = (Number)(((int64_t)((int64_t)32 - 4) - 4));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)16 + 3));
		self->height = (Number)(((int64_t)16 - 3));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_DOWN);
		Boss4Rush_playAnim((Boss4Rush *)self, "floor_right_move");
		break;
	case 2:
	case 3:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 4));
		self->width = (Number)(((int64_t)((int64_t)32 - 4) - 4));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 0));
		self->height = (Number)(((int64_t)16 - 3));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_UP);
		Boss4Rush_playAnim((Boss4Rush *)self, "ceil_right_move");
		break;
	case 4:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 4));
		self->height = (Number)(((int64_t)32 - 8));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)16 + 3));
		self->width = (Number)(((int64_t)16 - 3));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_RIGHT);
		Boss4Rush_playAnim((Boss4Rush *)self, "rwall_up_move");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		break;
	case 5:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 4));
		self->height = (Number)(((int64_t)32 - 8));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)16 + 3));
		self->width = (Number)(((int64_t)16 - 3));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_RIGHT);
		Boss4Rush_playAnim((Boss4Rush *)self, "rwall_down_move");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		break;
	case 6:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 4));
		self->height = (Number)(((int64_t)32 - 8));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 0));
		self->width = (Number)(((int64_t)16 - 3));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_LEFT);
		Boss4Rush_playAnim((Boss4Rush *)self, "rwall_up_move");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		break;
	case 7:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 4));
		self->height = (Number)(((int64_t)32 - 8));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 0));
		self->width = (Number)(((int64_t)16 - 3));
		Boss4Rush_setGravityDir((Boss4Rush *)self, Boss4Rush_GRAV_LEFT);
		Boss4Rush_playAnim((Boss4Rush *)self, "rwall_down_move");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		;
	}
}

void Boss4Rush_setFaceDir(Boss4Rush *self, int32_t param1, bool param2)
{
	AS3_SELF(self);
	if ((self->_faceDir == param1) && !param2) {
		return;
	}
	self->_faceDir = param1;
	self->x -= self->_hideOfsX;
	self->_hideOfsX = 0;
	self->y -= self->_hideOfsY;
	self->_hideOfsY = 0;
	if (self->_hidingInShell) {
		Boss4Rush_setFaceDirHiding((Boss4Rush *)self, self->_faceDir);
	} else {
		Boss4Rush_setFaceDirNotHiding((Boss4Rush *)self, self->_faceDir);
	}
}

void Boss4Rush_attack(Boss4Rush *self)
{
	int32_t _loc2_ = 0;
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	Boss4Bullet *_loc1_ = NULL;
	int _s1;
	uint32_t _t2;
	int _s3;
	int32_t _t4;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	self->_weaponTimeout -= FlxG_elapsed;
	if (self->_weaponTimeout > 0) {
		return;
	}
	if (!self->_isAttacking) {
		return;
	}
	if (self->_hidingInShell) {
		Boss4Rush_hideInShell((Boss4Rush *)self, false);
	}
	_loc1_ = Boss4BulletGroups_getBullet((Boss4BulletGroups *)self->_bulletGroups, self->_currentWeapon);
	if (_loc1_ != NULL) {
		_loc2_ = (-1);
		if (self->_jumping) {
			_loc3_ = LIST(any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1));
		} else if (self->_currentWeapon == Boss4Rush_WEAPON_PEA_SHOOTER) {
			_t2 = self->_gravityDir;
			_s1 = ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_LEFT) ? 0 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 1 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_UP) ? 2 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_DOWN) ? 3 : -1;
			switch (_s1) {
			case 0:
				_loc3_ = LIST(any_num(1), any_num(1), any_num(1), any_num(0), any_num(0), any_num(0), any_num(1), any_num(1));
				break;
			case 1:
				_loc3_ = LIST(any_num(0), any_num(0), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(0));
				break;
			case 2:
				_loc3_ = LIST(any_num(1), any_num(0), any_num(0), any_num(0), any_num(1), any_num(1), any_num(1), any_num(1));
				break;
			case 3:
				_loc3_ = LIST(any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(0), any_num(0), any_num(0));
				;
			}
		} else {
			_loc3_ = LIST(any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1));
		}
		if ((Boss4Rush_pressedUp((Boss4Rush *)self) && Boss4Rush_pressedLeft((Boss4Rush *)self)) && any_to_bool(List_get(_loc3_, 3))) {
			_loc2_ = 3;
		} else if ((Boss4Rush_pressedUp((Boss4Rush *)self) && Boss4Rush_pressedRight((Boss4Rush *)self)) && any_to_bool(List_get(_loc3_, 1))) {
			_loc2_ = 1;
		} else if ((Boss4Rush_pressedDown((Boss4Rush *)self) && Boss4Rush_pressedLeft((Boss4Rush *)self)) && any_to_bool(List_get(_loc3_, 5))) {
			_loc2_ = 5;
		} else if ((Boss4Rush_pressedDown((Boss4Rush *)self) && Boss4Rush_pressedRight((Boss4Rush *)self)) && any_to_bool(List_get(_loc3_, 7))) {
			_loc2_ = 7;
		} else if (Boss4Rush_pressedUp((Boss4Rush *)self) && any_to_bool(List_get(_loc3_, 2))) {
			_loc2_ = 2;
		} else if (Boss4Rush_pressedDown((Boss4Rush *)self) && any_to_bool(List_get(_loc3_, 6))) {
			_loc2_ = 6;
		} else if (Boss4Rush_pressedLeft((Boss4Rush *)self) && any_to_bool(List_get(_loc3_, 4))) {
			_loc2_ = 4;
		} else if (Boss4Rush_pressedRight((Boss4Rush *)self) && any_to_bool(List_get(_loc3_, 0))) {
			_loc2_ = 0;
		}
		if (_loc2_ == (-1)) {
			_t4 = self->_faceDir;
			_s3 = (_t4 == Boss4Rush_FACE_FLOOR_LEFT) ? 0 : (_t4 == Boss4Rush_FACE_CEIL_LEFT) ? 1 : (_t4 == Boss4Rush_FACE_FLOOR_RIGHT) ? 2 : (_t4 == Boss4Rush_FACE_CEIL_RIGHT) ? 3 : (_t4 == Boss4Rush_FACE_RWALL_UP) ? 4 : (_t4 == Boss4Rush_FACE_LWALL_UP) ? 5 : (_t4 == Boss4Rush_FACE_RWALL_DOWN) ? 6 : (_t4 == Boss4Rush_FACE_LWALL_DOWN) ? 7 : -1;
			switch (_s3) {
			case 0:
				_loc2_ = 4;
				break;
			case 1:
				_loc2_ = 4;
				break;
			case 2:
				_loc2_ = 0;
				break;
			case 3:
				_loc2_ = 0;
				break;
			case 4:
				_loc2_ = 2;
				break;
			case 5:
				_loc2_ = 2;
				break;
			case 6:
				_loc2_ = 6;
				break;
			case 7:
				_loc2_ = 6;
				;
			}
		}
		_loc4_ = LIST(any_num(0), any_num(40), any_num(90), any_num(140), any_num(180), any_num((-140)), any_num((-90)), any_num((-40)));
		_loc5_ = AS3_INT(any_to_num(List_get(_loc4_, _loc2_)));
		_loc6_ = AS3_INT(((Number)(any_to_num(List_get(Boss4Rush_WEAPON_SPEED, self->_currentWeapon))) / self->_turboMultiplier));
		_loc7_ = AS3_INT((cos(((Number)(_loc5_ * Math_PI) / 180)) * _loc6_));
		_loc8_ = AS3_INT(((-(sin(((Number)(_loc5_ * Math_PI) / 180)))) * _loc6_));
		V_EnemyBullet_shoot(_loc1_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), _loc7_, _loc8_, 1.6);
		self->_weaponTimeout = (any_to_num(List_get(Boss4Rush_WEAPON_TIMEOUTS, self->_currentWeapon)) * self->_turboMultiplier);
	}
}

bool Boss4Rush_justPressedDown(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesDown == 1);
	return false;
}

bool Boss4Rush_justPressedLeft(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesLeft == 1);
	return false;
}

bool Boss4Rush_justPressedUp(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesUp == 1);
	return false;
}

bool Boss4Rush_justPressedRight(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesRight == 1);
	return false;
}

bool Boss4Rush_justPressedJump(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesJump == 1);
	return false;
}

bool Boss4Rush_pressedDown(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesDown > 0);
	return false;
}

bool Boss4Rush_pressedLeft(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesLeft > 0);
	return false;
}

bool Boss4Rush_pressedUp(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesUp > 0);
	return false;
}

bool Boss4Rush_pressedRight(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesRight > 0);
	return false;
}

bool Boss4Rush_pressedJump(Boss4Rush *self)
{
	AS3_SELF(self);
	return (self->framesJump > 0);
	return false;
}

void Boss4Rush_touch(Boss4Rush *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Boss_touch((Boss *)self, param1));
}

void Boss4Rush_performGravityJump(Boss4Rush *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_DOWN) ? 0 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_UP) ? 1 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 2 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_LEFT) ? 3 : -1;
	switch (_s1) {
	case 0:
		if ((((!(Boss4Rush_pressedLeft((Boss4Rush *)self)) && !(Boss4Rush_pressedRight((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_UP))) && Boss4Rush_pressedUp((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_CEIL_RIGHT : Boss4Rush_FACE_CEIL_LEFT), false);
			self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_UP);
		} else if ((((!(Boss4Rush_pressedDown((Boss4Rush *)self)) && !(Boss4Rush_pressedUp((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_RIGHT))) && Boss4Rush_pressedRight((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_RWALL_UP, false);
			self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_RIGHT);
		} else if ((((!(Boss4Rush_pressedDown((Boss4Rush *)self)) && !(Boss4Rush_pressedUp((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_LEFT))) && Boss4Rush_pressedLeft((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_LWALL_UP, false);
			self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_LEFT);
		}
		break;
	case 1:
		if ((((!(Boss4Rush_pressedDown((Boss4Rush *)self)) && !(Boss4Rush_pressedUp((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_RIGHT))) && Boss4Rush_pressedRight((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_RWALL_DOWN, false);
			self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_RIGHT);
		} else if ((((!(Boss4Rush_pressedDown((Boss4Rush *)self)) && !(Boss4Rush_pressedUp((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_LEFT))) && Boss4Rush_pressedLeft((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_LWALL_DOWN, false);
			self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_LEFT);
		} else if (Boss4Rush_pressedDown((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Boss4Rush_FACE_FLOOR_RIGHT : Boss4Rush_FACE_FLOOR_LEFT), false);
			self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_DOWN);
		}
		break;
	case 2:
		if ((((!(Boss4Rush_pressedLeft((Boss4Rush *)self)) && !(Boss4Rush_pressedRight((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_UP))) && Boss4Rush_pressedUp((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_CEIL_RIGHT, false);
			self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_UP);
		} else if (!(((((!(Boss4Rush_pressedDown((Boss4Rush *)self)) && !(Boss4Rush_pressedUp((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_RIGHT))) && Boss4Rush_pressedRight((Boss4Rush *)self)))) {
			if ((((!(Boss4Rush_pressedDown((Boss4Rush *)self)) && !(Boss4Rush_pressedUp((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_LEFT))) && Boss4Rush_pressedLeft((Boss4Rush *)self)) {
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((self->_faceDir == Boss4Rush_FACE_RWALL_UP) ? Boss4Rush_FACE_LWALL_UP : Boss4Rush_FACE_LWALL_DOWN), false);
				self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_LEFT);
			} else {
				Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_RIGHT, false);
				self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_DOWN);
			}
		}
		break;
	case 3:
		if ((((!(Boss4Rush_pressedLeft((Boss4Rush *)self)) && !(Boss4Rush_pressedRight((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_UP))) && Boss4Rush_pressedUp((Boss4Rush *)self)) {
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_CEIL_LEFT, false);
			self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_UP);
		} else if (!(((((!(Boss4Rush_pressedDown((Boss4Rush *)self)) && !(Boss4Rush_pressedUp((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_LEFT))) && Boss4Rush_pressedLeft((Boss4Rush *)self)))) {
			if ((((!(Boss4Rush_pressedDown((Boss4Rush *)self)) && !(Boss4Rush_pressedUp((Boss4Rush *)self))) || (self->_mostRecentDir == Boss4Rush_DIR_RIGHT))) && Boss4Rush_pressedRight((Boss4Rush *)self)) {
				Boss4Rush_setFaceDir((Boss4Rush *)self, ((self->_faceDir == Boss4Rush_FACE_LWALL_UP) ? Boss4Rush_FACE_RWALL_UP : Boss4Rush_FACE_RWALL_DOWN), false);
				self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_RIGHT);
			} else {
				Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_LEFT, false);
				self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_DOWN);
			}
		}
		;
	}
	self->_desiredGravity = AS3_UINT(Boss4Rush_GRAV_DOWN);
}

void Boss4Rush_checkInput_move(Boss4Rush *self)
{
	bool _loc1_ = false;
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	if (Boss4Rush_justPressedUp((Boss4Rush *)self)) {
		self->_mostRecentDir = Boss4Rush_DIR_UP;
		self->_mostRecentUpDown = Boss4Rush_DIR_UP;
	}
	if (Boss4Rush_justPressedDown((Boss4Rush *)self)) {
		self->_mostRecentDir = Boss4Rush_DIR_DOWN;
		self->_mostRecentUpDown = Boss4Rush_DIR_DOWN;
	}
	if (Boss4Rush_justPressedLeft((Boss4Rush *)self)) {
		self->_mostRecentDir = Boss4Rush_DIR_LEFT;
		self->_mostRecentLeftRight = Boss4Rush_DIR_LEFT;
	}
	if (Boss4Rush_justPressedRight((Boss4Rush *)self)) {
		self->_mostRecentDir = Boss4Rush_DIR_RIGHT;
		self->_mostRecentLeftRight = Boss4Rush_DIR_RIGHT;
	}
	_loc1_ = ((self->_hidingInShell && !self->_jumping) && !self->_hasRoll);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_DOWN) ? 1 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Boss4Rush_GRAV_RIGHT) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxPoint *, self->acceleration)->x = 0;
		if (Boss4Rush_pressedLeft((Boss4Rush *)self)) {
			if (_loc1_) {
				Boss4Rush_hideInShell((Boss4Rush *)self, false);
			}
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->_runSpeed);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_CEIL_LEFT, false);
		} else if (Boss4Rush_pressedRight((Boss4Rush *)self)) {
			if (_loc1_) {
				Boss4Rush_hideInShell((Boss4Rush *)self, false);
			}
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			AS3_NN(FlxPoint *, self->velocity)->x = (Number)(self->_runSpeed);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_CEIL_RIGHT, false);
		}
		break;
	case 1:
		AS3_NN(FlxPoint *, self->acceleration)->x = 0;
		if (Boss4Rush_pressedLeft((Boss4Rush *)self)) {
			if (_loc1_) {
				Boss4Rush_hideInShell((Boss4Rush *)self, false);
			}
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)self->_runSpeed);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_LEFT, false);
		} else if (Boss4Rush_pressedRight((Boss4Rush *)self)) {
			if (_loc1_) {
				Boss4Rush_hideInShell((Boss4Rush *)self, false);
			}
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			AS3_NN(FlxPoint *, self->velocity)->x = (Number)(self->_runSpeed);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_FLOOR_RIGHT, false);
		}
		break;
	case 2:
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		if (Boss4Rush_pressedUp((Boss4Rush *)self)) {
			if (_loc1_) {
				Boss4Rush_hideInShell((Boss4Rush *)self, false);
			}
			AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->_runSpeed);
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_LWALL_UP, false);
		} else if (Boss4Rush_pressedDown((Boss4Rush *)self)) {
			if (_loc1_) {
				Boss4Rush_hideInShell((Boss4Rush *)self, false);
			}
			AS3_NN(FlxPoint *, self->velocity)->y = (Number)(self->_runSpeed);
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_LWALL_DOWN, false);
		}
		break;
	case 3:
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		if (Boss4Rush_pressedUp((Boss4Rush *)self)) {
			if (_loc1_) {
				Boss4Rush_hideInShell((Boss4Rush *)self, false);
			}
			AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)self->_runSpeed);
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_RWALL_UP, false);
		} else if (Boss4Rush_pressedDown((Boss4Rush *)self)) {
			if (_loc1_) {
				Boss4Rush_hideInShell((Boss4Rush *)self, false);
			}
			AS3_NN(FlxPoint *, self->velocity)->y = (Number)(self->_runSpeed);
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			Boss4Rush_setFaceDir((Boss4Rush *)self, Boss4Rush_FACE_RWALL_DOWN, false);
		}
		;
	}
}

void Boss4Rush_playAnim(Boss4Rush *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_lastAnim, param1);
	FlxSprite_play((FlxSprite *)self, AS3_CAT(self->_snailTypePrefix, param1), false);
}

void Boss4Rush_kill(Boss4Rush *self)
{
	AS3_SELF(self);
	SUPER(Boss_kill((Boss *)self));
	if ((self->_hp <= 0) && !(AS3_NN(Player *, PlayState_player)->dead)) {
		FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Boss4RushSecondForm_new(AS3_INT(self->_originX), AS3_INT(self->_originY)), false);
		FlxGroup_add((FlxGroup *)PlayState_sprites, (FlxObject *)QueuedExplosion_new(AS3_INT(self->x), AS3_INT(self->y), false), false);
	} else {
		(Music_inited ? (void)0 : Music_static_init()), Music_playBoss1();
	}
	Boss4BulletGroups_destroyAll((Boss4BulletGroups *)self->_bulletGroups);
	EnemyBulletPool_destroyAll((EnemyBulletPool *)PlayState_enemyBulletPool);
	self->dead = true;
	self->exists = false;
	self->active = false;
	self->visible = false;
}

void Boss4Rush_hurt(Boss4Rush *self, Number param1)
{
	AS3_SELF(self);
	if ((self->_hp <= (self->MAX_HP * 0.4)) && (self->_attackPhase < 1)) {
		self->_bossSpeed += 0.2;
		self->_attackPhase = 1;
		AS3_STORE_FIELD(const char *, self, self->_snailTypePrefix, "snail2_");
		Boss4Rush_playAnim((Boss4Rush *)self, self->_lastAnim);
	}
	SUPER(Boss_hurt((Boss *)self, param1));
}

bool Boss4Rush_inited;
void Boss4Rush_static_init(void)
{
	if (Boss4Rush_inited)
		return;
	Boss4Rush_inited = true;
	Boss_static_init();
	Boss4Rush_MODE_NAME = LIST(any_str("INTRO"), any_str("ATTACK"), any_str("MOVE"), any_str("TELEPORT"), any_str("STRAFE"));
	Boss4Rush_DECISION_TABLE = List_ofNums(_table7, 100);
	Boss4Rush_dirName = LIST(any_str("floor left"), any_str("floor right"), any_str("ceil left"), any_str("ceil right"), any_str("rwall up"), any_str("rwall down"), any_str("lwall up"), any_str("lwall down"));
	Boss4Rush_WEAPON_TIMEOUTS = LIST(any_num(0.1), any_num(0.3), any_num(0.205));
	Boss4Rush_WEAPON_SPEED = LIST(any_num(280), any_num(330), any_num(100));
}

