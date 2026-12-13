/* EnemyFloatSpike2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyFloatSpike2_IMG_WIDTH = 16;
int32_t EnemyFloatSpike2_IMG_HEIGHT = 16;
int32_t EnemyFloatSpike2_IMG_OFS_X = 0;
int32_t EnemyFloatSpike2_IMG_OFS_Y = 0;
int32_t EnemyFloatSpike2_MAX_HP = 5;
int32_t EnemyFloatSpike2_DEFENSE = 250;
int32_t EnemyFloatSpike2_OFFENSE = 6;

static const GameVT EnemyFloatSpike2_gvt = {
	.FlxObject_update = (void *)EnemyFloatSpike2_update,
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
	.FlxObject_hurt = (void *)Enemy_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyFloatSpike2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyFloatSpike2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyFloatSpike2, velocity), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, acceleration), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, drag), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, origin), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _point), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _rect), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, colHullX), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, colHullY), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, colVector), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, offset), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, scale), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, blend), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _animations), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _callback), 1},
	{(uint16_t)offsetof(EnemyFloatSpike2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _pixels), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _ct), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _mtx), 0},
	{(uint16_t)offsetof(EnemyFloatSpike2, _bbb), 0},
};
const As3Class EnemyFloatSpike2_class = {
	"EnemyFloatSpike2", &Enemy_class, NULL,
	.gvt = &EnemyFloatSpike2_gvt,
	.gcRefs = EnemyFloatSpike2_gcRefs,
	.gcRefCount = 27,
};

EnemyFloatSpike2 *EnemyFloatSpike2_new(int32_t param1, int32_t param2)
{
	if (!EnemyFloatSpike2_inited)
		EnemyFloatSpike2_static_init();
	EnemyFloatSpike2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyFloatSpike2_class;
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
	self->theta = 0;
	EnemyFloatSpike2_ctor(self, param1, param2);
	return self;
}

void EnemyFloatSpike2_ctor(EnemyFloatSpike2 *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyFloatSpike2_MAX_HP, EnemyFloatSpike2_DEFENSE, EnemyFloatSpike2_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyFloatSpike2_)), true, true, AS3_UINT(EnemyFloatSpike2_IMG_WIDTH), AS3_UINT(EnemyFloatSpike2_IMG_HEIGHT), false);
	self->width = EnemyFloatSpike2_IMG_WIDTH;
	self->height = EnemyFloatSpike2_IMG_HEIGHT;
	param1 -= EnemyFloatSpike2_IMG_OFS_X;
	param2 -= EnemyFloatSpike2_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->theta = (((((Number)param1 * param1) * 1.1) + (param2 * 3.2)) + 0.7);
	self->originY = param2;
}

void EnemyFloatSpike2_touch(EnemyFloatSpike2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyFloatSpike2_update(EnemyFloatSpike2 *self)
{
	int32_t _t1;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->theta += FlxG_elapsed;
	self->y = (_t1 = self->originY, (_t1 + (sin(self->theta) * 1.8)));
	SUPER(Enemy_update((Enemy *)self));
}

bool EnemyFloatSpike2_inited;
void EnemyFloatSpike2_static_init(void)
{
	if (EnemyFloatSpike2_inited)
		return;
	EnemyFloatSpike2_inited = true;
	Enemy_static_init();
}
