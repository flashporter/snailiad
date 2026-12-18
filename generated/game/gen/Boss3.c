/* Boss3.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */

static const Number _table4[100] = {
	0.1640168826, 0.3892556902, 0.0336081053, 0.2246864975, 0.5434009453, 0.4227320437, 0.1017472328, 0.2041907897, 0.9950191347, 0.3634705228, 0.0779175897, 0.384822732, 0.3284047846, 0.0951552057, 0.1941055446, 0.496359046,
	0.2428007567, 0.8280672868, 0.852732986, 0.6928913176, 0.2023843678, 0.7280045905, 0.4311591744, 0.796788024, 0.41191487, 0.7108575032, 0.1134556829, 0.6883870615, 0.8149317527, 0.8392490375, 0.3647662453, 0.3487805783,
	0.7900575239, 0.1670561498, 0.9810836953, 0.0097847681, 0.2244645569, 0.0842442402, 0.3263779227, 0.1481701068, 0.6538572663, 0.2544128409, 0.1991950422, 0.541057099, 0.574700257, 0.5926224371, 0.310134571, 0.6104650203,
	0.3545506087, 0.2313309166, 0.3070387696, 0.0790505658, 0.9804949607, 0.7704714904, 0.7152660213, 0.8215058975, 0.9426850446, 0.7483973576, 0.7602092802, 0.881605898, 0.5136580468, 0.0190696615, 0.28759162, 0.1565554394,
	0.3664312259, 0.2586407176, 0.3185483313, 0.9837348993, 0.3330417452, 0.2801789805, 0.3288621592, 0.0230039287, 0.303914672, 0.7212895333, 0.6296904139, 0.8659332532, 0.1715852607, 0.3900271956, 0.2824020982, 0.1624092775,
	0.7599701669, 0.6952292831, 0.2161165745, 0.9005386635, 0.3707154895, 0.6392742953, 0.452149187, 0.5595775233, 0.686286675, 0.7266258821, 0.6904605229, 0.6808205255, 0.6856147591, 0.299675182, 0.8012191872, 0.804475971,
	0.1926201715, 0.8868517061, 0.8347136807, 0.1512707539,
};

int32_t Boss3_IMG_WIDTH = 128;
int32_t Boss3_IMG_HEIGHT = 128;
int32_t Boss3_IMG_OFS_X = 0;
int32_t Boss3_IMG_OFS_Y = 0;
int32_t Boss3_MAX_HP = 5100;
int32_t Boss3_DEFENSE = 9;
int32_t Boss3_OFFENSE = 4;
int32_t Boss3_MAX_SPAWN = 8;
int32_t Boss3_SHIELDS_MAX = 36;
int32_t Boss3_SHIELDS_REALMAX = 26;
int32_t Boss3_SHIELDS_START = 0;
int32_t Boss3_SHIELDS_DMG_PER_SHIELD = 100;
Number Boss3_SHIELDS_PERIOD = 4;
Number Boss3_MODE_TIMEOUT = 0.6;
Number Boss3_SPAWN_TIMEOUT = 2.5;
int32_t Boss3_MODE_INTRO1 = 0;
int32_t Boss3_MODE_WAIT = 1;
int32_t Boss3_MODE_UP = 2;
int32_t Boss3_MODE_DOWN = 3;
int32_t Boss3_MODE_LEFT = 4;
int32_t Boss3_MODE_RIGHT = 5;
int32_t Boss3_SPAWN_COUNTER = 8;
Number Boss3_STARTING_BOSS_SPEED = 1;
As3List *Boss3_DECISION_TABLE;
int32_t Boss3_SHOOTMODE_WAIT_CLUSTER = 0;
int32_t Boss3_SHOOTMODE_ATTACK = 1;

