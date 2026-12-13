/* EnemySpike.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemySpike_IMG_WIDTH = 16;
int32_t EnemySpike_IMG_HEIGHT = 16;
int32_t EnemySpike_IMG_OFS_X = 0;
int32_t EnemySpike_IMG_OFS_Y = 0;
int32_t EnemySpike_MAX_HP = 500;
int32_t EnemySpike_DEFENSE = 0;
int32_t EnemySpike_OFFENSE = 1;

static const GameVT EnemySpike_gvt = {
	.FlxObject_update = (void *)EnemySpike_update,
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
	.Enemy_touch = (void *)EnemySpike_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemySpike_gcRefs[] = {
	{(uint16_t)offsetof(EnemySpike, velocity), 0},
	{(uint16_t)offsetof(EnemySpike, acceleration), 0},
	{(uint16_t)offsetof(EnemySpike, drag), 0},
	{(uint16_t)offsetof(EnemySpike, maxVelocity), 0},
	{(uint16_t)offsetof(EnemySpike, origin), 0},
	{(uint16_t)offsetof(EnemySpike, scrollFactor), 0},
	{(uint16_t)offsetof(EnemySpike, _point), 0},
	{(uint16_t)offsetof(EnemySpike, _rect), 0},
	{(uint16_t)offsetof(EnemySpike, _flashPoint), 0},
	{(uint16_t)offsetof(EnemySpike, colHullX), 0},
	{(uint16_t)offsetof(EnemySpike, colHullY), 0},
	{(uint16_t)offsetof(EnemySpike, colVector), 0},
	{(uint16_t)offsetof(EnemySpike, colOffsets), 0},
	{(uint16_t)offsetof(EnemySpike, offset), 0},
	{(uint16_t)offsetof(EnemySpike, scale), 0},
	{(uint16_t)offsetof(EnemySpike, blend), 0},
	{(uint16_t)offsetof(EnemySpike, _animations), 0},
	{(uint16_t)offsetof(EnemySpike, _curAnim), 0},
	{(uint16_t)offsetof(EnemySpike, _callback), 1},
	{(uint16_t)offsetof(EnemySpike, _flashRect), 0},
	{(uint16_t)offsetof(EnemySpike, _flashRect2), 0},
	{(uint16_t)offsetof(EnemySpike, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemySpike, _pixels), 0},
	{(uint16_t)offsetof(EnemySpike, _framePixels), 0},
	{(uint16_t)offsetof(EnemySpike, _ct), 0},
	{(uint16_t)offsetof(EnemySpike, _mtx), 0},
	{(uint16_t)offsetof(EnemySpike, _bbb), 0},
};
const As3Class EnemySpike_class = {
	"EnemySpike", &Enemy_class, NULL,
	.gvt = &EnemySpike_gvt,
	.gcRefs = EnemySpike_gcRefs,
	.gcRefCount = 27,
};

EnemySpike *EnemySpike_new(int32_t param1, int32_t param2)
{
	if (!EnemySpike_inited)
		EnemySpike_static_init();
	EnemySpike *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemySpike_class;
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
	EnemySpike_ctor(self, param1, param2);
	return self;
}

void EnemySpike_ctor(EnemySpike *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemySpike_MAX_HP, EnemySpike_DEFENSE, EnemySpike_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySpike_)), true, true, AS3_UINT(EnemySpike_IMG_WIDTH), AS3_UINT(EnemySpike_IMG_HEIGHT), false);
	self->width = EnemySpike_IMG_WIDTH;
	self->height = EnemySpike_IMG_HEIGHT;
	param1 -= EnemySpike_IMG_OFS_X;
	param2 -= EnemySpike_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(0), any_num(2)), 6, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemySpike_touch(EnemySpike *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemySpike_update(EnemySpike *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

bool EnemySpike_inited;
void EnemySpike_static_init(void)
{
	if (EnemySpike_inited)
		return;
	EnemySpike_inited = true;
	Enemy_static_init();
}
