/* EnemyBirdGenerator.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table16[60] = {
	0.60153, 0.48509, 0.70037, 0.66276, 0.70802, 0.79541, 0.62043, 0.5796, 0.99605, 0.15058, 0.72121, 0.86851, 0.64371, 0.76708, 0.89401, 0.52828,
	0.72309, 0.15963, 0.15116, 0.1799, 0.27829, 0.40878, 0.92538, 0.45074, 0.18865, 0.59797, 0.4318, 0.94098, 0.23463, 0.29221, 0.59734, 0.34877,
	0.81676, 0.57617, 0.14883, 0.16094, 0.14123, 0.57931, 0.85924, 0.22828, 0.63834, 0.10387, 0.54746, 0.24897, 0.11105, 0.49748, 0.54746, 0.19405,
	0.79792, 0.36023, 0.53726, 0.78544, 0.60425, 0.83512, 0.01696, 0.10451, 0.01513, 0.78678, 0.51617, 0.24251,
};

static const GameVT EnemyBirdGenerator_gvt = {
	.FlxObject_update = (void *)EnemyBirdGenerator_update,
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
	.FlxObject_hurt = (void *)EnemyBirdGenerator_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBirdGenerator_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)EnemyBirdGenerator_collideTerrain,
};
static const As3GcRef EnemyBirdGenerator_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBirdGenerator, velocity), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, acceleration), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, drag), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, origin), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _point), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _rect), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, colHullX), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, colHullY), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, colVector), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, offset), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, scale), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, blend), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _animations), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _callback), 1},
	{(uint16_t)offsetof(EnemyBirdGenerator, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _pixels), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _ct), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _mtx), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, _bbb), 0},
	{(uint16_t)offsetof(EnemyBirdGenerator, TIMEOUTS), 0},
};
const As3Class EnemyBirdGenerator_class = {
	"EnemyBirdGenerator", &Enemy_class, NULL,
	.gvt = &EnemyBirdGenerator_gvt,
	.gcRefs = EnemyBirdGenerator_gcRefs,
	.gcRefCount = 28,
};

EnemyBirdGenerator *EnemyBirdGenerator_new(int32_t param1, int32_t param2)
{
	if (!EnemyBirdGenerator_inited)
		EnemyBirdGenerator_static_init();
	EnemyBirdGenerator *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBirdGenerator_class;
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
	self->BASE_TIMEOUT = 7;
	self->timeout = 0;
	self->listPos = 0;
	EnemyBirdGenerator_ctor(self, param1, param2);
	return self;
}

void EnemyBirdGenerator_ctor(EnemyBirdGenerator *self, int32_t param1, int32_t param2)
{
	EnemyBirdGenerator *_t1;
	Number _t2;
	AS3_STORE_FIELD(As3List *, self, self->TIMEOUTS, List_ofNums(_table16, 60));
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, 9999, 0, 0, false));
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->visible = false;
	_t1 = self, (_t2 = as3_mod(Math_abs(AS3_INT((((Number)param1 * 23) - ((Number)param2 * 17)))), List_length(AS3_NN(As3List *, self->TIMEOUTS))), AS3_NN(EnemyBirdGenerator *, _t1)->listPos = AS3_INT(_t2), _t2);
	self->timeout = (any_to_num(List_get(self->TIMEOUTS, self->listPos)) * self->BASE_TIMEOUT);
	self->active = true;
}

bool EnemyBirdGenerator_collideTerrain(EnemyBirdGenerator *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

void EnemyBirdGenerator_touch(EnemyBirdGenerator *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyBirdGenerator_update(EnemyBirdGenerator *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	Enemy *_loc3_ = NULL;
	Number _t1;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	_loc3_ = NULL;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->timeout -= FlxG_elapsed;
	if (self->timeout < 0) {
		++self->listPos;
		self->listPos = AS3_INT(as3_mod(self->listPos, List_length(AS3_NN(As3List *, self->TIMEOUTS))));
		self->timeout = (any_to_num(List_get(self->TIMEOUTS, self->listPos)) * self->BASE_TIMEOUT);
		_loc1_ = ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) > 0.5) ? (((-FlxG_scroll->x) + FlxG_width) - 8) : ((-FlxG_scroll->x) - 8));
		if (Math_abs((AS3_NN(Player *, PlayState_player)->x - _loc1_)) < 75) {
			return;
		}
		_loc2_ = (_t1 = (-FlxG_scroll->y), (_t1 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_height)));
		_loc3_ = (Enemy *)EnemyBird_new(AS3_INT(_loc1_), AS3_INT(_loc2_));
		if (V_Enemy_collideTerrain(_loc3_)) {
			FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)_loc3_, false);
		} else {
			FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)_loc3_, false);
		}
		Sfx_playChirp();
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyBirdGenerator_hurt(EnemyBirdGenerator *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyBirdGenerator_inited;
void EnemyBirdGenerator_static_init(void)
{
	if (EnemyBirdGenerator_inited)
		return;
	EnemyBirdGenerator_inited = true;
	Enemy_static_init();
}

