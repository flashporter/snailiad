/* PauseLayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool PauseLayer_hideMe = false;

static const GameVT PauseLayer_gvt = {
	.FlxObject_update = (void *)PauseLayer_update,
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
static const As3GcRef PauseLayer_gcRefs[] = {
	{(uint16_t)offsetof(PauseLayer, velocity), 0},
	{(uint16_t)offsetof(PauseLayer, acceleration), 0},
	{(uint16_t)offsetof(PauseLayer, drag), 0},
	{(uint16_t)offsetof(PauseLayer, maxVelocity), 0},
	{(uint16_t)offsetof(PauseLayer, origin), 0},
	{(uint16_t)offsetof(PauseLayer, scrollFactor), 0},
	{(uint16_t)offsetof(PauseLayer, _point), 0},
	{(uint16_t)offsetof(PauseLayer, _rect), 0},
	{(uint16_t)offsetof(PauseLayer, _flashPoint), 0},
	{(uint16_t)offsetof(PauseLayer, colHullX), 0},
	{(uint16_t)offsetof(PauseLayer, colHullY), 0},
	{(uint16_t)offsetof(PauseLayer, colVector), 0},
	{(uint16_t)offsetof(PauseLayer, colOffsets), 0},
	{(uint16_t)offsetof(PauseLayer, members), 0},
	{(uint16_t)offsetof(PauseLayer, _last), 0},
	{(uint16_t)offsetof(PauseLayer, _sortIndex), 0},
	{(uint16_t)offsetof(PauseLayer, pauseText), 0},
	{(uint16_t)offsetof(PauseLayer, bg1), 0},
	{(uint16_t)offsetof(PauseLayer, bg2), 0},
};
const As3Class PauseLayer_class = {
	"PauseLayer", &FlxGroup_class, (void *(*)(void))PauseLayer_new,
	.gvt = &PauseLayer_gvt,
	.gcRefs = PauseLayer_gcRefs,
	.gcRefCount = 19,
};

PauseLayer *PauseLayer_new(void)
{
	if (!PauseLayer_inited)
		PauseLayer_static_init();
	PauseLayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PauseLayer_class;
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
	PauseLayer_ctor(self);
	return self;
}

void PauseLayer_ctor(PauseLayer *self)
{
	FlxPoint *_t1;
	PauseLayer *_t2;
	FlxPoint *_t3;
	PauseLayer *_t4;
	FlxPoint *_t5;
	PauseLayer *_t6;
	FlxPoint *_t7;
	FlxText *_t8;
	const char *_t9;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	_t2 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(PauseLayer *, _t2), AS3_NN(PauseLayer *, _t2)->bg1, FlxSprite_new(0, 0, NULL));
	AS3_NN(FlxSprite *, self->bg1)->x = (((Number)FlxG_width / 4) - 1);
	AS3_NN(FlxSprite *, self->bg1)->y = ((((Number)FlxG_height / 12) * 5) - 1);
	FlxSprite_createGraphic((FlxSprite *)self->bg1, AS3_UINT((((Number)FlxG_width / 2) + 2)), AS3_UINT((((Number)FlxG_height / 6) + 2)), 4026531839u, false, NULL);
	_t3 = AS3_NN(FlxSprite *, self->bg1)->scrollFactor, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg1)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg1, false);
	_t4 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(PauseLayer *, _t4), AS3_NN(PauseLayer *, _t4)->bg2, FlxSprite_new(0, 0, NULL));
	AS3_NN(FlxSprite *, self->bg2)->x = (AS3_NN(FlxSprite *, self->bg1)->x + 1);
	AS3_NN(FlxSprite *, self->bg2)->y = (AS3_NN(FlxSprite *, self->bg1)->y + 1);
	FlxSprite_createGraphic((FlxSprite *)self->bg2, AS3_UINT(((Number)FlxG_width / 2)), AS3_UINT(((Number)FlxG_height / 6)), 4009758784u, false, NULL);
	_t5 = AS3_NN(FlxSprite *, self->bg2)->scrollFactor, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg2)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg2, false);
	_t6 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(PauseLayer *, _t6), AS3_NN(PauseLayer *, _t6)->pauseText, FlxText_new((-2), (((Number)FlxG_height / 2) - 11), FlxG_width, NULL, true));
	FlxText_set_alignment(self->pauseText, "center");
	V_FlxSprite_set_color(self->pauseText, 16777215);
	FlxText_set_size(self->pauseText, 20);
	FlxText_set_font(self->pauseText, Fonts_normal);
	FlxText_setShadowDistance((FlxText *)self->pauseText, 1);
	_t7 = AS3_NN(FlxText *, self->pauseText)->scrollFactor, AS3_NN(FlxPoint *, _t7)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->pauseText)->scrollFactor)->y = 0);
	_t8 = self->pauseText, FlxText_set_text(_t8, (_t9 = NativeText_lang("PauseLayer.PauseLayer#2", "- GAME PAUSED -")));
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->pauseText, false);
}

void PauseLayer_update(PauseLayer *self)
{
	AS3_SELF(self);
	AS3_NN(FlxText *, self->pauseText)->visible = !PauseLayer_hideMe;
	AS3_NN(FlxSprite *, self->bg1)->visible = !PauseLayer_hideMe;
	AS3_NN(FlxSprite *, self->bg2)->visible = !PauseLayer_hideMe;
	if ((((((((FlxMouse_justPressed((FlxMouse *)FlxG_mouse) || FlxInput_justPressed((FlxInput *)FlxG_keys, "Z")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "X")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "J")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "K")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "P")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "SPACE")) || FlxInput_justPressed((FlxInput *)FlxG_keys, "ENTER")) {
		FlxG_set_pause(false);
	}
}

bool PauseLayer_inited;
void PauseLayer_static_init(void)
{
	if (PauseLayer_inited)
		return;
	PauseLayer_inited = true;
	FlxGroup_static_init();
}
