/* SplashLayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number SplashLayer_FADE_IN_TIME = 0.78;
Number SplashLayer_STATIC_TIME = 1.12;
Number SplashLayer_FADE_OUT_TIME = 0.78;

static const GameVT SplashLayer_gvt = {
	.FlxObject_update = (void *)SplashLayer_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)SplashLayer_destroy,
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
static const As3GcRef SplashLayer_gcRefs[] = {
	{(uint16_t)offsetof(SplashLayer, velocity), 0},
	{(uint16_t)offsetof(SplashLayer, acceleration), 0},
	{(uint16_t)offsetof(SplashLayer, drag), 0},
	{(uint16_t)offsetof(SplashLayer, maxVelocity), 0},
	{(uint16_t)offsetof(SplashLayer, origin), 0},
	{(uint16_t)offsetof(SplashLayer, scrollFactor), 0},
	{(uint16_t)offsetof(SplashLayer, _point), 0},
	{(uint16_t)offsetof(SplashLayer, _rect), 0},
	{(uint16_t)offsetof(SplashLayer, _flashPoint), 0},
	{(uint16_t)offsetof(SplashLayer, colHullX), 0},
	{(uint16_t)offsetof(SplashLayer, colHullY), 0},
	{(uint16_t)offsetof(SplashLayer, colVector), 0},
	{(uint16_t)offsetof(SplashLayer, colOffsets), 0},
	{(uint16_t)offsetof(SplashLayer, members), 0},
	{(uint16_t)offsetof(SplashLayer, _last), 0},
	{(uint16_t)offsetof(SplashLayer, _sortIndex), 0},
	{(uint16_t)offsetof(SplashLayer, splash), 0},
	{(uint16_t)offsetof(SplashLayer, bg), 0},
};
const As3Class SplashLayer_class = {
	"SplashLayer", &FlxGroup_class, (void *(*)(void))SplashLayer_new,
	.gvt = &SplashLayer_gvt,
	.gcRefs = SplashLayer_gcRefs,
	.gcRefCount = 18,
};

SplashLayer *SplashLayer_new(void)
{
	if (!SplashLayer_inited)
		SplashLayer_static_init();
	SplashLayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SplashLayer_class;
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
	self->elapsed = 0;
	SplashLayer_ctor(self);
	return self;
}

void SplashLayer_ctor(SplashLayer *self)
{
	SplashLayer *_t1;
	FlxPoint *_t2;
	SplashLayer *_t3;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	FlxMouse_show((FlxMouse *)FlxG_mouse, NULL, 0, 0);
	FlxG_noPause = true;
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(SplashLayer *, _t1), AS3_NN(SplashLayer *, _t1)->bg, FlxSprite_new(0, 0, NULL));
	AS3_NN(FlxSprite *, self->bg)->y = 0;
	AS3_NN(FlxSprite *, self->bg)->x = 0;
	FlxSprite_createGraphic((FlxSprite *)self->bg, FlxG_width, FlxG_height, 4278190080u, false, NULL);
	_t2 = AS3_NN(FlxSprite *, self->bg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg, false);
	_t3 = self, AS3_STORE_FIELD(SponsorSplash *, AS3_NN(SplashLayer *, _t3), AS3_NN(SplashLayer *, _t3)->splash, SponsorSplash_new());
	FlxSprite_set_alpha((FlxSprite *)self->splash, 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->splash, false);
}

void SplashLayer_destroy(SplashLayer *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(SponsorSplash *, self, self->splash, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void SplashLayer_update(SplashLayer *self)
{
	AS3_SELF(self);
	self->elapsed += FlxG_elapsed;
	if (self->elapsed < SplashLayer_FADE_IN_TIME) {
		FlxSprite_set_alpha((FlxSprite *)self->splash, ((Number)self->elapsed / SplashLayer_FADE_IN_TIME));
	} else if (self->elapsed < (SplashLayer_FADE_IN_TIME + SplashLayer_STATIC_TIME)) {
		FlxSprite_set_alpha((FlxSprite *)self->splash, 1);
	} else {
		if (self->elapsed >= ((SplashLayer_FADE_IN_TIME + SplashLayer_STATIC_TIME) + SplashLayer_FADE_OUT_TIME)) {
			AS3_NN(FlxSprite *, self->bg)->visible = false;
			AS3_NN(SponsorSplash *, self->splash)->visible = false;
			FlxG_noPause = false;
			V_FlxObject_kill(self);
			return;
		}
		FlxSprite_set_alpha((FlxSprite *)self->splash, (1 - ((Number)((self->elapsed - ((SplashLayer_FADE_IN_TIME + SplashLayer_STATIC_TIME)))) / SplashLayer_FADE_OUT_TIME)));
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool SplashLayer_inited;
void SplashLayer_static_init(void)
{
	if (SplashLayer_inited)
		return;
	SplashLayer_inited = true;
	FlxGroup_static_init();
}
