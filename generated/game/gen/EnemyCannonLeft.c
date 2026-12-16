/* EnemyCannonLeft.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyCannonLeft_IMG_WIDTH = 16;
int32_t EnemyCannonLeft_IMG_HEIGHT = 16;
int32_t EnemyCannonLeft_IMG_OFS_X = 0;
int32_t EnemyCannonLeft_IMG_OFS_Y = 0;
int32_t EnemyCannonLeft_MAX_HP = 400;
int32_t EnemyCannonLeft_DEFENSE = 0;
int32_t EnemyCannonLeft_OFFENSE = 0;

static const GameVT EnemyCannonLeft_gvt = {
	.FlxObject_update = (void *)EnemyCannonLeft_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)EnemyCannonLeft_destroy,
	.FlxObject_kill = (void *)EnemyCannonLeft_kill,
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
	.FlxObject_hurt = (void *)EnemyCannonLeft_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyCannonLeft_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyCannonLeft_gcRefs[] = {
	{(uint16_t)offsetof(EnemyCannonLeft, velocity), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, acceleration), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, drag), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, origin), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _point), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _rect), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, colHullX), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, colHullY), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, colVector), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, colOffsets), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, offset), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, scale), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, blend), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _animations), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _curAnim), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _callback), 1},
	{(uint16_t)offsetof(EnemyCannonLeft, _flashRect), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _pixels), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _framePixels), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _ct), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _mtx), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, _bbb), 0},
	{(uint16_t)offsetof(EnemyCannonLeft, actualCannon), 0},
};
const As3Class EnemyCannonLeft_class = {
	"EnemyCannonLeft", &Enemy_class, NULL,
	.gvt = &EnemyCannonLeft_gvt,
	.gcRefs = EnemyCannonLeft_gcRefs,
	.gcRefCount = 28,
};

EnemyCannonLeft *EnemyCannonLeft_new(int32_t param1, int32_t param2, bool param3)
{
	if (!EnemyCannonLeft_inited)
		EnemyCannonLeft_static_init();
	EnemyCannonLeft *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyCannonLeft_class;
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
	EnemyCannonLeft_ctor(self, param1, param2, param3);
	return self;
}

void EnemyCannonLeft_ctor(EnemyCannonLeft *self, int32_t param1, int32_t param2, bool param3)
{
	EnemyCannonLeft *_t1;
	EnemyCannonLeft *_t2;
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyCannonLeft_MAX_HP, EnemyCannonLeft_DEFENSE, EnemyCannonLeft_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannonLeft_)), true, true, AS3_UINT(EnemyCannonLeft_IMG_WIDTH), AS3_UINT(EnemyCannonLeft_IMG_HEIGHT), false);
	self->width = EnemyCannonLeft_IMG_WIDTH;
	self->height = EnemyCannonLeft_IMG_HEIGHT;
	param1 -= EnemyCannonLeft_IMG_OFS_X;
	param2 -= EnemyCannonLeft_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	if (param3) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		_t1 = self, AS3_STORE_FIELD(FlxObject *, AS3_NN(EnemyCannonLeft *, _t1), AS3_NN(EnemyCannonLeft *, _t1)->actualCannon, FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannon_new((int32_t)(uint32_t)(((int64_t)param1 - 16)), (int32_t)(uint32_t)(((int64_t)param2 - 16))), false));
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		_t2 = self, AS3_STORE_FIELD(FlxObject *, AS3_NN(EnemyCannonLeft *, _t2), AS3_NN(EnemyCannonLeft *, _t2)->actualCannon, FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyCannon_new((int32_t)(uint32_t)(((int64_t)param1 - 16)), (int32_t)(uint32_t)(((int64_t)param2 - 16))), false));
	}
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->active = true;
}

void EnemyCannonLeft_destroy(EnemyCannonLeft *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxObject *, self, self->actualCannon, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void EnemyCannonLeft_touch(EnemyCannonLeft *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyCannonLeft_update(EnemyCannonLeft *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyCannonLeft_kill(EnemyCannonLeft *self)
{
	AS3_SELF(self);
	V_FlxObject_kill(self->actualCannon);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void EnemyCannonLeft_hurt(EnemyCannonLeft *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyCannonLeft_inited;
void EnemyCannonLeft_static_init(void)
{
	if (EnemyCannonLeft_inited)
		return;
	EnemyCannonLeft_inited = true;
	Enemy_static_init();
}