static const GameVT Boss3_gvt = {
	.FlxObject_update = (void *)Boss3_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)Boss3_destroy,
	.FlxObject_kill = (void *)Boss3_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)Boss3_hitSide,
	.FlxObject_hitTop = (void *)Boss3_hitTop,
	.FlxObject_hitBottom = (void *)Boss3_hitBottom,
	.FlxObject_hurt = (void *)Boss3_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Boss3_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Boss3_gcRefs[] = {
	{(uint16_t)offsetof(Boss3, velocity), 0},
	{(uint16_t)offsetof(Boss3, acceleration), 0},
	{(uint16_t)offsetof(Boss3, drag), 0},
	{(uint16_t)offsetof(Boss3, maxVelocity), 0},
	{(uint16_t)offsetof(Boss3, origin), 0},
	{(uint16_t)offsetof(Boss3, scrollFactor), 0},
	{(uint16_t)offsetof(Boss3, _point), 0},
	{(uint16_t)offsetof(Boss3, _rect), 0},
	{(uint16_t)offsetof(Boss3, _flashPoint), 0},
	{(uint16_t)offsetof(Boss3, colHullX), 0},
	{(uint16_t)offsetof(Boss3, colHullY), 0},
	{(uint16_t)offsetof(Boss3, colVector), 0},
	{(uint16_t)offsetof(Boss3, colOffsets), 0},
	{(uint16_t)offsetof(Boss3, offset), 0},
	{(uint16_t)offsetof(Boss3, scale), 0},
	{(uint16_t)offsetof(Boss3, blend), 0},
	{(uint16_t)offsetof(Boss3, _animations), 0},
	{(uint16_t)offsetof(Boss3, _curAnim), 0},
	{(uint16_t)offsetof(Boss3, _callback), 1},
	{(uint16_t)offsetof(Boss3, _flashRect), 0},
	{(uint16_t)offsetof(Boss3, _flashRect2), 0},
	{(uint16_t)offsetof(Boss3, _flashPointZero), 0},
	{(uint16_t)offsetof(Boss3, _pixels), 0},
	{(uint16_t)offsetof(Boss3, _framePixels), 0},
	{(uint16_t)offsetof(Boss3, _ct), 0},
	{(uint16_t)offsetof(Boss3, _mtx), 0},
	{(uint16_t)offsetof(Boss3, _bbb), 0},
	{(uint16_t)offsetof(Boss3, _shields), 0},
	{(uint16_t)offsetof(Boss3, _spawn), 0},
	{(uint16_t)offsetof(Boss3, _lastAnim), 0},
};
const As3Class Boss3_class = {
	"Boss3", &Boss_class, NULL,
	.gvt = &Boss3_gvt,
	.gcRefs = Boss3_gcRefs,
	.gcRefCount = 30,
};

Boss3 *Boss3_new(int32_t param1, int32_t param2)
{
	if (!Boss3_inited)
		Boss3_static_init();
	Boss3 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss3_class;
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
	self->_shieldNum = 0;
	self->_createdChildren = false;
	self->_elapsed = 0;
	self->_modeTimeout = 0.6;
	self->_lastMode = 5;
	self->_mode = 1;
	self->_nextMode = 2;
	self->_spawnCounter = 8;
	self->_attackMode = 0;
	self->_bossSpeed = 1;
	self->ACCEL = 210;
	self->_decisionTableIndex = 0;
	self->_shootMode = 0;
	self->SHOT_NUM = 4;
	self->CLUSTER_TIMEOUT = 4.1;
	self->SHOT_TIMEOUT = 0.6;
	self->_clusterTimeout = 0;
	self->_shotTimeout = 0;
	AS3_STORE_FIELD(const char *, self, self->_lastAnim, "");
	Boss3_ctor(self, param1, param2);
	return self;
}

