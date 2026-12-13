/* PowerNom.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t PowerNom_IMG_WIDTH = 15;
int32_t PowerNom_IMG_HEIGHT = 4;
int32_t PowerNom_IMG_OFS_X = 0;
int32_t PowerNom_IMG_OFS_Y = 0;
Number PowerNom_DISAPPEAR_TIME = 0.7;

static const GameVT PowerNom_gvt = {
	.FlxObject_update = (void *)PowerNom_update,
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
};
static const As3GcRef PowerNom_gcRefs[] = {
	{(uint16_t)offsetof(PowerNom, velocity), 0},
	{(uint16_t)offsetof(PowerNom, acceleration), 0},
	{(uint16_t)offsetof(PowerNom, drag), 0},
	{(uint16_t)offsetof(PowerNom, maxVelocity), 0},
	{(uint16_t)offsetof(PowerNom, origin), 0},
	{(uint16_t)offsetof(PowerNom, scrollFactor), 0},
	{(uint16_t)offsetof(PowerNom, _point), 0},
	{(uint16_t)offsetof(PowerNom, _rect), 0},
	{(uint16_t)offsetof(PowerNom, _flashPoint), 0},
	{(uint16_t)offsetof(PowerNom, colHullX), 0},
	{(uint16_t)offsetof(PowerNom, colHullY), 0},
	{(uint16_t)offsetof(PowerNom, colVector), 0},
	{(uint16_t)offsetof(PowerNom, colOffsets), 0},
	{(uint16_t)offsetof(PowerNom, offset), 0},
	{(uint16_t)offsetof(PowerNom, scale), 0},
	{(uint16_t)offsetof(PowerNom, blend), 0},
	{(uint16_t)offsetof(PowerNom, _animations), 0},
	{(uint16_t)offsetof(PowerNom, _curAnim), 0},
	{(uint16_t)offsetof(PowerNom, _callback), 1},
	{(uint16_t)offsetof(PowerNom, _flashRect), 0},
	{(uint16_t)offsetof(PowerNom, _flashRect2), 0},
	{(uint16_t)offsetof(PowerNom, _flashPointZero), 0},
	{(uint16_t)offsetof(PowerNom, _pixels), 0},
	{(uint16_t)offsetof(PowerNom, _framePixels), 0},
	{(uint16_t)offsetof(PowerNom, _ct), 0},
	{(uint16_t)offsetof(PowerNom, _mtx), 0},
	{(uint16_t)offsetof(PowerNom, _bbb), 0},
};
const As3Class PowerNom_class = {
	"PowerNom", &FlxSprite_class, NULL,
	.gvt = &PowerNom_gvt,
	.gcRefs = PowerNom_gcRefs,
	.gcRefCount = 27,
};

PowerNom *PowerNom_new(int32_t param1, int32_t param2)
{
	if (!PowerNom_inited)
		PowerNom_static_init();
	PowerNom *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PowerNom_class;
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
	self->disappearTimer = NAN;
	PowerNom_ctor(self, param1, param2);
	return self;
}

void PowerNom_ctor(PowerNom *self, int32_t param1, int32_t param2)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = param1;
	self->y = param2;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	AS3_NN(FlxPoint *, self->velocity)->y = (-20);
	self->disappearTimer = PowerNom_DISAPPEAR_TIME;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Nom_)), true, true, AS3_UINT(PowerNom_IMG_WIDTH), AS3_UINT(PowerNom_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 5, true);
	Sfx_playPickup4();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void PowerNom_update(PowerNom *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->disappearTimer -= FlxG_elapsed;
	if (self->disappearTimer <= 0) {
		V_FlxObject_kill(self);
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool PowerNom_inited;
void PowerNom_static_init(void)
{
	if (PowerNom_inited)
		return;
	PowerNom_inited = true;
	FlxSprite_static_init();
}
