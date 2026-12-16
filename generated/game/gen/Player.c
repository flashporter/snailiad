/* Player.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Player_BOSSRUSH_STARTX = 500;
int32_t Player_BOSSRUSH_STARTY = 135;
int32_t Player_MAX_HELIX_FRAGMENTS = 30;
int32_t Player_MAX_HEART_CONTAINERS = 14;
int32_t Player_GRAV_DOWN = 0;
int32_t Player_GRAV_RIGHT = 1;
int32_t Player_GRAV_UP = 2;
int32_t Player_GRAV_LEFT = 3;
int32_t Player_DIR_DOWN = 0;
int32_t Player_DIR_RIGHT = 1;
int32_t Player_DIR_UP = 2;
int32_t Player_DIR_LEFT = 3;
int32_t Player_FACE_FLOOR_RIGHT = 0;
int32_t Player_FACE_FLOOR_LEFT = 1;
int32_t Player_FACE_CEIL_LEFT = 2;
int32_t Player_FACE_CEIL_RIGHT = 3;
int32_t Player_FACE_RWALL_UP = 4;
int32_t Player_FACE_RWALL_DOWN = 5;
int32_t Player_FACE_LWALL_UP = 6;
int32_t Player_FACE_LWALL_DOWN = 7;
As3List *Player_DIR_NAME;
int32_t Player_DEATHFADE_DELAY = 1000;
int32_t Player_TELEPORT_DELAY = 40;
int32_t Player_REVIVE_DELAY = 2000;
int32_t Player_SPRITE_WIDTH = 32;
int32_t Player_SPRITE_HEIGHT = 32;
int32_t Player_REGULAR_JUMP = 428;
int32_t Player_HIGH_JUMP = 920;
int32_t Player_WEAPON_NONE = (-1);
int32_t Player_WEAPON_PEA_SHOOTER = 0;
int32_t Player_WEAPON_PEA_BOOMERANG = 1;
int32_t Player_WEAPON_PEA_RAINBOW_WAVE = 2;
int32_t Player_SNAILTYPE_NORMAL = 1;
int32_t Player_SNAILTYPE_ICE = 2;
int32_t Player_SNAILTYPE_GRAVITY = 3;
int32_t Player_SNAILTYPE_METAL = 4;
int32_t Player_STARTING_MAX_HEARTS = 3;
const char *Player_ALT_WEAPON_1_KEY = "";
const char *Player_ALT_WEAPON_2_KEY = "";
const char *Player_ALT_WEAPON_3_KEY = "";
const char *Player_ALT_WEAPON_NEXT_KEY = "";
const char *Player_ALT_WEAPON_PREV_KEY = "";
const char *Player_DEFAULT_WEAPON_1_KEY = "ONE";
const char *Player_DEFAULT_WEAPON_2_KEY = "TWO";
const char *Player_DEFAULT_WEAPON_3_KEY = "THREE";
const char *Player_DEFAULT_WEAPON_NEXT_KEY = "PLUS";
const char *Player_DEFAULT_WEAPON_PREV_KEY = "MINUS";
const char *Player_DEFAULT_MAP_KEY = "M";
const char *Player_DEFAULT_JUMP_KEY = "Z";
const char *Player_DEFAULT_SHOOT_KEY = "X";
const char *Player_DEFAULT_STRAFE_KEY = "C";
const char *Player_DEFAULT_ALT_JUMP_KEY = "K";
const char *Player_DEFAULT_ALT_SHOOT_KEY = "J";
const char *Player_DEFAULT_ALT_STRAFE_KEY = "H";
const char *Player_DEFAULT_UP_KEY = "UP";
const char *Player_DEFAULT_LEFT_KEY = "LEFT";
const char *Player_DEFAULT_DOWN_KEY = "DOWN";
const char *Player_DEFAULT_RIGHT_KEY = "RIGHT";
const char *Player_DEFAULT_ALT_UP_KEY = "W";
const char *Player_DEFAULT_ALT_LEFT_KEY = "A";
const char *Player_DEFAULT_ALT_DOWN_KEY = "S";
const char *Player_DEFAULT_ALT_RIGHT_KEY = "D";
const char *Player_WEAPON_1_KEY;
const char *Player_WEAPON_2_KEY;
const char *Player_WEAPON_3_KEY;
const char *Player_WEAPON_NEXT_KEY;
const char *Player_WEAPON_PREV_KEY;
const char *Player_MAP_KEY;
const char *Player_JUMP_KEY;
const char *Player_SHOOT_KEY;
const char *Player_STRAFE_KEY;
const char *Player_ALT_JUMP_KEY;
const char *Player_ALT_SHOOT_KEY;
const char *Player_ALT_STRAFE_KEY;
const char *Player_UP_KEY;
const char *Player_LEFT_KEY;
const char *Player_DOWN_KEY;
const char *Player_RIGHT_KEY;
const char *Player_ALT_UP_KEY;
const char *Player_ALT_LEFT_KEY;
const char *Player_ALT_DOWN_KEY;
const char *Player_ALT_RIGHT_KEY;
Number Player_SLEEP_TIMEOUT = 30;
bool Player_fireToggle = false;
int32_t Player_FIRING_MODE_NORMAL = 0;
int32_t Player_FIRING_MODE_TOGGLE = 1;
int32_t Player_firingMode;

static const GameVT Player_gvt = {
	.FlxObject_update = (void *)Player_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)Player_destroy,
	.FlxObject_kill = (void *)Player_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)Player_hitLeft,
	.FlxObject_hitRight = (void *)Player_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)Player_hitTop,
	.FlxObject_hitBottom = (void *)Player_hitBottom,
	.FlxObject_hurt = (void *)Player_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef Player_gcRefs[] = {
	{(uint16_t)offsetof(Player, velocity), 0},
	{(uint16_t)offsetof(Player, acceleration), 0},
	{(uint16_t)offsetof(Player, drag), 0},
	{(uint16_t)offsetof(Player, maxVelocity), 0},
	{(uint16_t)offsetof(Player, origin), 0},
	{(uint16_t)offsetof(Player, scrollFactor), 0},
	{(uint16_t)offsetof(Player, _point), 0},
	{(uint16_t)offsetof(Player, _rect), 0},
	{(uint16_t)offsetof(Player, _flashPoint), 0},
	{(uint16_t)offsetof(Player, colHullX), 0},
	{(uint16_t)offsetof(Player, colHullY), 0},
	{(uint16_t)offsetof(Player, colVector), 0},
	{(uint16_t)offsetof(Player, colOffsets), 0},
	{(uint16_t)offsetof(Player, offset), 0},
	{(uint16_t)offsetof(Player, scale), 0},
	{(uint16_t)offsetof(Player, blend), 0},
	{(uint16_t)offsetof(Player, _animations), 0},
	{(uint16_t)offsetof(Player, _curAnim), 0},
	{(uint16_t)offsetof(Player, _callback), 1},
	{(uint16_t)offsetof(Player, _flashRect), 0},
	{(uint16_t)offsetof(Player, _flashRect2), 0},
	{(uint16_t)offsetof(Player, _flashPointZero), 0},
	{(uint16_t)offsetof(Player, _pixels), 0},
	{(uint16_t)offsetof(Player, _framePixels), 0},
	{(uint16_t)offsetof(Player, _ct), 0},
	{(uint16_t)offsetof(Player, _mtx), 0},
	{(uint16_t)offsetof(Player, _bbb), 0},
	{(uint16_t)offsetof(Player, WEAPON_TIMEOUTS), 0},
	{(uint16_t)offsetof(Player, WEAPON_SPEED), 0},
	{(uint16_t)offsetof(Player, gameTime), 0},
	{(uint16_t)offsetof(Player, clearTime), 0},
	{(uint16_t)offsetof(Player, _jumpPower), 0},
	{(uint16_t)offsetof(Player, _runSpeed), 0},
	{(uint16_t)offsetof(Player, _maxSpeed), 0},
	{(uint16_t)offsetof(Player, _gravity), 0},
	{(uint16_t)offsetof(Player, _hasWeapon), 0},
	{(uint16_t)offsetof(Player, _hasColdFoot), 0},
	{(uint16_t)offsetof(Player, _hasGravityJump), 0},
	{(uint16_t)offsetof(Player, _hasDevastator), 0},
	{(uint16_t)offsetof(Player, _hasHighJump), 0},
	{(uint16_t)offsetof(Player, _hasGravityShock), 0},
	{(uint16_t)offsetof(Player, _hasShellShield), 0},
	{(uint16_t)offsetof(Player, _hasArmor), 0},
	{(uint16_t)offsetof(Player, _hasTurbo), 0},
	{(uint16_t)offsetof(Player, _snailType), 0},
	{(uint16_t)offsetof(Player, _snailTypePrefix), 0},
	{(uint16_t)offsetof(Player, _bulletGroups), 0},
	{(uint16_t)offsetof(Player, _currentWeapon), 0},
	{(uint16_t)offsetof(Player, _turboMultiplier), 0},
	{(uint16_t)offsetof(Player, _weaponTimeout), 0},
	{(uint16_t)offsetof(Player, _curHp), 0},
	{(uint16_t)offsetof(Player, _maxHp), 0},
	{(uint16_t)offsetof(Player, _helixFragments), 0},
	{(uint16_t)offsetof(Player, bestMainTime), 0},
	{(uint16_t)offsetof(Player, bestHardTime), 0},
	{(uint16_t)offsetof(Player, bestInsaneTime), 0},
	{(uint16_t)offsetof(Player, bestBossRushTime), 0},
};
const As3Class Player_class = {
	"Player", &FlxSprite_class, NULL,
	.gvt = &Player_gvt,
	.gcRefs = Player_gcRefs,
	.gcRefCount = 57,
};

Player *Player_new(PlayerBulletGroups *param1)
{
	if (!Player_inited)
		Player_static_init();
	Player *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Player_class;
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
	self->_cuteLittleSnails = false;
	self->_invincible = false;
	self->_superattack = false;
	self->noCollide = false;
	self->hasSetHpBar = false;
	self->saveOnNextFrame = false;
	self->_slugMode = false;
	self->_justHitSteps = false;
	self->pressedRightSinceJump = false;
	self->pressedLeftSinceJump = false;
	self->cheatsEnabled = false;
	self->_easyMode = false;
	self->_hardMode = false;
	self->_insaneMode = false;
	self->_gravityDir = 0;
	self->_desiredGravity = 0;
	self->_faceDir = 0;
	self->_hidingInShell = false;
	self->_jumping = false;
	self->_fallFrames = 0;
	self->_hideOfsX = 0;
	self->_hideOfsY = 0;
	self->_justHitHeadOrWall = false;
	self->_paralyzed = false;
	AS3_STORE_FIELD(const char *, self, self->_snailTypePrefix, "snail1_");
	self->_mostRecentDir = 0;
	self->_mostRecentUpDown = 0;
	self->_mostRecentLeftRight = 1;
	self->hasSeenIsis = false;
	self->hasSeenHelp = false;
	self->hasWonGame = false;
	self->hasWonHardMode = false;
	self->hasWonInsaneMode = false;
	self->hasWonBossRush = false;
	self->hasFullClear = false;
	self->_sleepTimeout = NAN;
	Player_ctor(self, param1);
	return self;
}

void Player_ctor(Player *self, PlayerBulletGroups *param1)
{
	int32_t _loc5_ = 0;
	SaveData *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	Player *_t1;
	int32_t _t2;
	Player *_t3;
	int32_t _t4;
	Player *_t5;
	Player *_t6;
	Player *_t7;
	Player *_t8;
	Player *_t9;
	Player *_t10;
	Player *_t11;
	Player *_t12;
	Player *_t13;
	Player *_t14;
	Player *_t15;
	Player *_t16;
	Player *_t17;
	Player *_t18;
	Player *_t19;
	Player *_t20;
	Player *_t21;
	Player *_t22;
	Player *_t23;
	Player *_t24;
	Player *_t25;
	Player *_t26;
	Player *_t27;
	int32_t _t28;
	int32_t _t29;
	As3List *_t30;
	As3List *_t31;
	Player *_t32;
	Player *_t33;
	Player *_t34;
	Player *_t35;
	Player *_t36;
	const void *_t37;
	const void *_t38;
	const void *_t39;
	As3List *_t40;
	int32_t _t41;
	Player *_t42;
	Player *_t43;
	As3List *_t44;
	bool _t45;
	As3List *_t46;
	bool _t47;
	As3List *_t48;
	bool _t49;
	As3List *_t50;
	bool _t51;
	const char *_t52;
	const char *_t53;
	const char *_t54;
	const char *_t55;
	const char *_t56;
	const char *_t57;
	const char *_t58;
	const char *_t59;
	const char *_t60;
	AS3_STORE_FIELD(As3List *, self, self->WEAPON_TIMEOUTS, LIST(any_num(0.085), any_num(0.3), any_num(0.17)));
	AS3_STORE_FIELD(As3List *, self, self->WEAPON_SPEED, LIST(any_num(370), any_num(330), any_num(60)));
	AS3_STORE_FIELD(As3List *, self, self->_hasWeapon, LIST(any_bool(false), any_bool(false), any_bool(false)));
	_loc5_ = 0;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->_easyMode = false;
	self->_hardMode = false;
	self->_insaneMode = false;
	_t1 = self, AS3_STORE_FIELD(CipherInt *, AS3_NN(Player *, _t1), AS3_NN(Player *, _t1)->_curHp, CipherInt_new(AS3_INT((_t2 = Player_STARTING_MAX_HEARTS, ((Number)_t2 * (Player_hpPerHeart((Player *)self)))))));
	_t3 = self, AS3_STORE_FIELD(CipherInt *, AS3_NN(Player *, _t3), AS3_NN(Player *, _t3)->_maxHp, CipherInt_new(AS3_INT((_t4 = Player_STARTING_MAX_HEARTS, ((Number)_t4 * (Player_hpPerHeart((Player *)self)))))));
	_t5 = self, AS3_STORE_FIELD(CipherInt *, AS3_NN(Player *, _t5), AS3_NN(Player *, _t5)->_currentWeapon, CipherInt_new(Player_WEAPON_NONE));
	_t6 = self, AS3_STORE_FIELD(CipherInt *, AS3_NN(Player *, _t6), AS3_NN(Player *, _t6)->_gravity, CipherInt_new(1200));
	_t7 = self, AS3_STORE_FIELD(CheckBool *, AS3_NN(Player *, _t7), AS3_NN(Player *, _t7)->_hasArmor, CheckBool_new(false));
	_t8 = self, AS3_STORE_FIELD(CheckBool *, AS3_NN(Player *, _t8), AS3_NN(Player *, _t8)->_hasColdFoot, CheckBool_new(false));
	_t9 = self, AS3_STORE_FIELD(CheckBool *, AS3_NN(Player *, _t9), AS3_NN(Player *, _t9)->_hasDevastator, CheckBool_new(false));
	_t10 = self, AS3_STORE_FIELD(CheckBool *, AS3_NN(Player *, _t10), AS3_NN(Player *, _t10)->_hasGravityJump, CheckBool_new(false));
	_t11 = self, AS3_STORE_FIELD(CheckBool *, AS3_NN(Player *, _t11), AS3_NN(Player *, _t11)->_hasGravityShock, CheckBool_new(false));
	_t12 = self, AS3_STORE_FIELD(CheckBool *, AS3_NN(Player *, _t12), AS3_NN(Player *, _t12)->_hasHighJump, CheckBool_new(false));
	_t13 = self, AS3_STORE_FIELD(CheckBool *, AS3_NN(Player *, _t13), AS3_NN(Player *, _t13)->_hasShellShield, CheckBool_new(false));
	_t14 = self, AS3_STORE_FIELD(CheckBool *, AS3_NN(Player *, _t14), AS3_NN(Player *, _t14)->_hasTurbo, CheckBool_new(false));
	_t15 = self, AS3_STORE_FIELD(CipherInt *, AS3_NN(Player *, _t15), AS3_NN(Player *, _t15)->_helixFragments, CipherInt_new(0));
	_t16 = self, AS3_STORE_FIELD(CipherInt *, AS3_NN(Player *, _t16), AS3_NN(Player *, _t16)->_jumpPower, CipherInt_new(Player_REGULAR_JUMP));
	_t17 = self, AS3_STORE_FIELD(CipherInt *, AS3_NN(Player *, _t17), AS3_NN(Player *, _t17)->_maxSpeed, CipherInt_new(500));
	_t18 = self, AS3_STORE_FIELD(CipherInt *, AS3_NN(Player *, _t18), AS3_NN(Player *, _t18)->_runSpeed, CipherInt_new(260));
	_t19 = self, AS3_STORE_FIELD(CipherInt *, AS3_NN(Player *, _t19), AS3_NN(Player *, _t19)->_snailType, CipherInt_new(Player_SNAILTYPE_NORMAL));
	_t20 = self, AS3_STORE_FIELD(ShadowNumber *, AS3_NN(Player *, _t20), AS3_NN(Player *, _t20)->_turboMultiplier, ShadowNumber_new(1));
	_t21 = self, AS3_STORE_FIELD(ShadowNumber *, AS3_NN(Player *, _t21), AS3_NN(Player *, _t21)->_weaponTimeout, ShadowNumber_new(0));
	_t22 = self, AS3_STORE_FIELD(ShadowNumber *, AS3_NN(Player *, _t22), AS3_NN(Player *, _t22)->bestBossRushTime, ShadowNumber_new(0));
	_t23 = self, AS3_STORE_FIELD(ShadowNumber *, AS3_NN(Player *, _t23), AS3_NN(Player *, _t23)->bestMainTime, ShadowNumber_new(0));
	_t24 = self, AS3_STORE_FIELD(ShadowNumber *, AS3_NN(Player *, _t24), AS3_NN(Player *, _t24)->bestHardTime, ShadowNumber_new(0));
	_t25 = self, AS3_STORE_FIELD(ShadowNumber *, AS3_NN(Player *, _t25), AS3_NN(Player *, _t25)->bestInsaneTime, ShadowNumber_new(0));
	_t26 = self, AS3_STORE_FIELD(ShadowNumber *, AS3_NN(Player *, _t26), AS3_NN(Player *, _t26)->gameTime, ShadowNumber_new(0));
	_t27 = self, AS3_STORE_FIELD(ShadowNumber *, AS3_NN(Player *, _t27), AS3_NN(Player *, _t27)->clearTime, ShadowNumber_new(0));
	self->_sleepTimeout = Player_SLEEP_TIMEOUT;
	AS3_STORE_FIELD(PlayerBulletGroups *, self, self->_bulletGroups, param1);
	self->_paralyzed = false;
	self->hasSetHpBar = false;
	AS3_NN(FlxPoint *, self->maxVelocity)->x = CipherInt_get_value(self->_maxSpeed);
	AS3_NN(FlxPoint *, self->maxVelocity)->y = CipherInt_get_value(self->_maxSpeed);
	Player_setMaxHp((Player *)self, AS3_INT((_t28 = Player_STARTING_MAX_HEARTS, ((Number)_t28 * (Player_hpPerHeart((Player *)self))))));
	Player_setCurHp((Player *)self, AS3_INT((_t29 = Player_STARTING_MAX_HEARTS, ((Number)_t29 * (Player_hpPerHeart((Player *)self))))));
	_loc2_ = PlayState_saveData;
	_loc3_ = Xml_child(AS3_NN(SaveData *, _loc2_)->xml, "vars");
	if (PlayState_bossRush) {
		Player_setEasyMode((Player *)self, false);
		Player_setHardMode((Player *)self, false);
		Player_setInsaneMode((Player *)self, false);
		Player_setHasTurbo((Player *)self, false);
		Player_setHighJump((Player *)self, false);
		Player_setHasDevastator((Player *)self, false);
		Player_setHasGravityShock((Player *)self, false);
		Player_setHasShellShield((Player *)self, false);
		Player_switchToWeapon((Player *)self, (-1));
		Player_setHelixFragments((Player *)self, 0);
		Player_setSnailType((Player *)self, Player_SNAILTYPE_NORMAL);
		ShadowNumber_set_value(self->gameTime, 0);
		self->x = ((Number)Player_BOSSRUSH_STARTX * 16);
		self->y = ((Number)Player_BOSSRUSH_STARTY * 16);
	} else {
		Player_setEasyMode((Player *)self, false);
		Player_setHardMode((Player *)self, false);
		Player_setInsaneMode((Player *)self, false);
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "savex"))) {
			_t30 = _loc3_, Xml_setChild(Xml_first(_t30), "savex", any_num(((Number)(Configurable_getPlayerStartX((Configurable *)PlayState_config, 0)) * 16)));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "savey"))) {
			_t31 = _loc3_, Xml_setChild(Xml_first(_t31), "savey", any_num(((Number)(Configurable_getPlayerStartY((Configurable *)PlayState_config, 0)) * 16)));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "gameTime"))) {
			Xml_setChild(Xml_first(_loc3_), "gameTime", any_num(0));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "easyMode"))) {
			Xml_setChild(Xml_first(_loc3_), "easyMode", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hardMode"))) {
			Xml_setChild(Xml_first(_loc3_), "hardMode", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "insaneMode"))) {
			Xml_setChild(Xml_first(_loc3_), "insaneMode", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hasDevastator"))) {
			Xml_setChild(Xml_first(_loc3_), "hasDevastator", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hasGravityShock"))) {
			Xml_setChild(Xml_first(_loc3_), "hasGravityShock", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hasShellShield"))) {
			Xml_setChild(Xml_first(_loc3_), "hasShellShield", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hasTurbo"))) {
			Xml_setChild(Xml_first(_loc3_), "hasTurbo", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "toggleFire"))) {
			Xml_setChild(Xml_first(_loc3_), "toggleFire", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hasHighJump"))) {
			Xml_setChild(Xml_first(_loc3_), "hasHighJump", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hasWeaponZero"))) {
			Xml_setChild(Xml_first(_loc3_), "hasWeaponZero", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hasWeaponOne"))) {
			Xml_setChild(Xml_first(_loc3_), "hasWeaponOne", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hasWeaponTwo"))) {
			Xml_setChild(Xml_first(_loc3_), "hasWeaponTwo", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "helixFragments"))) {
			Xml_setChild(Xml_first(_loc3_), "helixFragments", any_num(0));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "lastWeapon"))) {
			Xml_setChild(Xml_first(_loc3_), "lastWeapon", any_num((-1)));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "snailType"))) {
			Xml_setChild(Xml_first(_loc3_), "snailType", any_num(Player_SNAILTYPE_NORMAL));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hideTab"))) {
			Xml_setChild(Xml_first(_loc3_), "hideTab", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hideMiniMap"))) {
			Xml_setChild(Xml_first(_loc3_), "hideMiniMap", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "hasGoodEnding"))) {
			Xml_setChild(Xml_first(_loc3_), "hasGoodEnding", any_bool(false));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "mapKey"))) {
			Xml_setChild(Xml_first(_loc3_), "mapKey", any_str(Player_DEFAULT_MAP_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "jumpKey"))) {
			Xml_setChild(Xml_first(_loc3_), "jumpKey", any_str(Player_DEFAULT_JUMP_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "shootKey"))) {
			Xml_setChild(Xml_first(_loc3_), "shootKey", any_str(Player_DEFAULT_SHOOT_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "strafeKey"))) {
			Xml_setChild(Xml_first(_loc3_), "strafeKey", any_str(Player_DEFAULT_STRAFE_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "upKey"))) {
			Xml_setChild(Xml_first(_loc3_), "upKey", any_str(Player_DEFAULT_UP_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "leftKey"))) {
			Xml_setChild(Xml_first(_loc3_), "leftKey", any_str(Player_DEFAULT_LEFT_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "downKey"))) {
			Xml_setChild(Xml_first(_loc3_), "downKey", any_str(Player_DEFAULT_DOWN_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "rightKey"))) {
			Xml_setChild(Xml_first(_loc3_), "rightKey", any_str(Player_DEFAULT_RIGHT_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "jumpAltKey"))) {
			Xml_setChild(Xml_first(_loc3_), "jumpAltKey", any_str(Player_DEFAULT_ALT_JUMP_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "shootAltKey"))) {
			Xml_setChild(Xml_first(_loc3_), "shootAltKey", any_str(Player_DEFAULT_ALT_SHOOT_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "strafeAltKey"))) {
			Xml_setChild(Xml_first(_loc3_), "strafeAltKey", any_str(Player_DEFAULT_ALT_STRAFE_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "upAltKey"))) {
			Xml_setChild(Xml_first(_loc3_), "upAltKey", any_str(Player_DEFAULT_ALT_UP_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "leftAltKey"))) {
			Xml_setChild(Xml_first(_loc3_), "leftAltKey", any_str(Player_DEFAULT_ALT_LEFT_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "downAltKey"))) {
			Xml_setChild(Xml_first(_loc3_), "downAltKey", any_str(Player_DEFAULT_ALT_DOWN_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "rightAltKey"))) {
			Xml_setChild(Xml_first(_loc3_), "rightAltKey", any_str(Player_DEFAULT_ALT_RIGHT_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "weap1Key"))) {
			Xml_setChild(Xml_first(_loc3_), "weap1Key", any_str(Player_DEFAULT_WEAPON_1_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "weap2Key"))) {
			Xml_setChild(Xml_first(_loc3_), "weap2Key", any_str(Player_DEFAULT_WEAPON_2_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "weap3Key"))) {
			Xml_setChild(Xml_first(_loc3_), "weap3Key", any_str(Player_DEFAULT_WEAPON_3_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "weapNextKey"))) {
			Xml_setChild(Xml_first(_loc3_), "weapNextKey", any_str(Player_DEFAULT_WEAPON_NEXT_KEY));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "weapPrevKey"))) {
			Xml_setChild(Xml_first(_loc3_), "weapPrevKey", any_str(Player_DEFAULT_WEAPON_PREV_KEY));
		}
		_t32 = self, AS3_NN(Player *, _t32)->hasWonGame = SaveData_isVarTrue((SaveData *)_loc2_, "hasWonGame");
		_t33 = self, AS3_NN(Player *, _t33)->hasWonHardMode = SaveData_isVarTrue((SaveData *)_loc2_, "hasWonHardMode");
		_t34 = self, AS3_NN(Player *, _t34)->hasWonInsaneMode = SaveData_isVarTrue((SaveData *)_loc2_, "hasWonInsaneMode");
		_t35 = self, AS3_NN(Player *, _t35)->hasFullClear = SaveData_isVarTrue((SaveData *)_loc2_, "hasFullClear");
		_t36 = self, AS3_NN(Player *, _t36)->hasWonBossRush = SaveData_isVarTrue((SaveData *)_loc2_, "hasWonBossRush");
		_t37 = &PlayState_class, PlayState_hideTab = SaveData_isVarTrue((SaveData *)_loc2_, "hideTab");
		_t38 = &PlayState_class, PlayState_hideMiniMap = SaveData_isVarTrue((SaveData *)_loc2_, "hideMiniMap");
		_t39 = &PlayState_class, PlayState_hasGoodEnding = SaveData_isVarTrue((SaveData *)_loc2_, "hasGoodEnding");
		Player_setEasyMode((Player *)self, SaveData_isVarTrue((SaveData *)_loc2_, "easyMode"));
		Player_setHardMode((Player *)self, SaveData_isVarTrue((SaveData *)_loc2_, "hardMode"));
		Player_setInsaneMode((Player *)self, SaveData_isVarTrue((SaveData *)_loc2_, "insaneMode"));
		self->_slugMode = (self->_hardMode && !self->_insaneMode);
		if (self->_slugMode) {
			List_set(self->WEAPON_TIMEOUTS, 0, any_num(0.046));
			List_set(self->WEAPON_TIMEOUTS, 1, any_num(0.23));
			List_set(self->WEAPON_TIMEOUTS, 2, any_num(0.13));
		}
		if (!(SaveData_isVarSet((SaveData *)_loc2_, "maxHp"))) {
			_t40 = _loc3_, Xml_setChild(Xml_first(_t40), "maxHp", any_num((_t41 = Player_STARTING_MAX_HEARTS, ((Number)_t41 * (Player_hpPerHeart((Player *)self))))));
		}
		Player_setMaxHp((Player *)self, AS3_INT(as3_str_num(XmlList_toString(XmlList_child(_loc3_, "maxHp")))));
		Player_setCurHp((Player *)self, 999999999);
		ShadowNumber_set_value(self->bestMainTime, as3_str_num(XmlList_toString(XmlList_child(_loc3_, "bestMainTime"))));
		ShadowNumber_set_value(self->bestHardTime, as3_str_num(XmlList_toString(XmlList_child(_loc3_, "bestHardTime"))));
		ShadowNumber_set_value(self->bestBossRushTime, as3_str_num(XmlList_toString(XmlList_child(_loc3_, "bestBossRushTime"))));
		ShadowNumber_set_value(self->bestInsaneTime, as3_str_num(XmlList_toString(XmlList_child(_loc3_, "bestInsaneTime"))));
		ShadowNumber_set_value(self->gameTime, as3_str_num(XmlList_toString(XmlList_child(_loc3_, "gameTime"))));
		Player_setHasWeapon((Player *)self, 0, SaveData_isVarTrue((SaveData *)_loc2_, "hasWeaponZero"));
		Player_setHasWeapon((Player *)self, 1, SaveData_isVarTrue((SaveData *)_loc2_, "hasWeaponOne"));
		Player_setHasWeapon((Player *)self, 2, SaveData_isVarTrue((SaveData *)_loc2_, "hasWeaponTwo"));
		Player_setHasTurbo((Player *)self, SaveData_isVarTrue((SaveData *)_loc2_, "hasTurbo"));
		if (SaveData_isVarTrue((SaveData *)_loc2_, "toggleFire")) {
			Player_firingMode = Player_FIRING_MODE_TOGGLE;
		} else {
			Player_firingMode = Player_FIRING_MODE_NORMAL;
		}
		Player_setHighJump((Player *)self, SaveData_isVarTrue((SaveData *)_loc2_, "hasHighJump"));
		Player_setHasDevastator((Player *)self, SaveData_isVarTrue((SaveData *)_loc2_, "hasDevastator"));
		Player_setHasGravityShock((Player *)self, SaveData_isVarTrue((SaveData *)_loc2_, "hasGravityShock"));
		Player_setHasShellShield((Player *)self, SaveData_isVarTrue((SaveData *)_loc2_, "hasShellShield"));
		Player_switchToWeapon((Player *)self, AS3_INT(as3_str_num(XmlList_toString(XmlList_child(_loc3_, "lastWeapon")))));
		Player_setHelixFragments((Player *)self, AS3_INT(as3_str_num(XmlList_toString(XmlList_child(_loc3_, "helixFragments")))));
		Player_setSnailType((Player *)self, AS3_INT(as3_str_num(XmlList_toString(XmlList_child(_loc3_, "snailType")))));
		_t42 = self, AS3_NN(Player *, _t42)->hasSeenIsis = SaveData_isVarTrue((SaveData *)_loc2_, "hasSeenIsis");
		_t43 = self, AS3_NN(Player *, _t43)->hasSeenHelp = SaveData_isVarTrue((SaveData *)_loc2_, "hasSeenHelp");
		_t44 = PlayState_bossesKilled, _t45 = SaveData_isVarTrue((SaveData *)_loc2_, "bossesKilledOne"), List_set(_t44, 1, any_bool(_t45));
		_t46 = PlayState_bossesKilled, _t47 = SaveData_isVarTrue((SaveData *)_loc2_, "bossesKilledTwo"), List_set(_t46, 2, any_bool(_t47));
		_t48 = PlayState_bossesKilled, _t49 = SaveData_isVarTrue((SaveData *)_loc2_, "bossesKilledThree"), List_set(_t48, 3, any_bool(_t49));
		_t50 = PlayState_bossesKilled, _t51 = SaveData_isVarTrue((SaveData *)_loc2_, "bossesKilledFour"), List_set(_t50, 4, any_bool(_t51));
		if ((ShadowNumber_get_value(self->bestMainTime) > 0) || (ShadowNumber_get_value(self->bestHardTime) > 0)) {
			NgMedal_unlockFirstOfFour();
			NgMedal_unlockStinkyToe();
			NgMedal_unlockGravityBattle();
			NgMedal_unlockVictory();
		}
		if (ShadowNumber_get_value(self->bestHardTime) > 0) {
			NgMedal_unlockHomeless();
		}
		if (ShadowNumber_get_value(self->bestInsaneTime) > 0) {
			NgMedal_unlockHappyEnding();
		}
		if (ShadowNumber_get_value(self->bestBossRushTime) > 0) {
			NgMedal_unlockTheGauntlet();
		}
		if (self->hasSeenIsis) {
			NgMedal_unlockPilgrim();
		}
		if (any_to_bool(List_get(PlayState_bossesKilled, 1)) && !self->_easyMode) {
			NgMedal_unlockFirstOfFour();
		}
		if (any_to_bool(List_get(PlayState_bossesKilled, 2)) && !self->_easyMode) {
			NgMedal_unlockStinkyToe();
		}
		if (any_to_bool(List_get(PlayState_bossesKilled, 3)) && !self->_easyMode) {
			NgMedal_unlockGravityBattle();
		}
		if (any_to_bool(List_get(PlayState_bossesKilled, 4)) && !self->_easyMode) {
			NgMedal_unlockVictory();
		}
		Player_MAP_KEY = XmlList_toString(XmlList_child(_loc3_, "mapKey"));
		Player_JUMP_KEY = XmlList_toString(XmlList_child(_loc3_, "jumpKey"));
		Player_SHOOT_KEY = XmlList_toString(XmlList_child(_loc3_, "shootKey"));
		Player_STRAFE_KEY = XmlList_toString(XmlList_child(_loc3_, "strafeKey"));
		Player_UP_KEY = XmlList_toString(XmlList_child(_loc3_, "upKey"));
		Player_LEFT_KEY = XmlList_toString(XmlList_child(_loc3_, "leftKey"));
		Player_DOWN_KEY = XmlList_toString(XmlList_child(_loc3_, "downKey"));
		Player_RIGHT_KEY = XmlList_toString(XmlList_child(_loc3_, "rightKey"));
		Player_ALT_JUMP_KEY = XmlList_toString(XmlList_child(_loc3_, "jumpAltKey"));
		Player_ALT_SHOOT_KEY = XmlList_toString(XmlList_child(_loc3_, "shootAltKey"));
		Player_ALT_STRAFE_KEY = XmlList_toString(XmlList_child(_loc3_, "strafeAltKey"));
		Player_ALT_UP_KEY = XmlList_toString(XmlList_child(_loc3_, "upAltKey"));
		Player_ALT_LEFT_KEY = XmlList_toString(XmlList_child(_loc3_, "leftAltKey"));
		Player_ALT_DOWN_KEY = XmlList_toString(XmlList_child(_loc3_, "downAltKey"));
		Player_ALT_RIGHT_KEY = XmlList_toString(XmlList_child(_loc3_, "rightAltKey"));
		Player_WEAPON_1_KEY = XmlList_toString(XmlList_child(_loc3_, "weap1Key"));
		Player_WEAPON_2_KEY = XmlList_toString(XmlList_child(_loc3_, "weap2Key"));
		Player_WEAPON_3_KEY = XmlList_toString(XmlList_child(_loc3_, "weap3Key"));
		Player_WEAPON_NEXT_KEY = XmlList_toString(XmlList_child(_loc3_, "weapNextKey"));
		Player_WEAPON_PREV_KEY = XmlList_toString(XmlList_child(_loc3_, "weapPrevKey"));
		self->x = as3_str_num(XmlList_toString(XmlList_child(_loc3_, "savex")));
		self->y = as3_str_num(XmlList_toString(XmlList_child(_loc3_, "savey")));
		if (PlayState_startFromTown) {
			self->x = ((Number)(Configurable_getPlayerStartX((Configurable *)PlayState_config, 0)) * 16);
			self->y = ((Number)(Configurable_getPlayerStartY((Configurable *)PlayState_config, 0)) * 16);
		}
		if (!PlayState_startFromTown) {
			self->saveOnNextFrame = true;
		}
	}
	Player_setGravityDir((Player *)self, Player_GRAV_DOWN);
	self->_slugMode = self->_hardMode;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SnailySnail_)), true, true, AS3_UINT(Player_SPRITE_WIDTH), AS3_UINT(Player_SPRITE_HEIGHT), false);
	_loc4_ = 0;
	while (_loc4_ < 4) {
		_loc5_ = AS3_INT(((Number)_loc4_ * 20));
		if (self->_slugMode) {
			_loc5_ = AS3_INT((_loc5_ + ((Number)4 * 20)));
		}
		_t52 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc4_ + 1)), 10), "_floor_right_move"), FlxSprite_addAnimation((FlxSprite *)self, _t52, LIST(any_num(((int64_t)0 + _loc5_)), any_num(((int64_t)1 + _loc5_))), 3, true);
		_t53 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc4_ + 1)), 10), "_floor_right_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t53, LIST(any_num(((int64_t)3 + _loc5_))), 9, false);
		_t54 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc4_ + 1)), 10), "_rwall_up_move"), FlxSprite_addAnimation((FlxSprite *)self, _t54, LIST(any_num(((int64_t)4 + _loc5_)), any_num(((int64_t)5 + _loc5_))), 3, true);
		_t55 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc4_ + 1)), 10), "_rwall_up_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t55, LIST(any_num(((int64_t)7 + _loc5_))), 9, false);
		_t56 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc4_ + 1)), 10), "_rwall_down_move"), FlxSprite_addAnimation((FlxSprite *)self, _t56, LIST(any_num(((int64_t)8 + _loc5_)), any_num(((int64_t)9 + _loc5_))), 3, true);
		_t57 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc4_ + 1)), 10), "_rwall_down_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t57, LIST(any_num(((int64_t)11 + _loc5_))), 9, false);
		_t58 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc4_ + 1)), 10), "_ceil_right_move"), FlxSprite_addAnimation((FlxSprite *)self, _t58, LIST(any_num(((int64_t)12 + _loc5_)), any_num(((int64_t)13 + _loc5_))), 3, true);
		_t59 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc4_ + 1)), 10), "_ceil_right_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t59, LIST(any_num(((int64_t)15 + _loc5_))), 9, false);
		_t60 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc4_ + 1)), 10), "_death"), FlxSprite_addAnimation((FlxSprite *)self, _t60, LIST(any_num(((int64_t)16 + _loc5_)), any_num(((int64_t)17 + _loc5_)), any_num(((int64_t)18 + _loc5_)), any_num(((int64_t)19 + _loc5_))), 30, true);
		_loc4_++;
	}
	Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, true, false);
	Player_playAnim((Player *)self, "floor_right_move");
}

int32_t Player_hpPerHeart(Player *self)
{
	AS3_SELF(self);
	if (self->_easyMode) {
		return 8;
	}
	if (self->_hardMode) {
		return 2;
	}
	return 4;
	return 0;
}

void Player_destroy(Player *self)
{
	AS3_SELF(self);
	pkgfn_clearInterval_call(self->deathFadeInterval);
	pkgfn_clearInterval_call(self->reviveInterval);
	AS3_STORE_FIELD(PlayerBulletGroups *, self, self->_bulletGroups, NULL);
	AS3_STORE_FIELD(CipherInt *, self, self->_curHp, NULL);
	AS3_STORE_FIELD(CipherInt *, self, self->_gravity, NULL);
	AS3_STORE_FIELD(CheckBool *, self, self->_hasArmor, NULL);
	AS3_STORE_FIELD(CheckBool *, self, self->_hasColdFoot, NULL);
	AS3_STORE_FIELD(CheckBool *, self, self->_hasDevastator, NULL);
	AS3_STORE_FIELD(CheckBool *, self, self->_hasGravityJump, NULL);
	AS3_STORE_FIELD(CheckBool *, self, self->_hasGravityShock, NULL);
	AS3_STORE_FIELD(CheckBool *, self, self->_hasHighJump, NULL);
	AS3_STORE_FIELD(CheckBool *, self, self->_hasShellShield, NULL);
	AS3_STORE_FIELD(CheckBool *, self, self->_hasTurbo, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_hasWeapon, NULL);
	AS3_STORE_FIELD(CipherInt *, self, self->_helixFragments, NULL);
	AS3_STORE_FIELD(CipherInt *, self, self->_jumpPower, NULL);
	AS3_STORE_FIELD(CipherInt *, self, self->_maxHp, NULL);
	AS3_STORE_FIELD(CipherInt *, self, self->_maxSpeed, NULL);
	AS3_STORE_FIELD(CipherInt *, self, self->_runSpeed, NULL);
	AS3_STORE_FIELD(CipherInt *, self, self->_snailType, NULL);
	AS3_STORE_FIELD(ShadowNumber *, self, self->_turboMultiplier, NULL);
	AS3_STORE_FIELD(ShadowNumber *, self, self->_weaponTimeout, NULL);
	AS3_STORE_FIELD(ShadowNumber *, self, self->bestBossRushTime, NULL);
	AS3_STORE_FIELD(ShadowNumber *, self, self->bestMainTime, NULL);
	AS3_STORE_FIELD(ShadowNumber *, self, self->bestHardTime, NULL);
	AS3_STORE_FIELD(ShadowNumber *, self, self->bestInsaneTime, NULL);
	AS3_STORE_FIELD(ShadowNumber *, self, self->gameTime, NULL);
	AS3_STORE_FIELD(ShadowNumber *, self, self->clearTime, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Player_checkInput_handleMenu(Player *self)
{
	AS3_SELF(self);
	if ((((((FlxInput_justPressed((FlxInput *)FlxG_keys, "P") || FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE"))) && !self->dead) && !PlayState_isBossRushComplete) && !PlayState_isGameComplete) && !self->_paralyzed) {
		if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) == PlayState_STATE_SUBSCREEN) {
			MiniMap_toggleMapSize((MiniMap *)PlayState_miniMap);
		}
		(*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) = PlayState_STATE_MENU;
	}
}

void Player_checkInput_handleHelp(Player *self)
{
	AS3_SELF(self);
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, "F1") && !self->cheatsEnabled) {
		ControlHelp_toggle((ControlHelp *)PlayState_controlHelp);
	}
}

void Player_checkInput_handleSkyFishCheat(Player *self)
{
	AS3_SELF(self);
	if (PlayState_bossRush || (PlayState_area != 0)) {
		return;
	}
	if (as3_streq(FlxInput_getLastKeys((FlxInput *)FlxG_keys, 6), "SKYFIS") && ((((any_to_bool(List_get(PlayState_bossesKilled, 1)) || any_to_bool(List_get(PlayState_bossesKilled, 2))) || any_to_bool(List_get(PlayState_bossesKilled, 3))) || any_to_bool(List_get(PlayState_bossesKilled, 4))))) {
		Sfx_playSlugMode();
		List_set(PlayState_bossesKilled, 1, any_bool(false));
		List_set(PlayState_bossesKilled, 2, any_bool(false));
		List_set(PlayState_bossesKilled, 3, any_bool(false));
		List_set(PlayState_bossesKilled, 4, any_bool(false));
		Player_saveNoCoords((Player *)self);
		AreaName_setArea((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), NativeText_lang("Player.checkInput_handleSkyFishCheat#2", "- SKYFISH FLIES AGAIN -"));
	}
}

void Player_checkInput_handleSlugCheat(Player *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	CipherInt *_t1;
	int32_t _t2;
	CipherInt *_t3;
	int32_t _t4;
	const char *_t5;
	const char *_t6;
	const char *_t7;
	const char *_t8;
	const char *_t9;
	const char *_t10;
	const char *_t11;
	const char *_t12;
	const char *_t13;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if ((!PlayState_bossRush || AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->started) || self->_slugMode) {
		return;
	}
	if (as3_streq(FlxInput_getLastKeys((FlxInput *)FlxG_keys, 4), "SLUG")) {
		Sfx_playSlugMode();
		Player_hideInShell((Player *)self, false);
		_t1 = self->_maxHp, CipherInt_set_value(_t1, AS3_INT((_t2 = CipherInt_get_value(self->_maxHp), ((Number)_t2 / (Player_hpPerHeart((Player *)self))))));
		self->_slugMode = true;
		self->_hardMode = true;
		_t3 = self->_maxHp, CipherInt_set_value(_t3, AS3_INT((_t4 = CipherInt_get_value(self->_maxHp), ((Number)_t4 * (Player_hpPerHeart((Player *)self))))));
		Player_setMaxHp((Player *)self, Player_getMaxHp((Player *)self));
		Player_setCurHp((Player *)self, 999999999);
		List_set(self->WEAPON_TIMEOUTS, 0, any_num(0.046));
		List_set(self->WEAPON_TIMEOUTS, 1, any_num(0.23));
		List_set(self->WEAPON_TIMEOUTS, 2, any_num(0.13));
		AS3_STORE_FIELD(As3List *, self, self->_animations, List_new());
		_loc1_ = 0;
		while (_loc1_ < 4) {
			_loc2_ = AS3_INT(((Number)_loc1_ * 20));
			if (self->_slugMode) {
				_loc2_ = AS3_INT((_loc2_ + ((Number)4 * 20)));
			}
			_t5 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc1_ + 1)), 10), "_floor_right_move"), FlxSprite_addAnimation((FlxSprite *)self, _t5, LIST(any_num(((int64_t)0 + _loc2_)), any_num(((int64_t)1 + _loc2_))), 3, true);
			_t6 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc1_ + 1)), 10), "_floor_right_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t6, LIST(any_num(((int64_t)3 + _loc2_))), 9, false);
			_t7 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc1_ + 1)), 10), "_rwall_up_move"), FlxSprite_addAnimation((FlxSprite *)self, _t7, LIST(any_num(((int64_t)4 + _loc2_)), any_num(((int64_t)5 + _loc2_))), 3, true);
			_t8 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc1_ + 1)), 10), "_rwall_up_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t8, LIST(any_num(((int64_t)7 + _loc2_))), 9, false);
			_t9 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc1_ + 1)), 10), "_rwall_down_move"), FlxSprite_addAnimation((FlxSprite *)self, _t9, LIST(any_num(((int64_t)8 + _loc2_)), any_num(((int64_t)9 + _loc2_))), 3, true);
			_t10 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc1_ + 1)), 10), "_rwall_down_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t10, LIST(any_num(((int64_t)11 + _loc2_))), 9, false);
			_t11 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc1_ + 1)), 10), "_ceil_right_move"), FlxSprite_addAnimation((FlxSprite *)self, _t11, LIST(any_num(((int64_t)12 + _loc2_)), any_num(((int64_t)13 + _loc2_))), 3, true);
			_t12 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc1_ + 1)), 10), "_ceil_right_hide"), FlxSprite_addAnimation((FlxSprite *)self, _t12, LIST(any_num(((int64_t)15 + _loc2_))), 9, false);
			_t13 = AS3_CAT("snail", as3_num_toString((((int64_t)_loc1_ + 1)), 10), "_death"), FlxSprite_addAnimation((FlxSprite *)self, _t13, LIST(any_num(((int64_t)16 + _loc2_)), any_num(((int64_t)17 + _loc2_)), any_num(((int64_t)18 + _loc2_)), any_num(((int64_t)19 + _loc2_))), 30, true);
			_loc1_++;
		}
		Player_playAnim((Player *)self, "death");
		Player_setSnailType((Player *)self, CipherInt_get_value(self->_snailType));
		AreaName_setArea((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), NativeText_lang("Player.checkInput_handleSlugCheat#21", "- OMEGA SLUG ENGAGE -"));
	}
}

void Player_checkInput_hideInShell(Player *self)
{
	AS3_SELF(self);
	if (self->_slugMode) {
		return;
	}
	if ((Player_firingMode == Player_FIRING_MODE_NORMAL) && Player_pressedShoot((Player *)self)) {
		return;
	}
	if ((Player_firingMode == Player_FIRING_MODE_TOGGLE) && Player_pressedStrafe((Player *)self)) {
		return;
	}
	if (FlxObject_flickering((FlxObject *)self) || self->dead) {
		return;
	}
	if ((((int64_t)self->_gravityDir == (int64_t)Player_GRAV_DOWN) && Player_justPressedDown((Player *)self)) || (((int64_t)self->_gravityDir == (int64_t)Player_GRAV_UP) && Player_justPressedUp((Player *)self))) {
		if ((!(Player_pressedLeft((Player *)self)) && !(Player_pressedRight((Player *)self))) || self->_hidingInShell) {
			Player_hideInShell((Player *)self, !self->_hidingInShell);
		}
	}
	if ((((int64_t)self->_gravityDir == (int64_t)Player_GRAV_LEFT) && Player_justPressedLeft((Player *)self)) || (((int64_t)self->_gravityDir == (int64_t)Player_GRAV_RIGHT) && Player_justPressedRight((Player *)self))) {
		if ((!(Player_pressedUp((Player *)self)) && !(Player_pressedDown((Player *)self))) || self->_hidingInShell) {
			Player_hideInShell((Player *)self, !self->_hidingInShell);
		}
	}
}

void Player_checkInput_shoot(Player *self)
{
	AS3_SELF(self);
	if (Player_firingMode == Player_FIRING_MODE_TOGGLE) {
		if (Player_justPressedShoot((Player *)self) && Player_hasAnyWeapon((Player *)self)) {
			Player_fireToggle = !Player_fireToggle;
		}
	} else {
		Player_fireToggle = Player_pressedShoot((Player *)self);
	}
	if (Player_fireToggle && !self->_hidingInShell) {
		Player_shootCurrentWeapon((Player *)self);
	}
	if ((Player_justPressedShoot((Player *)self) && self->_hidingInShell) && Player_hasAnyWeapon((Player *)self)) {
		Player_hideInShell((Player *)self, false);
		Player_shootCurrentWeapon((Player *)self);
	}
}

void Player_checkInput_switchWeapons(Player *self)
{
	AS3_SELF(self);
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_WEAPON_1_KEY)) {
		Player_switchToWeapon((Player *)self, 0);
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_WEAPON_2_KEY)) {
		Player_switchToWeapon((Player *)self, 1);
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_WEAPON_3_KEY)) {
		Player_switchToWeapon((Player *)self, 2);
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_WEAPON_NEXT_KEY)) {
		Player_switchToNextWeapon((Player *)self);
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_WEAPON_PREV_KEY)) {
		Player_switchToPrevWeapon((Player *)self);
	}
}

void Player_checkInput_performGravityJump(Player *self)
{
	AS3_SELF(self);
	if ((CheckBool_get_value(self->_hasGravityJump) && Player_justPressedJump((Player *)self)) && self->_jumping) {
		Player_performGravityJump((Player *)self);
	}
}

void Player_checkInput_move(Player *self)
{
	bool _loc1_ = false;
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	if (self->noCollide) {
		self->noCollide = false;
		AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
	}
	if (Player_justPressedUp((Player *)self)) {
		self->_mostRecentDir = Player_DIR_UP;
		self->_mostRecentUpDown = Player_DIR_UP;
	}
	if (Player_justPressedDown((Player *)self)) {
		self->_mostRecentDir = Player_DIR_DOWN;
		self->_mostRecentUpDown = Player_DIR_DOWN;
	}
	if (Player_justPressedLeft((Player *)self)) {
		self->_mostRecentDir = Player_DIR_LEFT;
		self->_mostRecentLeftRight = Player_DIR_LEFT;
	}
	if (Player_justPressedRight((Player *)self)) {
		self->_mostRecentDir = Player_DIR_RIGHT;
		self->_mostRecentLeftRight = Player_DIR_RIGHT;
	}
	_loc1_ = (self->_hidingInShell && !self->_jumping);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 1 : ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxPoint *, self->acceleration)->x = 0;
		if (Player_pressedLeft((Player *)self) && !(Player_pressedStrafe((Player *)self))) {
			if (_loc1_) {
				Player_hideInShell((Player *)self, false);
			}
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			if (((WorldMap_solidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT((self->y + 3))) || WorldMap_solidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(((self->y + self->height) - 4))))) && !((Player_pressedUp((Player *)self) || Player_pressedDown((Player *)self)))) {
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)(CipherInt_get_value(self->_runSpeed)));
			}
			Player_setFaceDir((Player *)self, Player_FACE_CEIL_LEFT, false, false);
		} else if (Player_pressedRight((Player *)self) && !(Player_pressedStrafe((Player *)self))) {
			if (_loc1_) {
				Player_hideInShell((Player *)self, false);
			}
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			if (((WorldMap_solidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + self->width)), AS3_INT((self->y + 3))) || WorldMap_solidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + self->width)), AS3_INT(((self->y + self->height) - 4))))) && !((Player_pressedUp((Player *)self) || Player_pressedDown((Player *)self)))) {
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = CipherInt_get_value(self->_runSpeed);
			}
			Player_setFaceDir((Player *)self, Player_FACE_CEIL_RIGHT, false, false);
		}
		break;
	case 1:
		AS3_NN(FlxPoint *, self->acceleration)->x = 0;
		if (Player_pressedLeft((Player *)self) && !(Player_pressedStrafe((Player *)self))) {
			if (_loc1_) {
				Player_hideInShell((Player *)self, false);
			}
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			if (((WorldMap_solidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT((self->y + 3))) || WorldMap_solidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x - 1)), AS3_INT(((self->y + self->height) - 4))))) && !((Player_pressedUp((Player *)self) || Player_pressedDown((Player *)self)))) {
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)(CipherInt_get_value(self->_runSpeed)));
			}
			Player_setFaceDir((Player *)self, Player_FACE_FLOOR_LEFT, false, false);
		} else if (Player_pressedRight((Player *)self) && !(Player_pressedStrafe((Player *)self))) {
			if (_loc1_) {
				Player_hideInShell((Player *)self, false);
			}
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			if (((WorldMap_solidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + self->width)), AS3_INT((self->y + 3))) || WorldMap_solidAt((WorldMap *)PlayState_worldMap, AS3_INT((self->x + self->width)), AS3_INT(((self->y + self->height) - 4))))) && !((Player_pressedUp((Player *)self) || Player_pressedDown((Player *)self)))) {
				AS3_NN(FlxPoint *, self->velocity)->x = 0;
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = CipherInt_get_value(self->_runSpeed);
			}
			Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, false, false);
		}
		break;
	case 2:
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		if (Player_pressedUp((Player *)self) && !(Player_pressedStrafe((Player *)self))) {
			if (_loc1_) {
				Player_hideInShell((Player *)self, false);
			}
			AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)(CipherInt_get_value(self->_runSpeed)));
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			Player_setFaceDir((Player *)self, Player_FACE_LWALL_UP, false, false);
		} else if (Player_pressedDown((Player *)self) && !(Player_pressedStrafe((Player *)self))) {
			if (_loc1_) {
				Player_hideInShell((Player *)self, false);
			}
			AS3_NN(FlxPoint *, self->velocity)->y = CipherInt_get_value(self->_runSpeed);
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			Player_setFaceDir((Player *)self, Player_FACE_LWALL_DOWN, false, false);
		}
		break;
	case 3:
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		if (Player_pressedUp((Player *)self) && !(Player_pressedStrafe((Player *)self))) {
			if (_loc1_) {
				Player_hideInShell((Player *)self, false);
			}
			AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)(CipherInt_get_value(self->_runSpeed)));
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			Player_setFaceDir((Player *)self, Player_FACE_RWALL_UP, false, false);
		} else if (Player_pressedDown((Player *)self) && !(Player_pressedStrafe((Player *)self))) {
			if (_loc1_) {
				Player_hideInShell((Player *)self, false);
			}
			AS3_NN(FlxPoint *, self->velocity)->y = CipherInt_get_value(self->_runSpeed);
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
			Player_setFaceDir((Player *)self, Player_FACE_RWALL_DOWN, false, false);
		}
		;
	}
}

void Player_checkInput_map(Player *self)
{
	AS3_SELF(self);
	if ((((((FlxInput_justPressed((FlxInput *)FlxG_keys, "TAB") || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_MAP_KEY))) && !self->_paralyzed) && !self->dead) && !PlayState_isBossRushComplete) && !PlayState_isGameComplete) {
		MiniMap_toggleMapSize((MiniMap *)PlayState_miniMap);
	}
}

void Player_checkInput_jump(Player *self)
{
	int _s1;
	uint32_t _t2;
	FlxPoint *_t3;
	FlxPoint *_t4;
	FlxPoint *_t5;
	FlxPoint *_t6;
	AS3_SELF(self);
	if (Player_justPressedJump((Player *)self)) {
		if (self->_hidingInShell) {
			Player_hideInShell((Player *)self, false);
		}
		if (!self->_jumping) {
			Player_doJump((Player *)self);
		}
	}
	if (self->_jumping && !(Player_pressedJump((Player *)self))) {
		_t2 = self->_gravityDir;
		_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 1 : ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 3 : -1;
		switch (_s1) {
		case 0:
			if (AS3_NN(FlxPoint *, self->velocity)->y > 0) {
				_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->y = Utility_integrate(AS3_NN(FlxPoint *, self->velocity)->y, 0, 4, FlxG_elapsed, 0.1);
			}
			break;
		case 1:
			if (AS3_NN(FlxPoint *, self->velocity)->y < 0) {
				_t4 = self->velocity, AS3_NN(FlxPoint *, _t4)->y = Utility_integrate(AS3_NN(FlxPoint *, self->velocity)->y, 0, 4, FlxG_elapsed, 0.1);
			}
			break;
		case 2:
			if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
				_t5 = self->velocity, AS3_NN(FlxPoint *, _t5)->x = Utility_integrate(AS3_NN(FlxPoint *, self->velocity)->x, 0, 4, FlxG_elapsed, 0.1);
			}
			break;
		case 3:
			if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
				_t6 = self->velocity, AS3_NN(FlxPoint *, _t6)->x = Utility_integrate(AS3_NN(FlxPoint *, self->velocity)->x, 0, 4, FlxG_elapsed, 0.1);
			}
			;
		}
	}
}

void Player_update(Player *self)
{
	AS3_SELF(self);
	if (self->saveOnNextFrame) {
		Player_setHelixFragments((Player *)self, CipherInt_get_value(self->_helixFragments));
		Player_setSaveCoords((Player *)self, AS3_INT(self->x), AS3_INT(self->y), true);
		self->saveOnNextFrame = false;
		self->hasSetHpBar = false;
		Player_setCurHp((Player *)self, 9999);
	}
	if (self->hasSetHpBar == false) {
		self->hasSetHpBar = true;
		Player_setCurHp((Player *)self, 9999);
		Player_setMaxHp((Player *)self, CipherInt_get_value(self->_maxHp));
	}
	if ((int64_t)(FlxSprite_get_facing((FlxSprite *)self)) > (int64_t)10) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	if (((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) == PlayState_STATE_GAME) || ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) == PlayState_STATE_SUBSCREEN)) {
		Player_checkInput_map((Player *)self);
		Player_checkInput_handleMenu((Player *)self);
		Player_checkInput_switchWeapons((Player *)self);
	}
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	ShadowNumber_set_value(self->gameTime, (ShadowNumber_get_value(self->gameTime) + FlxG_elapsed));
	ShadowNumber_set_value(self->_weaponTimeout, (ShadowNumber_get_value(self->_weaponTimeout) - FlxG_elapsed));
	if (Player_justPressedLeft((Player *)self)) {
		self->pressedLeftSinceJump = true;
	} else if (Player_justPressedRight((Player *)self)) {
		self->pressedRightSinceJump = true;
	} else if (Player_justPressedJump((Player *)self)) {
		self->pressedLeftSinceJump = false;
		self->pressedRightSinceJump = false;
	}
	if (!self->dead) {
		Player_fixGravity((Player *)self);
	}
	if (!self->dead && !self->_paralyzed) {
		Player_checkInput_handleHelp((Player *)self);
		Player_checkInput_handleSkyFishCheat((Player *)self);
		Player_checkInput_handleSlugCheat((Player *)self);
		Player_checkInput_hideInShell((Player *)self);
		Player_checkInput_shoot((Player *)self);
		Player_checkInput_performGravityJump((Player *)self);
		Player_checkInput_move((Player *)self);
		Player_checkInput_jump((Player *)self);
	}
	if (((((((Player_pressedUp((Player *)self) || Player_pressedDown((Player *)self)) || Player_pressedLeft((Player *)self)) || Player_pressedRight((Player *)self)) || Player_pressedShoot((Player *)self)) || Player_pressedStrafe((Player *)self)) || Player_pressedJump((Player *)self)) || FlxObject_flickering((FlxObject *)self)) {
		self->_sleepTimeout = Player_SLEEP_TIMEOUT;
	}
	self->_sleepTimeout -= FlxG_elapsed;
	if (((self->_sleepTimeout <= 0) && !(AS3_NN(Zzz *, PlayState_zzz)->visible)) && !self->_slugMode) {
		Player_hideInShell((Player *)self, true);
		AS3_NN(Zzz *, PlayState_zzz)->visible = true;
		self->_sleepTimeout = Player_SLEEP_TIMEOUT;
	}
	if (!self->dead) {
		WorldMap_checkFakeBounds((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

void Player_hurt(Player *self, Number param1)
{
	AS3_SELF(self);
	if ((self->_invincible || self->noCollide) || self->_paralyzed) {
		return;
	}
	self->_sleepTimeout = Player_SLEEP_TIMEOUT;
	if (self->_hidingInShell) {
		Player_hideInShell((Player *)self, false);
		if (CheckBool_get_value(self->_hasShellShield)) {
			FlxObject_flicker((FlxObject *)self, 1);
			Sfx_playEnemyPingOffArmor();
			return;
		}
	}
	if (FlxObject_flickering((FlxObject *)self) || self->dead) {
		return;
	}
	if (CheckBool_get_value(self->_hasArmor)) {
		param1 /= 2;
		if (param1 < 1) {
			Sfx_playEnemyPingOffArmor();
			return;
		}
	}
	Player_setCurHp((Player *)self, AS3_INT((CipherInt_get_value(self->_curHp) - param1)));
	if (self->dead) {
		Sfx_playDeath();
		Player_playAnim((Player *)self, "death");
		AS3_NN(FlxPoint *, self->velocity)->x = ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) ? 110 : (-110));
		AS3_NN(FlxPoint *, self->velocity)->y = (-300);
		AS3_NN(FlxPoint *, self->acceleration)->x = 0;
		AS3_NN(FlxPoint *, self->acceleration)->y = CipherInt_get_value(self->_gravity);
		AS3_NN(FlxPoint *, self->drag)->x = 0;
		AS3_NN(FlxPoint *, self->drag)->y = 0;
		self->dead = true;
		V_FlxObject_set_solid((FlxSprite *)self, false);
	} else {
		Sfx_playHurt();
		FlxObject_flicker((FlxObject *)self, 1);
	}
}

void Player_heal(Player *self, int32_t param1)
{
	AS3_SELF(self);
	Player_setCurHp((Player *)self, (int32_t)(uint32_t)(((int64_t)(CipherInt_get_value(self->_curHp)) + param1)));
}

void Player_kill(Player *self)
{
	Player *_t1;
	Player *_t2;
	AS3_SELF(self);
	if (self->dead) {
		return;
	}
	self->_sleepTimeout = Player_SLEEP_TIMEOUT;
	self->dead = true;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	if (PlayState_bossRush) {
		List_set(PlayState_bossesKilled, 1, any_bool(false));
		List_set(PlayState_bossesKilled, 2, any_bool(false));
		List_set(PlayState_bossesKilled, 3, any_bool(false));
		List_set(PlayState_bossesKilled, 4, any_bool(false));
		AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->going = false;
		AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->started = false;
		ShadowNumber_set_value(AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->now, 0);
	}
	if (!self->_invincible) {
		Utility_stackTrace("setting timer for kill()");
		_t1 = self, AS3_NN(Player *, _t1)->deathFadeInterval = pkgfn_setInterval_call(any_fn(self, (void *)Player_deathFade), Player_DEATHFADE_DELAY, List_new());
		_t2 = self, AS3_NN(Player *, _t2)->reviveInterval = pkgfn_setInterval_call(any_fn(self, (void *)Player_revive), Player_REVIVE_DELAY, List_new());
		Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, true, false);
	}
}

void Player_deathFade(Player *self)
{
	AS3_SELF(self);
	FlxFade_start((FlxFade *)FlxG_fade, 4278206591u, 0.44, any_obj(NULL), false);
	pkgfn_clearInterval_call(self->deathFadeInterval);
}

void Player_revive(Player *self)
{
	Player *_t1;
	AS3_SELF(self);
	pkgfn_clearInterval_call(self->reviveInterval);
	Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, true, false);
	FlxSprite_set_facing((FlxSprite *)self, AS3_UINT(FlxRect_get_right((FlxRect *)self)));
	self->_faceDir = Player_FACE_FLOOR_RIGHT;
	self->_mostRecentDir = Player_DIR_RIGHT;
	self->_mostRecentUpDown = Player_DIR_DOWN;
	self->_mostRecentLeftRight = Player_DIR_RIGHT;
	Player_teleportTo((Player *)self, 32, 32);
	_t1 = self, AS3_NN(Player *, _t1)->teleportInterval = pkgfn_setInterval_call(any_fn(self, (void *)Player_realTeleport), Player_TELEPORT_DELAY, List_new());
	if (PlayState_bossRush) {
		(Music_inited ? (void)0 : Music_static_init()), Music_playBoss1();
		List_set(PlayState_bossesKilled, 1, any_bool(false));
		List_set(PlayState_bossesKilled, 2, any_bool(false));
		List_set(PlayState_bossesKilled, 3, any_bool(false));
		List_set(PlayState_bossesKilled, 4, any_bool(false));
		AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->going = false;
		AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->started = false;
		ShadowNumber_set_value(AS3_NN(BossRushTimer *, PlayState_bossRushTimer)->now, 0);
	}
}

void Player_hitLeft(Player *self, FlxObject *param1, Number param2)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	self->_justHitHeadOrWall = true;
	if (Player_findNotSolidHeight((Player *)self) < 8) {
		return;
	}
	if (self->_paralyzed) {
		return;
	}
	if (Player_pressedLeft((Player *)self) && ((!(FlxObject_flickering((FlxObject *)self)) || CheckBool_get_value(self->_hasGravityJump)))) {
		_t2 = self->_gravityDir;
		_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 1 : -1;
		switch (_s1) {
		case 0:
			if (Player_pressedDown((Player *)self)) {
				Player_setGravityDir((Player *)self, Player_GRAV_LEFT);
				Player_setFaceDir((Player *)self, Player_FACE_LWALL_DOWN, true, false);
				Player_moveSnailCheckBounds((Player *)self, 0, 2);
			}
			break;
		case 1:
			if (Player_pressedUp((Player *)self) || (self->_jumping && Player_pressedDown((Player *)self))) {
				if ((!(CheckBool_get_value(self->_hasGravityJump)) && self->_jumping) && (self->_fallFrames < 8)) {
					return;
				}
				Player_setGravityDir((Player *)self, Player_GRAV_LEFT);
				Player_setFaceDir((Player *)self, Player_FACE_LWALL_UP, true, false);
			}
			;
		}
	}
	SUPER(FlxObject_hitLeft((FlxObject *)self, param1, param2));
}

void Player_hitRight(Player *self, FlxObject *param1, Number param2)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	self->_justHitHeadOrWall = true;
	SUPER(FlxObject_hitRight((FlxObject *)self, param1, param2));
	if (self->_paralyzed) {
		return;
	}
	if (Player_findNotSolidHeight((Player *)self) < 8) {
		return;
	}
	if (Player_pressedRight((Player *)self) && ((!(FlxObject_flickering((FlxObject *)self)) || CheckBool_get_value(self->_hasGravityJump)))) {
		_t2 = self->_gravityDir;
		_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 1 : -1;
		switch (_s1) {
		case 0:
			if (Player_pressedDown((Player *)self)) {
				Player_setGravityDir((Player *)self, Player_GRAV_RIGHT);
				Player_setFaceDir((Player *)self, Player_FACE_RWALL_DOWN, true, false);
				Player_moveSnailCheckBounds((Player *)self, 11, 2);
			}
			break;
		case 1:
			if (Player_pressedUp((Player *)self) || (self->_jumping && Player_pressedDown((Player *)self))) {
				if ((!(CheckBool_get_value(self->_hasGravityJump)) && self->_jumping) && (self->_fallFrames < 8)) {
					return;
				}
				Player_setGravityDir((Player *)self, Player_GRAV_RIGHT);
				Player_setFaceDir((Player *)self, Player_FACE_RWALL_UP, true, false);
				self->y -= 11;
				self->x += 11;
				Player_moveSnailCheckFullBounds((Player *)self, 0, 11);
			}
			;
		}
	}
}

void Player_hitBottom(Player *self, FlxObject *param1, Number param2)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	self->_justHitHeadOrWall = false;
	SUPER(FlxObject_hitBottom((FlxObject *)self, param1, param2));
	if (Player_findNotSolidWidth((Player *)self) < 8) {
		return;
	}
	if (self->_paralyzed) {
		return;
	}
	if ((self->_faceDir == Player_FACE_LWALL_DOWN) || (self->_faceDir == Player_FACE_RWALL_DOWN)) {
		_t2 = self->_gravityDir;
		_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 1 : -1;
		switch (_s1) {
		case 0:
			if ((Player_pressedLeft((Player *)self) || Player_pressedRight((Player *)self)) || !(Player_hasGravityJump((Player *)self))) {
				Player_setGravityDir((Player *)self, Player_GRAV_DOWN);
				Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, true, false);
				FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
				Player_moveSnailCheckBounds((Player *)self, 2, 11);
			}
			break;
		case 1:
			if ((Player_pressedLeft((Player *)self) || Player_pressedRight((Player *)self)) || !(Player_hasGravityJump((Player *)self))) {
				Player_setGravityDir((Player *)self, Player_GRAV_DOWN);
				Player_setFaceDir((Player *)self, Player_FACE_FLOOR_LEFT, true, false);
				Player_moveSnailCheckBounds((Player *)self, 0, 11);
				FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
			}
			;
		}
	}
	if ((self->_faceDir == Player_FACE_CEIL_RIGHT) || (self->_faceDir == Player_FACE_CEIL_LEFT)) {
		if (Player_pressedDown((Player *)self)) {
			Player_setGravityDir((Player *)self, Player_GRAV_DOWN);
			Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_FLOOR_RIGHT : Player_FACE_FLOOR_LEFT), true, false);
		}
	}
}

void Player_hitTop(Player *self, FlxObject *param1, Number param2)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	self->_justHitHeadOrWall = true;
	SUPER(FlxObject_hitTop((FlxObject *)self, param1, param2));
	if (Player_findNotSolidWidth((Player *)self) < 8) {
		return;
	}
	if (self->_paralyzed) {
		return;
	}
	if ((self->_faceDir == Player_FACE_LWALL_UP) || (self->_faceDir == Player_FACE_RWALL_UP)) {
		if (!(Player_pressedJump((Player *)self))) {
			_t2 = self->_gravityDir;
			_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 1 : -1;
			switch (_s1) {
			case 0:
				if (Player_pressedRight((Player *)self)) {
					Player_setGravityDir((Player *)self, Player_GRAV_UP);
					Player_setFaceDir((Player *)self, Player_FACE_CEIL_RIGHT, true, false);
					FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
				}
				break;
			case 1:
				if (Player_pressedLeft((Player *)self)) {
					Player_setGravityDir((Player *)self, Player_GRAV_UP);
					Player_moveSnailCheckBounds((Player *)self, (-11), 0);
					Player_setFaceDir((Player *)self, Player_FACE_CEIL_LEFT, true, false);
					FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
				}
				;
			}
		}
	}
	if ((self->_faceDir == Player_FACE_FLOOR_RIGHT) || (self->_faceDir == Player_FACE_FLOOR_LEFT)) {
		if (Player_pressedUp((Player *)self)) {
			Player_setGravityDir((Player *)self, Player_GRAV_UP);
			Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_CEIL_RIGHT : Player_FACE_CEIL_LEFT), true, false);
		}
	}
}

bool Player_hasAnyWeapon(Player *self)
{
	AS3_SELF(self);
	return ((any_to_bool(List_get(self->_hasWeapon, 0)) || any_to_bool(List_get(self->_hasWeapon, 1))) || any_to_bool(List_get(self->_hasWeapon, 2)));
	return false;
}

bool Player_hasAnyTwoWeapons(Player *self)
{
	AS3_SELF(self);
	return ((any_to_bool(List_get(self->_hasWeapon, 0)) && ((any_to_bool(List_get(self->_hasWeapon, 1)) || any_to_bool(List_get(self->_hasWeapon, 2))))) || (any_to_bool(List_get(self->_hasWeapon, 1)) && any_to_bool(List_get(self->_hasWeapon, 2))));
	return false;
}

bool Player_getHasWeapon(Player *self, int32_t param1)
{
	AS3_SELF(self);
	return any_to_bool(List_get(self->_hasWeapon, param1));
	return false;
}

void Player_setHasWeapon(Player *self, int32_t param1, bool param2)
{
	AS3_SELF(self);
	List_set(self->_hasWeapon, param1, any_bool(param2));
}

void Player_switchToWeapon(Player *self, int32_t param1)
{
	AS3_SELF(self);
	if (any_to_bool(List_get(self->_hasWeapon, param1)) || (param1 == Player_WEAPON_NONE)) {
		CipherInt_set_value(self->_currentWeapon, param1);
	}
}

int32_t Player_getCurrentWeapon(Player *self)
{
	AS3_SELF(self);
	return CipherInt_get_value(self->_currentWeapon);
	return 0;
}

void Player_switchToNextWeapon(Player *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	if (!(((any_to_bool(List_get(self->_hasWeapon, 0)) || any_to_bool(List_get(self->_hasWeapon, 1))) || any_to_bool(List_get(self->_hasWeapon, 2))))) {
		return;
	}
	_loc1_ = CipherInt_get_value(self->_currentWeapon);
	do {
		_loc1_ = AS3_INT(as3_mod(++_loc1_, 3));
	} while (!(any_to_bool(List_get(self->_hasWeapon, _loc1_))));
	Player_switchToWeapon((Player *)self, _loc1_);
}

void Player_switchToPrevWeapon(Player *self)
{
	Any _loc1_ = ANY_UNDEF;
	Number _t1;
	AS3_SELF(self);
	if (!(((any_to_bool(List_get(self->_hasWeapon, 0)) || any_to_bool(List_get(self->_hasWeapon, 1))) || any_to_bool(List_get(self->_hasWeapon, 2))))) {
		return;
	}
	_loc1_ = any_num(CipherInt_get_value(self->_currentWeapon));
	do {
		_t1 = any_to_num(_loc1_), _loc1_ = any_num(((+(any_to_num(_loc1_))) - 1)), _t1;
		_loc1_ = any_add(_loc1_, any_num(3));
		_loc1_ = any_num(as3_mod(any_to_num(_loc1_), 3));
	} while (!(any_to_bool(dyn_index_in(&Player_class, any_obj(self->_hasWeapon), _loc1_))));
	Player_switchToWeapon((Player *)self, AS3_INT(any_to_num(_loc1_)));
}

bool Player_hasTurbo(Player *self)
{
	AS3_SELF(self);
	return CheckBool_get_value(self->_hasTurbo);
	return false;
}

void Player_setHasTurbo(Player *self, bool param1)
{
	AS3_SELF(self);
	CheckBool_set_value(self->_hasTurbo, param1);
	ShadowNumber_set_value(self->_turboMultiplier, (CheckBool_get_value(self->_hasTurbo) ? 0.5 : 1));
}

void Player_shootCurrentWeapon(Player *self)
{
	int32_t _loc2_ = 0;
	As3List *_loc3_ = NULL;
	bool _loc4_ = false;
	As3List *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	PlayerBullet *_loc1_ = NULL;
	int _s1;
	uint32_t _t2;
	int _s3;
	int32_t _t4;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = false;
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	while ((CipherInt_get_value(self->_currentWeapon) > Player_WEAPON_NONE) && !(any_to_bool(List_get(self->_hasWeapon, CipherInt_get_value(self->_currentWeapon))))) {
		CipherInt_set_value(self->_currentWeapon, (int32_t)(uint32_t)(((int64_t)(+(CipherInt_get_value(self->_currentWeapon))) - 1)));
	}
	if (CipherInt_get_value(self->_currentWeapon) == Player_WEAPON_NONE) {
		return;
	}
	if (ShadowNumber_get_value(self->_weaponTimeout) > 0) {
		return;
	}
	_loc1_ = PlayerBulletGroups_getBullet((PlayerBulletGroups *)self->_bulletGroups, CipherInt_get_value(self->_currentWeapon), CheckBool_get_value(self->_hasDevastator));
	if (_loc1_ != NULL) {
		_loc2_ = (-1);
		_loc4_ = false;
		if ((self->_jumping || CheckBool_get_value(self->_hasDevastator)) || _loc4_) {
			_loc3_ = LIST(any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1));
		} else if (CipherInt_get_value(self->_currentWeapon) == Player_WEAPON_PEA_SHOOTER) {
			_t2 = self->_gravityDir;
			_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 1 : ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 2 : ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 3 : -1;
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
		if ((Player_pressedUp((Player *)self) && Player_pressedLeft((Player *)self)) && any_to_bool(List_get(_loc3_, 3))) {
			_loc2_ = 3;
		} else if ((Player_pressedUp((Player *)self) && Player_pressedRight((Player *)self)) && any_to_bool(List_get(_loc3_, 1))) {
			_loc2_ = 1;
		} else if ((Player_pressedDown((Player *)self) && Player_pressedLeft((Player *)self)) && any_to_bool(List_get(_loc3_, 5))) {
			_loc2_ = 5;
		} else if ((Player_pressedDown((Player *)self) && Player_pressedRight((Player *)self)) && any_to_bool(List_get(_loc3_, 7))) {
			_loc2_ = 7;
		} else if (Player_pressedUp((Player *)self) && any_to_bool(List_get(_loc3_, 2))) {
			_loc2_ = 2;
		} else if (Player_pressedDown((Player *)self) && any_to_bool(List_get(_loc3_, 6))) {
			_loc2_ = 6;
		} else if (Player_pressedLeft((Player *)self) && any_to_bool(List_get(_loc3_, 4))) {
			_loc2_ = 4;
		} else if (Player_pressedRight((Player *)self) && any_to_bool(List_get(_loc3_, 0))) {
			_loc2_ = 0;
		}
		if (_loc2_ == (-1)) {
			_t4 = self->_faceDir;
			_s3 = (_t4 == Player_FACE_FLOOR_LEFT) ? 0 : (_t4 == Player_FACE_CEIL_LEFT) ? 1 : (_t4 == Player_FACE_FLOOR_RIGHT) ? 2 : (_t4 == Player_FACE_CEIL_RIGHT) ? 3 : (_t4 == Player_FACE_RWALL_UP) ? 4 : (_t4 == Player_FACE_LWALL_UP) ? 5 : (_t4 == Player_FACE_RWALL_DOWN) ? 6 : (_t4 == Player_FACE_LWALL_DOWN) ? 7 : -1;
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
		_loc5_ = LIST(any_num(0), any_num(40), any_num(90), any_num(140), any_num(180), any_num((-140)), any_num((-90)), any_num((-40)));
		_loc6_ = AS3_INT(any_to_num(List_get(_loc5_, _loc2_)));
		_loc7_ = AS3_INT(((Number)(any_to_num(List_get(self->WEAPON_SPEED, CipherInt_get_value(self->_currentWeapon)))) / (ShadowNumber_get_value(self->_turboMultiplier))));
		_loc8_ = AS3_INT((cos(((Number)(_loc6_ * Math_PI) / 180)) * _loc7_));
		_loc9_ = AS3_INT(((-(sin(((Number)(_loc6_ * Math_PI) / 180)))) * _loc7_));
		V_PlayerBullet_shoot(_loc1_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), _loc8_, _loc9_);
		ShadowNumber_set_value(self->_weaponTimeout, (any_to_num(List_get(self->WEAPON_TIMEOUTS, CipherInt_get_value(self->_currentWeapon))) * ShadowNumber_get_value(self->_turboMultiplier)));
	}
}

void Player_performGravityJump(Player *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	if (FlxInput_pressed((FlxInput *)FlxG_keys, "SHIFT") && self->cheatsEnabled) {
		return;
	}
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 1 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 2 : ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 3 : -1;
	switch (_s1) {
	case 0:
		if ((((!(Player_pressedLeft((Player *)self)) && !(Player_pressedRight((Player *)self))) || (self->_mostRecentDir == Player_DIR_UP))) && Player_pressedUp((Player *)self)) {
			if (Player_findNotSolidWidth((Player *)self) < 8) {
				return;
			}
			Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_CEIL_RIGHT : Player_FACE_CEIL_LEFT), false, false);
			self->_desiredGravity = AS3_UINT(Player_GRAV_UP);
		} else if ((((!(Player_pressedDown((Player *)self)) && !(Player_pressedUp((Player *)self))) || (self->_mostRecentDir == Player_DIR_RIGHT))) && Player_pressedRight((Player *)self)) {
			if (Player_findNotSolidHeight((Player *)self) < 8) {
				return;
			}
			Player_setFaceDir((Player *)self, Player_FACE_RWALL_UP, false, false);
			self->_desiredGravity = AS3_UINT(Player_GRAV_RIGHT);
		} else if ((((!(Player_pressedDown((Player *)self)) && !(Player_pressedUp((Player *)self))) || (self->_mostRecentDir == Player_DIR_LEFT))) && Player_pressedLeft((Player *)self)) {
			if (Player_findNotSolidHeight((Player *)self) < 8) {
				return;
			}
			Player_setFaceDir((Player *)self, Player_FACE_LWALL_UP, false, false);
			self->_desiredGravity = AS3_UINT(Player_GRAV_LEFT);
		}
		break;
	case 1:
		if ((((!(Player_pressedDown((Player *)self)) && !(Player_pressedUp((Player *)self))) || (self->_mostRecentDir == Player_DIR_RIGHT))) && Player_pressedRight((Player *)self)) {
			if (Player_findNotSolidHeight((Player *)self) < 8) {
				return;
			}
			Player_setFaceDir((Player *)self, Player_FACE_RWALL_DOWN, false, false);
			self->_desiredGravity = AS3_UINT(Player_GRAV_RIGHT);
		} else if ((((!(Player_pressedDown((Player *)self)) && !(Player_pressedUp((Player *)self))) || (self->_mostRecentDir == Player_DIR_LEFT))) && Player_pressedLeft((Player *)self)) {
			if (Player_findNotSolidHeight((Player *)self) < 8) {
				return;
			}
			Player_setFaceDir((Player *)self, Player_FACE_LWALL_DOWN, false, false);
			self->_desiredGravity = AS3_UINT(Player_GRAV_LEFT);
		} else if (Player_pressedDown((Player *)self)) {
			if (Player_findNotSolidWidth((Player *)self) < 8) {
				return;
			}
			Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_FLOOR_RIGHT : Player_FACE_FLOOR_LEFT), false, false);
			self->_desiredGravity = AS3_UINT(Player_GRAV_DOWN);
		}
		break;
	case 2:
		if ((((!(Player_pressedLeft((Player *)self)) && !(Player_pressedRight((Player *)self))) || (self->_mostRecentDir == Player_DIR_UP))) && Player_pressedUp((Player *)self)) {
			if (Player_findNotSolidWidth((Player *)self) < 8) {
				return;
			}
			Player_setFaceDir((Player *)self, Player_FACE_CEIL_RIGHT, false, false);
			self->_desiredGravity = AS3_UINT(Player_GRAV_UP);
		} else if (!(((((!(Player_pressedDown((Player *)self)) && !(Player_pressedUp((Player *)self))) || (self->_mostRecentDir == Player_DIR_RIGHT))) && Player_pressedRight((Player *)self)))) {
			if ((((!(Player_pressedDown((Player *)self)) && !(Player_pressedUp((Player *)self))) || (self->_mostRecentDir == Player_DIR_LEFT))) && Player_pressedLeft((Player *)self)) {
				if (Player_findNotSolidHeight((Player *)self) < 8) {
					return;
				}
				Player_setFaceDir((Player *)self, ((self->_faceDir == Player_FACE_RWALL_UP) ? Player_FACE_LWALL_UP : Player_FACE_LWALL_DOWN), false, false);
				self->_desiredGravity = AS3_UINT(Player_GRAV_LEFT);
			} else if ((((!(Player_pressedLeft((Player *)self)) && !(Player_pressedRight((Player *)self))) || (self->_mostRecentDir == Player_DIR_DOWN))) && Player_pressedDown((Player *)self)) {
				if (Player_findNotSolidWidth((Player *)self) < 8) {
					return;
				}
				Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, false, false);
				self->_desiredGravity = AS3_UINT(Player_GRAV_DOWN);
			}
		}
		break;
	case 3:
		if ((((!(Player_pressedLeft((Player *)self)) && !(Player_pressedRight((Player *)self))) || (self->_mostRecentDir == Player_DIR_UP))) && Player_pressedUp((Player *)self)) {
			if (Player_findNotSolidWidth((Player *)self) < 8) {
				return;
			}
			Player_setFaceDir((Player *)self, Player_FACE_CEIL_LEFT, false, false);
			self->_desiredGravity = AS3_UINT(Player_GRAV_UP);
		} else if (!(((((!(Player_pressedDown((Player *)self)) && !(Player_pressedUp((Player *)self))) || (self->_mostRecentDir == Player_DIR_LEFT))) && Player_pressedLeft((Player *)self)))) {
			if ((((!(Player_pressedDown((Player *)self)) && !(Player_pressedUp((Player *)self))) || (self->_mostRecentDir == Player_DIR_RIGHT))) && Player_pressedRight((Player *)self)) {
				if (Player_findNotSolidHeight((Player *)self) < 8) {
					return;
				}
				Player_setFaceDir((Player *)self, ((self->_faceDir == Player_FACE_LWALL_UP) ? Player_FACE_RWALL_UP : Player_FACE_RWALL_DOWN), false, false);
				self->_desiredGravity = AS3_UINT(Player_GRAV_RIGHT);
			} else if ((((!(Player_pressedLeft((Player *)self)) && !(Player_pressedRight((Player *)self))) || (self->_mostRecentDir == Player_DIR_DOWN))) && Player_pressedDown((Player *)self)) {
				if (Player_findNotSolidWidth((Player *)self) < 8) {
					return;
				}
				Player_setFaceDir((Player *)self, Player_FACE_FLOOR_LEFT, false, false);
				self->_desiredGravity = AS3_UINT(Player_GRAV_DOWN);
			}
		}
		;
	}
	self->_desiredGravity = AS3_UINT(Player_GRAV_DOWN);
}

void Player_changeSnailSizeCheckBounds(Player *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	AS3_SELF(self);
	_loc5_ = (int32_t)(uint32_t)(((int64_t)param1 - param3));
	_loc6_ = (int32_t)(uint32_t)(((int64_t)param2 - param4));
	self->x = AS3_INT(self->x);
	self->y = AS3_INT(self->y);
	if ((_loc5_ > 0) && (_loc6_ > 0)) {
		self->x -= _loc5_;
		self->y -= _loc6_;
		Player_moveSnailCheckBounds((Player *)self, _loc5_, _loc6_);
	} else if (_loc5_ > 0) {
		self->x -= _loc5_;
		Player_moveSnailCheckBounds((Player *)self, _loc5_, 0);
	} else if (_loc6_ > 0) {
		self->y -= _loc6_;
		Player_moveSnailCheckBounds((Player *)self, 0, _loc6_);
	}
}

int32_t Player_findNotSolidHeight(Player *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = WorldMap_findFirstNotSolidTop((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), 0, (-8));
	_loc2_ = WorldMap_findFirstNotSolidBottom((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT((self->y + self->height)), AS3_INT(self->width), 0, 8);
	return (int32_t)(uint32_t)(((int64_t)_loc2_ - _loc1_));
	return 0;
}

int32_t Player_findNotSolidWidth(Player *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = WorldMap_findFirstNotSolidLeft((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), 0, AS3_INT(self->height), (-8));
	_loc2_ = WorldMap_findFirstNotSolidRight((WorldMap *)PlayState_worldMap, AS3_INT((self->x + self->width)), AS3_INT(self->y), 0, AS3_INT(self->height), 8);
	return (int32_t)(uint32_t)(((int64_t)_loc2_ - _loc1_));
	return 0;
}

void Player_moveSnailCheckFullBounds(Player *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = param2;
	if (param2 < 0) {
		param2 = WorldMap_findFirstFullNotSolidTop((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param2);
	} else if (param2 > 0) {
		param2 = WorldMap_findFirstFullNotSolidBottom((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param2);
	}
	self->y += param2;
	if (param1 < 0) {
		param1 = WorldMap_findFirstFullNotSolidLeft((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param1);
	} else if (param1 > 0) {
		param1 = WorldMap_findFirstFullNotSolidRight((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param1);
	}
	self->x += param1;
	param2 = (int32_t)(uint32_t)(((int64_t)_loc3_ - param2));
	if (param2 < 0) {
		param2 = WorldMap_findFirstFullNotSolidTop((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param2);
	} else if (param2 > 0) {
		param2 = WorldMap_findFirstFullNotSolidBottom((WorldMap *)PlayState_worldMap, AS3_INT(self->x), AS3_INT(self->y), AS3_INT(self->width), AS3_INT(self->height), param2);
	}
	self->y += param2;
}

void Player_moveSnailCheckBounds(Player *self, int32_t param1, int32_t param2)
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

void Player_fixGravity(Player *self)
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
	if (self->_justHitSteps) {
		self->_justHitSteps = false;
		return;
	}
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 1 : ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 3 : -1;
	switch (_s1) {
	case 0:
		self->_jumping = (AS3_NN(FlxPoint *, self->velocity)->y != 0);
		if (self->_jumping) {
			++self->_fallFrames;
		} else {
			self->_fallFrames = 0;
		}
		if ((!(CheckBool_get_value(self->_hasGravityJump)) && (self->_fallFrames >= 1)) || (FlxObject_flickering((FlxObject *)self) && !(CheckBool_get_value(self->_hasGravityJump)))) {
			Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_FLOOR_RIGHT : Player_FACE_FLOOR_LEFT), false, false);
		} else if (((CheckBool_get_value(self->_hasGravityJump) && (self->_fallFrames == 1)) && Player_pressedUp((Player *)self)) && Player_pressedRight((Player *)self)) {
			Player_setFaceDir((Player *)self, Player_FACE_LWALL_UP, false, false);
			Player_moveSnailCheckBounds((Player *)self, 0, (-1));
		} else if (((CheckBool_get_value(self->_hasGravityJump) && (self->_fallFrames == 1)) && Player_pressedUp((Player *)self)) && Player_pressedLeft((Player *)self)) {
			Player_setFaceDir((Player *)self, Player_FACE_RWALL_UP, false, false);
			Player_moveSnailCheckBounds((Player *)self, 12, (-1));
		} else if (((CheckBool_get_value(self->_hasGravityJump) && !(Player_pressedJump((Player *)self))) && (self->_fallFrames == 1)) && !(Player_pressedUp((Player *)self))) {
			self->_desiredGravity = AS3_UINT(Player_GRAV_UP);
			_t4 = self->_desiredGravity;
			_s3 = ((int64_t)_t4 == (int64_t)Player_GRAV_DOWN) ? 0 : ((int64_t)_t4 == (int64_t)Player_GRAV_UP) ? 1 : ((int64_t)_t4 == (int64_t)Player_GRAV_LEFT) ? 2 : ((int64_t)_t4 == (int64_t)Player_GRAV_RIGHT) ? 3 : -1;
			switch (_s3) {
			case 0:
				Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_FLOOR_RIGHT : Player_FACE_FLOOR_LEFT), false, false);
				break;
			case 1:
				Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_CEIL_RIGHT : Player_FACE_CEIL_LEFT), false, false);
				break;
			case 2:
				Player_setFaceDir((Player *)self, ((self->_mostRecentUpDown == Player_DIR_UP) ? Player_FACE_LWALL_UP : Player_FACE_LWALL_DOWN), false, false);
				break;
			case 3:
				Player_setFaceDir((Player *)self, ((self->_mostRecentUpDown == Player_DIR_UP) ? Player_FACE_RWALL_UP : Player_FACE_RWALL_DOWN), false, false);
				;
			}
		}
		break;
	case 1:
		if (((((self->_fallFrames == 1) && Player_pressedDown((Player *)self)) && !self->_justHitHeadOrWall) && !(FlxObject_flickering((FlxObject *)self))) && (AS3_NN(FlxPoint *, self->velocity)->y > 0)) {
			if ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) && Player_pressedRight((Player *)self)) {
				Player_setFaceDir((Player *)self, Player_FACE_LWALL_DOWN, false, true);
				AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)(CipherInt_get_value(self->_runSpeed)));
				Player_moveSnailCheckBounds((Player *)self, 0, (-11));
			} else if ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) && Player_pressedLeft((Player *)self)) {
				Player_setFaceDir((Player *)self, Player_FACE_RWALL_DOWN, false, true);
				AS3_NN(FlxPoint *, self->velocity)->x = CipherInt_get_value(self->_runSpeed);
				Player_moveSnailCheckBounds((Player *)self, 15, (-11));
			}
			break;
		}
		self->_jumping = (AS3_NN(FlxPoint *, self->velocity)->y != 0);
		if (self->_jumping) {
			++self->_fallFrames;
		} else {
			self->_fallFrames = 0;
		}
		if ((self->_fallFrames == 1) || FlxObject_flickering((FlxObject *)self)) {
			if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
				Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, false, false);
			} else {
				Player_setFaceDir((Player *)self, Player_FACE_FLOOR_LEFT, false, false);
			}
		}
		break;
	case 2:
		self->_jumping = (AS3_NN(FlxPoint *, self->velocity)->x != 0);
		if (self->_jumping) {
			++self->_fallFrames;
		} else {
			self->_fallFrames = 0;
		}
		if ((!(CheckBool_get_value(self->_hasGravityJump)) && (self->_fallFrames >= 1)) || (FlxObject_flickering((FlxObject *)self) && !(CheckBool_get_value(self->_hasGravityJump)))) {
			Player_setFaceDir((Player *)self, Player_FACE_FLOOR_LEFT, false, false);
			Player_moveSnailCheckBounds((Player *)self, 0, 13);
		} else if (((CheckBool_get_value(self->_hasGravityJump) && (self->_fallFrames == 1)) && Player_pressedUp((Player *)self)) && Player_pressedLeft((Player *)self)) {
			Player_setFaceDir((Player *)self, Player_FACE_FLOOR_LEFT, false, false);
			Player_moveSnailCheckBounds((Player *)self, 0, 13);
		} else if (((CheckBool_get_value(self->_hasGravityJump) && (self->_fallFrames == 1)) && Player_pressedDown((Player *)self)) && Player_pressedLeft((Player *)self)) {
			Player_setFaceDir((Player *)self, Player_FACE_CEIL_LEFT, false, false);
			Player_moveSnailCheckBounds((Player *)self, 0, 1);
		} else if (((CheckBool_get_value(self->_hasGravityJump) && !(Player_pressedJump((Player *)self))) && (self->_fallFrames == 1)) && !(Player_pressedLeft((Player *)self))) {
			self->_desiredGravity = AS3_UINT(Player_GRAV_LEFT);
			_t6 = self->_desiredGravity;
			_s5 = ((int64_t)_t6 == (int64_t)Player_GRAV_DOWN) ? 0 : ((int64_t)_t6 == (int64_t)Player_GRAV_UP) ? 1 : ((int64_t)_t6 == (int64_t)Player_GRAV_LEFT) ? 2 : ((int64_t)_t6 == (int64_t)Player_GRAV_RIGHT) ? 3 : -1;
			switch (_s5) {
			case 0:
				Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_FLOOR_RIGHT : Player_FACE_FLOOR_LEFT), false, false);
				break;
			case 1:
				Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_CEIL_RIGHT : Player_FACE_CEIL_LEFT), false, false);
				break;
			case 2:
				Player_setFaceDir((Player *)self, ((self->_mostRecentUpDown == Player_DIR_UP) ? Player_FACE_LWALL_UP : Player_FACE_LWALL_DOWN), false, false);
				break;
			case 3:
				Player_setFaceDir((Player *)self, ((self->_mostRecentUpDown == Player_DIR_UP) ? Player_FACE_RWALL_UP : Player_FACE_RWALL_DOWN), false, false);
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
		if ((!(CheckBool_get_value(self->_hasGravityJump)) && (self->_fallFrames >= 1)) || (FlxObject_flickering((FlxObject *)self) && !(CheckBool_get_value(self->_hasGravityJump)))) {
			Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, false, false);
			Player_moveSnailCheckBounds((Player *)self, (-6), 13);
		} else if (((CheckBool_get_value(self->_hasGravityJump) && (self->_fallFrames == 1)) && Player_pressedUp((Player *)self)) && Player_pressedRight((Player *)self)) {
			Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, false, false);
			Player_moveSnailCheckBounds((Player *)self, (-6), 13);
		} else if (((CheckBool_get_value(self->_hasGravityJump) && (self->_fallFrames == 1)) && Player_pressedDown((Player *)self)) && Player_pressedRight((Player *)self)) {
			Player_setFaceDir((Player *)self, Player_FACE_CEIL_RIGHT, false, false);
			Player_moveSnailCheckBounds((Player *)self, (-6), 1);
		} else if (((CheckBool_get_value(self->_hasGravityJump) && !(Player_pressedJump((Player *)self))) && (self->_fallFrames == 1)) && !(Player_pressedRight((Player *)self))) {
			self->_desiredGravity = AS3_UINT(Player_GRAV_RIGHT);
			_t8 = self->_desiredGravity;
			_s7 = ((int64_t)_t8 == (int64_t)Player_GRAV_DOWN) ? 0 : ((int64_t)_t8 == (int64_t)Player_GRAV_UP) ? 1 : ((int64_t)_t8 == (int64_t)Player_GRAV_LEFT) ? 2 : ((int64_t)_t8 == (int64_t)Player_GRAV_RIGHT) ? 3 : -1;
			switch (_s7) {
			case 0:
				Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_FLOOR_RIGHT : Player_FACE_FLOOR_LEFT), false, false);
				break;
			case 1:
				Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_CEIL_RIGHT : Player_FACE_CEIL_LEFT), false, false);
				break;
			case 2:
				Player_setFaceDir((Player *)self, ((self->_mostRecentUpDown == Player_DIR_UP) ? Player_FACE_LWALL_UP : Player_FACE_LWALL_DOWN), false, false);
				break;
			case 3:
				Player_setFaceDir((Player *)self, ((self->_mostRecentUpDown == Player_DIR_UP) ? Player_FACE_RWALL_UP : Player_FACE_RWALL_DOWN), false, false);
				;
			}
		}
		;
	}
}

void Player_doJump(Player *self)
{
	AS3_SELF(self);
	if (self->_jumping) {
		return;
	}
	Player_hideInShell((Player *)self, false);
	if (CheckBool_get_value(self->_hasGravityJump)) {
		if (Player_doGravityJump((Player *)self)) {
			Sfx_playJump1();
		}
	} else if (Player_doRegularJump((Player *)self)) {
		Sfx_playJump1();
	}
}

bool Player_doGravityJump(Player *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 1 : ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 3 : -1;
	switch (_s1) {
	case 0:
		if (Player_findNotSolidHeight((Player *)self) >= 8) {
			self->y += 1;
			AS3_NN(FlxPoint *, self->velocity)->y = CipherInt_get_value(self->_jumpPower);
			return true;
		}
		break;
	case 1:
		if (Player_findNotSolidHeight((Player *)self) >= 8) {
			self->y = (self->y - 1);
			AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)(CipherInt_get_value(self->_jumpPower)));
			return true;
		}
		break;
	case 2:
		if (Player_findNotSolidWidth((Player *)self) >= 8) {
			self->x = (self->x - 1);
			AS3_NN(FlxPoint *, self->velocity)->x = CipherInt_get_value(self->_jumpPower);
			return true;
		}
		break;
	case 3:
		if (Player_findNotSolidWidth((Player *)self) >= 8) {
			self->x += 1;
			AS3_NN(FlxPoint *, self->velocity)->x = (-(Number)(CipherInt_get_value(self->_jumpPower)));
			return true;
		}
		;
	}
	return false;
	return false;
}

bool Player_doRegularJump(Player *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 1 : ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 3 : -1;
	switch (_s1) {
	case 0:
		if (Player_findNotSolidHeight((Player *)self) >= 8) {
			self->y += 1;
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			Player_setFaceDir((Player *)self, ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) ? Player_FACE_FLOOR_RIGHT : Player_FACE_FLOOR_LEFT), false, false);
			return true;
		}
		break;
	case 1:
		if (Player_findNotSolidHeight((Player *)self) >= 8) {
			self->y = (self->y - 1);
			AS3_NN(FlxPoint *, self->velocity)->y = (-(Number)(CipherInt_get_value(self->_jumpPower)));
			return true;
		}
		break;
	case 2:
		if ((Player_findNotSolidWidth((Player *)self) >= 8) && !((Player_pressedLeft((Player *)self) && ((Player_pressedUp((Player *)self) || Player_pressedDown((Player *)self)))))) {
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			AS3_NN(FlxPoint *, self->velocity)->x = 100;
			Player_setFaceDir((Player *)self, Player_FACE_FLOOR_LEFT, false, false);
			return true;
		}
		break;
	case 3:
		if ((Player_findNotSolidWidth((Player *)self) >= 8) && !((Player_pressedRight((Player *)self) && ((Player_pressedUp((Player *)self) || Player_pressedDown((Player *)self)))))) {
			AS3_NN(FlxPoint *, self->velocity)->y = 0;
			AS3_NN(FlxPoint *, self->velocity)->x = (-100);
			self->x -= 11;
			Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, false, false);
			return true;
		}
		;
	}
	return false;
	return false;
}

void Player_setHighJump(Player *self, bool param1)
{
	AS3_SELF(self);
	CheckBool_set_value(self->_hasHighJump, param1);
	CipherInt_set_value(self->_jumpPower, (CheckBool_get_value(self->_hasHighJump) ? Player_HIGH_JUMP : Player_REGULAR_JUMP));
}

bool Player_isIcy(Player *self)
{
	AS3_SELF(self);
	return CheckBool_get_value(self->_hasColdFoot);
	return false;
}

void Player_setSnailType(Player *self, int32_t param1)
{
	Player *_t1;
	AS3_SELF(self);
	CipherInt_set_value(self->_snailType, param1);
	_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(Player *, _t1), AS3_NN(Player *, _t1)->_snailTypePrefix, AS3_CAT("snail", as3_num_toString(param1, 10), "_"));
	CheckBool_set_value(self->_hasColdFoot, (param1 >= Player_SNAILTYPE_ICE));
	CheckBool_set_value(self->_hasGravityJump, (param1 >= Player_SNAILTYPE_GRAVITY));
	CheckBool_set_value(self->_hasArmor, (param1 >= Player_SNAILTYPE_METAL));
	if (CheckBool_get_value(self->_hasArmor)) {
		CipherInt_set_value(self->_runSpeed, (self->_slugMode ? 480 : 330));
		CipherInt_set_value(self->_maxSpeed, 550);
		CipherInt_set_value(self->_gravity, (self->_slugMode ? 900 : 1200));
	} else if (CheckBool_get_value(self->_hasGravityJump)) {
		CipherInt_set_value(self->_runSpeed, (self->_slugMode ? 370 : 260));
		CipherInt_set_value(self->_maxSpeed, 500);
		CipherInt_set_value(self->_gravity, (self->_slugMode ? 900 : 1200));
	} else if (CheckBool_get_value(self->_hasColdFoot)) {
		CipherInt_set_value(self->_runSpeed, (self->_slugMode ? 370 : 260));
		CipherInt_set_value(self->_maxSpeed, 500);
		CipherInt_set_value(self->_gravity, (self->_slugMode ? 900 : 1200));
	} else {
		CipherInt_set_value(self->_runSpeed, (self->_slugMode ? 370 : 260));
		CipherInt_set_value(self->_maxSpeed, 500);
		CipherInt_set_value(self->_gravity, (self->_slugMode ? 900 : 1200));
	}
	Player_setFaceDir((Player *)self, self->_faceDir, true, false);
}

void Player_playAnim(Player *self, const char *param1)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, AS3_CAT(self->_snailTypePrefix, param1), false);
}

void Player_setGravityDir(Player *self, int32_t param1)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	self->_gravityDir = AS3_UINT(param1);
	_t2 = self->_gravityDir;
	_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 1 : ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 2 : ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 3 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxPoint *, self->acceleration)->x = 0;
		AS3_NN(FlxPoint *, self->acceleration)->y = CipherInt_get_value(self->_gravity);
		AS3_NN(FlxPoint *, self->drag)->x = ((Number)(CipherInt_get_value(self->_runSpeed)) * 200);
		AS3_NN(FlxPoint *, self->drag)->y = 0;
		break;
	case 1:
		AS3_NN(FlxPoint *, self->acceleration)->x = CipherInt_get_value(self->_gravity);
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		AS3_NN(FlxPoint *, self->drag)->y = ((Number)(CipherInt_get_value(self->_runSpeed)) * 200);
		AS3_NN(FlxPoint *, self->drag)->x = 0;
		break;
	case 2:
		AS3_NN(FlxPoint *, self->acceleration)->x = 0;
		AS3_NN(FlxPoint *, self->acceleration)->y = (-(Number)(CipherInt_get_value(self->_gravity)));
		AS3_NN(FlxPoint *, self->drag)->x = ((Number)(CipherInt_get_value(self->_runSpeed)) * 200);
		AS3_NN(FlxPoint *, self->drag)->y = 0;
		break;
	case 3:
		AS3_NN(FlxPoint *, self->acceleration)->x = (-(Number)(CipherInt_get_value(self->_gravity)));
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
		AS3_NN(FlxPoint *, self->drag)->y = ((Number)(CipherInt_get_value(self->_runSpeed)) * 200);
		AS3_NN(FlxPoint *, self->drag)->x = 0;
		;
	}
}

void Player_hideInShell(Player *self, bool param1)
{
	AS3_SELF(self);
	if (!self->_hidingInShell && param1) {
		Sfx_playShell();
	}
	self->_hidingInShell = param1;
	AS3_NN(Zzz *, PlayState_zzz)->visible = false;
	Player_setFaceDir((Player *)self, self->_faceDir, true, false);
}

void Player_realTeleport(Player *self)
{
	As3List *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	Player_setCurHp((Player *)self, CipherInt_get_value(AS3_NN(Player *, PlayState_player)->_maxHp));
	self->dead = false;
	V_FlxObject_set_solid((FlxSprite *)self, true);
	if (PlayState_bossRush) {
		Player_setCurHp((Player *)self, 99999);
		self->x = ((Number)Player_BOSSRUSH_STARTX * 16);
		self->y = ((Number)Player_BOSSRUSH_STARTY * 16);
	} else {
		_loc1_ = Xml_child(AS3_NN(SaveData *, PlayState_saveData)->xml, "vars");
		Player_teleportTo((Player *)self, AS3_INT(as3_str_num(XmlList_toString(XmlList_child(_loc1_, "savex")))), AS3_INT(as3_str_num(XmlList_toString(XmlList_child(_loc1_, "savey")))));
	}
	pkgfn_clearInterval_call(self->teleportInterval);
	FlxFade_stop((FlxFade *)FlxG_fade);
	FlxFlash_start((FlxFlash *)FlxG_flash, 2130706432, 0.34, any_obj(NULL), false);
}

void Player_teleportTo(Player *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	Player_setFaceDir((Player *)self, Player_FACE_FLOOR_RIGHT, true, false);
	self->x = param1;
	self->y = param2;
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	AS3_NN(FlxPoint *, self->drag)->x = ((Number)(CipherInt_get_value(self->_runSpeed)) * 200);
	AS3_NN(FlxPoint *, self->drag)->y = 0;
	WorldMap_checkRoomBounds((WorldMap *)PlayState_worldMap, self);
}

void Player_setFaceDirHiding(Player *self, int32_t param1)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_t2 = self->_faceDir;
	_s1 = (_t2 == Player_FACE_FLOOR_LEFT) ? 0 : (_t2 == Player_FACE_FLOOR_RIGHT) ? 1 : (_t2 == Player_FACE_CEIL_LEFT) ? 2 : (_t2 == Player_FACE_CEIL_RIGHT) ? 3 : (_t2 == Player_FACE_RWALL_UP) ? 4 : (_t2 == Player_FACE_RWALL_DOWN) ? 5 : (_t2 == Player_FACE_LWALL_UP) ? 6 : (_t2 == Player_FACE_LWALL_DOWN) ? 7 : -1;
	switch (_s1) {
	case 0:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 13));
		self->width = (Number)(((int64_t)((int64_t)32 - 13) - 7));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)16 + 3));
		self->height = (Number)(((int64_t)16 - 3));
		Player_setGravityDir((Player *)self, Player_GRAV_DOWN);
		Player_playAnim((Player *)self, "floor_right_hide");
		self->_hideOfsX = 9;
		self->x += self->_hideOfsX;
		self->_hideOfsY = 0;
		self->y += self->_hideOfsY;
		break;
	case 1:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 7));
		self->width = (Number)(((int64_t)((int64_t)32 - 7) - 13));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)16 + 3));
		self->height = (Number)(((int64_t)16 - 3));
		Player_setGravityDir((Player *)self, Player_GRAV_DOWN);
		self->_hideOfsX = 3;
		self->x += self->_hideOfsX;
		self->_hideOfsY = 0;
		self->y += self->_hideOfsY;
		Player_playAnim((Player *)self, "floor_right_hide");
		break;
	case 2:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 13));
		self->width = (Number)(((int64_t)((int64_t)32 - 13) - 7));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 0));
		self->height = (Number)(((int64_t)16 - 6));
		Player_setGravityDir((Player *)self, Player_GRAV_UP);
		Player_playAnim((Player *)self, "ceil_right_hide");
		self->_hideOfsX = 9;
		self->x += self->_hideOfsX;
		break;
	case 3:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 7));
		self->width = (Number)(((int64_t)((int64_t)32 - 7) - 13));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 0));
		self->height = (Number)(((int64_t)16 - 6));
		Player_setGravityDir((Player *)self, Player_GRAV_UP);
		Player_playAnim((Player *)self, "ceil_right_hide");
		self->_hideOfsX = 3;
		self->x += self->_hideOfsX;
		break;
	case 4:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 13));
		self->height = (Number)(((int64_t)((int64_t)32 - 13) - 7));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)16 + 6));
		self->width = (Number)(((int64_t)16 - 6));
		Player_setGravityDir((Player *)self, Player_GRAV_RIGHT);
		Player_playAnim((Player *)self, "rwall_up_hide");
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
		Player_setGravityDir((Player *)self, Player_GRAV_RIGHT);
		Player_playAnim((Player *)self, "rwall_down_hide");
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
		Player_setGravityDir((Player *)self, Player_GRAV_LEFT);
		Player_playAnim((Player *)self, "rwall_up_hide");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		self->_hideOfsY = 9;
		self->y += self->_hideOfsY;
		break;
	case 7:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 7));
		self->height = (Number)(((int64_t)((int64_t)32 - 7) - 13));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 0));
		self->width = (Number)(((int64_t)16 - 6));
		Player_setGravityDir((Player *)self, Player_GRAV_LEFT);
		Player_playAnim((Player *)self, "rwall_down_hide");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		self->_hideOfsY = 3;
		self->y += self->_hideOfsY;
		;
	}
}

void Player_setFaceDirNotHiding(Player *self, int32_t param1, bool param2)
{
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	_loc3_ = AS3_INT(AS3_NN(FlxPoint *, self->offset)->x);
	_loc4_ = AS3_INT(AS3_NN(FlxPoint *, self->offset)->y);
	_loc5_ = AS3_INT(self->width);
	_loc6_ = AS3_INT(self->height);
	_t2 = self->_faceDir;
	_s1 = (_t2 == Player_FACE_FLOOR_LEFT) ? 0 : (_t2 == Player_FACE_FLOOR_RIGHT) ? 1 : (_t2 == Player_FACE_CEIL_LEFT) ? 2 : (_t2 == Player_FACE_CEIL_RIGHT) ? 3 : (_t2 == Player_FACE_RWALL_UP) ? 4 : (_t2 == Player_FACE_RWALL_DOWN) ? 5 : (_t2 == Player_FACE_LWALL_UP) ? 6 : (_t2 == Player_FACE_LWALL_DOWN) ? 7 : -1;
	switch (_s1) {
	case 0:
	case 1:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 4));
		self->width = (Number)(((int64_t)((int64_t)32 - 4) - 4));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)16 + 3));
		self->height = (Number)(((int64_t)16 - 3));
		Player_changeSnailSizeCheckBounds((Player *)self, AS3_INT(self->width), AS3_INT(self->height), _loc5_, _loc6_);
		Player_setGravityDir((Player *)self, Player_GRAV_DOWN);
		Player_playAnim((Player *)self, "floor_right_move");
		break;
	case 2:
	case 3:
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 4));
		self->width = (Number)(((int64_t)((int64_t)32 - 4) - 4));
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 0));
		self->height = (Number)(((int64_t)16 - 3));
		Player_changeSnailSizeCheckBounds((Player *)self, AS3_INT(self->width), AS3_INT(self->height), _loc5_, _loc6_);
		Player_setGravityDir((Player *)self, Player_GRAV_UP);
		Player_playAnim((Player *)self, "ceil_right_move");
		break;
	case 4:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 4));
		self->height = (Number)(((int64_t)32 - 8));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)16 + 3));
		self->width = (Number)(((int64_t)16 - 3));
		if (!param2) {
			Player_changeSnailSizeCheckBounds((Player *)self, AS3_INT(self->width), AS3_INT(self->height), _loc5_, _loc6_);
		}
		Player_setGravityDir((Player *)self, Player_GRAV_RIGHT);
		Player_playAnim((Player *)self, "rwall_up_move");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		break;
	case 5:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 4));
		self->height = (Number)(((int64_t)32 - 8));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)16 + 3));
		self->width = (Number)(((int64_t)16 - 3));
		if (!param2) {
			Player_changeSnailSizeCheckBounds((Player *)self, AS3_INT(self->width), AS3_INT(self->height), _loc5_, _loc6_);
		}
		Player_setGravityDir((Player *)self, Player_GRAV_RIGHT);
		Player_playAnim((Player *)self, "rwall_down_move");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		break;
	case 6:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 4));
		self->height = (Number)(((int64_t)32 - 8));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 0));
		self->width = (Number)(((int64_t)16 - 3));
		if (!param2) {
			Player_changeSnailSizeCheckBounds((Player *)self, AS3_INT(self->width), AS3_INT(self->height), _loc5_, _loc6_);
		}
		Player_setGravityDir((Player *)self, Player_GRAV_LEFT);
		Player_playAnim((Player *)self, "rwall_up_move");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		break;
	case 7:
		AS3_NN(FlxPoint *, self->offset)->y = (Number)(((int64_t)0 + 4));
		self->height = (Number)(((int64_t)32 - 8));
		AS3_NN(FlxPoint *, self->offset)->x = (Number)(((int64_t)0 + 0));
		self->width = (Number)(((int64_t)16 - 3));
		if (!param2) {
			Player_changeSnailSizeCheckBounds((Player *)self, AS3_INT(self->width), AS3_INT(self->height), _loc5_, _loc6_);
		}
		Player_setGravityDir((Player *)self, Player_GRAV_LEFT);
		Player_playAnim((Player *)self, "rwall_down_move");
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		;
	}
}

void Player_setFaceDir(Player *self, int32_t param1, bool param2, bool param3)
{
	AS3_SELF(self);
	if ((self->_faceDir == param1) && !param2) {
		return;
	}
	self->_faceDir = param1;
	Player_moveSnailCheckBounds((Player *)self, AS3_INT((-(Number)self->_hideOfsX)), AS3_INT((-(Number)self->_hideOfsY)));
	self->_hideOfsX = 0;
	self->_hideOfsY = 0;
	if (self->_hidingInShell) {
		Player_setFaceDirHiding((Player *)self, self->_faceDir);
	} else {
		Player_setFaceDirNotHiding((Player *)self, self->_faceDir, param3);
	}
}

void Player_setCurHp(Player *self, int32_t param1)
{
	AS3_SELF(self);
	CipherInt_set_value(self->_curHp, param1);
	if (CipherInt_get_value(self->_curHp) > CipherInt_get_value(self->_maxHp)) {
		CipherInt_set_value(self->_curHp, CipherInt_get_value(self->_maxHp));
	}
	HeartHud_setCurHp((HeartHud *)(AS3_NN(Hud *, PlayState_hud)->heartHud), CipherInt_get_value(self->_curHp), self);
	if (CipherInt_get_value(self->_curHp) <= 0) {
		V_FlxObject_kill(self);
	}
}

int32_t Player_getCurHp(Player *self)
{
	AS3_SELF(self);
	return CipherInt_get_value(self->_curHp);
	return 0;
}

int32_t Player_getMaxHp(Player *self)
{
	AS3_SELF(self);
	return CipherInt_get_value(self->_maxHp);
	return 0;
}

void Player_setMaxHp(Player *self, int32_t param1)
{
	int32_t _t1;
	CipherInt *_t2;
	Number _t3;
	AS3_SELF(self);
	CipherInt_set_value(self->_maxHp, param1);
	if (_t1 = CipherInt_get_value(self->_maxHp), (_t1 > ((Number)(Player_hpPerHeart((Player *)self)) * Player_MAX_HEART_CONTAINERS))) {
		_t2 = self->_maxHp, CipherInt_set_value(_t2, AS3_INT((_t3 = ((Number)(Player_hpPerHeart((Player *)self)) * Player_MAX_HEART_CONTAINERS))));
	}
	Player_setCurHp((Player *)self, CipherInt_get_value(self->_maxHp));
	HeartHud_setMaxHp((HeartHud *)(AS3_NN(Hud *, PlayState_hud)->heartHud), CipherInt_get_value(self->_maxHp), self);
	HeartHud_setCurHp((HeartHud *)(AS3_NN(Hud *, PlayState_hud)->heartHud), CipherInt_get_value(self->_maxHp), self);
}

void Player_addHeartContainer(Player *self)
{
	int32_t _t1;
	AS3_SELF(self);
	Player_setMaxHp((Player *)self, (int32_t)(uint32_t)((_t1 = CipherInt_get_value(self->_maxHp), ((int64_t)_t1 + (Player_hpPerHeart((Player *)self))))));
}

bool Player_justPressedShoot(Player *self)
{
	AS3_SELF(self);
	if (Player_firingMode == Player_FIRING_MODE_NORMAL) {
		return (((FlxInput_justPressed((FlxInput *)FlxG_keys, Player_SHOOT_KEY) || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_ALT_SHOOT_KEY)) || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_STRAFE_KEY)) || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_ALT_STRAFE_KEY));
	}
	return (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_SHOOT_KEY) || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_ALT_SHOOT_KEY));
	return false;
}

bool Player_pressedStrafe(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_pressed((FlxInput *)FlxG_keys, Player_STRAFE_KEY) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_ALT_STRAFE_KEY));
	return false;
}

bool Player_pressedShoot(Player *self)
{
	AS3_SELF(self);
	if (Player_firingMode == Player_FIRING_MODE_NORMAL) {
		return (((FlxInput_pressed((FlxInput *)FlxG_keys, Player_SHOOT_KEY) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_ALT_SHOOT_KEY)) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_STRAFE_KEY)) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_ALT_STRAFE_KEY));
	}
	return (FlxInput_pressed((FlxInput *)FlxG_keys, Player_SHOOT_KEY) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_ALT_SHOOT_KEY));
	return false;
}

bool Player_justPressedJump(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_JUMP_KEY) || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_ALT_JUMP_KEY));
	return false;
}

bool Player_pressedJump(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_pressed((FlxInput *)FlxG_keys, Player_JUMP_KEY) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_ALT_JUMP_KEY));
	return false;
}

bool Player_justPressedUp(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_UP_KEY) || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_ALT_UP_KEY));
	return false;
}

bool Player_justPressedDown(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_DOWN_KEY) || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_ALT_DOWN_KEY));
	return false;
}

bool Player_justPressedLeft(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_LEFT_KEY) || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_ALT_LEFT_KEY));
	return false;
}

bool Player_justPressedRight(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_justPressed((FlxInput *)FlxG_keys, Player_RIGHT_KEY) || FlxInput_justPressed((FlxInput *)FlxG_keys, Player_ALT_RIGHT_KEY));
	return false;
}

bool Player_pressedUp(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_pressed((FlxInput *)FlxG_keys, Player_UP_KEY) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_ALT_UP_KEY));
	return false;
}

bool Player_pressedDown(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_pressed((FlxInput *)FlxG_keys, Player_DOWN_KEY) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_ALT_DOWN_KEY));
	return false;
}

bool Player_pressedLeft(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_pressed((FlxInput *)FlxG_keys, Player_LEFT_KEY) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_ALT_LEFT_KEY));
	return false;
}

bool Player_pressedRight(Player *self)
{
	AS3_SELF(self);
	return (FlxInput_pressed((FlxInput *)FlxG_keys, Player_RIGHT_KEY) || FlxInput_pressed((FlxInput *)FlxG_keys, Player_ALT_RIGHT_KEY));
	return false;
}

void Player_saveGame(Player *self)
{
	As3List *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = Xml_child(AS3_NN(SaveData *, PlayState_saveData)->xml, "vars");
	_loc2_ = AS3_INT(as3_str_num(XmlList_toString(XmlList_child(_loc1_, "savex"))));
	_loc3_ = AS3_INT(as3_str_num(XmlList_toString(XmlList_child(_loc1_, "savey"))));
	Player_setSaveCoords((Player *)self, _loc2_, _loc3_, true);
}

void Player_saveNoCoords(Player *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	SaveData *_loc3_ = NULL;
	AS3_SELF(self);
	if (PlayState_bossRush) {
		return;
	}
	_loc1_ = AS3_INT(((Number)(Configurable_getPlayerStartX((Configurable *)PlayState_config, 0)) * 16));
	_loc2_ = AS3_INT(((Number)(Configurable_getPlayerStartY((Configurable *)PlayState_config, 0)) * 16));
	_loc3_ = PlayState_saveData;
	if (SaveData_isVarSet((SaveData *)_loc3_, "savex")) {
		_loc1_ = AS3_INT(as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc3_)->xml, "vars"), "savex"))));
	}
	if (SaveData_isVarSet((SaveData *)_loc3_, "savey")) {
		_loc2_ = AS3_INT(as3_str_num(XmlList_toString(XmlList_child(Xml_child(AS3_NN(SaveData *, _loc3_)->xml, "vars"), "savey"))));
	}
	Player_setSaveCoords((Player *)self, _loc1_, _loc2_, true);
}

void Player_setSaveCoords(Player *self, int32_t param1, int32_t param2, bool param3)
{
	As3Xml *_loc4_ = NULL;
	AS3_SELF(self);
	if (self->dead || !self->active) {
		return;
	}
	if (!param3) {
		SavingText_setSaving((SavingText *)PlayState_savingText);
	}
	_loc4_ = Xml_new(any_obj(Xml_parse("<vars/>")));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<savex>", Xml_value(any_num(param1), false), "</savex>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<savey>", Xml_value(any_num(param2), false), "</savey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<lastWeapon>", Xml_value(any_num(CipherInt_get_value(self->_currentWeapon)), false), "</lastWeapon>"))));
	if (Player_firingMode != 0) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<toggleFire>true</toggleFire>")));
	}
	if (CheckBool_get_value(self->_hasTurbo)) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hasTurbo>true</hasTurbo>")));
	}
	if (CheckBool_get_value(self->_hasHighJump)) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hasHighJump>true</hasHighJump>")));
	}
	if (CheckBool_get_value(self->_hasDevastator)) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hasDevastator>true</hasDevastator>")));
	}
	if (CheckBool_get_value(self->_hasGravityShock)) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hasGravityShock>true</hasGravityShock>")));
	}
	if (CheckBool_get_value(self->_hasShellShield)) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hasShellShield>true</hasShellShield>")));
	}
	if (PlayState_hasGoodEnding) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hasGoodEnding>true</hasGoodEnding>")));
	}
	if (PlayState_hideMiniMap) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hideMiniMap>true</hideMiniMap>")));
	}
	if (PlayState_hideTab) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hideTab>true</hideTab>")));
	}
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<snailType>", Xml_value(any_num(CipherInt_get_value(self->_snailType)), false), "</snailType>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<maxHp>", Xml_value(any_num(CipherInt_get_value(self->_maxHp)), false), "</maxHp>"))));
	if (any_to_bool(List_get(PlayState_bossesKilled, 1))) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<bossesKilledOne>true</bossesKilledOne>")));
	}
	if (any_to_bool(List_get(PlayState_bossesKilled, 2))) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<bossesKilledTwo>true</bossesKilledTwo>")));
	}
	if (any_to_bool(List_get(PlayState_bossesKilled, 3))) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<bossesKilledThree>true</bossesKilledThree>")));
	}
	if (any_to_bool(List_get(PlayState_bossesKilled, 4))) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<bossesKilledFour>true</bossesKilledFour>")));
	}
	if (self->_easyMode) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<easyMode>true</easyMode>")));
	}
	if (self->_hardMode) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hardMode>true</hardMode>")));
	}
	if (self->_insaneMode) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<insaneMode>true</insaneMode>")));
	}
	if (any_to_bool(List_get(self->_hasWeapon, 0))) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hasWeaponZero>true</hasWeaponZero>")));
	}
	if (any_to_bool(List_get(self->_hasWeapon, 1))) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hasWeaponOne>true</hasWeaponOne>")));
	}
	if (any_to_bool(List_get(self->_hasWeapon, 2))) {
		Xml_appendChild(_loc4_, any_obj(Xml_parse("<hasWeaponTwo>true</hasWeaponTwo>")));
	}
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<gameTime>", Xml_value(any_num(ShadowNumber_get_value(self->gameTime)), false), "</gameTime>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<helixFragments>", Xml_value(any_num(CipherInt_get_value(self->_helixFragments)), false), "</helixFragments>"))));
	if (self->hasSeenIsis) {
		Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<hasSeenIsis>", Xml_value(any_bool(self->hasSeenIsis), false), "</hasSeenIsis>"))));
	}
	if (self->hasSeenHelp) {
		Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<hasSeenHelp>", Xml_value(any_bool(self->hasSeenHelp), false), "</hasSeenHelp>"))));
	}
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<hasWonGame>", Xml_value(any_bool(self->hasWonGame), false), "</hasWonGame>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<hasWonHardMode>", Xml_value(any_bool(self->hasWonHardMode), false), "</hasWonHardMode>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<hasWonInsaneMode>", Xml_value(any_bool(self->hasWonInsaneMode), false), "</hasWonInsaneMode>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<hasFullClear>", Xml_value(any_bool(self->hasFullClear), false), "</hasFullClear>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<hasWonBossRush>", Xml_value(any_bool(self->hasWonBossRush), false), "</hasWonBossRush>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<bestBossRushTime>", Xml_value(any_num(ShadowNumber_get_value(self->bestBossRushTime)), false), "</bestBossRushTime>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<bestMainTime>", Xml_value(any_num(ShadowNumber_get_value(self->bestMainTime)), false), "</bestMainTime>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<bestHardTime>", Xml_value(any_num(ShadowNumber_get_value(self->bestHardTime)), false), "</bestHardTime>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<bestInsaneTime>", Xml_value(any_num(ShadowNumber_get_value(self->bestInsaneTime)), false), "</bestInsaneTime>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<mapKey>", Xml_value(any_str(Player_MAP_KEY), false), "</mapKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<jumpKey>", Xml_value(any_str(Player_JUMP_KEY), false), "</jumpKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<shootKey>", Xml_value(any_str(Player_SHOOT_KEY), false), "</shootKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<strafeKey>", Xml_value(any_str(Player_STRAFE_KEY), false), "</strafeKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<upKey>", Xml_value(any_str(Player_UP_KEY), false), "</upKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<downKey>", Xml_value(any_str(Player_DOWN_KEY), false), "</downKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<leftKey>", Xml_value(any_str(Player_LEFT_KEY), false), "</leftKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<rightKey>", Xml_value(any_str(Player_RIGHT_KEY), false), "</rightKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<jumpAltKey>", Xml_value(any_str(Player_ALT_JUMP_KEY), false), "</jumpAltKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<shootAltKey>", Xml_value(any_str(Player_ALT_SHOOT_KEY), false), "</shootAltKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<strafeAltKey>", Xml_value(any_str(Player_ALT_STRAFE_KEY), false), "</strafeAltKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<upAltKey>", Xml_value(any_str(Player_ALT_UP_KEY), false), "</upAltKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<downAltKey>", Xml_value(any_str(Player_ALT_DOWN_KEY), false), "</downAltKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<leftAltKey>", Xml_value(any_str(Player_ALT_LEFT_KEY), false), "</leftAltKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<rightAltKey>", Xml_value(any_str(Player_ALT_RIGHT_KEY), false), "</rightAltKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<weap1Key>", Xml_value(any_str(Player_WEAPON_1_KEY), false), "</weap1Key>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<weap2Key>", Xml_value(any_str(Player_WEAPON_2_KEY), false), "</weap2Key>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<weap3Key>", Xml_value(any_str(Player_WEAPON_3_KEY), false), "</weap3Key>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<weapNextKey>", Xml_value(any_str(Player_WEAPON_NEXT_KEY), false), "</weapNextKey>"))));
	Xml_appendChild(_loc4_, any_obj(Xml_parseStrict(AS3_CAT("<weapPrevKey>", Xml_value(any_str(Player_WEAPON_PREV_KEY), false), "</weapPrevKey>"))));
	dyn_delete(any_obj(AS3_NN(SaveData *, PlayState_saveData)->xml), any_str("vars"));
	Xml_setChild(AS3_NN(SaveData *, PlayState_saveData)->xml, "vars", any_obj(_loc4_));
	UniqueBlocks_saveAll((UniqueBlocks *)PlayState_uniqueBlocks);
	MiniMap_saveAll((MiniMap *)PlayState_miniMap);
	SaveData_saveAll((SaveData *)PlayState_saveData);
	if (!param3) {
		SavingText_setSaved((SavingText *)PlayState_savingText);
	}
}

void Player_addWeapon(Player *self, int32_t param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = ((!(Player_hasAnyWeapon((Player *)self)) && !PlayState_bossRush) && !self->_hardMode);
	List_set(self->_hasWeapon, param1, any_bool(true));
	if (CipherInt_get_value(self->_currentWeapon) < param1) {
		Player_switchToWeapon((Player *)self, param1);
	}
	if (_loc2_) {
		ControlHelp_updateLetterGraphics((ControlHelp *)PlayState_controlHelp);
		ControlHelp_show((ControlHelp *)PlayState_controlHelp, true);
	}
}

bool Player_hasWeapon(Player *self, int32_t param1)
{
	AS3_SELF(self);
	return any_to_bool(List_get(self->_hasWeapon, param1));
	return false;
}

bool Player_getHasDevastator(Player *self)
{
	AS3_SELF(self);
	return CheckBool_get_value(self->_hasDevastator);
	return false;
}

bool Player_hasArmor(Player *self)
{
	AS3_SELF(self);
	return CheckBool_get_value(self->_hasArmor);
	return false;
}

bool Player_hasGravityJump(Player *self)
{
	AS3_SELF(self);
	return CheckBool_get_value(self->_hasGravityJump);
	return false;
}

bool Player_hasHighJump(Player *self)
{
	AS3_SELF(self);
	return CheckBool_get_value(self->_hasHighJump);
	return false;
}

void Player_addTurbo(Player *self)
{
	AS3_SELF(self);
	Player_setHasTurbo((Player *)self, true);
}

void Player_addDevastator(Player *self)
{
	AS3_SELF(self);
	Player_setHasDevastator((Player *)self, true);
}

void Player_addGravityJump(Player *self)
{
	AS3_SELF(self);
	if (!(Player_hasArmor((Player *)self))) {
		Player_setSnailType((Player *)self, Player_SNAILTYPE_GRAVITY);
	}
}

void Player_addColdFoot(Player *self)
{
	AS3_SELF(self);
	if (!(Player_hasGravityJump((Player *)self)) && !(Player_hasArmor((Player *)self))) {
		Player_setSnailType((Player *)self, Player_SNAILTYPE_ICE);
	}
}

void Player_addHighJump(Player *self)
{
	AS3_SELF(self);
	Player_setHighJump((Player *)self, true);
}

void Player_setHasDevastator(Player *self, bool param1)
{
	AS3_SELF(self);
	CheckBool_set_value(self->_hasDevastator, param1);
}

void Player_setHelixFragments(Player *self, int32_t param1)
{
	FlxText *_t1;
	const char *_t2;
	FlxText *_t3;
	const char *_t4;
	AS3_SELF(self);
	CipherInt_set_value(self->_helixFragments, param1);
	if (CipherInt_get_value(self->_helixFragments) > Player_MAX_HELIX_FRAGMENTS) {
		CipherInt_set_value(self->_helixFragments, Player_MAX_HELIX_FRAGMENTS);
	}
	if (PlayState_miniMap != NULL) {
		if (CipherInt_get_value(self->_helixFragments) == 0) {
			AS3_NN(FlxSprite *, AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->helixSprite)->visible = false;
			AS3_NN(FlxText *, AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->helixText)->visible = false;
			_t1 = AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->helixText, FlxText_set_text(_t1, (_t2 = AS3_CAT("x ", as3_num_toString(CipherInt_get_value(self->_helixFragments), 10))));
		} else {
			AS3_NN(FlxSprite *, AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->helixSprite)->visible = true;
			AS3_NN(FlxText *, AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->helixText)->visible = true;
			_t3 = AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->helixText, FlxText_set_text(_t3, (_t4 = AS3_CAT("x ", as3_num_toString(CipherInt_get_value(self->_helixFragments), 10))));
		}
	}
}

int32_t Player_getHelixFragments(Player *self)
{
	AS3_SELF(self);
	return CipherInt_get_value(self->_helixFragments);
	return 0;
}

bool Player_getHasShellShield(Player *self)
{
	AS3_SELF(self);
	return CheckBool_get_value(self->_hasShellShield);
	return false;
}

void Player_setHasShellShield(Player *self, bool param1)
{
	AS3_SELF(self);
	if (self->_slugMode) {
		return;
	}
	CheckBool_set_value(self->_hasShellShield, param1);
}

void Player_addShellShield(Player *self)
{
	AS3_SELF(self);
	if (!self->_slugMode) {
		Player_setHasShellShield((Player *)self, true);
	}
}

void Player_setEasyMode(Player *self, bool param1)
{
	AS3_SELF(self);
	self->_easyMode = param1;
}

void Player_setHardMode(Player *self, bool param1)
{
	AS3_SELF(self);
	self->_hardMode = param1;
}

void Player_setInsaneMode(Player *self, bool param1)
{
	AS3_SELF(self);
	self->_insaneMode = param1;
}

bool Player_hasGravityShock(Player *self)
{
	AS3_SELF(self);
	return CheckBool_get_value(self->_hasGravityShock);
	return false;
}

void Player_setHasGravityShock(Player *self, bool param1)
{
	AS3_SELF(self);
}

void Player_addGravityShock(Player *self)
{
	AS3_SELF(self);
}

void Player_addHelixFragment(Player *self)
{
	AS3_SELF(self);
	Player_setHelixFragments((Player *)self, (int32_t)(uint32_t)(((int64_t)(CipherInt_get_value(self->_helixFragments)) + 1)));
}

int32_t Player_getPercentComplete(Player *self)
{
	int32_t _loc1_ = 0;
	int64_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	_loc1_ = AS3_INT((((((((_t1 = ((int64_t)((int64_t)((int64_t)((int64_t)((int64_t)((any_to_bool(List_get(self->_hasWeapon, 0)) ? 1 : 0)) + ((any_to_bool(List_get(self->_hasWeapon, 1)) ? 1 : 0))) + ((any_to_bool(List_get(self->_hasWeapon, 2)) ? 1 : 0))) + ((CheckBool_get_value(self->_hasDevastator) ? 1 : 0))) + ((CheckBool_get_value(self->_hasTurbo) ? 1 : 0))) + ((CheckBool_get_value(self->_hasHighJump) ? 1 : 0))), (_t1 + (_t2 = CipherInt_get_value(self->_maxHp), ((Number)_t2 / (Player_hpPerHeart((Player *)self)))))) - Player_STARTING_MAX_HEARTS) + ((CheckBool_get_value(self->_hasColdFoot) ? 1 : 0))) + ((CheckBool_get_value(self->_hasGravityJump) ? 1 : 0))) + ((CheckBool_get_value(self->_hasArmor) ? 1 : 0))) + ((CheckBool_get_value(self->_hasShellShield) ? 1 : 0))) + CipherInt_get_value(self->_helixFragments)));
	return AS3_INT(((Number)((Number)_loc1_ * 100) / ((self->_slugMode ? 50 : 51))));
	return 0;
}

bool Player_isParalyzed(Player *self)
{
	AS3_SELF(self);
	return self->_paralyzed;
	return false;
}

void Player_paralyze(Player *self, bool param1)
{
	AS3_SELF(self);
	self->_paralyzed = param1;
}

void Player_addArmor(Player *self)
{
	AS3_SELF(self);
	Player_setSnailType((Player *)self, Player_SNAILTYPE_METAL);
	CheckBool_set_value(self->_hasArmor, true);
}

bool Player_inited;
void Player_static_init(void)
{
	if (Player_inited)
		return;
	Player_inited = true;
	FlxSprite_static_init();
	Player_DIR_NAME = LIST(any_str("floor right"), any_str("floor left"), any_str("ceil left"), any_str("ceil right"), any_str("rwall up"), any_str("rwall down"), any_str("lwall up"), any_str("lwall down"));
	Player_WEAPON_1_KEY = Player_DEFAULT_WEAPON_1_KEY;
	Player_WEAPON_2_KEY = Player_DEFAULT_WEAPON_2_KEY;
	Player_WEAPON_3_KEY = Player_DEFAULT_WEAPON_3_KEY;
	Player_WEAPON_NEXT_KEY = Player_DEFAULT_WEAPON_NEXT_KEY;
	Player_WEAPON_PREV_KEY = Player_DEFAULT_WEAPON_PREV_KEY;
	Player_MAP_KEY = Player_DEFAULT_MAP_KEY;
	Player_JUMP_KEY = Player_DEFAULT_JUMP_KEY;
	Player_SHOOT_KEY = Player_DEFAULT_SHOOT_KEY;
	Player_STRAFE_KEY = Player_DEFAULT_STRAFE_KEY;
	Player_ALT_JUMP_KEY = Player_DEFAULT_ALT_JUMP_KEY;
	Player_ALT_SHOOT_KEY = Player_DEFAULT_ALT_SHOOT_KEY;
	Player_ALT_STRAFE_KEY = Player_DEFAULT_ALT_STRAFE_KEY;
	Player_UP_KEY = Player_DEFAULT_UP_KEY;
	Player_LEFT_KEY = Player_DEFAULT_LEFT_KEY;
	Player_DOWN_KEY = Player_DEFAULT_DOWN_KEY;
	Player_RIGHT_KEY = Player_DEFAULT_RIGHT_KEY;
	Player_ALT_UP_KEY = Player_DEFAULT_ALT_UP_KEY;
	Player_ALT_LEFT_KEY = Player_DEFAULT_ALT_LEFT_KEY;
	Player_ALT_DOWN_KEY = Player_DEFAULT_ALT_DOWN_KEY;
	Player_ALT_RIGHT_KEY = Player_DEFAULT_ALT_RIGHT_KEY;
	Player_firingMode = Player_FIRING_MODE_NORMAL;
}