void Boss3_ctor(Boss3 *self, int32_t param1, int32_t param2)
{
	Boss3 *_t1;
	Boss3 *_t2;
	self->_shotNum = self->SHOT_NUM;
	SUPER(Boss_ctor((Boss *)self, param1, param2, Boss3_MAX_HP, Boss3_DEFENSE, Boss3_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss3_)), true, true, AS3_UINT(Boss3_IMG_WIDTH), AS3_UINT(Boss3_IMG_HEIGHT), false);
	self->width = Boss3_IMG_WIDTH;
	self->height = Boss3_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "up0", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "left0", LIST(any_num(1)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "right0", LIST(any_num(2)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "down0", LIST(any_num(3)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "mid0", LIST(any_num(4)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "up1", LIST(any_num(5)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "left1", LIST(any_num(6)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "right1", LIST(any_num(7)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "down1", LIST(any_num(8)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "mid1", LIST(any_num(9)), 0, true);
	Boss3_playAnim((Boss3 *)self, "mid");
	(Music_inited ? (void)0 : Music_static_init()), Music_playBoss1();
	AS3_NN(Player *, PlayState_player)->x += 20;
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		self->SHOT_NUM += 2;
		self->_bossSpeed += 0.2;
	}
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Boss3 *, _t1), AS3_NN(Boss3 *, _t1)->_spawn, List_new());
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Boss3 *, _t2), AS3_NN(Boss3 *, _t2)->_shields, List_new());
}

void Boss3_destroy(Boss3 *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->_shields)))) {
		List_set(self->_shields, _loc1_, any_obj(NULL));
		_loc1_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->_shields, NULL);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->_spawn)))) {
		List_set(self->_spawn, _loc1_, any_obj(NULL));
		_loc1_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->_spawn, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

Number Boss3_getDecision(Boss3 *self)
{
	AS3_SELF(self);
	++self->_decisionTableIndex;
	self->_decisionTableIndex = AS3_INT(as3_mod(self->_decisionTableIndex, List_length(AS3_NN(As3List *, Boss3_DECISION_TABLE))));
	return any_to_num(List_get(Boss3_DECISION_TABLE, self->_decisionTableIndex));
	return NAN;
}

void Boss3_stomp(Boss3 *self)
{
	AS3_SELF(self);
	if ((Math_abs(AS3_NN(FlxPoint *, self->velocity)->x) > 100) || (Math_abs(AS3_NN(FlxPoint *, self->velocity)->y) > 100)) {
		FlxQuake_start((FlxQuake *)FlxG_quake, 0.02, 0.5);
		Sfx_playStomp();
	}
	AS3_NN(FlxPoint *, self->acceleration)->x = 0;
	AS3_NN(FlxPoint *, self->acceleration)->y = 0;
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	self->_lastMode = self->_mode;
	self->_mode = Boss3_MODE_WAIT;
	self->_modeTimeout = Boss3_MODE_TIMEOUT;
}

void Boss3_hitSide(Boss3 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	Boss3_stomp((Boss3 *)self);
}

void Boss3_hitBottom(Boss3 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	Boss3_stomp((Boss3 *)self);
}

void Boss3_hitTop(Boss3 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	Boss3_stomp((Boss3 *)self);
}

void Boss3_touch(Boss3 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Boss_touch((Boss *)self, param1));
}

void Boss3_createChildren(Boss3 *self)
{
	int32_t _loc1_ = 0;
	As3List *_t1;
	int32_t _t2;
	Boss3Shield *_t3;
	AS3_SELF(self);
	_loc1_ = 0;
	while (_loc1_ < Boss3_SHIELDS_REALMAX) {
		_t1 = self->_shields, _t2 = _loc1_, _t3 = Boss3Shield_new(), List_set(_t1, _t2, any_obj(_t3));
		FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, AS3_ITEM_TO(FlxObject *, List_get(self->_shields, _loc1_), List_getObj(self->_shields, _loc1_), &FlxObject_class), false);
		_loc1_++;
	}
	Boss3_updateShieldPositions((Boss3 *)self);
	_loc1_ = 0;
	while (_loc1_ < Boss3_SHIELDS_START) {
		dyn_callv_site(&_dx1, &Boss3_class, List_get(self->_shields, _loc1_), "create", 0, NULL);
		_loc1_++;
	}
	self->_createdChildren = true;
}

void Boss3_updateShieldPositions(Boss3 *self)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc1_ = 0;
	while (_loc1_ < Boss3_SHIELDS_REALMAX) {
		_loc2_ = as3_mod((((as3_mod(((Number)self->_elapsed / Boss3_SHIELDS_PERIOD), 1) * Boss3_SHIELDS_MAX) + as3_mod(((Number)17 * (((int64_t)_loc1_ + 8))), Boss3_SHIELDS_REALMAX))), Boss3_SHIELDS_MAX);
		_loc3_ = as3_mod(_loc2_, 9);
		if (_loc2_ < 9) {
			dyn_set_site(&_dx2, &Boss3_class, List_get(self->_shields, _loc1_), "x", any_num(((self->x - 16) + (16 * _loc3_))));
			dyn_set_site(&_dx3, &Boss3_class, List_get(self->_shields, _loc1_), "y", any_num((self->y - 16)));
		} else if (_loc2_ < 18) {
			dyn_set_site(&_dx4, &Boss3_class, List_get(self->_shields, _loc1_), "x", any_num(((self->x - 16) + ((Number)16 * 9))));
			dyn_set_site(&_dx5, &Boss3_class, List_get(self->_shields, _loc1_), "y", any_num(((self->y - 16) + (16 * _loc3_))));
		} else if (_loc2_ < 27) {
			dyn_set_site(&_dx6, &Boss3_class, List_get(self->_shields, _loc1_), "x", any_num((((self->x - 16) + ((Number)16 * 9)) - (16 * _loc3_))));
			dyn_set_site(&_dx7, &Boss3_class, List_get(self->_shields, _loc1_), "y", any_num(((self->y - 16) + ((Number)16 * 9))));
		} else {
			dyn_set_site(&_dx8, &Boss3_class, List_get(self->_shields, _loc1_), "x", any_num((self->x - 16)));
			dyn_set_site(&_dx9, &Boss3_class, List_get(self->_shields, _loc1_), "y", any_num((((self->y - 16) + ((Number)16 * 9)) - (16 * _loc3_))));
		}
		_loc1_++;
	}
}

