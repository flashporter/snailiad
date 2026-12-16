/* IntroDialogue.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t IntroDialogue_IMG_WIDTH = 368;
int32_t IntroDialogue_IMG_HEIGHT = 64;
int32_t IntroDialogue_IMG_OFS_X = 0;
int32_t IntroDialogue_IMG_OFS_Y = 0;

static const GameVT IntroDialogue_gvt = {
	.FlxObject_update = (void *)IntroDialogue_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)IntroDialogue_destroy,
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
static const As3GcRef IntroDialogue_gcRefs[] = {
	{(uint16_t)offsetof(IntroDialogue, velocity), 0},
	{(uint16_t)offsetof(IntroDialogue, acceleration), 0},
	{(uint16_t)offsetof(IntroDialogue, drag), 0},
	{(uint16_t)offsetof(IntroDialogue, maxVelocity), 0},
	{(uint16_t)offsetof(IntroDialogue, origin), 0},
	{(uint16_t)offsetof(IntroDialogue, scrollFactor), 0},
	{(uint16_t)offsetof(IntroDialogue, _point), 0},
	{(uint16_t)offsetof(IntroDialogue, _rect), 0},
	{(uint16_t)offsetof(IntroDialogue, _flashPoint), 0},
	{(uint16_t)offsetof(IntroDialogue, colHullX), 0},
	{(uint16_t)offsetof(IntroDialogue, colHullY), 0},
	{(uint16_t)offsetof(IntroDialogue, colVector), 0},
	{(uint16_t)offsetof(IntroDialogue, colOffsets), 0},
	{(uint16_t)offsetof(IntroDialogue, members), 0},
	{(uint16_t)offsetof(IntroDialogue, _last), 0},
	{(uint16_t)offsetof(IntroDialogue, _sortIndex), 0},
	{(uint16_t)offsetof(IntroDialogue, _msg), 0},
	{(uint16_t)offsetof(IntroDialogue, _fullMsg), 0},
};
const As3Class IntroDialogue_class = {
	"IntroDialogue", &FlxGroup_class, (void *(*)(void))IntroDialogue_new,
	.gvt = &IntroDialogue_gvt,
	.gcRefs = IntroDialogue_gcRefs,
	.gcRefCount = 18,
};

IntroDialogue *IntroDialogue_new(void)
{
	if (!IntroDialogue_inited)
		IntroDialogue_static_init();
	IntroDialogue *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &IntroDialogue_class;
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
	self->LETTER_DELAY = 0.067;
	self->_elapsed = 0;
	self->_speed = 1;
	IntroDialogue_ctor(self);
	return self;
}

void IntroDialogue_ctor(IntroDialogue *self)
{
	IntroDialogue *_t1;
	FlxPoint *_t2;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	self->_active = false;
	_t1 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(IntroDialogue *, _t1), AS3_NN(IntroDialogue *, _t1)->_msg, FlxText_new(0, 170, FlxG_width, NULL, true));
	FlxText_set_font(self->_msg, Fonts_normal);
	FlxText_set_size(self->_msg, 20);
	V_FlxSprite_set_color(self->_msg, 16777215);
	FlxText_set_shadow(self->_msg, 1);
	FlxText_set_alignment(self->_msg, "left");
	_t2 = AS3_NN(FlxText *, self->_msg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->_msg)->scrollFactor)->y = 0);
	AS3_NN(FlxText *, self->_msg)->visible = false;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_msg, false);
}

void IntroDialogue_setAlpha(IntroDialogue *self, Number param1)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self->_msg, param1);
}

void IntroDialogue_destroy(IntroDialogue *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxText *, self, self->_msg, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void IntroDialogue_start(IntroDialogue *self, const char *param1, int32_t param2, Number param3)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self->_msg, 1);
	FlxText_set_text(self->_msg, "");
	AS3_STORE_FIELD(const char *, self, self->_fullMsg, param1);
	self->_active = true;
	AS3_NN(FlxText *, self->_msg)->visible = true;
	self->_oldLetters = 0;
	self->_voice = param2;
	self->_elapsed = 0;
	self->_speed = param3;
}

void IntroDialogue_stop(IntroDialogue *self)
{
	AS3_SELF(self);
	self->_active = false;
	AS3_NN(FlxText *, self->_msg)->visible = false;
}

void IntroDialogue_update(IntroDialogue *self)
{
	int32_t _loc1_ = 0;
	const char *_loc2_ = NULL;
	FlxText *_t1;
	const char *_t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NULL;
	self->_elapsed += FlxG_elapsed;
	SUPER(FlxGroup_update((FlxGroup *)self));
	if (self->_active) {
		_loc1_ = AS3_INT(((Number)self->_elapsed / (((Number)self->LETTER_DELAY / self->_speed))));
		if (_loc1_ != self->_oldLetters) {
			_loc2_ = as3_str_toLowerCase(AS3_NN(const char *, as3_str_charAt(AS3_NN(const char *, self->_fullMsg), _loc1_)));
			if ((as3_str_compare(_loc2_, "a") >= 0) && (as3_str_compare(_loc2_, "z") <= 0)) {
				if (self->_voice > (-1)) {
					Sfx_playDialogueLetter(self->_voice);
				}
			}
			self->_oldLetters = _loc1_;
		}
		_t1 = self->_msg, FlxText_set_text(_t1, (_t2 = as3_str_substr(AS3_NN(const char *, self->_fullMsg), 0, _loc1_)));
	}
}

bool IntroDialogue_inited;
void IntroDialogue_static_init(void)
{
	if (IntroDialogue_inited)
		return;
	IntroDialogue_inited = true;
	FlxGroup_static_init();
}
