/* EnemyCannonBottom.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyCannonBottom_IMG_WIDTH = 16;
int32_t EnemyCannonBottom_IMG_HEIGHT = 16;
int32_t EnemyCannonBottom_IMG_OFS_X = 0;
int32_t EnemyCannonBottom_IMG_OFS_Y = 0;
int32_t EnemyCannonBottom_MAX_HP = 400;
int32_t EnemyCannonBottom_DEFENSE = 0;
int32_t EnemyCannonBottom_OFFENSE = 0;

static const GameVT EnemyCannonBottom_gvt = {
	.FlxObject_update = (void *)EnemyCannonBottom_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)EnemyCannonBottom_destroy,
	.FlxObject_kill = (void *)EnemyCannonBottom_kill,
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
	.FlxObject_hurt = (void *)EnemyCannonBottom_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyCannonBottom_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyCannonBottom_gcRefs[] = {
	{(uint16_t)offsetof(EnemyCannonBottom, velocity), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, acceleration), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, drag), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, origin), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _point), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _rect), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, colHullX), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, colHullY), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, colVector), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, colOffsets), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, offset), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, scale), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, blend), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _animations), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _curAnim), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _callback), 1},
	{(uint16_t)offsetof(EnemyCannonBottom, _flashRect), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _pixels), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _framePixels), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _ct), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _mtx), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, _bbb), 0},
	{(uint16_t)offsetof(EnemyCannonBottom, actualCannon), 0},
};
const As3Class EnemyCannonBottom_class = {
	"EnemyCannonBottom", &Enemy_class, NULL,
	.gvt = &EnemyCannonBottom_gvt,
	.gcRefs = EnemyCannonBottom_gcRefs,
	.gcRefCount = 28,
};

EnemyCannonBottom *EnemyCannonBottom_new(int32_t param1, int32_t param2)
{
	if (!EnemyCannonBottom_inited)
		EnemyCannonBottom_static_init();
	EnemyCannonBottom *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyCannonBottom_class;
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
	EnemyCannonBottom_ctor(self, param1, param2);
	return self;
}

void EnemyCannonBottom_ctor(EnemyCannonBottom *self, int32_t param1, int32_t param2)
{
	EnemyCannonBottom *_t1;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyCannonBottom_MAX_HP, EnemyCannonBottom_DEFENSE, EnemyCannonBottom_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannonBottom_)), true, true, AS3_UINT(EnemyCannonBottom_IMG_WIDTH), AS3_UINT(EnemyCannonBottom_IMG_HEIGHT), false);
	self->width = EnemyCannonBottom_IMG_WIDTH;
	self->height = EnemyCannonBottom_IMG_HEIGHT;
	param1 -= EnemyCannonBottom_IMG_OFS_X;
	param2 -= EnemyCannonBottom_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	_t1 = self, AS3_STORE_FIELD(FlxObject *, AS3_NN(EnemyCannonBottom *, _t1), AS3_NN(EnemyCannonBottom *, _t1)->actualCannon, FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannon_new((int32_t)(uint32_t)(((int64_t)param1 - 16)), (int32_t)(uint32_t)(((int64_t)param2 - 16))), false));
	V_FlxObject_set_solid((FlxSprite *)self, false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyCannonBottom_destroy(EnemyCannonBottom *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxObject *, self, self->actualCannon, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void EnemyCannonBottom_touch(EnemyCannonBottom *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyCannonBottom_update(EnemyCannonBottom *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyCannonBottom_kill(EnemyCannonBottom *self)
{
	AS3_SELF(self);
	V_FlxObject_kill(self->actualCannon);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void EnemyCannonBottom_hurt(EnemyCannonBottom *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyCannonBottom_inited;
void EnemyCannonBottom_static_init(void)
{
	if (EnemyCannonBottom_inited)
		return;
	EnemyCannonBottom_inited = true;
	Enemy_static_init();
}