void Boss3_addNewShields(Boss3 *self)
{
	int32_t _loc1_ = 0;
	As3List *_t1;
	int32_t _t2;
	AS3_SELF(self);
	_loc1_ = AS3_INT(((Number)(((int64_t)Boss3_MAX_HP - self->_hp)) / Boss3_SHIELDS_DMG_PER_SHIELD));
	if (_loc1_ > Boss3_SHIELDS_REALMAX) {
		_loc1_ = Boss3_SHIELDS_REALMAX;
	}
	while (_loc1_ > self->_shieldNum) {
		dyn_callv_site(&_dx10, &Boss3_class, (_t1 = self->_shields, _t2 = self->_shieldNum++, List_get(_t1, _t2)), "create", 0, NULL);
	}
}

void Boss3_playAnim(Boss3 *self, const char *param1)
{
	AS3_SELF(self);
	FlxSprite_play((FlxSprite *)self, AS3_CAT(param1, as3_num_toString(self->_attackMode, 10)), false);
	AS3_STORE_FIELD(const char *, self, self->_lastAnim, param1);
}

void Boss3_attackUp(Boss3 *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3_MODE_UP;
	AS3_NN(FlxPoint *, self->acceleration)->y = ((-self->ACCEL) * self->_bossSpeed);
	Boss3_playAnim((Boss3 *)self, "up");
}

void Boss3_attackDown(Boss3 *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3_MODE_DOWN;
	AS3_NN(FlxPoint *, self->acceleration)->y = (self->ACCEL * self->_bossSpeed);
	Boss3_playAnim((Boss3 *)self, "down");
}

void Boss3_attackLeft(Boss3 *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3_MODE_LEFT;
	AS3_NN(FlxPoint *, self->acceleration)->x = ((-self->ACCEL) * self->_bossSpeed);
	Boss3_playAnim((Boss3 *)self, "left");
}

void Boss3_attackRight(Boss3 *self)
{
	AS3_SELF(self);
	self->_lastMode = self->_mode;
	self->_mode = Boss3_MODE_RIGHT;
	AS3_NN(FlxPoint *, self->acceleration)->x = (self->ACCEL * self->_bossSpeed);
	Boss3_playAnim((Boss3 *)self, "right");
}

void Boss3_makeSpawn(Boss3 *self)
{
	AS3_SELF(self);
	Boss3_playAnim((Boss3 *)self, "mid");
	if (Boss3_countSpawn((Boss3 *)self) < Boss3_MAX_SPAWN) {
		if (self->_attackMode == 0) {
			List_push(AS3_NN(As3List *, self->_spawn), any_obj(FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Boss3Spawn_new(AS3_INT((self->x + 32)), AS3_INT((self->y + 32)), self->_attackMode, true), false)));
			List_push(AS3_NN(As3List *, self->_spawn), any_obj(FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Boss3Spawn_new(AS3_INT((self->x + 32)), AS3_INT((self->y + 32)), self->_attackMode, false), false)));
		} else {
			List_push(AS3_NN(As3List *, self->_spawn), any_obj(FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Boss3Spawn_new(AS3_INT((self->x + 0)), AS3_INT((self->y + 0)), self->_attackMode, false), false)));
			List_push(AS3_NN(As3List *, self->_spawn), any_obj(FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Boss3Spawn_new(AS3_INT((self->x + 0)), AS3_INT((self->y + 64)), self->_attackMode, true), false)));
			List_push(AS3_NN(As3List *, self->_spawn), any_obj(FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Boss3Spawn_new(AS3_INT((self->x + 64)), AS3_INT((self->y + 64)), self->_attackMode, false), false)));
			List_push(AS3_NN(As3List *, self->_spawn), any_obj(FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Boss3Spawn_new(AS3_INT((self->x + 64)), AS3_INT((self->y + 0)), self->_attackMode, true), false)));
		}
	}
	self->_mode = Boss3_MODE_WAIT;
	self->_modeTimeout = Boss3_SPAWN_TIMEOUT;
}

