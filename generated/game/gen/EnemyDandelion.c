/* EnemyDandelion.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyDandelion_IMG_WIDTH = 16;
int32_t EnemyDandelion_IMG_HEIGHT = 16;
int32_t EnemyDandelion_IMG_OFS_X = 0;
int32_t EnemyDandelion_IMG_OFS_Y = 0;
int32_t EnemyDandelion_MAX_HP = 50;
int32_t EnemyDandelion_DEFENSE = 1;
int32_t EnemyDandelion_OFFENSE = 3;

static const GameVT EnemyDandelion_gvt = {
	.FlxObject_update = (void *)EnemyDandelion_update,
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
	.Enemy_touch = (void *)EnemyDandelion_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyDandelion_gcRefs[] = {
	{(uint16_t)offsetof(EnemyDandelion, velocity), 0},
	{(uint16_t)offsetof(EnemyDandelion, acceleration), 0},
	{(uint16_t)offsetof(EnemyDandelion, drag), 0},
	{(uint16_t)offsetof(EnemyDandelion, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyDandelion, origin), 0},
	{(uint16_t)offsetof(EnemyDandelion, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyDandelion, _point), 0},
	{(uint16_t)offsetof(EnemyDandelion, _rect), 0},
	{(uint16_t)offsetof(EnemyDandelion, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyDandelion, colHullX), 0},
	{(uint16_t)offsetof(EnemyDandelion, colHullY), 0},
	{(uint16_t)offsetof(EnemyDandelion, colVector), 0},
	{(uint16_t)offsetof(EnemyDandelion, colOffsets), 0},
	{(uint16_t)offsetof(EnemyDandelion, offset), 0},
	{(uint16_t)offsetof(EnemyDandelion, scale), 0},
	{(uint16_t)offsetof(EnemyDandelion, blend), 0},
	{(uint16_t)offsetof(EnemyDandelion, _animations), 0},
	{(uint16_t)offsetof(EnemyDandelion, _curAnim), 0},
	{(uint16_t)offsetof(EnemyDandelion, _callback), 1},
	{(uint16_t)offsetof(EnemyDandelion, _flashRect), 0},
	{(uint16_t)offsetof(EnemyDandelion, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyDandelion, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyDandelion, _pixels), 0},
	{(uint16_t)offsetof(EnemyDandelion, _framePixels), 0},
	{(uint16_t)offsetof(EnemyDandelion, _ct), 0},
	{(uint16_t)offsetof(EnemyDandelion, _mtx), 0},
	{(uint16_t)offsetof(EnemyDandelion, _bbb), 0},
};
const As3Class EnemyDandelion_class = {
	"EnemyDandelion", &Enemy_class, NULL,
	.gvt = &EnemyDandelion_gvt,
	.gcRefs = EnemyDandelion_gcRefs,
	.gcRefCount = 27,
};

EnemyDandelion *EnemyDandelion_new(int32_t param1, int32_t param2)
{
	if (!EnemyDandelion_inited)
		EnemyDandelion_static_init();
	EnemyDandelion *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyDandelion_class;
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
	EnemyDandelion_ctor(self, param1, param2);
	return self;
}

void EnemyDandelion_ctor(EnemyDandelion *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyDandelion_MAX_HP, EnemyDandelion_DEFENSE, EnemyDandelion_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyDandelion_)), true, true, AS3_UINT(EnemyDandelion_IMG_WIDTH), AS3_UINT(EnemyDandelion_IMG_HEIGHT), false);
	self->width = EnemyDandelion_IMG_WIDTH;
	self->height = EnemyDandelion_IMG_HEIGHT;
	param1 -= EnemyDandelion_IMG_OFS_X;
	param2 -= EnemyDandelion_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	EnemyDandelion_updatePosition((EnemyDandelion *)self);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void EnemyDandelion_touch(EnemyDandelion *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyDandelion_updatePosition(EnemyDandelion *self)
{
	Number _t1;
	AS3_SELF(self);
	self->x = (_t1 = self->originX, (_t1 + (48 * sin((self->theta * 1.2)))));
	self->y = (self->originY - (12 * self->elapsed));
}

void EnemyDandelion_update(EnemyDandelion *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->theta += FlxG_elapsed;
	self->elapsed += FlxG_elapsed;
	EnemyDandelion_updatePosition((EnemyDandelion *)self);
	SUPER(Enemy_update((Enemy *)self));
}

bool EnemyDandelion_inited;
void EnemyDandelion_static_init(void)
{
	if (EnemyDandelion_inited)
		return;
	EnemyDandelion_inited = true;
	Enemy_static_init();
}
