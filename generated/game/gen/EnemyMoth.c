/* EnemyMoth.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyMoth_IMG_WIDTH = 16;
int32_t EnemyMoth_IMG_HEIGHT = 16;
int32_t EnemyMoth_IMG_OFS_X = 0;
int32_t EnemyMoth_IMG_OFS_Y = 0;
int32_t EnemyMoth_MAX_HP = 100;
int32_t EnemyMoth_DEFENSE = 100;
int32_t EnemyMoth_OFFENSE = 1;

static const GameVT EnemyMoth_gvt = {
	.FlxObject_update = (void *)EnemyMoth_update,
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
	.FlxObject_hurt = (void *)EnemyMoth_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyMoth_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyMoth_gcRefs[] = {
	{(uint16_t)offsetof(EnemyMoth, velocity), 0},
	{(uint16_t)offsetof(EnemyMoth, acceleration), 0},
	{(uint16_t)offsetof(EnemyMoth, drag), 0},
	{(uint16_t)offsetof(EnemyMoth, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyMoth, origin), 0},
	{(uint16_t)offsetof(EnemyMoth, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyMoth, _point), 0},
	{(uint16_t)offsetof(EnemyMoth, _rect), 0},
	{(uint16_t)offsetof(EnemyMoth, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyMoth, colHullX), 0},
	{(uint16_t)offsetof(EnemyMoth, colHullY), 0},
	{(uint16_t)offsetof(EnemyMoth, colVector), 0},
	{(uint16_t)offsetof(EnemyMoth, colOffsets), 0},
	{(uint16_t)offsetof(EnemyMoth, offset), 0},
	{(uint16_t)offsetof(EnemyMoth, scale), 0},
	{(uint16_t)offsetof(EnemyMoth, blend), 0},
	{(uint16_t)offsetof(EnemyMoth, _animations), 0},
	{(uint16_t)offsetof(EnemyMoth, _curAnim), 0},
	{(uint16_t)offsetof(EnemyMoth, _callback), 1},
	{(uint16_t)offsetof(EnemyMoth, _flashRect), 0},
	{(uint16_t)offsetof(EnemyMoth, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyMoth, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyMoth, _pixels), 0},
	{(uint16_t)offsetof(EnemyMoth, _framePixels), 0},
	{(uint16_t)offsetof(EnemyMoth, _ct), 0},
	{(uint16_t)offsetof(EnemyMoth, _mtx), 0},
	{(uint16_t)offsetof(EnemyMoth, _bbb), 0},
};
const As3Class EnemyMoth_class = {
	"EnemyMoth", &Enemy_class, NULL,
	.gvt = &EnemyMoth_gvt,
	.gcRefs = EnemyMoth_gcRefs,
	.gcRefCount = 27,
};

EnemyMoth *EnemyMoth_new(int32_t param1, int32_t param2)
{
	if (!EnemyMoth_inited)
		EnemyMoth_static_init();
	EnemyMoth *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyMoth_class;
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
	EnemyMoth_ctor(self, param1, param2);
	return self;
}

void EnemyMoth_ctor(EnemyMoth *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyMoth_MAX_HP, EnemyMoth_DEFENSE, EnemyMoth_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyMoth_)), true, true, AS3_UINT(EnemyMoth_IMG_WIDTH), AS3_UINT(EnemyMoth_IMG_HEIGHT), false);
	self->width = EnemyMoth_IMG_WIDTH;
	self->height = EnemyMoth_IMG_HEIGHT;
	param1 -= EnemyMoth_IMG_OFS_X;
	param2 -= EnemyMoth_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void EnemyMoth_touch(EnemyMoth *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyMoth_update(EnemyMoth *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyMoth_hurt(EnemyMoth *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyMoth_inited;
void EnemyMoth_static_init(void)
{
	if (EnemyMoth_inited)
		return;
	EnemyMoth_inited = true;
	Enemy_static_init();
}
