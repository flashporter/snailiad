/* PowerGrass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t PowerGrass_IMG_WIDTH = 16;
int32_t PowerGrass_IMG_HEIGHT = 16;
int32_t PowerGrass_IMG_OFS_X = 0;
int32_t PowerGrass_IMG_OFS_Y = 0;
int32_t PowerGrass_MAX_HP = 12;
Number PowerGrass_NOM_DELAY = 0.17;

static const GameVT PowerGrass_gvt = {
	.FlxObject_update = (void *)PowerGrass_update,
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
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Item_touch = (void *)PowerGrass_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef PowerGrass_gcRefs[] = {
	{(uint16_t)offsetof(PowerGrass, velocity), 0},
	{(uint16_t)offsetof(PowerGrass, acceleration), 0},
	{(uint16_t)offsetof(PowerGrass, drag), 0},
	{(uint16_t)offsetof(PowerGrass, maxVelocity), 0},
	{(uint16_t)offsetof(PowerGrass, origin), 0},
	{(uint16_t)offsetof(PowerGrass, scrollFactor), 0},
	{(uint16_t)offsetof(PowerGrass, _point), 0},
	{(uint16_t)offsetof(PowerGrass, _rect), 0},
	{(uint16_t)offsetof(PowerGrass, _flashPoint), 0},
	{(uint16_t)offsetof(PowerGrass, colHullX), 0},
	{(uint16_t)offsetof(PowerGrass, colHullY), 0},
	{(uint16_t)offsetof(PowerGrass, colVector), 0},
	{(uint16_t)offsetof(PowerGrass, colOffsets), 0},
	{(uint16_t)offsetof(PowerGrass, offset), 0},
	{(uint16_t)offsetof(PowerGrass, scale), 0},
	{(uint16_t)offsetof(PowerGrass, blend), 0},
	{(uint16_t)offsetof(PowerGrass, _animations), 0},
	{(uint16_t)offsetof(PowerGrass, _curAnim), 0},
	{(uint16_t)offsetof(PowerGrass, _callback), 1},
	{(uint16_t)offsetof(PowerGrass, _flashRect), 0},
	{(uint16_t)offsetof(PowerGrass, _flashRect2), 0},
	{(uint16_t)offsetof(PowerGrass, _flashPointZero), 0},
	{(uint16_t)offsetof(PowerGrass, _pixels), 0},
	{(uint16_t)offsetof(PowerGrass, _framePixels), 0},
	{(uint16_t)offsetof(PowerGrass, _ct), 0},
	{(uint16_t)offsetof(PowerGrass, _mtx), 0},
	{(uint16_t)offsetof(PowerGrass, _bbb), 0},
};
const As3Class PowerGrass_class = {
	"PowerGrass", &Item_class, NULL,
	.gvt = &PowerGrass_gvt,
	.gcRefs = PowerGrass_gcRefs,
	.gcRefCount = 27,
};

PowerGrass *PowerGrass_new(int32_t param1, int32_t param2)
{
	if (!PowerGrass_inited)
		PowerGrass_static_init();
	PowerGrass *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PowerGrass_class;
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
	self->nextNom = 0;
	self->hp = 12;
	PowerGrass_ctor(self, param1, param2);
	return self;
}

void PowerGrass_ctor(PowerGrass *self, int32_t param1, int32_t param2)
{
	param1 -= PowerGrass_IMG_OFS_X;
	param2 -= PowerGrass_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PowerGrass_)), true, true, AS3_UINT(PowerGrass_IMG_WIDTH), AS3_UINT(PowerGrass_IMG_HEIGHT), false);
	self->width = PowerGrass_IMG_WIDTH;
	self->height = PowerGrass_IMG_HEIGHT;
	self->hp = PowerGrass_MAX_HP;
	self->nextNom = 0;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->_collidedThisFrame = false;
	self->active = true;
}

void PowerGrass_touch(PowerGrass *self, Player *param1)
{
	AS3_SELF(self);
	if (self->_collidedThisFrame) {
		return;
	}
	self->_collidedThisFrame = true;
	self->nextNom -= FlxG_elapsed;
	if (self->nextNom > 0) {
		return;
	}
	self->nextNom = PowerGrass_NOM_DELAY;
	FlxGroup_add((FlxGroup *)PlayState_sprites, (FlxObject *)PowerNom_new(AS3_INT(self->x), AS3_INT(self->y)), false);
	if (AS3_NN(Player *, param1)->_easyMode) {
		Player_heal((Player *)param1, 6);
	} else {
		Player_heal((Player *)param1, 3);
	}
	if (--self->hp <= 0) {
		V_FlxObject_kill(self);
	}
}

void PowerGrass_update(PowerGrass *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_collidedThisFrame = false;
	SUPER(Item_update((Item *)self));
}

bool PowerGrass_inited;
void PowerGrass_static_init(void)
{
	if (PowerGrass_inited)
		return;
	PowerGrass_inited = true;
	Item_static_init();
}
