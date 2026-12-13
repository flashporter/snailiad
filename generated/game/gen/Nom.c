/* Nom.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Nom_IMG_WIDTH = 15;
int32_t Nom_IMG_HEIGHT = 4;
int32_t Nom_IMG_OFS_X = 0;
int32_t Nom_IMG_OFS_Y = 0;
Number Nom_DISAPPEAR_TIME = 0.7;

static const GameVT Nom_gvt = {
	.FlxObject_update = (void *)Nom_update,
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
static const As3GcRef Nom_gcRefs[] = {
	{(uint16_t)offsetof(Nom, velocity), 0},
	{(uint16_t)offsetof(Nom, acceleration), 0},
	{(uint16_t)offsetof(Nom, drag), 0},
	{(uint16_t)offsetof(Nom, maxVelocity), 0},
	{(uint16_t)offsetof(Nom, origin), 0},
	{(uint16_t)offsetof(Nom, scrollFactor), 0},
	{(uint16_t)offsetof(Nom, _point), 0},
	{(uint16_t)offsetof(Nom, _rect), 0},
	{(uint16_t)offsetof(Nom, _flashPoint), 0},
	{(uint16_t)offsetof(Nom, colHullX), 0},
	{(uint16_t)offsetof(Nom, colHullY), 0},
	{(uint16_t)offsetof(Nom, colVector), 0},
	{(uint16_t)offsetof(Nom, colOffsets), 0},
	{(uint16_t)offsetof(Nom, offset), 0},
	{(uint16_t)offsetof(Nom, scale), 0},
	{(uint16_t)offsetof(Nom, blend), 0},
	{(uint16_t)offsetof(Nom, _animations), 0},
	{(uint16_t)offsetof(Nom, _curAnim), 0},
	{(uint16_t)offsetof(Nom, _callback), 1},
	{(uint16_t)offsetof(Nom, _flashRect), 0},
	{(uint16_t)offsetof(Nom, _flashRect2), 0},
	{(uint16_t)offsetof(Nom, _flashPointZero), 0},
	{(uint16_t)offsetof(Nom, _pixels), 0},
	{(uint16_t)offsetof(Nom, _framePixels), 0},
	{(uint16_t)offsetof(Nom, _ct), 0},
	{(uint16_t)offsetof(Nom, _mtx), 0},
	{(uint16_t)offsetof(Nom, _bbb), 0},
};
const As3Class Nom_class = {
	"Nom", &FlxSprite_class, NULL,
	.gvt = &Nom_gvt,
	.gcRefs = Nom_gcRefs,
	.gcRefCount = 27,
};

Nom *Nom_new(int32_t param1, int32_t param2)
{
	if (!Nom_inited)
		Nom_static_init();
	Nom *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Nom_class;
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
	Nom_ctor(self, param1, param2);
	return self;
}

void Nom_ctor(Nom *self, int32_t param1, int32_t param2)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = param1;
	self->y = param2;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	AS3_NN(FlxPoint *, self->velocity)->y = (-20);
	self->disappearTimer = Nom_DISAPPEAR_TIME;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Nom_)), true, true, AS3_UINT(Nom_IMG_WIDTH), AS3_UINT(Nom_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 5, true);
	Sfx_playPickup3();
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void Nom_update(Nom *self)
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

bool Nom_inited;
void Nom_static_init(void)
{
	if (Nom_inited)
		return;
	Nom_inited = true;
	FlxSprite_static_init();
}
