/* EnemyCannonLeft2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyCannonLeft2_IMG_WIDTH = 16;
int32_t EnemyCannonLeft2_IMG_HEIGHT = 16;
int32_t EnemyCannonLeft2_IMG_OFS_X = 0;
int32_t EnemyCannonLeft2_IMG_OFS_Y = 0;
int32_t EnemyCannonLeft2_MAX_HP = 400;
int32_t EnemyCannonLeft2_DEFENSE = 0;
int32_t EnemyCannonLeft2_OFFENSE = 0;

static const GameVT EnemyCannonLeft2_gvt = {
	.FlxObject_update = (void *)EnemyCannonLeft2_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)EnemyCannonLeft2_destroy,
	.FlxObject_kill = (void *)EnemyCannonLeft2_kill,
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
	.FlxObject_hurt = (void *)EnemyCannonLeft2_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyCannonLeft2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyCannonLeft2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyCannonLeft2, velocity), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, acceleration), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, drag), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, origin), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _point), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _rect), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, colHullX), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, colHullY), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, colVector), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, offset), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, scale), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, blend), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _animations), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _callback), 1},
	{(uint16_t)offsetof(EnemyCannonLeft2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _pixels), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _ct), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _mtx), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, _bbb), 0},
	{(uint16_t)offsetof(EnemyCannonLeft2, actualCannon), 0},
};
const As3Class EnemyCannonLeft2_class = {
	"EnemyCannonLeft2", &Enemy_class, NULL,
	.gvt = &EnemyCannonLeft2_gvt,
	.gcRefs = EnemyCannonLeft2_gcRefs,
	.gcRefCount = 28,
};

EnemyCannonLeft2 *EnemyCannonLeft2_new(int32_t param1, int32_t param2, bool param3)
{
	if (!EnemyCannonLeft2_inited)
		EnemyCannonLeft2_static_init();
	EnemyCannonLeft2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyCannonLeft2_class;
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
	EnemyCannonLeft2_ctor(self, param1, param2, param3);
	return self;
}

void EnemyCannonLeft2_ctor(EnemyCannonLeft2 *self, int32_t param1, int32_t param2, bool param3)
{
	EnemyCannonLeft2 *_t1;
	EnemyCannonLeft2 *_t2;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyCannonLeft2_MAX_HP, EnemyCannonLeft2_DEFENSE, EnemyCannonLeft2_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannonLeft2_)), true, true, AS3_UINT(EnemyCannonLeft2_IMG_WIDTH), AS3_UINT(EnemyCannonLeft2_IMG_HEIGHT), false);
	self->width = EnemyCannonLeft2_IMG_WIDTH;
	self->height = EnemyCannonLeft2_IMG_HEIGHT;
	param1 -= EnemyCannonLeft2_IMG_OFS_X;
	param2 -= EnemyCannonLeft2_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	if (param3) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		_t1 = self, AS3_STORE_FIELD(FlxObject *, AS3_NN(EnemyCannonLeft2 *, _t1), AS3_NN(EnemyCannonLeft2 *, _t1)->actualCannon, FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannon2_new((int32_t)(uint32_t)(((int64_t)param1 - 16)), (int32_t)(uint32_t)(((int64_t)param2 - 16))), false));
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		_t2 = self, AS3_STORE_FIELD(FlxObject *, AS3_NN(EnemyCannonLeft2 *, _t2), AS3_NN(EnemyCannonLeft2 *, _t2)->actualCannon, FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannon2_new((int32_t)(uint32_t)(((int64_t)param1 - 16)), (int32_t)(uint32_t)(((int64_t)param2 - 16))), false));
	}
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->active = true;
}

void EnemyCannonLeft2_destroy(EnemyCannonLeft2 *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxObject *, self, self->actualCannon, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void EnemyCannonLeft2_touch(EnemyCannonLeft2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyCannonLeft2_update(EnemyCannonLeft2 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyCannonLeft2_kill(EnemyCannonLeft2 *self)
{
	AS3_SELF(self);
	V_FlxObject_kill(self->actualCannon);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void EnemyCannonLeft2_hurt(EnemyCannonLeft2 *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyCannonLeft2_inited;
void EnemyCannonLeft2_static_init(void)
{
	if (EnemyCannonLeft2_inited)
		return;
	EnemyCannonLeft2_inited = true;
	Enemy_static_init();
}
