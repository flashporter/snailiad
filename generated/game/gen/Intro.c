/* Intro.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Intro_MODE_NONE = 0;
int32_t Intro_MODE_WAIT_START = 1;
int32_t Intro_MODE_STORY = 2;
int32_t Intro_MODE_END = 3;

static const GameVT Intro_gvt = {
	.FlxObject_update = (void *)Intro_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)Intro_destroy,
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
static const As3GcRef Intro_gcRefs[] = {
	{(uint16_t)offsetof(Intro, velocity), 0},
	{(uint16_t)offsetof(Intro, acceleration), 0},
	{(uint16_t)offsetof(Intro, drag), 0},
	{(uint16_t)offsetof(Intro, maxVelocity), 0},
	{(uint16_t)offsetof(Intro, origin), 0},
	{(uint16_t)offsetof(Intro, scrollFactor), 0},
	{(uint16_t)offsetof(Intro, _point), 0},
	{(uint16_t)offsetof(Intro, _rect), 0},
	{(uint16_t)offsetof(Intro, _flashPoint), 0},
	{(uint16_t)offsetof(Intro, colHullX), 0},
	{(uint16_t)offsetof(Intro, colHullY), 0},
	{(uint16_t)offsetof(Intro, colVector), 0},
	{(uint16_t)offsetof(Intro, colOffsets), 0},
	{(uint16_t)offsetof(Intro, members), 0},
	{(uint16_t)offsetof(Intro, _last), 0},
	{(uint16_t)offsetof(Intro, _sortIndex), 0},
	{(uint16_t)offsetof(Intro, _bg), 0},
	{(uint16_t)offsetof(Intro, _pictureLayer), 0},
	{(uint16_t)offsetof(Intro, _picture), 0},
	{(uint16_t)offsetof(Intro, _picture2), 0},
	{(uint16_t)offsetof(Intro, _picture3), 0},
	{(uint16_t)offsetof(Intro, _skipText), 0},
	{(uint16_t)offsetof(Intro, _targetAlpha), 0},
	{(uint16_t)offsetof(Intro, _dialogueLayer), 0},
};
const As3Class Intro_class = {
	"Intro", &FlxGroup_class, (void *(*)(void))Intro_new,
	.gvt = &Intro_gvt,
	.gcRefs = Intro_gcRefs,
	.gcRefCount = 24,
};

Intro *Intro_new(void)
{
	if (!Intro_inited)
		Intro_static_init();
	Intro *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Intro_class;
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
	self->_elapsed = 0;
	self->_mode = 0;
	self->_modeElapsed = 0;
	self->_modeInitialized = false;
	self->_dialogueMode = 0;
	Intro_ctor(self);
	return self;
}

void Intro_ctor(Intro *self)
{
	FlxText *_loc1_ = NULL;
	Intro *_t1;
	Intro *_t2;
	FlxPoint *_t3;
	FlxText *_t4;
	const char *_t5;
	_loc1_ = NULL;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	FlxG_noPause = true;
	FlxMouse_hide((FlxMouse *)FlxG_mouse);
	Intro_setMode((Intro *)self, Intro_MODE_WAIT_START);
	_t1 = self, AS3_STORE_FIELD(IntroBg *, AS3_NN(Intro *, _t1), AS3_NN(Intro *, _t1)->_bg, IntroBg_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_bg, false);
	_t2 = self, AS3_STORE_FIELD(IntroDialogue *, AS3_NN(Intro *, _t2), AS3_NN(Intro *, _t2)->_dialogueLayer, IntroDialogue_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_dialogueLayer, false);
	_loc1_ = FlxText_new(0, (-1), (uint32_t)(((int64_t)FlxG_width - 2)), NULL, true);
	FlxText_set_font(_loc1_, Fonts_normal);
	FlxText_set_size(_loc1_, 10);
	V_FlxSprite_set_color(_loc1_, 16579836);
	FlxText_set_shadow(_loc1_, 1);
	FlxText_set_alignment(_loc1_, "right");
	_t3 = AS3_NN(FlxText *, _loc1_)->scrollFactor, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc1_)->scrollFactor)->y = 0);
	_t4 = _loc1_, FlxText_set_text(_t4, (_t5 = NativeText_lang("Intro.Intro#2", "ESC TO SKIP")));
	FlxSprite_set_alpha((FlxSprite *)_loc1_, 0);
	AS3_STORE_FIELD(FlxText *, self, self->_skipText, _loc1_);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_skipText, false);
	(Music_inited ? (void)0 : Music_static_init()), Music_playTitle();
}

void Intro_destroy(Intro *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(IntroBg *, self, self->_bg, NULL);
	AS3_STORE_FIELD(IntroPicture *, self, self->_picture, NULL);
	AS3_STORE_FIELD(IntroPicture *, self, self->_picture2, NULL);
	AS3_STORE_FIELD(IntroPicture *, self, self->_picture3, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->_pictureLayer, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_targetAlpha, NULL);
	AS3_STORE_FIELD(IntroDialogue *, self, self->_dialogueLayer, NULL);
	AS3_STORE_FIELD(FlxText *, self, self->_skipText, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void Intro_setMode(Intro *self, int32_t param1)
{
	AS3_SELF(self);
	self->_mode = param1;
	self->_modeElapsed = 0;
	self->_modeInitialized = false;
}

void Intro_updateIntroWaitStart(Intro *self)
{
	AS3_SELF(self);
	if (!(IntroBg_isFadingIn((IntroBg *)self->_bg))) {
		Intro_setMode((Intro *)self, Intro_MODE_STORY);
	}
}

void Intro_updateIntroStory(Intro *self)
{
	const char *_loc1_ = NULL;
	Intro *_t1;
	int _s2;
	Number _t3;
	Intro *_t4;
	Intro *_t5;
	Intro *_t6;
	Intro *_t7;
	Intro *_t8;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		self->_dialogueMode = 0;
		_t1 = self, AS3_STORE_FIELD(IntroPicture *, AS3_NN(Intro *, _t1), AS3_NN(Intro *, _t1)->_picture, IntroPicture_new(1));
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_picture, false);
	}
	_t3 = self->_dialogueMode;
	_s2 = (_t3 == 0) ? 0 : (_t3 == 1) ? 1 : (_t3 == 2) ? 2 : (_t3 == 3) ? 3 : (_t3 == 4) ? 4 : (_t3 == 5) ? 5 : (_t3 == 6) ? 6 : (_t3 == 7) ? 7 : (_t3 == 8) ? 8 : (_t3 == 9) ? 9 : (_t3 == 10) ? 10 : (_t3 == 11) ? 11 : (_t3 == 12) ? 12 : (_t3 == 13) ? 13 : -1;
	switch (_s2) {
	case 0:
		FlxSprite_set_alpha((FlxSprite *)self->_skipText, FlxSprite_get_alpha((FlxSprite *)self->_picture));
		if (FlxSprite_get_alpha((FlxSprite *)self->_picture) > 0.7) {
			++self->_dialogueMode;
			self->_modeElapsed = 0;
			IntroDialogue_start((IntroDialogue *)self->_dialogueLayer, NativeText_lang("Intro.updateIntroStory#1", "  ALL WAS PEACEFUL IN SNAIL TOWN...\n"), 1, 1);
		}
		break;
	case 1:
		FlxSprite_set_alpha((FlxSprite *)self->_skipText, FlxSprite_get_alpha((FlxSprite *)self->_picture));
		if (self->_modeElapsed >= 5.4) {
			++self->_dialogueMode;
			IntroPicture_fadeOut((IntroPicture *)self->_picture);
		}
		break;
	case 2:
		if (FlxSprite_get_alpha((FlxSprite *)self->_picture) == 0) {
			++self->_dialogueMode;
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->_picture, false);
			_t4 = self, AS3_STORE_FIELD(IntroPicture *, AS3_NN(Intro *, _t4), AS3_NN(Intro *, _t4)->_picture, IntroPicture_new(2));
			FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_picture, false);
		}
		break;
	case 3:
		if (FlxSprite_get_alpha((FlxSprite *)self->_picture) >= 0.1) {
			++self->_dialogueMode;
			self->_modeElapsed = 0;
			IntroDialogue_start((IntroDialogue *)self->_dialogueLayer, NativeText_lang("Intro.updateIntroStory#2", AS3_CAT(" UNTIL ONE DAY...\n", "     MOON SNAIL LEFT ON A JOURNEY")), 1, 1);
		}
		break;
	case 4:
		if (self->_modeElapsed >= 6) {
			++self->_dialogueMode;
			IntroPicture_fadeOut((IntroPicture *)self->_picture);
		}
		break;
	case 5:
		if (FlxSprite_get_alpha((FlxSprite *)self->_picture) == 0) {
			++self->_dialogueMode;
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->_picture, false);
			_t5 = self, AS3_STORE_FIELD(IntroPicture *, AS3_NN(Intro *, _t5), AS3_NN(Intro *, _t5)->_picture, IntroPicture_new(1));
			FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_picture, false);
		}
		break;
	case 6:
		if (FlxSprite_get_alpha((FlxSprite *)self->_picture) > 0.1) {
			++self->_dialogueMode;
			self->_modeElapsed = 0;
			IntroDialogue_start((IntroDialogue *)self->_dialogueLayer, NativeText_lang("Intro.updateIntroStory#3", AS3_CAT(" SOON AFTER...\n", "     THE SNAILS BEGAN TO DISAPPEAR\n", "                   ONE BY ONE")), 1, 1);
		}
		break;
	case 7:
		if (self->_modeElapsed >= 3) {
			++self->_dialogueMode;
			_t6 = self, AS3_STORE_FIELD(IntroPicture *, AS3_NN(Intro *, _t6), AS3_NN(Intro *, _t6)->_picture2, IntroPicture_new(3));
			FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_picture2, false);
		}
		break;
	case 8:
		if (self->_modeElapsed >= 5.5) {
			++self->_dialogueMode;
			_t7 = self, AS3_STORE_FIELD(IntroPicture *, AS3_NN(Intro *, _t7), AS3_NN(Intro *, _t7)->_picture3, IntroPicture_new(4));
			FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_picture3, false);
		}
		break;
	case 9:
		if (self->_modeElapsed >= 8.5) {
			++self->_dialogueMode;
			self->_modeElapsed = 0;
			IntroDialogue_start((IntroDialogue *)self->_dialogueLayer, NativeText_lang("Intro.updateIntroStory#4", AS3_CAT("WILL ANYONE HELP?  CAN ANYONE\n", "        RESCUE THE MISSING SNAILS?\?\n")), 1, 1);
		}
		break;
	case 10:
		if (self->_modeElapsed >= 6.5) {
			++self->_dialogueMode;
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->_picture, false);
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->_picture2, false);
			IntroPicture_fadeOut((IntroPicture *)self->_picture3);
		}
		break;
	case 11:
		if (FlxSprite_get_alpha((FlxSprite *)self->_picture3) == 0) {
			++self->_dialogueMode;
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->_picture3, false);
			_t8 = self, AS3_STORE_FIELD(IntroPicture *, AS3_NN(Intro *, _t8), AS3_NN(Intro *, _t8)->_picture, IntroPicture_new(5));
			FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_picture, false);
		}
		break;
	case 12:
		if (FlxSprite_get_alpha((FlxSprite *)self->_picture) > 0.1) {
			++self->_dialogueMode;
			self->_modeElapsed = 0;
			_loc1_ = (PlayState_introSlugMode ? "SLUGGY SLUG" : "SNAILY SNAIL");
			IntroDialogue_start((IntroDialogue *)self->_dialogueLayer, AS3_CAT(NativeText_lang("Intro.updateIntroStory#7", "YOU CAN DO IT, "), _loc1_, "!!\n", NativeText_lang("Intro.updateIntroStory#9", "        IT'S UP TO YOU!!  GOOD LUCK!!\n")), 1, 1);
		}
		break;
	case 13:
		if (self->_modeElapsed >= 7.6) {
			Intro_setMode((Intro *)self, Intro_MODE_END);
		}
		;
	}
	if (FlxInput_pressed((FlxInput *)FlxG_keys, "ESCAPE")) {
		Intro_setMode((Intro *)self, Intro_MODE_END);
	}
}

void Intro_updateIntroEnd(Intro *self)
{
	AS3_SELF(self);
	if (!self->_modeInitialized) {
		FlxG_noPause = false;
		self->_modeInitialized = true;
		FlxFade_start((FlxFade *)FlxG_fade, 4278206591u, 1, any_fn(NULL, (void *)PlayState_loadGame), false);
		FlxSound_fadeOut((FlxSound *)FlxG_music, 1, false);
	}
}

void Intro_update(Intro *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->_modeElapsed += FlxG_elapsed;
	_t2 = self->_mode;
	_s1 = (_t2 == Intro_MODE_NONE) ? 0 : (_t2 == Intro_MODE_WAIT_START) ? 1 : (_t2 == Intro_MODE_STORY) ? 2 : (_t2 == Intro_MODE_END) ? 3 : -1;
	switch (_s1) {
	case 0:
		Intro_setMode((Intro *)self, Intro_MODE_WAIT_START);
		break;
	case 1:
		Intro_updateIntroWaitStart((Intro *)self);
		break;
	case 2:
		Intro_updateIntroStory((Intro *)self);
		break;
	case 3:
		Intro_updateIntroEnd((Intro *)self);
		;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool Intro_inited;
void Intro_static_init(void)
{
	if (Intro_inited)
		return;
	Intro_inited = true;
	FlxGroup_static_init();
}
