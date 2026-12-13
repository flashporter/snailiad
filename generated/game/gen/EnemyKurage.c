/* EnemyKurage.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyKurage_IMG_WIDTH = 16;
int32_t EnemyKurage_IMG_HEIGHT = 16;
int32_t EnemyKurage_IMG_OFS_X = 0;
int32_t EnemyKurage_IMG_OFS_Y = 0;
int32_t EnemyKurage_MAX_HP = 350;
int32_t EnemyKurage_DEFENSE = 50;
int32_t EnemyKurage_OFFENSE = 3;
Number EnemyKurage_RADIUS = 30;

static const GameVT EnemyKurage_gvt = {
	.FlxObject_update = (void *)EnemyKurage_update,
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
	.FlxObject_hurt = (void *)EnemyKurage_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyKurage_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyKurage_gcRefs[] = {
	{(uint16_t)offsetof(EnemyKurage, velocity), 0},
	{(uint16_t)offsetof(EnemyKurage, acceleration), 0},
	{(uint16_t)offsetof(EnemyKurage, drag), 0},
	{(uint16_t)offsetof(EnemyKurage, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyKurage, origin), 0},
	{(uint16_t)offsetof(EnemyKurage, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyKurage, _point), 0},
	{(uint16_t)offsetof(EnemyKurage, _rect), 0},
	{(uint16_t)offsetof(EnemyKurage, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyKurage, colHullX), 0},
	{(uint16_t)offsetof(EnemyKurage, colHullY), 0},
	{(uint16_t)offsetof(EnemyKurage, colVector), 0},
	{(uint16_t)offsetof(EnemyKurage, colOffsets), 0},
	{(uint16_t)offsetof(EnemyKurage, offset), 0},
	{(uint16_t)offsetof(EnemyKurage, scale), 0},
	{(uint16_t)offsetof(EnemyKurage, blend), 0},
	{(uint16_t)offsetof(EnemyKurage, _animations), 0},
	{(uint16_t)offsetof(EnemyKurage, _curAnim), 0},
	{(uint16_t)offsetof(EnemyKurage, _callback), 1},
	{(uint16_t)offsetof(EnemyKurage, _flashRect), 0},
	{(uint16_t)offsetof(EnemyKurage, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyKurage, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyKurage, _pixels), 0},
	{(uint16_t)offsetof(EnemyKurage, _framePixels), 0},
	{(uint16_t)offsetof(EnemyKurage, _ct), 0},
	{(uint16_t)offsetof(EnemyKurage, _mtx), 0},
	{(uint16_t)offsetof(EnemyKurage, _bbb), 0},
};
const As3Class EnemyKurage_class = {
	"EnemyKurage", &Enemy_class, NULL,
	.gvt = &EnemyKurage_gvt,
	.gcRefs = EnemyKurage_gcRefs,
	.gcRefCount = 27,
};

EnemyKurage *EnemyKurage_new(int32_t param1, int32_t param2)
{
	if (!EnemyKurage_inited)
		EnemyKurage_static_init();
	EnemyKurage *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyKurage_class;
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
	EnemyKurage_ctor(self, param1, param2);
	return self;
}

void EnemyKurage_ctor(EnemyKurage *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyKurage_MAX_HP, EnemyKurage_DEFENSE, EnemyKurage_OFFENSE, true));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyKurage_)), true, true, AS3_UINT(EnemyKurage_IMG_WIDTH), AS3_UINT(EnemyKurage_IMG_HEIGHT), false);
	self->width = EnemyKurage_IMG_WIDTH;
	self->height = EnemyKurage_IMG_HEIGHT;
	param1 -= EnemyKurage_IMG_OFS_X;
	param2 -= EnemyKurage_IMG_OFS_Y;
	self->originX = param1;
	self->originY = param2;
	self->theta = ((self->x * 0.7) + (self->y * 1.3));
	EnemyKurage_updatePosition((EnemyKurage *)self);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 4, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
	self->visible = true;
}

void EnemyKurage_touch(EnemyKurage *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyKurage_updatePosition(EnemyKurage *self)
{
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	AS3_SELF(self);
	self->x = (_t3 = (_t1 = self->originX, (_t1 + (_t2 = EnemyKurage_RADIUS, (_t2 * sin((self->theta * 1.2)))))), (_t3 + (sin((self->theta * 12)) * 0.3)));
	self->y = (_t6 = (_t4 = self->originY, (_t4 - (_t5 = EnemyKurage_RADIUS, (_t5 * cos((self->theta * 1.2)))))), (_t6 - cos((self->theta * 12))));
}

void EnemyKurage_update(EnemyKurage *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->theta += FlxG_elapsed;
	self->elapsed += FlxG_elapsed;
	EnemyKurage_updatePosition((EnemyKurage *)self);
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyKurage_hurt(EnemyKurage *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
}

bool EnemyKurage_inited;
void EnemyKurage_static_init(void)
{
	if (EnemyKurage_inited)
		return;
	EnemyKurage_inited = true;
	Enemy_static_init();
}
