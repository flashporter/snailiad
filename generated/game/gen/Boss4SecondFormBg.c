/* Boss4SecondFormBg.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

Number Boss4SecondFormBg_FADE_SPEED = 0.25;

static const GameVT Boss4SecondFormBg_gvt = {
	.FlxObject_update = (void *)Boss4SecondFormBg_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)Boss4SecondFormBg_destroy,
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
static const As3GcRef Boss4SecondFormBg_gcRefs[] = {
	{(uint16_t)offsetof(Boss4SecondFormBg, velocity), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, acceleration), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, drag), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, maxVelocity), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, origin), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, scrollFactor), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, _point), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, _rect), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, _flashPoint), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, colHullX), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, colHullY), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, colVector), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, colOffsets), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, members), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, _last), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, _sortIndex), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, _bg), 0},
	{(uint16_t)offsetof(Boss4SecondFormBg, _stars), 0},
};
const As3Class Boss4SecondFormBg_class = {
	"Boss4SecondFormBg", &FlxGroup_class, (void *(*)(void))Boss4SecondFormBg_new,
	.gvt = &Boss4SecondFormBg_gvt,
	.gcRefs = Boss4SecondFormBg_gcRefs,
	.gcRefCount = 18,
};

Boss4SecondFormBg *Boss4SecondFormBg_new(void)
{
	if (!Boss4SecondFormBg_inited)
		Boss4SecondFormBg_static_init();
	Boss4SecondFormBg *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Boss4SecondFormBg_class;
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
	self->_fading = true;
	self->_fadingOut = false;
	self->r = 0;
	self->g = 0;
	self->b = 0;
	self->targetR = 0;
	self->targetG = 0;
	self->targetB = 0;
	self->bgColorSpeed = 0.5;
	Boss4SecondFormBg_ctor(self);
	return self;
}

void Boss4SecondFormBg_ctor(Boss4SecondFormBg *self)
{
	Boss4SecondFormBg *_t1;
	FlxPoint *_t2;
	Boss4SecondFormBg *_t3;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Boss4SecondFormBg *, _t1), AS3_NN(Boss4SecondFormBg *, _t1)->_bg, FlxSprite_new(0, 0, NULL));
	_t2 = AS3_NN(FlxSprite *, self->_bg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bg)->scrollFactor)->y = 0);
	FlxSprite_createGraphic((FlxSprite *)self->_bg, FlxG_width, FlxG_height, 4278190080u, false, NULL);
	FlxSprite_set_alpha(self->_bg, 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_bg, false);
	_t3 = self, AS3_STORE_FIELD(StarInwardLayer *, AS3_NN(Boss4SecondFormBg *, _t3), AS3_NN(Boss4SecondFormBg *, _t3)->_stars, StarInwardLayer_new());
	StarInwardLayer_makeStars((StarInwardLayer *)self->_stars);
	StarInwardLayer_setAlpha((StarInwardLayer *)self->_stars, 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_stars, false);
	self->r = 0;
	self->g = 0;
	self->b = 0;
	Boss4SecondFormBg_setTargetRgb((Boss4SecondFormBg *)self, 48, 0, 48);
}

void Boss4SecondFormBg_setColor(Boss4SecondFormBg *self, uint32_t param1)
{
	AS3_SELF(self);
	FlxSprite_flashColor((FlxSprite *)self->_bg, param1);
}

void Boss4SecondFormBg_setAlpha(Boss4SecondFormBg *self, Number param1)
{
	int32_t _loc2_ = 0;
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
	FlxSprite_set_alpha(self->_bg, param1);
	StarInwardLayer_setAlpha((StarInwardLayer *)self->_stars, param1);
	self->_oldAlpha = param1;
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, PlayState_doors)))) {
		dyn_set_site(&_dx1, &Boss4SecondFormBg_class, List_get(PlayState_doors, _loc2_), "alpha", any_num((1 - param1)));
		_loc2_++;
	}
}

void Boss4SecondFormBg_fadeOut(Boss4SecondFormBg *self)
{
	AS3_SELF(self);
	self->_fadingOut = true;
	self->_fade = 1;
}

void Boss4SecondFormBg_setTargetRgb(Boss4SecondFormBg *self, int32_t param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	self->targetR = param1;
	self->targetG = param2;
	self->targetB = param3;
}

void Boss4SecondFormBg_setRgb(Boss4SecondFormBg *self, uint32_t param1, uint32_t param2, uint32_t param3)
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
	Boss4SecondFormBg_setColor((Boss4SecondFormBg *)self, (uint32_t)(((int64_t)((int64_t)((int64_t)(((int32_t)((uint32_t)_loc4_ << (24 & 31)))) + (((int32_t)((uint32_t)(int32_t)(param1) << (16 & 31))))) + (((int32_t)((uint32_t)(int32_t)(param2) << (8 & 31))))) + param3)));
}

void Boss4SecondFormBg_update(Boss4SecondFormBg *self)
{
	Boss4SecondFormBg *_t1;
	Boss4SecondFormBg *_t2;
	Boss4SecondFormBg *_t3;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (self->_fadingOut) {
		self->_fade -= (FlxG_elapsed * Boss4SecondFormBg_FADE_SPEED);
		if (self->_fade < 0) {
			self->_fade = 0;
		}
		Boss4SecondFormBg_setAlpha((Boss4SecondFormBg *)self, self->_fade);
	} else if (self->_fading) {
		self->_fade += (FlxG_elapsed * Boss4SecondFormBg_FADE_SPEED);
		if (self->_fade >= 1) {
			self->_fade = 1;
			self->_fading = false;
		}
		Boss4SecondFormBg_setAlpha((Boss4SecondFormBg *)self, self->_fade);
	} else {
		_t1 = self, AS3_NN(Boss4SecondFormBg *, _t1)->r = Utility_integrate(self->r, self->targetR, self->bgColorSpeed, FlxG_elapsed, 0.1);
		_t2 = self, AS3_NN(Boss4SecondFormBg *, _t2)->g = Utility_integrate(self->g, self->targetG, self->bgColorSpeed, FlxG_elapsed, 0.1);
		_t3 = self, AS3_NN(Boss4SecondFormBg *, _t3)->b = Utility_integrate(self->b, self->targetB, self->bgColorSpeed, FlxG_elapsed, 0.1);
		Boss4SecondFormBg_setRgb((Boss4SecondFormBg *)self, AS3_UINT(self->r), AS3_UINT(self->g), AS3_UINT(self->b));
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void Boss4SecondFormBg_destroy(Boss4SecondFormBg *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->_bg, NULL);
	AS3_STORE_FIELD(StarInwardLayer *, self, self->_stars, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

bool Boss4SecondFormBg_inited;
void Boss4SecondFormBg_static_init(void)
{
	if (Boss4SecondFormBg_inited)
		return;
	Boss4SecondFormBg_inited = true;
	FlxGroup_static_init();
}
