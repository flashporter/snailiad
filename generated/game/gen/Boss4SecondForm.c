/* Boss4SecondForm.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table9[100] = {
	0.1640168826, 0.3892556902, 0.0336081053, 0.2246864975, 0.5434009453, 0.4227320437, 0.1017472328, 0.2041907897, 0.9950191347, 0.3634705228, 0.0779175897, 0.384822732, 0.3284047846, 0.0951552057, 0.1941055446, 0.496359046,
	0.2428007567, 0.8280672868, 0.852732986, 0.6928913176, 0.2023843678, 0.7280045905, 0.4311591744, 0.796788024, 0.41191487, 0.7108575032, 0.1134556829, 0.6883870615, 0.8149317527, 0.8392490375, 0.3647662453, 0.3487805783,
	0.7900575239, 0.1670561498, 0.9810836953, 0.0097847681, 0.2244645569, 0.0842442402, 0.3263779227, 0.1481701068, 0.6538572663, 0.2544128409, 0.1991950422, 0.541057099, 0.574700257, 0.5926224371, 0.310134571, 0.6104650203,
	0.3545506087, 0.2313309166, 0.3070387696, 0.0790505658, 0.9804949607, 0.7704714904, 0.7152660213, 0.8215058975, 0.9426850446, 0.7483973576, 0.7602092802, 0.881605898, 0.5136580468, 0.0190696615, 0.28759162, 0.1565554394,
	0.3664312259, 0.2586407176, 0.3185483313, 0.9837348993, 0.3330417452, 0.2801789805, 0.3288621592, 0.0230039287, 0.303914672, 0.7212895333, 0.6296904139, 0.8659332532, 0.1715852607, 0.3900271956, 0.2824020982, 0.1624092775,
	0.7599701669, 0.6952292831, 0.2161165745, 0.9005386635, 0.3707154895, 0.6392742953, 0.452149187, 0.5595775233, 0.686286675, 0.7266258821, 0.6904605229, 0.6808205255, 0.6856147591, 0.299675182, 0.8012191872, 0.804475971,
	0.1926201715, 0.8868517061, 0.8347136807, 0.1512707539,
};

int32_t Boss4SecondForm_IMG_WIDTH = 80;
int32_t Boss4SecondForm_IMG_HEIGHT = 44;
int32_t Boss4SecondForm_IMG_OFS_X = 0;
int32_t Boss4SecondForm_IMG_OFS_Y = 0;
int32_t Boss4SecondForm_MAX_HP = 34000;
int32_t Boss4SecondForm_DEFENSE = 0;
int32_t Boss4SecondForm_OFFENSE = 6;
int32_t Boss4SecondForm_HIT_NONE = 0;
int32_t Boss4SecondForm_HIT_LEFT = 1;
int32_t Boss4SecondForm_HIT_RIGHT = 2;
int32_t Boss4SecondForm_HIT_TOP = 3;
int32_t Boss4SecondForm_HIT_BOTTOM = 4;
Number Boss4SecondForm_GRAV_JUMP_TIMEOUT = 0.2;
Number Boss4SecondForm_START_ATTACK_TIME = 0.45;
Number Boss4SecondForm_JUMP_POWER = 360;
Number Boss4SecondForm_JUMP_TIMEOUT = 0.8;
Number Boss4SecondForm_WALK_SPEED = 200;
int32_t Boss4SecondForm_MODE_INTRO = 0;
int32_t Boss4SecondForm_MODE_STOMP = 1;
int32_t Boss4SecondForm_MODE_SHELLSTRAFE = 2;
int32_t Boss4SecondForm_MODE_SHELLSMASH = 3;
int32_t Boss4SecondForm_MODE_SLEEP = 4;
Number Boss4SecondForm_ZZZ_TIMEOUT = 0.3;
As3List *Boss4SecondForm_DECISION_TABLE;

static const GameVT Boss4SecondForm_gvt = {
	.FlxObject_update = (void *)Boss4SecondForm_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)Boss4SecondForm_destroy,
	.FlxObject_kill = (void *)Boss4SecondForm_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)Boss4SecondForm_hitLeft,
	.FlxObject_hitRight = (void *)Boss4SecondForm_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)Boss4SecondForm_hitTop,
	.FlxObject_hitBottom = (void *)Boss4SecondForm_hitBottom,
	.FlxObject_hurt = (void *)Boss4SecondForm_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss4SecondForm_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss4SecondForm_gcRefs[] = {
	{(uint16_t)offsetof(Boss4SecondForm, velocity), 0},
	{(uint16_t)offsetof(Boss4SecondForm, acceleration), 0},
	{(uint16_t)offsetof(Boss4SecondForm, drag), 0},
	{(uint16_t)offsetof(Boss4SecondForm, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4SecondForm, origin), 0},
	{(uint16_t)offsetof(Boss4SecondForm, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _point), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _rect), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4SecondForm, colHullX), 0},
	{(uint16_t)offsetof(Boss4SecondForm, colHullY), 0},
	{(uint16_t)offsetof(Boss4SecondForm, colVector), 0},
	{(uint16_t)offsetof(Boss4SecondForm, colOffsets), 0},
	{(uint16_t)offsetof(Boss4SecondForm, offset), 0},
	{(uint16_t)offsetof(Boss4SecondForm, scale), 0},
	{(uint16_t)offsetof(Boss4SecondForm, blend), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _animations), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _curAnim), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _callback), 1},
	{(uint16_t)offsetof(Boss4SecondForm, _flashRect), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _flashRect2), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _pixels), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _framePixels), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _ct), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _mtx), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _bbb), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _zzz), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _lastAnim), 0},
	{(uint16_t)offsetof(Boss4SecondForm, bg), 0},
	{(uint16_t)offsetof(Boss4SecondForm, _bulletGroups), 0},
};
const As3Class Boss4SecondForm_class = {
	"Boss4SecondForm", &Boss_class, NULL,
	.gvt = &Boss4SecondForm_gvt,
	.gcRefs = Boss4SecondForm_gcRefs,
	.gcRefCount = 31,
};

Boss4SecondForm *Boss4SecondForm_new(int32_t param1, int32_t param2)
{
	if (!Boss4SecondForm_inited)
		Boss4SecondForm_static_init();
	Boss4SecondForm *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4SecondForm_class;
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
	self->_lastHitDir = 0;
	self->_lastStomp = 0;
	self->_strafeNum = 3;
	self->_lastSmashVelX = 0;
	self->_lastSmashVelY = 0;
	self->_decisionTableIndex = 0;
	self->_shotTimeout = 0;
	self->_bossSpeed = 1;
	self->_attackPhase = 0;
	self->_elapsed = 0;
	self->_modeElapsed = 0;
	self->_modeInitialized = false;
	self->_modeTimeout = 0;
	self->_originX = 0;
	self->_originY = 0;
	self->_targetX = 0;
	self->_targetY = 0;
	self->_strafeTheta = 0;
	self->_strafeThetaVel = 0;
	self->_strafeThetaAcc = 0;
	self->_waitingToJump = false;
	self->_strafeTimeout = 0;
	self->STRAFE_TIMEOUT = 0.03;
	self->STRAFE_SPEED = 400;
	self->SMASH_SPEED = 400;
	self->STOMP_TIMEOUT = 0.25;
	self->_stompTimeout = 0;
	self->WAVE_TIMEOUT = 0.9;
	self->WAVE_SPEED = 30;
	self->_waveTimeout = 0;
	self->_stomped = false;
	self->_aimed = false;
	self->_gravJumpTimeout = 99999;
	self->_jumpTimeout = NAN;
	self->_mode = 0;
	self->_lastMode = 0;
	self->HEAL_TIMEOUT = 0.1;
	self->_healTimeout = 0.8;
	self->ZZZ_MAX = 3;
	self->_zzzTimeout = 0;
	self->_zzzNum = 0;
	Boss4SecondForm_ctor(self, param1, param2);
	return self;
}

void Boss4SecondForm_ctor(Boss4SecondForm *self, int32_t param1, int32_t param2)
{
	Boss4SecondForm *_t1;
	Number _t2;
	Boss4SecondForm *_t3;
	Boss4SecondForm *_t4;
	self->_healAmount = AS3_INT(((Number)(Player_hpPerHeart((Player *)PlayState_player)) / 2));
	self->_healNum = AS3_INT(((Number)(Player_getMaxHp((Player *)PlayState_player)) / self->_healAmount));
	param1 = AS3_INT((param1 + (((Number)7 * 16) + 8)));
	param2 = AS3_INT((param2 - (((Number)2 * 16) + 12)));
	self->_originX = param1;
	self->_originY = param2;
	param1 -= 20;
	SUPER(Boss_ctor((Boss *)self, param1, param2, Boss4SecondForm_MAX_HP, Boss4SecondForm_DEFENSE, Boss4SecondForm_OFFENSE, true));
	_t1 = self, (_t2 = as3_mod(AS3_INT(AS3_NN(Player *, PlayState_player)->x), List_length(AS3_NN(As3List *, Boss4SecondForm_DECISION_TABLE))), AS3_NN(Boss4SecondForm *, _t1)->_decisionTableIndex = AS3_INT(_t2), _t2);
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Boss4SecondForm *, _t3), AS3_NN(Boss4SecondForm *, _t3)->_zzz, List_new());
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss4SecondForm_)), true, true, AS3_UINT(Boss4SecondForm_IMG_WIDTH), AS3_UINT(Boss4SecondForm_IMG_HEIGHT), false);
	self->width = Boss4SecondForm_IMG_WIDTH;
	self->height = Boss4SecondForm_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "floor0", LIST(any_num(0), any_num(1)), 3, true);
	FlxSprite_addAnimation((FlxSprite *)self, "ceil0", LIST(any_num(2), any_num(3)), 3, true);
	FlxSprite_addAnimation((FlxSprite *)self, "shell0", LIST(any_num(11), any_num(10), any_num(9), any_num(8), any_num(7), any_num(6), any_num(5), any_num(4)), 16, true);
	FlxSprite_addAnimation((FlxSprite *)self, "sleep0", LIST(any_num(4)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "floor1", LIST(any_num(12), any_num(13)), 4, true);
	FlxSprite_addAnimation((FlxSprite *)self, "ceil1", LIST(any_num(14), any_num(15)), 4, true);
	FlxSprite_addAnimation((FlxSprite *)self, "shell1", LIST(any_num(23), any_num(22), any_num(21), any_num(20), any_num(19), any_num(18), any_num(17), any_num(16)), 20, true);
	FlxSprite_addAnimation((FlxSprite *)self, "sleep1", LIST(any_num(16)), 0, true);
	Boss4SecondForm_playAnim((Boss4SecondForm *)self, "shell");
	(Music_inited ? (void)0 : Music_static_init()), Music_playNone();
	self->_noParalyze = false;
	AS3_STORE_FIELD(Boss4SecondFormBulletGroups *, self, self->_bulletGroups, PlayState_boss4SecondFormBulletGroups);
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		self->_bossSpeed += 0.2;
	}
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	V_FlxObject_set_solid((FlxSprite *)self, false);
	_t4 = self, AS3_STORE_FIELD(Boss4SecondFormBg *, AS3_NN(Boss4SecondForm *, _t4), AS3_NN(Boss4SecondForm *, _t4)->bg, Boss4SecondFormBg_new());
	FlxGroup_add((FlxGroup *)PlayState_bossBgLayer, (FlxObject *)self->bg, false);
}

void Boss4SecondForm_blank(Boss4SecondForm *self, int32_t param1, int32_t param2)
{
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	_t1 = param1, _t2 = param2, _t3 = AS3_INT(any_to_num(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)}))), FixBlocks_rememberBlock((FixBlocks *)PlayState_fixBlocks, _t1, _t2, _t3, AS3_INT(any_to_num(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->fgmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)}))));
	any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->setTile, 3, (Any[]){any_num(param1), any_num(param2), any_num(0)});
}

void Boss4SecondForm_destroy(Boss4SecondForm *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Boss4SecondFormBg *, self, self->bg, NULL);
	AS3_STORE_FIELD(Boss4SecondFormBulletGroups *, self, self->_bulletGroups, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_zzz, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

Number Boss4SecondForm_getDecision(Boss4SecondForm *self)
{
	AS3_SELF(self);
	++self->_decisionTableIndex;
	self->_decisionTableIndex = AS3_INT(as3_mod(self->_decisionTableIndex, List_length(AS3_NN(As3List *, Boss4SecondForm_DECISION_TABLE))));
	return any_to_num(List_get(Boss4SecondForm_DECISION_TABLE, self->_decisionTableIndex));
	return NAN;
}

void Boss4SecondForm_hitLeft(Boss4SecondForm *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->_lastHitDir = Boss4SecondForm_HIT_LEFT;
	if (self->_mode == Boss4SecondForm_MODE_STOMP) {
		AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
		if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		} else {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		}
	} else {
		Boss4SecondForm_stomp((Boss4SecondForm *)self);
	}
}

void Boss4SecondForm_hitRight(Boss4SecondForm *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->_lastHitDir = Boss4SecondForm_HIT_RIGHT;
	if (self->_mode == Boss4SecondForm_MODE_STOMP) {
		AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
		if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		} else {
			FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		}
	} else {
		Boss4SecondForm_stomp((Boss4SecondForm *)self);
	}
}

void Boss4SecondForm_stomp(Boss4SecondForm *self)
{
	AS3_SELF(self);
	if (self->_stomped) {
		return;
	}
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	if (self->_stompTimeout <= 0) {
		FlxQuake_start((FlxQuake *)FlxG_quake, 0.02, 0.5);
		Sfx_playStomp();
		self->_stompTimeout = self->STOMP_TIMEOUT;
	}
	self->_stomped = true;
	self->_gravJumpTimeout = 999999;
}

void Boss4SecondForm_hitBottom(Boss4SecondForm *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->_lastHitDir = Boss4SecondForm_HIT_BOTTOM;
	Boss4SecondForm_stomp((Boss4SecondForm *)self);
}

void Boss4SecondForm_hitTop(Boss4SecondForm *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->_lastHitDir = Boss4SecondForm_HIT_TOP;
	Boss4SecondForm_stomp((Boss4SecondForm *)self);
}

void Boss4SecondForm_touch(Boss4SecondForm *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Boss_touch((Boss *)self, param1));
}

void Boss4SecondForm_playAnim(Boss4SecondForm *self, const char *param1)
{
	AS3_SELF(self);
	if (as3_streq(param1, "shell")) {
		if (self->width != 40) {
			self->x += 20;
		}
		self->width = 40;
		AS3_NN(FlxPoint *, self->offset)->x = 20;
	} else {
		if (self->width == 40) {
			self->x -= 20;
		}
		self->width = 80;
		AS3_NN(FlxPoint *, self->offset)->x = 0;
	}
	FlxSprite_play((FlxSprite *)self, AS3_CAT(param1, as3_num_toString(self->_attackPhase, 10)), false);
	AS3_STORE_FIELD(const char *, self, self->_lastAnim, param1);
}

void Boss4SecondForm_shootWave(Boss4SecondForm *self)
{
	Number _loc2_ = NAN;
	Boss4Bullet *_loc1_ = NULL;
	AS3_SELF(self);
	_loc2_ = NAN;
	if (self->_waveTimeout > 0) {
		return;
	}
	self->_waveTimeout = self->WAVE_TIMEOUT;
	_loc1_ = Boss4SecondFormBulletGroups_getBullet((Boss4SecondFormBulletGroups *)self->_bulletGroups, 1);
	if (!(_loc1_ != NULL)) {
		return;
	}
	if (AS3_NN(Player *, PlayState_player)->x < self->x) {
		_loc2_ = (-self->WAVE_SPEED);
	} else {
		_loc2_ = self->WAVE_SPEED;
	}
	V_EnemyBullet_shoot(_loc1_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT(self->y), AS3_INT(_loc2_), 0, 1.6);
}

void Boss4SecondForm_setMode(Boss4SecondForm *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 == Boss4SecondForm_MODE_STOMP) {
		self->_lastStomp = 0;
	} else {
		++self->_lastStomp;
	}
	if (self->_lastStomp >= 4) {
		param1 = Boss4SecondForm_MODE_STOMP;
		self->_lastStomp = 0;
	}
	self->_lastMode = self->_mode;
	self->_mode = param1;
	self->_modeInitialized = false;
	self->_stomped = false;
	AS3_NN(FlxPoint *, self->acceleration)->x = 0;
	AS3_NN(FlxPoint *, self->acceleration)->y = 0;
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	Boss4SecondForm_playAnim((Boss4SecondForm *)self, "shell");
	self->_modeElapsed = 0;
	self->_waitingToJump = false;
}

void Boss4SecondForm_overlapPlayerBulletBoss4Bullet(Boss4SecondForm *self, FlxObject *param1, FlxObject *param2)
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

void Boss4SecondForm_updateAiIntro(Boss4SecondForm *self)
{
	AS3_SELF(self);
	if ((self->_elapsed > 2) && (self->_elapsed < 3)) {
		FlxSprite_set_alpha((FlxSprite *)self, (self->_elapsed - 2));
	} else if ((self->_elapsed > 3) && self->_delayIntro) {
		FlxSprite_set_alpha((FlxSprite *)self, 1);
		self->_delayIntro = false;
		Boss_resetStartTime((Boss *)self);
		BossBarHud_makeBar((BossBarHud *)(AS3_NN(Hud *, PlayState_hud)->bossBarHud), self->_hp);
		(Music_inited ? (void)0 : Music_static_init()), Music_playBoss2();
	}
	if (self->_introDone) {
		Boss4SecondForm_blank((Boss4SecondForm *)self, 28, 66);
		Boss4SecondForm_blank((Boss4SecondForm *)self, 50, 66);
		Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_STOMP);
		V_FlxObject_set_solid((FlxSprite *)self, true);
	}
}

void Boss4SecondForm_pickStompTarget(Boss4SecondForm *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	self->_targetX = self->x;
	self->_targetY = self->y;
	do {
		_loc1_ = AS3_INT((Boss4SecondForm_getDecision((Boss4SecondForm *)self) * 8));
		switch (_loc1_) {
		case 0:
			self->_targetX = (self->_originX + ((Number)16 * 7));
			self->_targetY = (self->_originY + ((Number)16 * 5));
			break;
		case 1:
			self->_targetX = (self->_originX + ((Number)16 * (-7)));
			self->_targetY = (self->_originY + ((Number)16 * 5));
			break;
		case 2:
			self->_targetX = (self->_originX + ((Number)16 * 7));
			self->_targetY = (self->_originY + ((Number)16 * (-5)));
			break;
		case 3:
			self->_targetX = (self->_originX + ((Number)16 * (-7)));
			self->_targetY = (self->_originY + ((Number)16 * (-5)));
			break;
		case 4:
			self->_targetX = (self->_originX + ((Number)16 * 7));
			self->_targetY = self->_originY;
			break;
		case 5:
			self->_targetX = (self->_originX + ((Number)16 * (-7)));
			self->_targetY = self->_originY;
			break;
		case 6:
			self->_targetX = self->_originX;
			self->_targetY = (self->_originY + ((Number)16 * (-5)));
			break;
		case 7:
			self->_targetX = self->_originX;
			self->_targetY = (self->_originY + ((Number)16 * (-5)));
			;
		}
	} while (Utility_dist((self->_targetX + ((Number)self->width / 2)), (self->_targetY + ((Number)self->height / 2)), (AS3_NN(Player *, PlayState_player)->x + ((Number)(AS3_NN(Player *, PlayState_player)->width) / 2)), (AS3_NN(Player *, PlayState_player)->y + ((Number)(AS3_NN(Player *, PlayState_player)->height) / 2))) < 130);
}

void Boss4SecondForm_updateAiSleep(Boss4SecondForm *self)
{
	AS3_SELF(self);
	if (!self->_modeInitialized) {
		if ((Math_abs(((self->x + ((Number)self->width / 2)) - ((AS3_NN(Player *, PlayState_player)->x + ((Number)(AS3_NN(Player *, PlayState_player)->width) / 2))))) < 40) && (self->y < AS3_NN(Player *, PlayState_player)->y)) {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_STOMP);
			return;
		}
		self->_modeInitialized = true;
		Boss4SecondFormBg_setTargetRgb((Boss4SecondFormBg *)self->bg, 176, 174, 0);
		self->_modeTimeout = 6.2;
		AS3_NN(Boss4SecondFormBg *, self->bg)->bgColorSpeed = 3;
		Boss4SecondForm_playAnim((Boss4SecondForm *)self, "sleep");
		self->_zzzNum = 0;
		self->_zzzTimeout = Boss4SecondForm_ZZZ_TIMEOUT;
		if (AS3_NN(Player *, PlayState_player)->_slugMode) {
			self->ZZZ_MAX = 5;
			self->_modeTimeout *= 1.23;
		}
		AS3_NN(FlxPoint *, self->acceleration)->y = 900;
		Sfx_playShell();
	}
	if (self->_stomped) {
		self->_zzzTimeout -= (FlxG_elapsed * self->_bossSpeed);
		if ((self->_zzzTimeout < 0) && (self->_zzzNum < self->ZZZ_MAX)) {
			FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)BossZzz_new(AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT(self->y), AS3_INT(((self->x + self->width) + (24 * self->_zzzNum))), AS3_INT(self->y)), false);
			self->_zzzTimeout = Boss4SecondForm_ZZZ_TIMEOUT;
			++self->_zzzNum;
		}
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
	}
	if (self->_modeTimeout <= 0) {
		if (Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.5) {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_STOMP);
		} else {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_SHELLSTRAFE);
		}
	}
}

void Boss4SecondForm_updateAiStomp(Boss4SecondForm *self)
{
	AS3_SELF(self);
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		Boss4SecondFormBg_setTargetRgb((Boss4SecondFormBg *)self->bg, 0, 48, 0);
		self->_modeTimeout = 6;
		AS3_NN(Boss4SecondFormBg *, self->bg)->bgColorSpeed = 3;
		Boss4SecondForm_pickStompTarget((Boss4SecondForm *)self);
	}
	if (as3_streq(self->_lastAnim, "shell")) {
		if (Utility_dist(self->x, self->y, self->_targetX, self->_targetY) < 10) {
			if (Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.5) {
				AS3_NN(FlxPoint *, self->acceleration)->y = 900;
				Boss4SecondForm_playAnim((Boss4SecondForm *)self, "floor");
			} else {
				AS3_NN(FlxPoint *, self->acceleration)->y = (-900);
				Boss4SecondForm_playAnim((Boss4SecondForm *)self, "ceil");
			}
		}
		self->x = Utility_integrate(self->x, self->_targetX, 0.7, (FlxG_elapsed * self->_bossSpeed), 0.1);
		self->y = Utility_integrate(self->y, self->_targetY, 0.7, (FlxG_elapsed * self->_bossSpeed), 0.1);
	} else {
		Boss4SecondForm_facePlayer((Boss4SecondForm *)self);
		if (self->_stomped) {
			if (!self->_waitingToJump) {
				self->_waitingToJump = true;
				self->_jumpTimeout = Boss4SecondForm_JUMP_TIMEOUT;
			}
			self->_jumpTimeout -= (FlxG_elapsed * self->_bossSpeed);
			if (self->_waitingToJump && (self->_jumpTimeout <= 0)) {
				self->_waitingToJump = false;
				self->_stomped = false;
				if (AS3_NN(FlxPoint *, self->acceleration)->y < 0) {
					AS3_NN(FlxPoint *, self->velocity)->y = Boss4SecondForm_JUMP_POWER;
				} else {
					AS3_NN(FlxPoint *, self->velocity)->y = (-Boss4SecondForm_JUMP_POWER);
				}
				if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) {
					AS3_NN(FlxPoint *, self->velocity)->x = (-Boss4SecondForm_WALK_SPEED);
				} else {
					AS3_NN(FlxPoint *, self->velocity)->x = Boss4SecondForm_WALK_SPEED;
				}
				self->_gravJumpTimeout = Boss4SecondForm_GRAV_JUMP_TIMEOUT;
				self->_jumpTimeout = 99999;
			} else if (AS3_NN(FlxPoint *, self->velocity)->y != 0) {
				self->_gravJumpTimeout -= FlxG_elapsed;
				if (self->_gravJumpTimeout < 0) {
					if (Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.66) {
						if (AS3_NN(FlxPoint *, self->acceleration)->y < 0) {
							AS3_NN(FlxPoint *, self->acceleration)->y = 900;
							Boss4SecondForm_playAnim((Boss4SecondForm *)self, "floor");
						} else {
							AS3_NN(FlxPoint *, self->acceleration)->y = (-900);
							Boss4SecondForm_playAnim((Boss4SecondForm *)self, "ceil");
						}
					}
					self->_gravJumpTimeout = 999999;
				}
			}
		}
	}
	if ((self->_attackPhase == 0) && (self->_modeElapsed > (Boss4SecondForm_START_ATTACK_TIME * 2.5))) {
		Boss4SecondForm_shootWave((Boss4SecondForm *)self);
	}
	if ((self->_attackPhase == 1) && (self->_modeElapsed > (Boss4SecondForm_START_ATTACK_TIME * 3.2))) {
		Boss4SecondForm_shootWave((Boss4SecondForm *)self);
	}
	if (self->_modeTimeout <= 0) {
		if ((self->_attackPhase == 1) && (Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.7)) {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_SLEEP);
		} else if (Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.7) {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_SHELLSMASH);
		} else if (Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.8) {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_STOMP);
		} else {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_SHELLSTRAFE);
		}
	}
}

void Boss4SecondForm_facePlayer(Boss4SecondForm *self)
{
	AS3_SELF(self);
	if (AS3_NN(Player *, PlayState_player)->x < ((self->x + ((Number)self->width / 2)) - ((Number)(AS3_NN(Player *, PlayState_player)->width) / 2))) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
}

void Boss4SecondForm_aimStrafe(Boss4SecondForm *self)
{
	Number _loc1_ = NAN;
	Boss4SecondForm *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = Math_atan2((AS3_NN(Player *, PlayState_player)->y - ((self->y + ((Number)self->height / 2)))), (AS3_NN(Player *, PlayState_player)->x - ((self->x + ((Number)self->width / 2)))));
	_t1 = self, (_t2 = (2.3 + ((Number)(5 * (Number)(((int64_t)Boss4SecondForm_MAX_HP - self->_hp))) / Boss4SecondForm_MAX_HP)), AS3_NN(Boss4SecondForm *, _t1)->_strafeNum = AS3_INT(_t2), _t2);
	if (self->_strafeNum < 2) {
		self->_strafeNum = 2;
	}
	if (self->_strafeNum > 7) {
		self->_strafeNum = 7;
	}
	self->_strafeTheta = (_loc1_ - ((Number)Math_PI / self->_strafeNum));
}

void Boss4SecondForm_updateAiShellStrafe(Boss4SecondForm *self)
{
	AS3_SELF(self);
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		if (self->_attackPhase < 1) {
			Boss4SecondFormBg_setTargetRgb((Boss4SecondFormBg *)self->bg, 48, 0, 48);
		} else {
			Boss4SecondFormBg_setTargetRgb((Boss4SecondFormBg *)self->bg, 0, 48, 48);
		}
		AS3_NN(Boss4SecondFormBg *, self->bg)->bgColorSpeed = 3;
		self->_modeTimeout = 5.2;
		Boss4SecondForm_playAnim((Boss4SecondForm *)self, "shell");
		self->_targetX = self->_originX;
		self->_targetY = self->_originY;
		self->_aimed = false;
	}
	self->x = Utility_integrate(self->x, self->_targetX, 1.7, (FlxG_elapsed * self->_bossSpeed), 0.1);
	self->y = Utility_integrate(self->y, self->_targetY, 1.7, (FlxG_elapsed * self->_bossSpeed), 0.1);
	if (((self->_modeElapsed > Boss4SecondForm_START_ATTACK_TIME) && !self->_aimed) && (Utility_dist(self->x, self->y, self->_targetX, self->_targetY) < 10)) {
		Boss4SecondForm_aimStrafe((Boss4SecondForm *)self);
		if (Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.5) {
			self->_strafeThetaVel = ((Number)Math_PI / 8);
		} else {
			self->_strafeThetaVel = ((Number)(-Math_PI) / 8);
		}
		self->_aimed = true;
		if (AS3_NN(Player *, PlayState_player)->_slugMode) {
			self->_strafeThetaVel *= 1.6;
		}
	}
	self->_strafeTheta += ((self->_strafeThetaVel * FlxG_elapsed) * self->_bossSpeed);
	self->_strafeThetaVel += ((self->_strafeThetaAcc * FlxG_elapsed) * self->_bossSpeed);
	if ((self->_modeElapsed > Boss4SecondForm_START_ATTACK_TIME) && self->_aimed) {
		Boss4SecondForm_shootStrafeMultiWay((Boss4SecondForm *)self);
	}
	if (self->_modeTimeout <= 0) {
		if ((self->_attackPhase == 1) && (Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.74)) {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_SLEEP);
		} else if (Boss4SecondForm_getDecision((Boss4SecondForm *)self) < 0.77) {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_STOMP);
		} else {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_SHELLSMASH);
		}
	}
}

void Boss4SecondForm_shootStrafeSingleShot(Boss4SecondForm *self, Number param1)
{
	Boss4Bullet *_loc2_ = NULL;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_loc2_ = Boss4SecondFormBulletGroups_getBullet((Boss4SecondFormBulletGroups *)self->_bulletGroups, 0);
	if (!(_loc2_ != NULL)) {
		return;
	}
	_loc3_ = (_t1 = self->STRAFE_SPEED, (_t1 * cos(param1)));
	_loc4_ = (_t2 = self->STRAFE_SPEED, (_t2 * sin(param1)));
	V_EnemyBullet_shoot(_loc2_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), AS3_INT(_loc3_), AS3_INT(_loc4_), 1.6);
}

void Boss4SecondForm_shootStrafeMultiWay(Boss4SecondForm *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	if (self->_strafeTimeout > 0) {
		return;
	}
	self->_strafeTimeout = self->STRAFE_TIMEOUT;
	_loc1_ = 0;
	while (_loc1_ < self->_strafeNum) {
		Boss4SecondForm_shootStrafeSingleShot((Boss4SecondForm *)self, (self->_strafeTheta + (((Number)(2 * Math_PI) / self->_strafeNum) * _loc1_)));
		_loc1_++;
	}
}

void Boss4SecondForm_pickSmashDir(Boss4SecondForm *self, bool param1)
{
	Number _loc2_ = NAN;
	FlxPoint *_t1;
	Number _t2;
	FlxPoint *_t3;
	Number _t4;
	AS3_SELF(self);
	_loc2_ = ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 2) * Math_PI);
	if ((Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.5) || param1) {
		_loc2_ = Math_atan2(((AS3_NN(Player *, PlayState_player)->y + ((Number)(AS3_NN(Player *, PlayState_player)->height) / 2)) - ((self->y + ((Number)self->height / 2)))), ((AS3_NN(Player *, PlayState_player)->x + ((Number)(AS3_NN(Player *, PlayState_player)->width) / 2)) - ((self->x + ((Number)self->width / 2)))));
	}
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	_t1 = self->acceleration, AS3_NN(FlxPoint *, _t1)->x = (_t2 = (self->SMASH_SPEED * self->_bossSpeed), (_t2 * cos(_loc2_)));
	_t3 = self->acceleration, AS3_NN(FlxPoint *, _t3)->y = (_t4 = (self->SMASH_SPEED * self->_bossSpeed), (_t4 * sin(_loc2_)));
	if ((self->_lastHitDir == Boss4SecondForm_HIT_RIGHT) && (AS3_NN(FlxPoint *, self->acceleration)->x > 0)) {
		AS3_NN(FlxPoint *, self->acceleration)->x *= (-1);
	}
	if ((self->_lastHitDir == Boss4SecondForm_HIT_LEFT) && (AS3_NN(FlxPoint *, self->acceleration)->x < 0)) {
		AS3_NN(FlxPoint *, self->acceleration)->x *= (-1);
	}
	if ((self->_lastHitDir == Boss4SecondForm_HIT_BOTTOM) && (AS3_NN(FlxPoint *, self->acceleration)->y > 0)) {
		AS3_NN(FlxPoint *, self->acceleration)->y *= (-1);
	}
	if ((self->_lastHitDir == Boss4SecondForm_HIT_TOP) && (AS3_NN(FlxPoint *, self->acceleration)->y < 0)) {
		AS3_NN(FlxPoint *, self->acceleration)->y *= (-1);
	}
}

void Boss4SecondForm_updateAiShellSmash(Boss4SecondForm *self)
{
	AS3_SELF(self);
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		Boss4SecondFormBg_setTargetRgb((Boss4SecondFormBg *)self->bg, 48, 0, 0);
		AS3_NN(Boss4SecondFormBg *, self->bg)->bgColorSpeed = 3;
		self->_modeTimeout = 6;
		Boss4SecondForm_playAnim((Boss4SecondForm *)self, "shell");
		Boss4SecondForm_pickSmashDir((Boss4SecondForm *)self, false);
	}
	if (self->_stomped) {
		self->_stomped = false;
		if ((Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.7) || (self->_attackPhase == 1)) {
			Boss4SecondForm_pickSmashDir((Boss4SecondForm *)self, true);
		} else if (AS3_NN(FlxPoint *, self->velocity)->y == 0) {
			AS3_NN(FlxPoint *, self->acceleration)->y *= (-1);
		} else {
			AS3_NN(FlxPoint *, self->acceleration)->x *= (-1);
		}
	}
	if (self->_modeTimeout <= 0) {
		if (Boss4SecondForm_getDecision((Boss4SecondForm *)self) > 0.5) {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_STOMP);
		} else {
			Boss4SecondForm_setMode((Boss4SecondForm *)self, Boss4SecondForm_MODE_SHELLSTRAFE);
		}
	}
}

void Boss4SecondForm_update(Boss4SecondForm *self)
{
	int32_t _t1;
	int _s2;
	int32_t _t3;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (self->_healNum > 0) {
		self->_healTimeout -= FlxG_elapsed;
		if (self->_healTimeout < 0) {
			self->_healTimeout = self->HEAL_TIMEOUT;
			--self->_healNum;
			Player_heal((Player *)PlayState_player, self->_healAmount);
			Sfx_playPickup4();
			if (_t1 = Player_getCurHp((Player *)PlayState_player), (_t1 == Player_getMaxHp((Player *)PlayState_player))) {
				self->_healNum = (-1);
			}
		}
	}
	self->_waveTimeout -= (FlxG_elapsed * self->_bossSpeed);
	self->_modeTimeout -= (FlxG_elapsed * self->_bossSpeed);
	self->_strafeTimeout -= (FlxG_elapsed * self->_bossSpeed);
	self->_stompTimeout -= (FlxG_elapsed * self->_bossSpeed);
	self->_modeElapsed += (FlxG_elapsed * self->_bossSpeed);
	_t3 = self->_mode;
	_s2 = (_t3 == Boss4SecondForm_MODE_INTRO) ? 0 : (_t3 == Boss4SecondForm_MODE_STOMP) ? 1 : (_t3 == Boss4SecondForm_MODE_SHELLSTRAFE) ? 2 : (_t3 == Boss4SecondForm_MODE_SHELLSMASH) ? 3 : (_t3 == Boss4SecondForm_MODE_SLEEP) ? 4 : -1;
	switch (_s2) {
	case 0:
		Boss4SecondForm_updateAiIntro((Boss4SecondForm *)self);
		break;
	case 1:
		Boss4SecondForm_updateAiStomp((Boss4SecondForm *)self);
		break;
	case 2:
		Boss4SecondForm_updateAiShellStrafe((Boss4SecondForm *)self);
		break;
	case 3:
		Boss4SecondForm_updateAiShellSmash((Boss4SecondForm *)self);
		break;
	case 4:
		Boss4SecondForm_updateAiSleep((Boss4SecondForm *)self);
		;
	}
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_playerBulletGroups, (FlxObject *)self->_bulletGroups, any_fn(self, (void *)Boss4SecondForm_overlapPlayerBulletBoss4Bullet));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)PlayState_player, (FlxObject *)self->_bulletGroups, any_fn(self, (void *)Boss4SecondForm_overlapPlayerBoss4Bullet));
	self->_elapsed += FlxG_elapsed;
	SUPER(Boss_update((Boss *)self));
	Player_paralyze((Player *)PlayState_player, false);
}

void Boss4SecondForm_overlapPlayerBoss4Bullet(Boss4SecondForm *self, FlxObject *param1, FlxObject *param2)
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

void Boss4SecondForm_kill(Boss4SecondForm *self)
{
	AS3_SELF(self);
	SUPER(Boss_kill((Boss *)self));
	if ((self->_hp <= 0) && !(AS3_NN(Player *, PlayState_player)->dead)) {
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setBossDead(4);
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_showBossName(4, true);
		AreaName_increaseTimer((AreaName *)(AS3_NN(Hud *, PlayState_hud)->areaName), 16);
		FlxGroup_add((FlxGroup *)PlayState_sprites, (FlxObject *)QueuedExplosion_new(AS3_INT(self->x), AS3_INT(self->y), true), false);
		AS3_NN(Player *, PlayState_player)->hasWonGame = true;
		if (AS3_NN(Player *, PlayState_player)->_hardMode) {
			AS3_NN(Player *, PlayState_player)->hasWonHardMode = true;
		}
		Player_saveGame((Player *)PlayState_player);
		Boss4SecondFormBg_fadeOut((Boss4SecondFormBg *)self->bg);
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_triggerEnding();
	}
	MiniMap_setMapLittle((MiniMap *)PlayState_miniMap);
	(Music_inited ? (void)0 : Music_static_init()), Music_playNone();
	EnemyBulletPool_destroyAll((EnemyBulletPool *)PlayState_enemyBulletPool);
	self->dead = true;
	self->exists = false;
	self->active = false;
	self->visible = false;
}

void Boss4SecondForm_hurt(Boss4SecondForm *self, Number param1)
{
	AS3_SELF(self);
	if (as3_streq(self->_lastAnim, "shell") || as3_streq(self->_lastAnim, "sleep")) {
		param1 = 0;
	}
	if ((self->_hp <= (Boss4SecondForm_MAX_HP * 0.4)) && (self->_attackPhase < 1)) {
		self->_bossSpeed += 0.5;
		self->_attackPhase = 1;
		Boss4SecondForm_playAnim((Boss4SecondForm *)self, self->_lastAnim);
	}
	SUPER(Boss_hurt((Boss *)self, param1));
}

bool Boss4SecondForm_inited;
void Boss4SecondForm_static_init(void)
{
	if (Boss4SecondForm_inited)
		return;
	Boss4SecondForm_inited = true;
	Boss_static_init();
	Boss4SecondForm_DECISION_TABLE = List_ofNums(_table9, 100);
}

