/* EnemySpider2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table20[100] = {
	0.0031435364, 0.5049282581, 0.4116654365, 0.5281877909, 0.5897768281, 0.1593536691, 0.4039032663, 0.4059745561, 0.0582864048, 0.7516076167, 0.5521423097, 0.5566189571, 0.179637362, 0.3594656996, 0.4505799066, 0.3204984303,
	0.6052265986, 0.6324895486, 0.4429925385, 0.8837227036, 0.9752844916, 0.6930966018, 0.1752373743, 0.3443669975, 0.4504892571, 0.5988067483, 0.4101707911, 0.2408469776, 0.5234045926, 0.0236403878, 0.6238985334, 0.6958397015,
	0.270161708, 0.621824504, 0.9523979626, 0.234787262, 0.3882103268, 0.2584722478, 0.8966220748, 0.6939320403, 0.2789706634, 0.0615652706, 0.9490876411, 0.3085988573, 0.4638467981, 0.6217814413, 0.7608899529, 0.4005289448,
	0.1308170265, 0.4694031184, 0.893697234, 0.0653774173, 0.7188370915, 0.6329837926, 0.1353358423, 0.2568268114, 0.8794799448, 0.0097632309, 0.6912924617, 0.7049703039, 0.9255215652, 0.9475764837, 0.8637740622, 0.1508763211,
	0.3508634319, 0.5790814897, 0.7811909111, 0.7848816088, 0.5664273614, 0.0356774301, 0.3960516107, 0.6490766209, 0.947092078, 0.5093130463, 0.1259762285, 0.6807200132, 0.5178459596, 0.6560252702, 0.5672414089, 0.890198107,
	0.230094122, 0.642458186, 0.3116517752, 0.7473356059, 0.4938040994, 0.0920139665, 0.4272894969, 0.3406688463, 0.8804234661, 0.1334528937, 0.9890385972, 0.9199415992, 0.0593612118, 0.5765849264, 0.7873382929, 0.827340683,
	0.1771514581, 0.7038809678, 0.5615721056, 0.6086805593,
};

int32_t EnemySpider2_IMG_WIDTH = 16;
int32_t EnemySpider2_IMG_HEIGHT = 16;
int32_t EnemySpider2_IMG_OFS_X = 0;
int32_t EnemySpider2_IMG_OFS_Y = 0;
int32_t EnemySpider2_MAX_HP = 2100;
int32_t EnemySpider2_DEFENSE = 10;
int32_t EnemySpider2_OFFENSE = 4;
Number EnemySpider2_MOVE_TIMEOUT = 0.3;
Number EnemySpider2_SPEED = 85;
Number EnemySpider2_globalMoveIndex = 0;
As3List *EnemySpider2_WAIT_TABLE;

static const GameVT EnemySpider2_gvt = {
	.FlxObject_update = (void *)EnemySpider2_update,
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
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemySpider2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemySpider2_gcRefs[] = {
	{(uint16_t)offsetof(EnemySpider2, velocity), 0},
	{(uint16_t)offsetof(EnemySpider2, acceleration), 0},
	{(uint16_t)offsetof(EnemySpider2, drag), 0},
	{(uint16_t)offsetof(EnemySpider2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemySpider2, origin), 0},
	{(uint16_t)offsetof(EnemySpider2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemySpider2, _point), 0},
	{(uint16_t)offsetof(EnemySpider2, _rect), 0},
	{(uint16_t)offsetof(EnemySpider2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemySpider2, colHullX), 0},
	{(uint16_t)offsetof(EnemySpider2, colHullY), 0},
	{(uint16_t)offsetof(EnemySpider2, colVector), 0},
	{(uint16_t)offsetof(EnemySpider2, colOffsets), 0},
	{(uint16_t)offsetof(EnemySpider2, offset), 0},
	{(uint16_t)offsetof(EnemySpider2, scale), 0},
	{(uint16_t)offsetof(EnemySpider2, blend), 0},
	{(uint16_t)offsetof(EnemySpider2, _animations), 0},
	{(uint16_t)offsetof(EnemySpider2, _curAnim), 0},
	{(uint16_t)offsetof(EnemySpider2, _callback), 1},
	{(uint16_t)offsetof(EnemySpider2, _flashRect), 0},
	{(uint16_t)offsetof(EnemySpider2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemySpider2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemySpider2, _pixels), 0},
	{(uint16_t)offsetof(EnemySpider2, _framePixels), 0},
	{(uint16_t)offsetof(EnemySpider2, _ct), 0},
	{(uint16_t)offsetof(EnemySpider2, _mtx), 0},
	{(uint16_t)offsetof(EnemySpider2, _bbb), 0},
};
const As3Class EnemySpider2_class = {
	"EnemySpider2", &Enemy_class, NULL,
	.gvt = &EnemySpider2_gvt,
	.gcRefs = EnemySpider2_gcRefs,
	.gcRefCount = 27,
};

EnemySpider2 *EnemySpider2_new(int32_t param1, int32_t param2)
{
	if (!EnemySpider2_inited)
		EnemySpider2_static_init();
	EnemySpider2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemySpider2_class;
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
	self->moveTimeout = 0;
	self->moveIndex = 0;
	EnemySpider2_ctor(self, param1, param2);
	return self;
}

void EnemySpider2_ctor(EnemySpider2 *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemySpider2_MAX_HP, EnemySpider2_DEFENSE, EnemySpider2_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySpider2_)), true, true, AS3_UINT(EnemySpider2_IMG_WIDTH), AS3_UINT(EnemySpider2_IMG_HEIGHT), false);
	self->width = EnemySpider2_IMG_WIDTH;
	self->height = EnemySpider2_IMG_HEIGHT;
	param1 -= EnemySpider2_IMG_OFS_X;
	param2 -= EnemySpider2_IMG_OFS_Y;
	++EnemySpider2_globalMoveIndex;
	if (EnemySpider2_globalMoveIndex >= List_length(AS3_NN(As3List *, EnemySpider2_WAIT_TABLE))) {
		EnemySpider2_globalMoveIndex = 0;
	}
	self->moveIndex = AS3_INT(EnemySpider2_globalMoveIndex);
	self->moveTimeout = (any_to_num(List_get(EnemySpider2_WAIT_TABLE, self->moveIndex)) * EnemySpider2_MOVE_TIMEOUT);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 8, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemySpider2_touch(EnemySpider2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemySpider2_update(EnemySpider2 *self)
{
	Number _loc1_ = NAN;
	FlxPoint *_t1;
	FlxPoint *_t2;
	AS3_SELF(self);
	_loc1_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->moveTimeout -= FlxG_elapsed;
		if (self->moveTimeout < 0) {
			++self->moveIndex;
			self->moveIndex = AS3_INT(as3_mod(self->moveIndex, List_length(AS3_NN(As3List *, EnemySpider2_WAIT_TABLE))));
			self->moveTimeout = (any_to_num(List_get(EnemySpider2_WAIT_TABLE, self->moveIndex)) * EnemySpider2_MOVE_TIMEOUT);
			_loc1_ = Math_atan2((AS3_NN(Player *, PlayState_player)->y - self->y), (AS3_NN(Player *, PlayState_player)->x - self->x));
			_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (cos(_loc1_) * EnemySpider2_SPEED);
			_t2 = self->velocity, AS3_NN(FlxPoint *, _t2)->y = (sin(_loc1_) * EnemySpider2_SPEED);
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

bool EnemySpider2_inited;
void EnemySpider2_static_init(void)
{
	if (EnemySpider2_inited)
		return;
	EnemySpider2_inited = true;
	Enemy_static_init();
	EnemySpider2_WAIT_TABLE = List_ofNums(_table20, 100);
}

