/* BubbleGenerator.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table10[60] = {
	0.60153, 0.48509, 0.70037, 0.66276, 0.70802, 0.79541, 0.62043, 0.5796, 0.99605, 0.15058, 0.72121, 0.86851, 0.64371, 0.76708, 0.89401, 0.52828,
	0.72309, 0.15963, 0.15116, 0.1799, 0.27829, 0.40878, 0.92538, 0.45074, 0.18865, 0.59797, 0.4318, 0.94098, 0.23463, 0.29221, 0.59734, 0.34877,
	0.81676, 0.57617, 0.14883, 0.16094, 0.14123, 0.57931, 0.85924, 0.22828, 0.63834, 0.10387, 0.54746, 0.24897, 0.11105, 0.49748, 0.54746, 0.19405,
	0.79792, 0.36023, 0.53726, 0.78544, 0.60425, 0.83512, 0.01696, 0.10451, 0.01513, 0.78678, 0.51617, 0.24251,
};

static const GameVT BubbleGenerator_gvt = {
	.FlxObject_update = (void *)BubbleGenerator_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)BubbleGenerator_destroy,
	.FlxObject_kill = (void *)BubbleGenerator_kill,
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
	.FlxObject_hurt = (void *)BubbleGenerator_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)BubbleGenerator_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)BubbleGenerator_collideTerrain,
};
static const As3GcRef BubbleGenerator_gcRefs[] = {
	{(uint16_t)offsetof(BubbleGenerator, velocity), 0},
	{(uint16_t)offsetof(BubbleGenerator, acceleration), 0},
	{(uint16_t)offsetof(BubbleGenerator, drag), 0},
	{(uint16_t)offsetof(BubbleGenerator, maxVelocity), 0},
	{(uint16_t)offsetof(BubbleGenerator, origin), 0},
	{(uint16_t)offsetof(BubbleGenerator, scrollFactor), 0},
	{(uint16_t)offsetof(BubbleGenerator, _point), 0},
	{(uint16_t)offsetof(BubbleGenerator, _rect), 0},
	{(uint16_t)offsetof(BubbleGenerator, _flashPoint), 0},
	{(uint16_t)offsetof(BubbleGenerator, colHullX), 0},
	{(uint16_t)offsetof(BubbleGenerator, colHullY), 0},
	{(uint16_t)offsetof(BubbleGenerator, colVector), 0},
	{(uint16_t)offsetof(BubbleGenerator, colOffsets), 0},
	{(uint16_t)offsetof(BubbleGenerator, offset), 0},
	{(uint16_t)offsetof(BubbleGenerator, scale), 0},
	{(uint16_t)offsetof(BubbleGenerator, blend), 0},
	{(uint16_t)offsetof(BubbleGenerator, _animations), 0},
	{(uint16_t)offsetof(BubbleGenerator, _curAnim), 0},
	{(uint16_t)offsetof(BubbleGenerator, _callback), 1},
	{(uint16_t)offsetof(BubbleGenerator, _flashRect), 0},
	{(uint16_t)offsetof(BubbleGenerator, _flashRect2), 0},
	{(uint16_t)offsetof(BubbleGenerator, _flashPointZero), 0},
	{(uint16_t)offsetof(BubbleGenerator, _pixels), 0},
	{(uint16_t)offsetof(BubbleGenerator, _framePixels), 0},
	{(uint16_t)offsetof(BubbleGenerator, _ct), 0},
	{(uint16_t)offsetof(BubbleGenerator, _mtx), 0},
	{(uint16_t)offsetof(BubbleGenerator, _bbb), 0},
	{(uint16_t)offsetof(BubbleGenerator, TIMEOUTS), 0},
	{(uint16_t)offsetof(BubbleGenerator, group), 0},
};
const As3Class BubbleGenerator_class = {
	"BubbleGenerator", &Enemy_class, NULL,
	.gvt = &BubbleGenerator_gvt,
	.gcRefs = BubbleGenerator_gcRefs,
	.gcRefCount = 29,
};

BubbleGenerator *BubbleGenerator_new(int32_t param1, int32_t param2)
{
	if (!BubbleGenerator_inited)
		BubbleGenerator_static_init();
	BubbleGenerator *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BubbleGenerator_class;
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
	self->BASE_TIMEOUT = 12;
	self->timeout = 0;
	self->listPos = 0;
	self->minX = 0;
	self->minY = 0;
	self->maxX = 0;
	self->widthX = 0;
	self->waterY = 0;
	self->heightY = 0;
	self->maxY = 0;
	self->madeInitialBubbles = false;
	self->MAX_BUBBLES = 20;
	BubbleGenerator_ctor(self, param1, param2);
	return self;
}

void BubbleGenerator_ctor(BubbleGenerator *self, int32_t param1, int32_t param2)
{
	BubbleGenerator *_t1;
	AS3_STORE_FIELD(As3List *, self, self->TIMEOUTS, List_ofNums(_table10, 60));
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, 9999, 0, 0, false));
	self->minX = AS3_NN(WorldMap *, PlayState_worldMap)->minX;
	self->minY = AS3_NN(WorldMap *, PlayState_worldMap)->minY;
	self->maxX = AS3_NN(WorldMap *, PlayState_worldMap)->maxX;
	self->maxY = AS3_NN(WorldMap *, PlayState_worldMap)->maxY;
	self->widthX = (self->maxX - self->minX);
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->visible = false;
	self->listPos = AS3_INT(as3_mod(((((Number)param1 * 4) + ((Number)param2 * 20))), List_length(AS3_NN(As3List *, self->TIMEOUTS))));
	self->timeout = (any_to_num(List_get(self->TIMEOUTS, self->listPos)) * self->BASE_TIMEOUT);
	self->timeout = as3_mod(self->timeout, as3_mod(param1, 20));
	_t1 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(BubbleGenerator *, _t1), AS3_NN(BubbleGenerator *, _t1)->group, FlxGroup_new());
	FlxGroup_add((FlxGroup *)PlayState_bubbles, (FlxObject *)self->group, false);
}

void BubbleGenerator_destroy(BubbleGenerator *self)
{
	AS3_SELF(self);
	FlxGroup_remove((FlxGroup *)PlayState_bubbles, (FlxObject *)self->group, false);
	AS3_STORE_FIELD(FlxGroup *, self, self->group, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

bool BubbleGenerator_collideTerrain(BubbleGenerator *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

void BubbleGenerator_touch(BubbleGenerator *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void BubbleGenerator_update(BubbleGenerator *self)
{
	int32_t _loc1_ = 0;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Enemy *_loc4_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _t1;
	BubbleGenerator *_t2;
	As3List *_t3;
	int32_t _t4;
	Number _t5;
	Number _t6;
	BubbleGenerator *_t7;
	As3List *_t8;
	int32_t _t9;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NAN;
	_loc3_ = NAN;
	_loc4_ = NULL;
	_loc5_ = NAN;
	_loc6_ = NAN;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (!self->madeInitialBubbles) {
		_loc1_ = 0;
		while (_loc1_ < 8) {
			_loc2_ = (_t1 = self->minX, (_t1 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * self->widthX)));
			_t2 = self, AS3_NN(BubbleGenerator *, _t2)->waterY = any_to_num((_t3 = AS3_NN(WorldMap *, PlayState_worldMap)->waterLevelY, _t4 = AS3_INT(((Number)_loc2_ / 16)), List_get(_t3, _t4)));
			if (!(as3_truthy(self->waterY)) || (self->waterY < self->minY)) {
				self->waterY = self->minY;
			}
			self->heightY = (self->maxY - self->minY);
			_loc3_ = (_t5 = self->waterY, (_t5 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * self->heightY)));
			_loc4_ = (Enemy *)Bubble_new(AS3_INT(_loc2_), AS3_INT(_loc3_));
			FlxGroup_add((FlxGroup *)self->group, (FlxObject *)_loc4_, false);
			_loc1_++;
		}
		self->madeInitialBubbles = true;
	}
	self->timeout -= FlxG_elapsed;
	if ((self->timeout < 0) && (FlxGroup_countLiving((FlxGroup *)self->group) < self->MAX_BUBBLES)) {
		++self->listPos;
		self->listPos = AS3_INT(as3_mod(self->listPos, List_length(AS3_NN(As3List *, self->TIMEOUTS))));
		self->timeout = (any_to_num(List_get(self->TIMEOUTS, self->listPos)) * self->BASE_TIMEOUT);
		_loc5_ = (_t6 = self->minX, (_t6 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * self->widthX)));
		_loc6_ = ((-FlxG_scroll->y) + FlxG_height);
		_t7 = self, AS3_NN(BubbleGenerator *, _t7)->waterY = any_to_num((_t8 = AS3_NN(WorldMap *, PlayState_worldMap)->waterLevelY, _t9 = AS3_INT(((Number)_loc5_ / 16)), List_get(_t8, _t9)));
		if (self->waterY < self->minY) {
			self->waterY = self->minY;
		}
		if (_loc6_ > self->waterY) {
			_loc4_ = (Enemy *)Bubble_new(AS3_INT(_loc5_), AS3_INT(_loc6_));
			if (V_Enemy_collideTerrain(_loc4_)) {
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)_loc4_, false);
			} else {
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)_loc4_, false);
			}
		}
	}
	SUPER(Enemy_update((Enemy *)self));
}

void BubbleGenerator_kill(BubbleGenerator *self)
{
	AS3_SELF(self);
	FlxGroup_remove((FlxGroup *)PlayState_bubbles, (FlxObject *)self->group, false);
	AS3_STORE_FIELD(FlxGroup *, self, self->group, NULL);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void BubbleGenerator_hurt(BubbleGenerator *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool BubbleGenerator_inited;
void BubbleGenerator_static_init(void)
{
	if (BubbleGenerator_inited)
		return;
	BubbleGenerator_inited = true;
	Enemy_static_init();
}

