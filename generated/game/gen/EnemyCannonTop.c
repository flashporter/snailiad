/* EnemyCannonTop.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyCannonTop_IMG_WIDTH = 16;
int32_t EnemyCannonTop_IMG_HEIGHT = 16;
int32_t EnemyCannonTop_IMG_OFS_X = 0;
int32_t EnemyCannonTop_IMG_OFS_Y = 0;
int32_t EnemyCannonTop_MAX_HP = 400;
int32_t EnemyCannonTop_DEFENSE = 0;
int32_t EnemyCannonTop_OFFENSE = 0;

static const GameVT EnemyCannonTop_gvt = {
	.FlxObject_update = (void *)EnemyCannonTop_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)EnemyCannonTop_destroy,
	.FlxObject_kill = (void *)EnemyCannonTop_kill,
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
	.FlxObject_hurt = (void *)EnemyCannonTop_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyCannonTop_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyCannonTop_gcRefs[] = {
	{(uint16_t)offsetof(EnemyCannonTop, velocity), 0},
	{(uint16_t)offsetof(EnemyCannonTop, acceleration), 0},
	{(uint16_t)offsetof(EnemyCannonTop, drag), 0},
	{(uint16_t)offsetof(EnemyCannonTop, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyCannonTop, origin), 0},
	{(uint16_t)offsetof(EnemyCannonTop, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _point), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _rect), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyCannonTop, colHullX), 0},
	{(uint16_t)offsetof(EnemyCannonTop, colHullY), 0},
	{(uint16_t)offsetof(EnemyCannonTop, colVector), 0},
	{(uint16_t)offsetof(EnemyCannonTop, colOffsets), 0},
	{(uint16_t)offsetof(EnemyCannonTop, offset), 0},
	{(uint16_t)offsetof(EnemyCannonTop, scale), 0},
	{(uint16_t)offsetof(EnemyCannonTop, blend), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _animations), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _curAnim), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _callback), 1},
	{(uint16_t)offsetof(EnemyCannonTop, _flashRect), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _pixels), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _framePixels), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _ct), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _mtx), 0},
	{(uint16_t)offsetof(EnemyCannonTop, _bbb), 0},
	{(uint16_t)offsetof(EnemyCannonTop, actualCannon), 0},
};
const As3Class EnemyCannonTop_class = {
	"EnemyCannonTop", &Enemy_class, NULL,
	.gvt = &EnemyCannonTop_gvt,
	.gcRefs = EnemyCannonTop_gcRefs,
	.gcRefCount = 28,
};

EnemyCannonTop *EnemyCannonTop_new(int32_t param1, int32_t param2)
{
	if (!EnemyCannonTop_inited)
		EnemyCannonTop_static_init();
	EnemyCannonTop *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyCannonTop_class;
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
	EnemyCannonTop_ctor(self, param1, param2);
	return self;
}

void EnemyCannonTop_ctor(EnemyCannonTop *self, int32_t param1, int32_t param2)
{
	EnemyCannonTop *_t1;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyCannonTop_MAX_HP, EnemyCannonTop_DEFENSE, EnemyCannonTop_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannonTop_)), true, true, AS3_UINT(EnemyCannonTop_IMG_WIDTH), AS3_UINT(EnemyCannonTop_IMG_HEIGHT), false);
	self->width = EnemyCannonTop_IMG_WIDTH;
	self->height = EnemyCannonTop_IMG_HEIGHT;
	param1 -= EnemyCannonTop_IMG_OFS_X;
	param2 -= EnemyCannonTop_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	_t1 = self, AS3_STORE_FIELD(FlxObject *, AS3_NN(EnemyCannonTop *, _t1), AS3_NN(EnemyCannonTop *, _t1)->actualCannon, FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannon_new((int32_t)(uint32_t)(((int64_t)param1 - 16)), (int32_t)(uint32_t)(((int64_t)param2 - 16))), false));
	V_FlxObject_set_solid((FlxSprite *)self, false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyCannonTop_destroy(EnemyCannonTop *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxObject *, self, self->actualCannon, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void EnemyCannonTop_touch(EnemyCannonTop *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyCannonTop_update(EnemyCannonTop *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyCannonTop_kill(EnemyCannonTop *self)
{
	AS3_SELF(self);
	V_FlxObject_kill(self->actualCannon);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void EnemyCannonTop_hurt(EnemyCannonTop *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyCannonTop_inited;
void EnemyCannonTop_static_init(void)
{
	if (EnemyCannonTop_inited)
		return;
	EnemyCannonTop_inited = true;
	Enemy_static_init();
}
