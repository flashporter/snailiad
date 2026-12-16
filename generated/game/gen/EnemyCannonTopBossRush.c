/* EnemyCannonTopBossRush.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyCannonTopBossRush_IMG_WIDTH = 16;
int32_t EnemyCannonTopBossRush_IMG_HEIGHT = 16;
int32_t EnemyCannonTopBossRush_IMG_OFS_X = 0;
int32_t EnemyCannonTopBossRush_IMG_OFS_Y = 0;
int32_t EnemyCannonTopBossRush_MAX_HP = 400;
int32_t EnemyCannonTopBossRush_DEFENSE = 0;
int32_t EnemyCannonTopBossRush_OFFENSE = 0;

static const GameVT EnemyCannonTopBossRush_gvt = {
	.FlxObject_update = (void *)EnemyCannonTopBossRush_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)EnemyCannonTopBossRush_destroy,
	.FlxObject_kill = (void *)EnemyCannonTopBossRush_kill,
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
	.FlxObject_hurt = (void *)EnemyCannonTopBossRush_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyCannonTopBossRush_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyCannonTopBossRush_gcRefs[] = {
	{(uint16_t)offsetof(EnemyCannonTopBossRush, velocity), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, acceleration), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, drag), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, origin), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _point), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _rect), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, colHullX), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, colHullY), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, colVector), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, colOffsets), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, offset), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, scale), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, blend), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _animations), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _curAnim), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _callback), 1},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _flashRect), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _pixels), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _framePixels), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _ct), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _mtx), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, _bbb), 0},
	{(uint16_t)offsetof(EnemyCannonTopBossRush, actualCannonBossRush), 0},
};
const As3Class EnemyCannonTopBossRush_class = {
	"EnemyCannonTopBossRush", &Enemy_class, NULL,
	.gvt = &EnemyCannonTopBossRush_gvt,
	.gcRefs = EnemyCannonTopBossRush_gcRefs,
	.gcRefCount = 28,
};

EnemyCannonTopBossRush *EnemyCannonTopBossRush_new(int32_t param1, int32_t param2)
{
	if (!EnemyCannonTopBossRush_inited)
		EnemyCannonTopBossRush_static_init();
	EnemyCannonTopBossRush *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyCannonTopBossRush_class;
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
	EnemyCannonTopBossRush_ctor(self, param1, param2);
	return self;
}

void EnemyCannonTopBossRush_ctor(EnemyCannonTopBossRush *self, int32_t param1, int32_t param2)
{
	EnemyCannonTopBossRush *_t1;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyCannonTopBossRush_MAX_HP, EnemyCannonTopBossRush_DEFENSE, EnemyCannonTopBossRush_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannonTop_)), true, true, AS3_UINT(EnemyCannonTopBossRush_IMG_WIDTH), AS3_UINT(EnemyCannonTopBossRush_IMG_HEIGHT), false);
	self->width = EnemyCannonTopBossRush_IMG_WIDTH;
	self->height = EnemyCannonTopBossRush_IMG_HEIGHT;
	param1 -= EnemyCannonTopBossRush_IMG_OFS_X;
	param2 -= EnemyCannonTopBossRush_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	_t1 = self, AS3_STORE_FIELD(FlxObject *, AS3_NN(EnemyCannonTopBossRush *, _t1), AS3_NN(EnemyCannonTopBossRush *, _t1)->actualCannonBossRush, FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannonBossRush_new((int32_t)(uint32_t)(((int64_t)param1 - 16)), (int32_t)(uint32_t)(((int64_t)param2 - 16))), false));
	V_FlxObject_set_solid((FlxSprite *)self, false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyCannonTopBossRush_destroy(EnemyCannonTopBossRush *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxObject *, self, self->actualCannonBossRush, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void EnemyCannonTopBossRush_touch(EnemyCannonTopBossRush *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyCannonTopBossRush_update(EnemyCannonTopBossRush *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyCannonTopBossRush_kill(EnemyCannonTopBossRush *self)
{
	AS3_SELF(self);
	V_FlxObject_kill(self->actualCannonBossRush);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void EnemyCannonTopBossRush_hurt(EnemyCannonTopBossRush *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyCannonTopBossRush_inited;
void EnemyCannonTopBossRush_static_init(void)
{
	if (EnemyCannonTopBossRush_inited)
		return;
	EnemyCannonTopBossRush_inited = true;
	Enemy_static_init();
}
