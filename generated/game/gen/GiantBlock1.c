/* GiantBlock1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t GiantBlock1_IMG_WIDTH = 64;
int32_t GiantBlock1_IMG_HEIGHT = 64;
int32_t GiantBlock1_IMG_OFS_X = 0;
int32_t GiantBlock1_IMG_OFS_Y = 0;
int32_t GiantBlock1_MAX_HP = 150;
int32_t GiantBlock1_DEFENSE = 0;

static const GameVT GiantBlock1_gvt = {
	.FlxObject_update = (void *)GiantBlock1_update,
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
	.FlxObject_hurt = (void *)GiantBlock1_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Item_touch = (void *)GiantBlock1_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef GiantBlock1_gcRefs[] = {
	{(uint16_t)offsetof(GiantBlock1, velocity), 0},
	{(uint16_t)offsetof(GiantBlock1, acceleration), 0},
	{(uint16_t)offsetof(GiantBlock1, drag), 0},
	{(uint16_t)offsetof(GiantBlock1, maxVelocity), 0},
	{(uint16_t)offsetof(GiantBlock1, origin), 0},
	{(uint16_t)offsetof(GiantBlock1, scrollFactor), 0},
	{(uint16_t)offsetof(GiantBlock1, _point), 0},
	{(uint16_t)offsetof(GiantBlock1, _rect), 0},
	{(uint16_t)offsetof(GiantBlock1, _flashPoint), 0},
	{(uint16_t)offsetof(GiantBlock1, colHullX), 0},
	{(uint16_t)offsetof(GiantBlock1, colHullY), 0},
	{(uint16_t)offsetof(GiantBlock1, colVector), 0},
	{(uint16_t)offsetof(GiantBlock1, colOffsets), 0},
	{(uint16_t)offsetof(GiantBlock1, offset), 0},
	{(uint16_t)offsetof(GiantBlock1, scale), 0},
	{(uint16_t)offsetof(GiantBlock1, blend), 0},
	{(uint16_t)offsetof(GiantBlock1, _animations), 0},
	{(uint16_t)offsetof(GiantBlock1, _curAnim), 0},
	{(uint16_t)offsetof(GiantBlock1, _callback), 1},
	{(uint16_t)offsetof(GiantBlock1, _flashRect), 0},
	{(uint16_t)offsetof(GiantBlock1, _flashRect2), 0},
	{(uint16_t)offsetof(GiantBlock1, _flashPointZero), 0},
	{(uint16_t)offsetof(GiantBlock1, _pixels), 0},
	{(uint16_t)offsetof(GiantBlock1, _framePixels), 0},
	{(uint16_t)offsetof(GiantBlock1, _ct), 0},
	{(uint16_t)offsetof(GiantBlock1, _mtx), 0},
	{(uint16_t)offsetof(GiantBlock1, _bbb), 0},
};
const As3Class GiantBlock1_class = {
	"GiantBlock1", &Item_class, NULL,
	.gvt = &GiantBlock1_gvt,
	.gcRefs = GiantBlock1_gcRefs,
	.gcRefCount = 27,
};

GiantBlock1 *GiantBlock1_new(int32_t param1, int32_t param2)
{
	if (!GiantBlock1_inited)
		GiantBlock1_static_init();
	GiantBlock1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GiantBlock1_class;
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
	self->_disappearTime = 0;
	self->_flickerTime = 0;
	self->_willThisDisappear = false;
	GiantBlock1_ctor(self, param1, param2);
	return self;
}

void GiantBlock1_ctor(GiantBlock1 *self, int32_t param1, int32_t param2)
{
	param1 -= GiantBlock1_IMG_OFS_X;
	param2 -= GiantBlock1_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	self->_hp = GiantBlock1_MAX_HP;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_GiantBlock1_)), true, true, AS3_UINT(GiantBlock1_IMG_WIDTH), AS3_UINT(GiantBlock1_IMG_HEIGHT), false);
	self->width = GiantBlock1_IMG_WIDTH;
	self->height = GiantBlock1_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	V_FlxObject_set_solid((FlxSprite *)self, true);
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
	self->_lastHurt = 0;
	self->_defense = GiantBlock1_DEFENSE;
}

void GiantBlock1_touch(GiantBlock1 *self, Player *param1)
{
	AS3_SELF(self);
}

void GiantBlock1_hurt(GiantBlock1 *self, Number param1)
{
	Number _t1;
	int32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	if (self->_lastHurt > 0) {
		return;
	}
	param1 -= self->_defense;
	if (param1 <= 0) {
		Sfx_playEnemyPingOffArmor();
	} else {
		_t1 = (self->_hp - param1), self->_hp = AS3_INT(_t1), _t1;
		if (self->_hp <= 0) {
			Sfx_playEnemyKilled();
			_t2 = AS3_INT(self->x), _t3 = AS3_INT(self->y), ExplosionPool_boom((ExplosionPool *)PlayState_explosionPool, _t2, _t3, 0, 10, AS3_INT(((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 3) + 1)));
			V_FlxObject_kill(self);
		} else {
			Sfx_playRandomExplode();
			FlxSprite_flashColor((FlxSprite *)self, 16777215);
			self->_justFlashed = 1;
			self->_lastHurt = 3;
		}
	}
}

void GiantBlock1_update(GiantBlock1 *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Item_update((Item *)self));
	--self->_lastHurt;
	if (--self->_justFlashed == 0) {
		FlxSprite_unFlashColor((FlxSprite *)self);
	}
}

bool GiantBlock1_inited;
void GiantBlock1_static_init(void)
{
	if (GiantBlock1_inited)
		return;
	GiantBlock1_inited = true;
	Item_static_init();
}
