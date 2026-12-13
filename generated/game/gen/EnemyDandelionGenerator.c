/* EnemyDandelionGenerator.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table17[60] = {
	0.60153, 0.48509, 0.70037, 0.66276, 0.70802, 0.79541, 0.62043, 0.5796, 0.99605, 0.15058, 0.72121, 0.86851, 0.64371, 0.76708, 0.89401, 0.52828,
	0.72309, 0.15963, 0.15116, 0.1799, 0.27829, 0.40878, 0.92538, 0.45074, 0.18865, 0.59797, 0.4318, 0.94098, 0.23463, 0.29221, 0.59734, 0.34877,
	0.81676, 0.57617, 0.14883, 0.16094, 0.14123, 0.57931, 0.85924, 0.22828, 0.63834, 0.10387, 0.54746, 0.24897, 0.11105, 0.49748, 0.54746, 0.19405,
	0.79792, 0.36023, 0.53726, 0.78544, 0.60425, 0.83512, 0.01696, 0.10451, 0.01513, 0.78678, 0.51617, 0.24251,
};

static const GameVT EnemyDandelionGenerator_gvt = {
	.FlxObject_update = (void *)EnemyDandelionGenerator_update,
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
	.FlxObject_hurt = (void *)EnemyDandelionGenerator_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyDandelionGenerator_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)EnemyDandelionGenerator_collideTerrain,
};
static const As3GcRef EnemyDandelionGenerator_gcRefs[] = {
	{(uint16_t)offsetof(EnemyDandelionGenerator, velocity), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, acceleration), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, drag), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, origin), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _point), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _rect), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, colHullX), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, colHullY), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, colVector), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, colOffsets), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, offset), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, scale), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, blend), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _animations), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _curAnim), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _callback), 1},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _flashRect), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _pixels), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _framePixels), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _ct), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _mtx), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, _bbb), 0},
	{(uint16_t)offsetof(EnemyDandelionGenerator, TIMEOUTS), 0},
};
const As3Class EnemyDandelionGenerator_class = {
	"EnemyDandelionGenerator", &Enemy_class, NULL,
	.gvt = &EnemyDandelionGenerator_gvt,
	.gcRefs = EnemyDandelionGenerator_gcRefs,
	.gcRefCount = 28,
};

EnemyDandelionGenerator *EnemyDandelionGenerator_new(int32_t param1, int32_t param2)
{
	if (!EnemyDandelionGenerator_inited)
		EnemyDandelionGenerator_static_init();
	EnemyDandelionGenerator *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyDandelionGenerator_class;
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
	self->BASE_TIMEOUT = 18;
	self->timeout = 0;
	self->listPos = 0;
	EnemyDandelionGenerator_ctor(self, param1, param2);
	return self;
}

void EnemyDandelionGenerator_ctor(EnemyDandelionGenerator *self, int32_t param1, int32_t param2)
{
	AS3_STORE_FIELD(As3List *, self, self->TIMEOUTS, List_ofNums(_table17, 60));
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, 9999, 0, 0, false));
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->visible = false;
	self->listPos = AS3_INT(as3_mod(((((Number)param1 * 4) + ((Number)param2 * 20))), AS3_NN(As3List *, self->TIMEOUTS)->length));
	self->timeout = (any_to_num(List_get(self->TIMEOUTS, self->listPos)) * self->BASE_TIMEOUT);
	self->timeout = as3_mod(self->timeout, as3_mod(param1, 20));
}

bool EnemyDandelionGenerator_collideTerrain(EnemyDandelionGenerator *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

void EnemyDandelionGenerator_touch(EnemyDandelionGenerator *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyDandelionGenerator_update(EnemyDandelionGenerator *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	Enemy *_loc3_ = NULL;
	Number _t1;
	Number _t2;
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
		_t1 = as3_mod(self->listPos, AS3_NN(As3List *, self->TIMEOUTS)->length), self->listPos = AS3_INT(_t1), _t1;
		self->timeout = (any_to_num(List_get(self->TIMEOUTS, self->listPos)) * self->BASE_TIMEOUT);
		_loc1_ = (_t2 = (-FlxG_scroll->x), (_t2 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_width)));
		_loc2_ = (((-FlxG_scroll->y) + FlxG_height) - 8);
		_loc3_ = (Enemy *)EnemyDandelion_new(AS3_INT(_loc1_), AS3_INT(_loc2_));
		if (V_Enemy_collideTerrain(_loc3_)) {
			FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)_loc3_, false);
		} else {
			FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)_loc3_, false);
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyDandelionGenerator_hurt(EnemyDandelionGenerator *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyDandelionGenerator_inited;
void EnemyDandelionGenerator_static_init(void)
{
	if (EnemyDandelionGenerator_inited)
		return;
	EnemyDandelionGenerator_inited = true;
	Enemy_static_init();
}

