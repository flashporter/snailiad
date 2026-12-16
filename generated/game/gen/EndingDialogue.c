/* EndingDialogue.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EndingDialogue_IMG_WIDTH = 368;
int32_t EndingDialogue_IMG_HEIGHT = 64;
int32_t EndingDialogue_IMG_OFS_X = 0;
int32_t EndingDialogue_IMG_OFS_Y = 0;

static const GameVT EndingDialogue_gvt = {
	.FlxObject_update = (void *)EndingDialogue_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)EndingDialogue_destroy,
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
static const As3GcRef EndingDialogue_gcRefs[] = {
	{(uint16_t)offsetof(EndingDialogue, velocity), 0},
	{(uint16_t)offsetof(EndingDialogue, acceleration), 0},
	{(uint16_t)offsetof(EndingDialogue, drag), 0},
	{(uint16_t)offsetof(EndingDialogue, maxVelocity), 0},
	{(uint16_t)offsetof(EndingDialogue, origin), 0},
	{(uint16_t)offsetof(EndingDialogue, scrollFactor), 0},
	{(uint16_t)offsetof(EndingDialogue, _point), 0},
	{(uint16_t)offsetof(EndingDialogue, _rect), 0},
	{(uint16_t)offsetof(EndingDialogue, _flashPoint), 0},
	{(uint16_t)offsetof(EndingDialogue, colHullX), 0},
	{(uint16_t)offsetof(EndingDialogue, colHullY), 0},
	{(uint16_t)offsetof(EndingDialogue, colVector), 0},
	{(uint16_t)offsetof(EndingDialogue, colOffsets), 0},
	{(uint16_t)offsetof(EndingDialogue, members), 0},
	{(uint16_t)offsetof(EndingDialogue, _last), 0},
	{(uint16_t)offsetof(EndingDialogue, _sortIndex), 0},
	{(uint16_t)offsetof(EndingDialogue, _msg), 0},
	{(uint16_t)offsetof(EndingDialogue, _fullMsg), 0},
};
const As3Class EndingDialogue_class = {
	"EndingDialogue", &FlxGroup_class, (void *(*)(void))EndingDialogue_new,
	.gvt = &EndingDialogue_gvt,
	.gcRefs = EndingDialogue_gcRefs,
	.gcRefCount = 18,
};

EndingDialogue *EndingDialogue_new(void)
{
	if (!EndingDialogue_inited)
		EndingDialogue_static_init();
	EndingDialogue *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingDialogue_class;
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
	EndingDialogue_ctor(self);
	return self;
}

void EndingDialogue_ctor(EndingDialogue *self)
{
	EndingDialogue *_t1;
	FlxPoint *_t2;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	self->_active = false;
	_t1 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(EndingDialogue *, _t1), AS3_NN(EndingDialogue *, _t1)->_msg, FlxText_new(20, 20, FlxG_width, NULL, true));
	FlxText_set_font(self->_msg, Fonts_normal);
	FlxText_set_size(self->_msg, 20);
	V_FlxSprite_set_color(self->_msg, 16777215);
	FlxText_set_shadow(self->_msg, 1);
	FlxText_set_alignment(self->_msg, "left");
	_t2 = AS3_NN(FlxText *, self->_msg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->_msg)->scrollFactor)->y = 0);
	AS3_NN(FlxText *, self->_msg)->visible = false;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_msg, false);
}

void EndingDialogue_setAlpha(EndingDialogue *self, Number param1)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self->_msg, param1);
}

void EndingDialogue_destroy(EndingDialogue *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxText *, self, self->_msg, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void EndingDialogue_start(EndingDialogue *self, const char *param1, int32_t param2, Number param3)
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

void EndingDialogue_stop(EndingDialogue *self)
{
	AS3_SELF(self);
	self->_active = false;
	AS3_NN(FlxText *, self->_msg)->visible = false;
}

void EndingDialogue_update(EndingDialogue *self)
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

bool EndingDialogue_inited;
void EndingDialogue_static_init(void)
{
	if (EndingDialogue_inited)
		return;
	EndingDialogue_inited = true;
	FlxGroup_static_init();
}
