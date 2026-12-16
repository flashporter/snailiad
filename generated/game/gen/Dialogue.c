/* Dialogue.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Dialogue_IMG_WIDTH = 368;
int32_t Dialogue_IMG_HEIGHT = 64;
int32_t Dialogue_IMG_OFS_X = 0;
int32_t Dialogue_IMG_OFS_Y = 0;

static const GameVT Dialogue_gvt = {
	.FlxObject_update = (void *)Dialogue_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)Dialogue_destroy,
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
static const As3GcRef Dialogue_gcRefs[] = {
	{(uint16_t)offsetof(Dialogue, velocity), 0},
	{(uint16_t)offsetof(Dialogue, acceleration), 0},
	{(uint16_t)offsetof(Dialogue, drag), 0},
	{(uint16_t)offsetof(Dialogue, maxVelocity), 0},
	{(uint16_t)offsetof(Dialogue, origin), 0},
	{(uint16_t)offsetof(Dialogue, scrollFactor), 0},
	{(uint16_t)offsetof(Dialogue, _point), 0},
	{(uint16_t)offsetof(Dialogue, _rect), 0},
	{(uint16_t)offsetof(Dialogue, _flashPoint), 0},
	{(uint16_t)offsetof(Dialogue, colHullX), 0},
	{(uint16_t)offsetof(Dialogue, colHullY), 0},
	{(uint16_t)offsetof(Dialogue, colVector), 0},
	{(uint16_t)offsetof(Dialogue, colOffsets), 0},
	{(uint16_t)offsetof(Dialogue, members), 0},
	{(uint16_t)offsetof(Dialogue, _last), 0},
	{(uint16_t)offsetof(Dialogue, _sortIndex), 0},
	{(uint16_t)offsetof(Dialogue, _msg), 0},
	{(uint16_t)offsetof(Dialogue, _fullMsg), 0},
	{(uint16_t)offsetof(Dialogue, _bg), 0},
};
const As3Class Dialogue_class = {
	"Dialogue", &FlxGroup_class, (void *(*)(void))Dialogue_new,
	.gvt = &Dialogue_gvt,
	.gcRefs = Dialogue_gcRefs,
	.gcRefCount = 19,
};

Dialogue *Dialogue_new(void)
{
	if (!Dialogue_inited)
		Dialogue_static_init();
	Dialogue *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Dialogue_class;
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
	self->LETTER_DELAY = 0.027;
	self->_elapsed = 0;
	self->_speed = 1;
	self->_diaNum = 0;
	Dialogue_ctor(self);
	return self;
}

void Dialogue_ctor(Dialogue *self)
{
	Dialogue *_t1;
	FlxPoint *_t2;
	Dialogue *_t3;
	FlxPoint *_t4;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	self->_active = false;
	_t1 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(Dialogue *, _t1), AS3_NN(Dialogue *, _t1)->_msg, FlxText_new(20, 20, FlxG_width, NULL, true));
	FlxText_set_font(self->_msg, Fonts_normal);
	FlxText_set_size(self->_msg, 20);
	V_FlxSprite_set_color(self->_msg, 16777215);
	FlxText_set_shadow(self->_msg, 1);
	FlxText_set_alignment(self->_msg, "left");
	_t2 = AS3_NN(FlxText *, self->_msg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->_msg)->scrollFactor)->y = 0);
	AS3_NN(FlxText *, self->_msg)->visible = false;
	_t3 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Dialogue *, _t3), AS3_NN(Dialogue *, _t3)->_bg, FlxSprite_new(16, 20, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->_bg, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Dialogue_)), true, true, AS3_UINT(Dialogue_IMG_WIDTH), AS3_UINT(Dialogue_IMG_HEIGHT), false);
	AS3_NN(FlxSprite *, self->_bg)->visible = false;
	FlxSprite_addAnimation((FlxSprite *)self->_bg, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 60, false);
	FlxSprite_addAnimation((FlxSprite *)self->_bg, "alt", LIST(any_num(4), any_num(5), any_num(6), any_num(7)), 60, false);
	AS3_NN(FlxSprite *, self->_bg)->exists = true;
	V_FlxObject_set_solid(self->_bg, false);
	_t4 = AS3_NN(FlxSprite *, self->_bg)->scrollFactor, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bg)->scrollFactor)->y = 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_bg, false);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_msg, false);
}

void Dialogue_destroy(Dialogue *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->_bg, NULL);
	AS3_STORE_FIELD(FlxText *, self, self->_msg, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void Dialogue_start(Dialogue *self, const char *param1, int32_t param2, bool param3, Number param4, int32_t param5)
{
	AS3_SELF(self);
	if (self->_active) {
		return;
	}
	self->_diaNum = param5;
	FlxSprite_play((FlxSprite *)self->_bg, (param3 ? "alt" : "normal"), false);
	FlxText_set_text(self->_msg, "");
	AS3_STORE_FIELD(const char *, self, self->_fullMsg, param1);
	self->_active = true;
	Dialogue_moveWindow((Dialogue *)self, true);
	AS3_NN(FlxText *, self->_msg)->visible = true;
	AS3_NN(FlxSprite *, self->_bg)->visible = true;
	self->_oldLetters = 0;
	self->_voice = param2;
	self->_elapsed = 0;
	self->_speed = param4;
}

void Dialogue_moveWindow(Dialogue *self, bool param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	if ((AS3_NN(Player *, PlayState_player)->y - AS3_NN(WorldMap *, PlayState_worldMap)->minY) < 90) {
		_loc2_ = 160;
	} else {
		_loc2_ = 20;
	}
	if (param1) {
		AS3_NN(FlxSprite *, self->_bg)->y = _loc2_;
	} else {
		AS3_NN(FlxSprite *, self->_bg)->y = ((Number)(((AS3_NN(FlxSprite *, self->_bg)->y * 9) + _loc2_)) / 10);
	}
	AS3_NN(FlxText *, self->_msg)->y = AS3_NN(FlxSprite *, self->_bg)->y;
}

void Dialogue_stop(Dialogue *self, int32_t param1)
{
	AS3_SELF(self);
	if ((param1 != self->_diaNum) && (param1 != (-1))) {
		return;
	}
	self->_active = false;
	AS3_NN(FlxText *, self->_msg)->visible = false;
	AS3_NN(FlxSprite *, self->_bg)->visible = false;
}

void Dialogue_update(Dialogue *self)
{
	int32_t _loc1_ = 0;
	const char *_loc2_ = NULL;
	FlxText *_t1;
	const char *_t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NULL;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_elapsed += FlxG_elapsed;
	SUPER(FlxGroup_update((FlxGroup *)self));
	if (self->_active) {
		Dialogue_moveWindow((Dialogue *)self, false);
		_loc1_ = AS3_INT(((Number)self->_elapsed / (((Number)self->LETTER_DELAY / self->_speed))));
		if (_loc1_ != self->_oldLetters) {
			_loc2_ = as3_str_toLowerCase(AS3_NN(const char *, as3_str_charAt(AS3_NN(const char *, self->_fullMsg), _loc1_)));
			if ((as3_str_compare(_loc2_, "a") >= 0) && (as3_str_compare(_loc2_, "z") <= 0)) {
				Sfx_playDialogueLetter(self->_voice);
			}
			self->_oldLetters = _loc1_;
		}
		_t1 = self->_msg, FlxText_set_text(_t1, (_t2 = as3_str_substr(AS3_NN(const char *, self->_fullMsg), 0, _loc1_)));
	}
}

bool Dialogue_inited;
void Dialogue_static_init(void)
{
	if (Dialogue_inited)
		return;
	Dialogue_inited = true;
	FlxGroup_static_init();
}
