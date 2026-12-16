/* EnemyCannonBottom2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyCannonBottom2_IMG_WIDTH = 16;
int32_t EnemyCannonBottom2_IMG_HEIGHT = 16;
int32_t EnemyCannonBottom2_IMG_OFS_X = 0;
int32_t EnemyCannonBottom2_IMG_OFS_Y = 0;
int32_t EnemyCannonBottom2_MAX_HP = 400;
int32_t EnemyCannonBottom2_DEFENSE = 0;
int32_t EnemyCannonBottom2_OFFENSE = 0;

static const GameVT EnemyCannonBottom2_gvt = {
	.FlxObject_update = (void *)EnemyCannonBottom2_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)EnemyCannonBottom2_destroy,
	.FlxObject_kill = (void *)EnemyCannonBottom2_kill,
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
	.FlxObject_hurt = (void *)EnemyCannonBottom2_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyCannonBottom2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyCannonBottom2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyCannonBottom2, velocity), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, acceleration), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, drag), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, origin), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _point), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _rect), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, colHullX), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, colHullY), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, colVector), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, offset), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, scale), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, blend), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _animations), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _callback), 1},
	{(uint16_t)offsetof(EnemyCannonBottom2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _pixels), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _ct), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _mtx), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, _bbb), 0},
	{(uint16_t)offsetof(EnemyCannonBottom2, actualCannon), 0},
};
const As3Class EnemyCannonBottom2_class = {
	"EnemyCannonBottom2", &Enemy_class, NULL,
	.gvt = &EnemyCannonBottom2_gvt,
	.gcRefs = EnemyCannonBottom2_gcRefs,
	.gcRefCount = 28,
};

EnemyCannonBottom2 *EnemyCannonBottom2_new(int32_t param1, int32_t param2)
{
	if (!EnemyCannonBottom2_inited)
		EnemyCannonBottom2_static_init();
	EnemyCannonBottom2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyCannonBottom2_class;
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
	self->originX = NAN;
	self->originY = NAN;
	self->theta = 0;
	self->elapsed = 0;
	EnemyCannonBottom2_ctor(self, param1, param2);
	return self;
}

void EnemyCannonBottom2_ctor(EnemyCannonBottom2 *self, int32_t param1, int32_t param2)
{
	EnemyCannonBottom2 *_t1;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyCannonBottom2_MAX_HP, EnemyCannonBottom2_DEFENSE, EnemyCannonBottom2_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannonBottom2_)), true, true, AS3_UINT(EnemyCannonBottom2_IMG_WIDTH), AS3_UINT(EnemyCannonBottom2_IMG_HEIGHT), false);
	self->width = EnemyCannonBottom2_IMG_WIDTH;
	self->height = EnemyCannonBottom2_IMG_HEIGHT;
	param1 -= EnemyCannonBottom2_IMG_OFS_X;
	param2 -= EnemyCannonBottom2_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	_t1 = self, AS3_STORE_FIELD(FlxObject *, AS3_NN(EnemyCannonBottom2 *, _t1), AS3_NN(EnemyCannonBottom2 *, _t1)->actualCannon, FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannon2_new((int32_t)(uint32_t)(((int64_t)param1 - 16)), (int32_t)(uint32_t)(((int64_t)param2 - 16))), false));
	V_FlxObject_set_solid((FlxSprite *)self, false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyCannonBottom2_destroy(EnemyCannonBottom2 *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxObject *, self, self->actualCannon, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void EnemyCannonBottom2_touch(EnemyCannonBottom2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyCannonBottom2_update(EnemyCannonBottom2 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyCannonBottom2_kill(EnemyCannonBottom2 *self)
{
	AS3_SELF(self);
	V_FlxObject_kill(self->actualCannon);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void EnemyCannonBottom2_hurt(EnemyCannonBottom2 *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyCannonBottom2_inited;
void EnemyCannonBottom2_static_init(void)
{
	if (EnemyCannonBottom2_inited)
		return;
	EnemyCannonBottom2_inited = true;
	Enemy_static_init();
}
