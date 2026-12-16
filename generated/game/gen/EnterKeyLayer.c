/* EnterKeyLayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT EnterKeyLayer_gvt = {
	.FlxObject_update = (void *)FlxGroup_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)FlxGroup_destroy,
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
static const As3GcRef EnterKeyLayer_gcRefs[] = {
	{(uint16_t)offsetof(EnterKeyLayer, velocity), 0},
	{(uint16_t)offsetof(EnterKeyLayer, acceleration), 0},
	{(uint16_t)offsetof(EnterKeyLayer, drag), 0},
	{(uint16_t)offsetof(EnterKeyLayer, maxVelocity), 0},
	{(uint16_t)offsetof(EnterKeyLayer, origin), 0},
	{(uint16_t)offsetof(EnterKeyLayer, scrollFactor), 0},
	{(uint16_t)offsetof(EnterKeyLayer, _point), 0},
	{(uint16_t)offsetof(EnterKeyLayer, _rect), 0},
	{(uint16_t)offsetof(EnterKeyLayer, _flashPoint), 0},
	{(uint16_t)offsetof(EnterKeyLayer, colHullX), 0},
	{(uint16_t)offsetof(EnterKeyLayer, colHullY), 0},
	{(uint16_t)offsetof(EnterKeyLayer, colVector), 0},
	{(uint16_t)offsetof(EnterKeyLayer, colOffsets), 0},
	{(uint16_t)offsetof(EnterKeyLayer, members), 0},
	{(uint16_t)offsetof(EnterKeyLayer, _last), 0},
	{(uint16_t)offsetof(EnterKeyLayer, _sortIndex), 0},
	{(uint16_t)offsetof(EnterKeyLayer, enterKeyText), 0},
	{(uint16_t)offsetof(EnterKeyLayer, bg1), 0},
	{(uint16_t)offsetof(EnterKeyLayer, bg2), 0},
};
const As3Class EnterKeyLayer_class = {
	"EnterKeyLayer", &FlxGroup_class, (void *(*)(void))EnterKeyLayer_new,
	.gvt = &EnterKeyLayer_gvt,
	.gcRefs = EnterKeyLayer_gcRefs,
	.gcRefCount = 19,
};

EnterKeyLayer *EnterKeyLayer_new(void)
{
	if (!EnterKeyLayer_inited)
		EnterKeyLayer_static_init();
	EnterKeyLayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnterKeyLayer_class;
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
	EnterKeyLayer_ctor(self);
	return self;
}

void EnterKeyLayer_ctor(EnterKeyLayer *self)
{
	FlxPoint *_t1;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	self->shown = false;
	self->visible = false;
	EnterKeyLayer_show((EnterKeyLayer *)self);
}

void EnterKeyLayer_show(EnterKeyLayer *self)
{
	EnterKeyLayer *_t1;
	FlxPoint *_t2;
	EnterKeyLayer *_t3;
	FlxPoint *_t4;
	EnterKeyLayer *_t5;
	FlxPoint *_t6;
	FlxText *_t7;
	const char *_t8;
	AS3_SELF(self);
	if (self->shown) {
		return;
	}
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EnterKeyLayer *, _t1), AS3_NN(EnterKeyLayer *, _t1)->bg1, FlxSprite_new(0, 0, NULL));
	AS3_NN(FlxSprite *, self->bg1)->x = (((Number)FlxG_width / 4) - 1);
	AS3_NN(FlxSprite *, self->bg1)->y = ((((Number)FlxG_height / 12) * 5) - 1);
	FlxSprite_createGraphic((FlxSprite *)self->bg1, AS3_UINT((((Number)FlxG_width / 2) + 2)), AS3_UINT((((Number)FlxG_height / 6) + 2)), 4026531839u, false, NULL);
	_t2 = AS3_NN(FlxSprite *, self->bg1)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg1)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg1, false);
	_t3 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(EnterKeyLayer *, _t3), AS3_NN(EnterKeyLayer *, _t3)->bg2, FlxSprite_new(0, 0, NULL));
	AS3_NN(FlxSprite *, self->bg2)->x = (AS3_NN(FlxSprite *, self->bg1)->x + 1);
	AS3_NN(FlxSprite *, self->bg2)->y = (AS3_NN(FlxSprite *, self->bg1)->y + 1);
	FlxSprite_createGraphic((FlxSprite *)self->bg2, AS3_UINT(((Number)FlxG_width / 2)), AS3_UINT(((Number)FlxG_height / 6)), 4009758784u, false, NULL);
	_t4 = AS3_NN(FlxSprite *, self->bg2)->scrollFactor, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg2)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg2, false);
	_t5 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(EnterKeyLayer *, _t5), AS3_NN(EnterKeyLayer *, _t5)->enterKeyText, FlxText_new((-1), (((Number)FlxG_height / 2) - 11), FlxG_width, NULL, true));
	FlxText_set_alignment(self->enterKeyText, "center");
	V_FlxSprite_set_color(self->enterKeyText, 16777215);
	FlxText_set_size(self->enterKeyText, 20);
	FlxText_set_font(self->enterKeyText, Fonts_normal);
	FlxText_setShadowDistance((FlxText *)self->enterKeyText, 1);
	_t6 = AS3_NN(FlxText *, self->enterKeyText)->scrollFactor, AS3_NN(FlxPoint *, _t6)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->enterKeyText)->scrollFactor)->y = 0);
	_t7 = self->enterKeyText, FlxText_set_text(_t7, (_t8 = NativeText_lang("EnterKeyLayer.show#2", "PRESS A KEY")));
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->enterKeyText, false);
}

bool EnterKeyLayer_inited;
void EnterKeyLayer_static_init(void)
{
	if (EnterKeyLayer_inited)
		return;
	EnterKeyLayer_inited = true;
	FlxGroup_static_init();
}
