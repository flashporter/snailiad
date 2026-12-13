/* Breakable.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Breakable_IMG_WIDTH = 16;
int32_t Breakable_IMG_HEIGHT = 16;

static const GameVT Breakable_gvt = {
	.FlxObject_update = (void *)Enemy_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)Breakable_kill,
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
	.FlxObject_hurt = (void *)Breakable_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)Enemy_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef Breakable_gcRefs[] = {
	{(uint16_t)offsetof(Breakable, velocity), 0},
	{(uint16_t)offsetof(Breakable, acceleration), 0},
	{(uint16_t)offsetof(Breakable, drag), 0},
	{(uint16_t)offsetof(Breakable, maxVelocity), 0},
	{(uint16_t)offsetof(Breakable, origin), 0},
	{(uint16_t)offsetof(Breakable, scrollFactor), 0},
	{(uint16_t)offsetof(Breakable, _point), 0},
	{(uint16_t)offsetof(Breakable, _rect), 0},
	{(uint16_t)offsetof(Breakable, _flashPoint), 0},
	{(uint16_t)offsetof(Breakable, colHullX), 0},
	{(uint16_t)offsetof(Breakable, colHullY), 0},
	{(uint16_t)offsetof(Breakable, colVector), 0},
	{(uint16_t)offsetof(Breakable, colOffsets), 0},
	{(uint16_t)offsetof(Breakable, offset), 0},
	{(uint16_t)offsetof(Breakable, scale), 0},
	{(uint16_t)offsetof(Breakable, blend), 0},
	{(uint16_t)offsetof(Breakable, _animations), 0},
	{(uint16_t)offsetof(Breakable, _curAnim), 0},
	{(uint16_t)offsetof(Breakable, _callback), 1},
	{(uint16_t)offsetof(Breakable, _flashRect), 0},
	{(uint16_t)offsetof(Breakable, _flashRect2), 0},
	{(uint16_t)offsetof(Breakable, _flashPointZero), 0},
	{(uint16_t)offsetof(Breakable, _pixels), 0},
	{(uint16_t)offsetof(Breakable, _framePixels), 0},
	{(uint16_t)offsetof(Breakable, _ct), 0},
	{(uint16_t)offsetof(Breakable, _mtx), 0},
	{(uint16_t)offsetof(Breakable, _bbb), 0},
};
const As3Class Breakable_class = {
	"Breakable", &Enemy_class, NULL,
	.gvt = &Breakable_gvt,
	.gcRefs = Breakable_gcRefs,
	.gcRefCount = 27,
};

Breakable *Breakable_new(int32_t param1, int32_t param2, int32_t param3, bool param4)
{
	if (!Breakable_inited)
		Breakable_static_init();
	Breakable *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Breakable_class;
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
	self->_silent = false;
	Breakable_ctor(self, param1, param2, param3, param4);
	return self;
}

void Breakable_ctor(Breakable *self, int32_t param1, int32_t param2, int32_t param3, bool param4)
{
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	_loc5_ = 1;
	_loc6_ = 0;
	switch (param3) {
	case 0:
		_loc6_ = 0;
		break;
	case 1:
		_loc6_ = 20;
		break;
	case 2:
		_loc6_ = 35;
		;
	}
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, _loc5_, _loc6_, 0, false));
	self->_silent = param4;
	self->width = Breakable_IMG_WIDTH;
	self->height = Breakable_IMG_HEIGHT;
	self->visible = false;
	self->exists = true;
	V_FlxObject_set_solid((FlxSprite *)self, true);
	self->active = true;
	V_FlxObject_set_fixed((FlxSprite *)self, true);
}

void Breakable_kill(Breakable *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void Breakable_hurt(Breakable *self, Number param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	int32_t _t4;
	int32_t _t5;
	int32_t _t6;
	int32_t _t7;
	AS3_SELF(self);
	if (param1 == 10) {
		return;
	}
	param1 -= self->_defense;
	if (param1 <= 0) {
		if (!self->_silent) {
			Sfx_playEnemyPingOffArmor();
		}
		return;
	}
	V_FlxObject_kill(self);
	_loc2_ = AS3_INT(((Number)self->x / 16));
	_loc3_ = AS3_INT(((Number)self->y / 16));
	_t1 = _loc2_, _t2 = _loc3_, _t3 = AS3_INT(any_to_num(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(_loc2_), any_num(_loc3_)}))), FixBlocks_rememberBlock((FixBlocks *)PlayState_fixBlocks, _t1, _t2, _t3, AS3_INT(any_to_num(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->fgmap)->getTile, 2, (Any[]){any_num(_loc2_), any_num(_loc3_)}))));
	any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->setTile, 3, (Any[]){any_num(_loc2_), any_num(_loc3_), any_num(0)});
	any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->fgmap)->setTile, 3, (Any[]){any_num(_loc2_), any_num(_loc3_), any_num(0)});
	_t4 = AS3_INT(self->x), _t5 = AS3_INT(self->y), ExplosionPool_boom((ExplosionPool *)PlayState_explosionPool, _t4, _t5, 0, 10, AS3_INT(((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 2) + 1)));
	_t6 = AS3_INT(self->x), _t7 = AS3_INT(self->y), ExplosionPool_boom((ExplosionPool *)PlayState_explosionPool, _t6, _t7, 0, 10, AS3_INT(((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 3) + 1)));
	Sfx_playRandomExplode();
}

bool Breakable_inited;
void Breakable_static_init(void)
{
	if (Breakable_inited)
		return;
	Breakable_inited = true;
	Enemy_static_init();
}