void Boss3_shoot(Boss3 *self)
{
	EnemyBulletRotaryPea *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = AS3_AS((void *)EnemyBulletPool_getBullet((EnemyBulletPool *)PlayState_enemyBulletPool, 7), EnemyBulletRotaryPea);
	if (_loc1_ != NULL) {
		EnemyBulletRotaryPea_shootRotary((EnemyBulletRotaryPea *)_loc1_, AS3_INT((self->x + ((Number)self->width / 2))), AS3_INT((self->y + ((Number)self->height / 2))), 60, 4, (((Number)(Math_PI * 2) / self->SHOT_NUM) * self->_shotNum));
	}
	if (FlxObject_onScreen((FlxObject *)_loc1_) && !(AS3_NN(EnemyBulletRotaryPea *, _loc1_)->dead)) {
		Sfx_playShot7();
	}
}

void Boss3_checkShoot(Boss3 *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	if (((int64_t)Boss3_MAX_HP - self->_hp) < 1500) {
		return;
	}
	_t2 = self->_shootMode;
	_s1 = (_t2 == Boss3_SHOOTMODE_WAIT_CLUSTER) ? 0 : (_t2 == Boss3_SHOOTMODE_ATTACK) ? 1 : -1;
	switch (_s1) {
	case 0:
		self->_clusterTimeout -= (FlxG_elapsed * self->_bossSpeed);
		if (self->_clusterTimeout <= 0) {
			self->_shootMode = Boss3_SHOOTMODE_ATTACK;
			self->_shotNum = self->SHOT_NUM;
			self->_shotTimeout = 0;
		}
		break;
	case 1:
		self->_shotTimeout -= (FlxG_elapsed * self->_bossSpeed);
		if (self->_shotTimeout <= 0) {
			--self->_shotNum;
			if (self->_shotNum <= 0) {
				self->_shootMode = Boss3_SHOOTMODE_WAIT_CLUSTER;
				self->_clusterTimeout = self->CLUSTER_TIMEOUT;
			}
			self->_shotTimeout = self->SHOT_TIMEOUT;
			Boss3_shoot((Boss3 *)self);
		}
		;
	}
}

void Boss3_attackVert(Boss3 *self)
{
	AS3_SELF(self);
	if (AS3_NN(Player *, PlayState_player)->y < (self->y + ((Number)self->height / 2))) {
		Boss3_attackUp((Boss3 *)self);
	} else {
		Boss3_attackDown((Boss3 *)self);
	}
}

void Boss3_attackHoriz(Boss3 *self)
{
	AS3_SELF(self);
	if (AS3_NN(Player *, PlayState_player)->x < (self->x + ((Number)self->width / 2))) {
		Boss3_attackLeft((Boss3 *)self);
	} else {
		Boss3_attackRight((Boss3 *)self);
	}
}

void Boss3_checkMode(Boss3 *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->_modeTimeout -= (FlxG_elapsed * self->_bossSpeed);
	if ((self->_mode == Boss3_MODE_WAIT) && (self->_modeTimeout < 0)) {
		--self->_spawnCounter;
		if (self->_spawnCounter <= 0) {
			self->_spawnCounter = Boss3_SPAWN_COUNTER;
			Boss3_makeSpawn((Boss3 *)self);
		} else {
			_t2 = self->_lastMode;
			_s1 = (_t2 == Boss3_MODE_INTRO1) ? 0 : (_t2 == Boss3_MODE_RIGHT) ? 1 : (_t2 == Boss3_MODE_LEFT) ? 2 : (_t2 == Boss3_MODE_UP) ? 3 : (_t2 == Boss3_MODE_DOWN) ? 4 : -1;
			switch (_s1) {
			case 0:
				Boss3_attackUp((Boss3 *)self);
				break;
			case 1:
			case 2:
				if (Boss3_getDecision((Boss3 *)self) < 0.75) {
					Boss3_attackVert((Boss3 *)self);
				} else {
					Boss3_attackHoriz((Boss3 *)self);
				}
				break;
			case 3:
			case 4:
				if (Boss3_getDecision((Boss3 *)self) < 0.75) {
					Boss3_attackHoriz((Boss3 *)self);
				} else {
					Boss3_attackVert((Boss3 *)self);
				}
				;
			}
		}
	}
}

