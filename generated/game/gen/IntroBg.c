/* IntroBg.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

Number IntroBg_FADE_SPEED = 0.8;

static const GameVT IntroBg_gvt = {
	.FlxObject_update = (void *)IntroBg_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)IntroBg_destroy,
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
static const As3GcRef IntroBg_gcRefs[] = {
	{(uint16_t)offsetof(IntroBg, velocity), 0},
	{(uint16_t)offsetof(IntroBg, acceleration), 0},
	{(uint16_t)offsetof(IntroBg, drag), 0},
	{(uint16_t)offsetof(IntroBg, maxVelocity), 0},
	{(uint16_t)offsetof(IntroBg, origin), 0},
	{(uint16_t)offsetof(IntroBg, scrollFactor), 0},
	{(uint16_t)offsetof(IntroBg, _point), 0},
	{(uint16_t)offsetof(IntroBg, _rect), 0},
	{(uint16_t)offsetof(IntroBg, _flashPoint), 0},
	{(uint16_t)offsetof(IntroBg, colHullX), 0},
	{(uint16_t)offsetof(IntroBg, colHullY), 0},
	{(uint16_t)offsetof(IntroBg, colVector), 0},
	{(uint16_t)offsetof(IntroBg, colOffsets), 0},
	{(uint16_t)offsetof(IntroBg, members), 0},
	{(uint16_t)offsetof(IntroBg, _last), 0},
	{(uint16_t)offsetof(IntroBg, _sortIndex), 0},
	{(uint16_t)offsetof(IntroBg, _bg), 0},
	{(uint16_t)offsetof(IntroBg, _spirals), 0},
};
const As3Class IntroBg_class = {
	"IntroBg", &FlxGroup_class, (void *(*)(void))IntroBg_new,
	.gvt = &IntroBg_gvt,
	.gcRefs = IntroBg_gcRefs,
	.gcRefCount = 18,
};

IntroBg *IntroBg_new(void)
{
	if (!IntroBg_inited)
		IntroBg_static_init();
	IntroBg *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IntroBg_class;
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
	self->_fade = 0;
	self->_fadingIn = false;
	self->_fadingOut = false;
	IntroBg_ctor(self);
	return self;
}

void IntroBg_ctor(IntroBg *self)
{
	int32_t _loc3_ = 0;
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	IntroBg *_t1;
	FlxPoint *_t2;
	IntroBg *_t3;
	_loc3_ = 0;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(IntroBg *, _t1), AS3_NN(IntroBg *, _t1)->_bg, FlxSprite_new(0, 0, NULL));
	_t2 = AS3_NN(FlxSprite *, self->_bg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bg)->scrollFactor)->y = 0);
	FlxSprite_createGraphic((FlxSprite *)self->_bg, FlxG_width, FlxG_height, 4278202416u, false, NULL);
	FlxSprite_set_alpha(self->_bg, 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_bg, false);
	IntroBg_fadeIn((IntroBg *)self);
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(IntroBg *, _t3), AS3_NN(IntroBg *, _t3)->_spirals, List_new());
	_loc1_ = 0;
	while (_loc1_ < 6) {
		_loc3_ = 0;
		while (_loc3_ < 6) {
			List_push(AS3_NN(As3List *, self->_spirals), any_obj(IntroSpiral_new(AS3_INT((((Number)82 * _loc3_) + (as3_mod(_loc1_, 2) * 41))), AS3_INT(((Number)56 * _loc1_)))));
			_loc3_++;
		}
		_loc1_++;
	}
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->_spirals)))) {
		dyn_set_site(&_dx1, &IntroBg_class, List_get(self->_spirals, _loc2_), "alpha", any_num(((Number)(FlxSprite_get_alpha(self->_bg)) / 7)));
		FlxGroup_add((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->_spirals, _loc2_), List_getObj(self->_spirals, _loc2_), &FlxObject_class), false);
		_loc2_++;
	}
}

void IntroBg_destroy(IntroBg *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->_bg, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_spirals, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

bool IntroBg_isFadingIn(IntroBg *self)
{
	AS3_SELF(self);
	return self->_fadingIn;
	return false;
}

void IntroBg_fadeIn(IntroBg *self)
{
	AS3_SELF(self);
	self->_fadingIn = true;
	self->_fade = 0;
}

void IntroBg_fadeOut(IntroBg *self)
{
	AS3_SELF(self);
	self->_fadingOut = true;
	self->_fade = 1;
}

void IntroBg_update(IntroBg *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	if (self->_fadingOut) {
		self->_fade -= (FlxG_elapsed * IntroBg_FADE_SPEED);
		if (self->_fade < 0) {
			self->_fade = 0;
			self->_fadingOut = false;
		}
		FlxSprite_set_alpha(self->_bg, self->_fade);
	} else if (self->_fadingIn) {
		self->_fade += (FlxG_elapsed * IntroBg_FADE_SPEED);
		if (self->_fade >= 1) {
			self->_fade = 1;
			self->_fadingIn = false;
		}
		FlxSprite_set_alpha(self->_bg, self->_fade);
	}
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->_spirals)))) {
		dyn_set_site(&_dx2, &IntroBg_class, List_get(self->_spirals, _loc1_), "alpha", any_num(((Number)(FlxSprite_get_alpha(self->_bg)) / 7)));
		_loc1_++;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool IntroBg_inited;
void IntroBg_static_init(void)
{
	if (IntroBg_inited)
		return;
	IntroBg_inited = true;
	FlxGroup_static_init();
}
