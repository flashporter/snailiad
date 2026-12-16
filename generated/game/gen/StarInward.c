/* StarInward.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t StarInward_IMG_WIDTH = 16;
int32_t StarInward_IMG_HEIGHT = 16;

static const GameVT StarInward_gvt = {
	.FlxObject_update = (void *)StarInward_update,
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
static const As3GcRef StarInward_gcRefs[] = {
	{(uint16_t)offsetof(StarInward, velocity), 0},
	{(uint16_t)offsetof(StarInward, acceleration), 0},
	{(uint16_t)offsetof(StarInward, drag), 0},
	{(uint16_t)offsetof(StarInward, maxVelocity), 0},
	{(uint16_t)offsetof(StarInward, origin), 0},
	{(uint16_t)offsetof(StarInward, scrollFactor), 0},
	{(uint16_t)offsetof(StarInward, _point), 0},
	{(uint16_t)offsetof(StarInward, _rect), 0},
	{(uint16_t)offsetof(StarInward, _flashPoint), 0},
	{(uint16_t)offsetof(StarInward, colHullX), 0},
	{(uint16_t)offsetof(StarInward, colHullY), 0},
	{(uint16_t)offsetof(StarInward, colVector), 0},
	{(uint16_t)offsetof(StarInward, colOffsets), 0},
	{(uint16_t)offsetof(StarInward, offset), 0},
	{(uint16_t)offsetof(StarInward, scale), 0},
	{(uint16_t)offsetof(StarInward, blend), 0},
	{(uint16_t)offsetof(StarInward, _animations), 0},
	{(uint16_t)offsetof(StarInward, _curAnim), 0},
	{(uint16_t)offsetof(StarInward, _callback), 1},
	{(uint16_t)offsetof(StarInward, _flashRect), 0},
	{(uint16_t)offsetof(StarInward, _flashRect2), 0},
	{(uint16_t)offsetof(StarInward, _flashPointZero), 0},
	{(uint16_t)offsetof(StarInward, _pixels), 0},
	{(uint16_t)offsetof(StarInward, _framePixels), 0},
	{(uint16_t)offsetof(StarInward, _ct), 0},
	{(uint16_t)offsetof(StarInward, _mtx), 0},
	{(uint16_t)offsetof(StarInward, _bbb), 0},
};
const As3Class StarInward_class = {
	"StarInward", &FlxSprite_class, (void *(*)(void))StarInward_new,
	.gvt = &StarInward_gvt,
	.gcRefs = StarInward_gcRefs,
	.gcRefCount = 27,
};

StarInward *StarInward_new(void)
{
	if (!StarInward_inited)
		StarInward_static_init();
	StarInward *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StarInward_class;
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
	StarInward_ctor(self);
	return self;
}

void StarInward_ctor(StarInward *self)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Star_)), true, true, AS3_UINT(StarInward_IMG_WIDTH), AS3_UINT(StarInward_IMG_HEIGHT), false);
	self->width = StarInward_IMG_WIDTH;
	self->height = StarInward_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 32)))), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	StarInward_placeRandom((StarInward *)self);
}

void StarInward_placeRandom(StarInward *self)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	FlxPoint *_t1;
	Number _t2;
	FlxPoint *_t3;
	Number _t4;
	AS3_SELF(self);
	_loc3_ = NAN;
	_loc4_ = NAN;
	switch (AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 4))) {
	case 0:
		self->x = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_width);
		self->y = (-self->height);
		break;
	case 1:
		self->x = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_width);
		self->y = (Number)(FlxG_height);
		break;
	case 2:
		self->x = (-self->width);
		self->y = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_height);
		break;
	case 3:
		self->x = (Number)(FlxG_width);
		self->y = (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * FlxG_height);
		;
	}
	_loc1_ = AS3_INT(((Number)FlxG_width / 2));
	_loc2_ = AS3_INT(((Number)FlxG_height / 2));
	_loc3_ = Math_atan2((_loc2_ - self->y), (_loc1_ - self->x));
	_loc4_ = ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * 120) + 60);
	_t1 = self->velocity, AS3_NN(FlxPoint *, _t1)->x = (_t2 = _loc4_, (_t2 * cos(_loc3_)));
	_t3 = self->velocity, AS3_NN(FlxPoint *, _t3)->y = (_t4 = _loc4_, (_t4 * sin(_loc3_)));
}

void StarInward_update(StarInward *self)
{
	AS3_SELF(self);
	if ((AS3_NN(FlxPoint *, self->velocity)->x < 0) && (self->x < (((Number)FlxG_width / 2) + ((Number)self->width / 2)))) {
		StarInward_placeRandom((StarInward *)self);
	}
	if ((AS3_NN(FlxPoint *, self->velocity)->x > 0) && (self->x > (((Number)FlxG_width / 2) - ((Number)self->width / 2)))) {
		StarInward_placeRandom((StarInward *)self);
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool StarInward_inited;
void StarInward_static_init(void)
{
	if (StarInward_inited)
		return;
	StarInward_inited = true;
	FlxSprite_static_init();
}