void Boss3_update(Boss3 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		if ((self->_elapsed > 2.2) && (self->_elapsed < 2.9)) {
			AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = CipherInt_get_value(AS3_NN(Player *, PlayState_player)->_runSpeed);
		}
	} else if ((self->_elapsed > 2.7) && (self->_elapsed < 3.4)) {
		AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = CipherInt_get_value(AS3_NN(Player *, PlayState_player)->_runSpeed);
	}
	if (!self->_createdChildren) {
		Boss3_createChildren((Boss3 *)self);
	}
	self->_elapsed += FlxG_elapsed;
	Boss3_checkMode((Boss3 *)self);
	Boss3_checkShoot((Boss3 *)self);
	Boss3_addNewShields((Boss3 *)self);
	Boss3_updateShieldPositions((Boss3 *)self);
	SUPER(Boss_update((Boss *)self));
}

int32_t Boss3_countSpawn(Boss3 *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->_spawn)))) {
		if (any_to_bool(List_get(self->_spawn, _loc2_)) && !(dyn_bool_site(&_dx11, &Boss3_class, List_get(self->_spawn, _loc2_), "dead"))) {
			_loc1_++;
		}
		_loc2_++;
	}
	return _loc1_;
	return 0;
}

void Boss3_kill(Boss3 *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	SUPER(Boss_kill((Boss *)self));
	if ((self->_hp <= 0) && !(AS3_NN(Player *, PlayState_player)->dead)) {
		NgMedal_unlockGravityBattle();
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setBossDead(3);
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_showBossName(3, true);
		FlxGroup_add((FlxGroup *)PlayState_sprites, (FlxObject *)QueuedExplosion_new(AS3_INT(self->x), AS3_INT(self->y), false), false);
		Player_saveGame((Player *)PlayState_player);
	}
	MiniMap_setMapLittle((MiniMap *)PlayState_miniMap);
	EnemyBulletPool_destroyAll((EnemyBulletPool *)PlayState_enemyBulletPool);
	_loc1_ = 0;
	while (_loc1_ < Boss3_SHIELDS_REALMAX) {
		dyn_callv_site(&_dx12, &Boss3_class, List_get(self->_shields, _loc1_), "kill", 0, NULL);
		_loc1_++;
	}
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->_spawn)))) {
		dyn_callv_site(&_dx13, &Boss3_class, List_get(self->_spawn, _loc1_), "kill", 0, NULL);
		_loc1_++;
	}
	(Music_inited ? (void)0 : Music_static_init()), Music_playArea3();
	self->dead = true;
	self->exists = false;
	self->active = false;
	self->visible = false;
}

void Boss3_hurt(Boss3 *self, Number param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	if ((self->_hp <= (Boss3_MAX_HP * 0.3)) && (self->_attackMode < 1)) {
		self->_bossSpeed += 0.5;
		self->_attackMode = 1;
		_loc2_ = 0;
		while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->_spawn)))) {
			if (!(dyn_bool_site(&_dx14, &Boss3_class, List_get(self->_spawn, _loc2_), "dead"))) {
				dyn_callv_site(&_dx15, &Boss3_class, List_get(self->_spawn, _loc2_), "makeBlue", 0, NULL);
			}
			_loc2_++;
		}
		self->SHOT_NUM = 6;
		self->CLUSTER_TIMEOUT = 4.1;
		self->SHOT_TIMEOUT = 0.2;
		Boss3_playAnim((Boss3 *)self, self->_lastAnim);
	}
	SUPER(Boss_hurt((Boss *)self, param1));
}

bool Boss3_inited;
void Boss3_static_init(void)
{
	if (Boss3_inited)
		return;
	Boss3_inited = true;
	Boss_static_init();
	Boss3_DECISION_TABLE = List_ofNums(_table4, 100);
}

