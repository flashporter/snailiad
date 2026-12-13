/* Step.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Step_gvt = {
	.FlxObject_update = (void *)Step_update,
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
	.Item_touch = (void *)Step_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Step_gcRefs[] = {
	{(uint16_t)offsetof(Step, velocity), 0},
	{(uint16_t)offsetof(Step, acceleration), 0},
	{(uint16_t)offsetof(Step, drag), 0},
	{(uint16_t)offsetof(Step, maxVelocity), 0},
	{(uint16_t)offsetof(Step, origin), 0},
	{(uint16_t)offsetof(Step, scrollFactor), 0},
	{(uint16_t)offsetof(Step, _point), 0},
	{(uint16_t)offsetof(Step, _rect), 0},
	{(uint16_t)offsetof(Step, _flashPoint), 0},
	{(uint16_t)offsetof(Step, colHullX), 0},
	{(uint16_t)offsetof(Step, colHullY), 0},
	{(uint16_t)offsetof(Step, colVector), 0},
	{(uint16_t)offsetof(Step, colOffsets), 0},
	{(uint16_t)offsetof(Step, offset), 0},
	{(uint16_t)offsetof(Step, scale), 0},
	{(uint16_t)offsetof(Step, blend), 0},
	{(uint16_t)offsetof(Step, _animations), 0},
	{(uint16_t)offsetof(Step, _curAnim), 0},
	{(uint16_t)offsetof(Step, _callback), 1},
	{(uint16_t)offsetof(Step, _flashRect), 0},
	{(uint16_t)offsetof(Step, _flashRect2), 0},
	{(uint16_t)offsetof(Step, _flashPointZero), 0},
	{(uint16_t)offsetof(Step, _pixels), 0},
	{(uint16_t)offsetof(Step, _framePixels), 0},
	{(uint16_t)offsetof(Step, _ct), 0},
	{(uint16_t)offsetof(Step, _mtx), 0},
	{(uint16_t)offsetof(Step, _bbb), 0},
};
const As3Class Step_class = {
	"Step", &Item_class, NULL,
	.gvt = &Step_gvt,
	.gcRefs = Step_gcRefs,
	.gcRefCount = 27,
};

Step *Step_new(int32_t param1, int32_t param2, int32_t param3)
{
	if (!Step_inited)
		Step_static_init();
	Step *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Step_class;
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
	self->_stepHeight = 0;
	Step_ctor(self, param1, param2, param3);
	return self;
}

void Step_ctor(Step *self, int32_t param1, int32_t param2, int32_t param3)
{
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	self->active = true;
	self->y += ((int64_t)16 - param3);
	self->visible = false;
}

void Step_touch(Step *self, Player *param1)
{
	AS3_SELF(self);
	if ((int64_t)(AS3_NN(Player *, PlayState_player)->_gravityDir) == (int64_t)Player_GRAV_DOWN) {
		if (AS3_NN(Player *, param1)->y > (self->y - AS3_NN(Player *, param1)->height)) {
			AS3_NN(Player *, param1)->y = (self->y - AS3_NN(Player *, param1)->height);
			AS3_NN(FlxPoint *, AS3_NN(Player *, param1)->velocity)->y = 0;
			AS3_NN(Player *, param1)->_jumping = false;
			AS3_NN(Player *, param1)->_justHitSteps = true;
		}
	} else if ((int64_t)(AS3_NN(Player *, PlayState_player)->_gravityDir) == (int64_t)Player_GRAV_RIGHT) {
		if (AS3_NN(Player *, param1)->y > (self->y - AS3_NN(Player *, param1)->height)) {
			AS3_NN(Player *, param1)->y = (self->y - AS3_NN(Player *, param1)->height);
			AS3_NN(FlxPoint *, AS3_NN(Player *, param1)->velocity)->y = 0;
			if (FlxInput_pressed((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY))) || FlxInput_pressed((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)))) {
				AS3_NN(Player *, param1)->y += 11;
				AS3_NN(Player *, param1)->x -= 11;
				Player_setFaceDir((Player *)param1, Player_FACE_FLOOR_RIGHT, true, false);
				FlxSprite_set_facing((FlxSprite *)param1, AS3_UINT(FlxRect_get_left((FlxRect *)self)));
			}
			AS3_NN(Player *, param1)->_justHitSteps = true;
		}
	} else if (AS3_NN(Player *, param1)->y > (self->y - AS3_NN(Player *, param1)->height)) {
		AS3_NN(Player *, param1)->y = (self->y - AS3_NN(Player *, param1)->height);
		AS3_NN(FlxPoint *, AS3_NN(Player *, param1)->velocity)->y = 0;
		AS3_NN(Player *, param1)->_justHitSteps = true;
	}
}

void Step_update(Step *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Item_update((Item *)self));
}

bool Step_inited;
void Step_static_init(void)
{
	if (Step_inited)
		return;
	Step_inited = true;
	Item_static_init();
}
