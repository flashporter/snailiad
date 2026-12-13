/* EnemyBulletRotaryPea.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBulletRotaryPea_WIDTH = 24;
int32_t EnemyBulletRotaryPea_HEIGHT = 24;
int32_t EnemyBulletRotaryPea_FIREPOWER = 2;
Number EnemyBulletRotaryPea_DEFAULT_LIFETIME = 3;

static const GameVT EnemyBulletRotaryPea_gvt = {
	.FlxObject_update = (void *)EnemyBulletRotaryPea_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)EnemyBullet_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)EnemyBullet_hitSide,
	.FlxObject_hitTop = (void *)EnemyBullet_hitTop,
	.FlxObject_hitBottom = (void *)EnemyBullet_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.EnemyBullet_shoot = (void *)EnemyBullet_shoot,
	.EnemyBullet_hitPlayer = (void *)EnemyBulletRotaryPea_hitPlayer,
	.EnemyBullet_collideTerrain = (void *)EnemyBulletRotaryPea_collideTerrain,
};
static const As3GcRef EnemyBulletRotaryPea_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBulletRotaryPea, velocity), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, acceleration), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, drag), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, origin), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _point), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _rect), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, colHullX), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, colHullY), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, colVector), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, offset), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, scale), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, blend), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _animations), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _callback), 1},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _pixels), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _ct), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _mtx), 0},
	{(uint16_t)offsetof(EnemyBulletRotaryPea, _bbb), 0},
};
const As3Class EnemyBulletRotaryPea_class = {
	"EnemyBulletRotaryPea", &EnemyBullet_class, (void *(*)(void))EnemyBulletRotaryPea_new,
	.gvt = &EnemyBulletRotaryPea_gvt,
	.gcRefs = EnemyBulletRotaryPea_gcRefs,
	.gcRefCount = 27,
};

EnemyBulletRotaryPea *EnemyBulletRotaryPea_new(void)
{
	if (!EnemyBulletRotaryPea_inited)
		EnemyBulletRotaryPea_static_init();
	EnemyBulletRotaryPea *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBulletRotaryPea_class;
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
	self->_lifetime = 1.6;
	self->_firepower = 0;
	self->_elapsed = 0;
	self->_originX = 0;
	self->_originY = 0;
	self->_velocityR = 0;
	self->_velocityTheta = 0;
	self->_offsetTheta = 0;
	EnemyBulletRotaryPea_ctor(self);
	return self;
}

void EnemyBulletRotaryPea_ctor(EnemyBulletRotaryPea *self)
{
	SUPER(EnemyBullet_ctor((EnemyBullet *)self, EnemyBulletRotaryPea_FIREPOWER));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBulletDonut_)), true, true, AS3_UINT(EnemyBulletRotaryPea_WIDTH), AS3_UINT(EnemyBulletRotaryPea_HEIGHT), false);
	self->width = EnemyBulletRotaryPea_WIDTH;
	self->height = EnemyBulletRotaryPea_HEIGHT;
	self->_originX = self->x;
	self->_originY = self->y;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 30, true);
}

void EnemyBulletRotaryPea_shootRotary(EnemyBulletRotaryPea *self, int32_t param1, int32_t param2, Number param3, Number param4, Number param5)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_t1 = (param1 - ((Number)self->width / 2)), param1 = AS3_INT(_t1), _t1;
	_t2 = (param2 - ((Number)self->width / 2)), param2 = AS3_INT(_t2), _t2;
	SUPER(EnemyBullet_shoot((EnemyBullet *)self, param1, param2, 0, 0, EnemyBulletRotaryPea_DEFAULT_LIFETIME));
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
	self->_elapsed = 0;
	self->_originX = param1;
	self->_originY = param2;
	self->_velocityR = param3;
	self->_velocityTheta = param4;
	self->_offsetTheta = param5;
}

void EnemyBulletRotaryPea_hitPlayer(EnemyBulletRotaryPea *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(EnemyBullet_hitPlayer((EnemyBullet *)self, param1));
}

bool EnemyBulletRotaryPea_collideTerrain(EnemyBulletRotaryPea *self)
{
	AS3_SELF(self);
	return true;
	return false;
}

void EnemyBulletRotaryPea_update(EnemyBulletRotaryPea *self)
{
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(EnemyBullet_update((EnemyBullet *)self));
	self->_elapsed += FlxG_elapsed;
	self->x = (_t1 = self->_originX, (_t1 + (_t2 = (self->_velocityR * self->_elapsed), (_t2 * cos(((self->_elapsed * self->_velocityTheta) + self->_offsetTheta))))));
	self->y = (_t3 = self->_originY, (_t3 + (_t4 = (self->_velocityR * self->_elapsed), (_t4 * sin(((self->_elapsed * self->_velocityTheta) + self->_offsetTheta))))));
	if (!(FlxObject_onScreen((FlxObject *)self))) {
		V_FlxObject_kill(self);
	}
	if ((((self->x > ((int64_t)FlxG_MaxX + 250)) || ((self->x + self->width) < ((int64_t)FlxG_MinX - 250))) || (self->y > ((int64_t)FlxG_MaxY + 250))) || ((self->y + self->height) < ((int64_t)FlxG_MinY - 250))) {
		V_FlxObject_kill(self);
	}
}

bool EnemyBulletRotaryPea_inited;
void EnemyBulletRotaryPea_static_init(void)
{
	if (EnemyBulletRotaryPea_inited)
		return;
	EnemyBulletRotaryPea_inited = true;
	EnemyBullet_static_init();
}
