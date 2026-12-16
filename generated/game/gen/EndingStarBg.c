/* EndingStarBg.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number EndingStarBg_FADE_SPEED = 0.25;

static const GameVT EndingStarBg_gvt = {
	.FlxObject_update = (void *)EndingStarBg_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)EndingStarBg_destroy,
	.FlxObject_kill = (void *)FlxGroup_kill,
	.FlxObject_reset = (void *)FlxGroup_reset,
	.FlxObject_set_solid = (void *)FlxObject_set_solid,
	.FlxObject_set_fixed = (void *)FlxObject_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
};
static const As3GcRef EndingStarBg_gcRefs[] = {
	{(uint16_t)offsetof(EndingStarBg, velocity), 0},
	{(uint16_t)offsetof(EndingStarBg, acceleration), 0},
	{(uint16_t)offsetof(EndingStarBg, drag), 0},
	{(uint16_t)offsetof(EndingStarBg, maxVelocity), 0},
	{(uint16_t)offsetof(EndingStarBg, origin), 0},
	{(uint16_t)offsetof(EndingStarBg, scrollFactor), 0},
	{(uint16_t)offsetof(EndingStarBg, _point), 0},
	{(uint16_t)offsetof(EndingStarBg, _rect), 0},
	{(uint16_t)offsetof(EndingStarBg, _flashPoint), 0},
	{(uint16_t)offsetof(EndingStarBg, colHullX), 0},
	{(uint16_t)offsetof(EndingStarBg, colHullY), 0},
	{(uint16_t)offsetof(EndingStarBg, colVector), 0},
	{(uint16_t)offsetof(EndingStarBg, colOffsets), 0},
	{(uint16_t)offsetof(EndingStarBg, members), 0},
	{(uint16_t)offsetof(EndingStarBg, _last), 0},
	{(uint16_t)offsetof(EndingStarBg, _sortIndex), 0},
	{(uint16_t)offsetof(EndingStarBg, _bg), 0},
	{(uint16_t)offsetof(EndingStarBg, _stars), 0},
};
const As3Class EndingStarBg_class = {
	"EndingStarBg", &FlxGroup_class, (void *(*)(void))EndingStarBg_new,
	.gvt = &EndingStarBg_gvt,
	.gcRefs = EndingStarBg_gcRefs,
	.gcRefCount = 18,
};

EndingStarBg *EndingStarBg_new(void)
{
	if (!EndingStarBg_inited)
		EndingStarBg_static_init();
	EndingStarBg *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingStarBg_class;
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
	self->_oldAlpha = 0;
	self->_fade = 0;
	self->_fading = false;
	self->_fadingOut = false;
	self->a = 0;
	self->r = 0;
	self->g = 0;
	self->b = 0;
	self->targetR = 0;
	self->targetG = 0;
	self->targetB = 0;
	self->bgColorSpeed = 0.5;
	self->targetA = 0;
	EndingStarBg_ctor(self);
	return self;
}

void EndingStarBg_ctor(EndingStarBg *self)
{
	EndingStarBg *_t1;
	FlxPoint *_t2;
	EndingStarBg *_t3;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EndingStarBg *, _t1), AS3_NN(EndingStarBg *, _t1)->_bg, FlxSprite_new(0, 0, NULL));
	_t2 = AS3_NN(FlxSprite *, self->_bg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bg)->scrollFactor)->y = 0);
	FlxSprite_createGraphic((FlxSprite *)self->_bg, FlxG_width, FlxG_height, 4278190080u, false, NULL);
	FlxSprite_set_alpha(self->_bg, 1);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_bg, false);
	self->r = 0;
	self->g = 0;
	self->b = 0;
	EndingStarBg_setTargetRgb((EndingStarBg *)self, 0, 0, 0);
	_t3 = self, AS3_STORE_FIELD(StarOutwardLayer *, AS3_NN(EndingStarBg *, _t3), AS3_NN(EndingStarBg *, _t3)->_stars, StarOutwardLayer_new());
	StarOutwardLayer_makeStars((StarOutwardLayer *)self->_stars);
	StarOutwardLayer_setAlpha((StarOutwardLayer *)self->_stars, 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_stars, false);
}

void EndingStarBg_fadeIn(EndingStarBg *self)
{
	AS3_SELF(self);
	self->_fading = true;
	self->_fade = 0;
}

void EndingStarBg_setColor(EndingStarBg *self, uint32_t param1)
{
	AS3_SELF(self);
	FlxSprite_flashColor((FlxSprite *)self->_bg, param1);
}

void EndingStarBg_setAlpha(EndingStarBg *self, Number param1)
{
	AS3_SELF(self);
	if (self->_oldAlpha == param1) {
		return;
	}
	if (param1 > 1) {
		param1 = 1;
	}
	if (param1 < 0) {
		param1 = 0;
	}
	if (self->_stars != NULL) {
		StarOutwardLayer_setAlpha((StarOutwardLayer *)self->_stars, param1);
	}
	self->_oldAlpha = param1;
}

void EndingStarBg_fadeOut(EndingStarBg *self)
{
	AS3_SELF(self);
	self->_fadingOut = true;
	self->_fade = 1;
}

void EndingStarBg_setTargetRgb(EndingStarBg *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	self->targetR = param1;
	self->targetG = param2;
	self->targetB = param3;
}

void EndingStarBg_setRgb(EndingStarBg *self, uint32_t param1, uint32_t param2, uint32_t param3)
{
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc4_ = AS3_INT((FlxSprite_get_alpha(self->_bg) * 256));
	if (_loc4_ > 255) {
		_loc4_ = 255;
	}
	if ((int64_t)param1 > (int64_t)255) {
		param1 = 255;
	}
	if ((int64_t)param2 > (int64_t)255) {
		param2 = 255;
	}
	if ((int64_t)param3 > (int64_t)255) {
		param3 = 255;
	}
	if (_loc4_ < 0) {
		_loc4_ = 0;
	}
	if ((int64_t)param1 < (int64_t)0) {
		param1 = 0;
	}
	if ((int64_t)param2 < (int64_t)0) {
		param2 = 0;
	}
	if ((int64_t)param3 < (int64_t)0) {
		param3 = 0;
	}
	EndingStarBg_setColor((EndingStarBg *)self, (uint32_t)(((int64_t)((int64_t)((int64_t)(((int32_t)((uint32_t)_loc4_ << (24 & 31)))) + (((int32_t)((uint32_t)(int32_t)(param1) << (16 & 31))))) + (((int32_t)((uint32_t)(int32_t)(param2) << (8 & 31))))) + param3)));
}

void EndingStarBg_update(EndingStarBg *self)
{
	EndingStarBg *_t1;
	EndingStarBg *_t2;
	EndingStarBg *_t3;
	AS3_SELF(self);
	if (self->_fadingOut) {
		self->_fade -= (FlxG_elapsed * EndingStarBg_FADE_SPEED);
		if (self->_fade < 0) {
			self->_fade = 0;
		}
		EndingStarBg_setAlpha((EndingStarBg *)self, self->_fade);
	} else if (self->_fading) {
		self->_fade += (FlxG_elapsed * EndingStarBg_FADE_SPEED);
		if (self->_fade >= 1) {
			self->_fade = 1;
			self->_fading = false;
		}
		EndingStarBg_setAlpha((EndingStarBg *)self, self->_fade);
	} else {
		_t1 = self, AS3_NN(EndingStarBg *, _t1)->r = Utility_integrate(self->r, self->targetR, self->bgColorSpeed, FlxG_elapsed, 0.1);
		_t2 = self, AS3_NN(EndingStarBg *, _t2)->g = Utility_integrate(self->g, self->targetG, self->bgColorSpeed, FlxG_elapsed, 0.1);
		_t3 = self, AS3_NN(EndingStarBg *, _t3)->b = Utility_integrate(self->b, self->targetB, self->bgColorSpeed, FlxG_elapsed, 0.1);
		EndingStarBg_setRgb((EndingStarBg *)self, AS3_UINT(self->r), AS3_UINT(self->g), AS3_UINT(self->b));
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void EndingStarBg_destroy(EndingStarBg *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->_bg, NULL);
	AS3_STORE_FIELD(StarOutwardLayer *, self, self->_stars, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

bool EndingStarBg_inited;
void EndingStarBg_static_init(void)
{
	if (EndingStarBg_inited)
		return;
	EndingStarBg_inited = true;
	FlxGroup_static_init();
}
