/* Ending.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */

Number Ending_ENDING_FADE_TIMEOUT = 2;
Number Ending_CREDITS_DONE_TIME = 7;
int32_t Ending_MODE_NONE = 0;
int32_t Ending_MODE_WAIT_START = 1;
int32_t Ending_MODE_DIALOGUE = 2;
int32_t Ending_MODE_WAIT_CREDITS = 3;
int32_t Ending_MODE_CREDITS = 4;
int32_t Ending_MODE_WAIT_PICTURE = 5;
int32_t Ending_MODE_PICTURE = 6;
int32_t Ending_MODE_END = 7;

static const GameVT Ending_gvt = {
	.FlxObject_update = (void *)Ending_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)Ending_destroy,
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
static const As3GcRef Ending_gcRefs[] = {
	{(uint16_t)offsetof(Ending, velocity), 0},
	{(uint16_t)offsetof(Ending, acceleration), 0},
	{(uint16_t)offsetof(Ending, drag), 0},
	{(uint16_t)offsetof(Ending, maxVelocity), 0},
	{(uint16_t)offsetof(Ending, origin), 0},
	{(uint16_t)offsetof(Ending, scrollFactor), 0},
	{(uint16_t)offsetof(Ending, _point), 0},
	{(uint16_t)offsetof(Ending, _rect), 0},
	{(uint16_t)offsetof(Ending, _flashPoint), 0},
	{(uint16_t)offsetof(Ending, colHullX), 0},
	{(uint16_t)offsetof(Ending, colHullY), 0},
	{(uint16_t)offsetof(Ending, colVector), 0},
	{(uint16_t)offsetof(Ending, colOffsets), 0},
	{(uint16_t)offsetof(Ending, members), 0},
	{(uint16_t)offsetof(Ending, _last), 0},
	{(uint16_t)offsetof(Ending, _sortIndex), 0},
	{(uint16_t)offsetof(Ending, pictureLayer), 0},
	{(uint16_t)offsetof(Ending, bg), 0},
	{(uint16_t)offsetof(Ending, _finalText), 0},
	{(uint16_t)offsetof(Ending, _targetAlpha), 0},
	{(uint16_t)offsetof(Ending, _moonSprite), 0},
	{(uint16_t)offsetof(Ending, _dialogueLayer), 0},
	{(uint16_t)offsetof(Ending, _zzz), 0},
	{(uint16_t)offsetof(Ending, _sunSnailSprite), 0},
	{(uint16_t)offsetof(Ending, _credits), 0},
};
const As3Class Ending_class = {
	"Ending", &FlxGroup_class, (void *(*)(void))Ending_new,
	.gvt = &Ending_gvt,
	.gcRefs = Ending_gcRefs,
	.gcRefCount = 25,
};

Ending *Ending_new(void)
{
	if (!Ending_inited)
		Ending_static_init();
	Ending *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Ending_class;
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
	self->endingFade = false;
	self->endingFadeTimeout = 0;
	self->_creditsDoneTimer = 0;
	self->_mode = 0;
	self->_modeElapsed = 0;
	self->_modeInitialized = false;
	self->_dialogueMode = 0;
	self->_hasSunSnailAppeared = false;
	self->_ending1SongPlaying = false;
	Ending_ctor(self);
	return self;
}

void Ending_ctor(Ending *self)
{
	Ending *_t1;
	Ending *_t2;
	Ending *_t3;
	Ending *_t4;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	FlxMouse_hide((FlxMouse *)FlxG_mouse);
	FlxG_noPause = true;
	Ending_setMode((Ending *)self, Ending_MODE_WAIT_START);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Ending *, _t1), AS3_NN(Ending *, _t1)->_targetAlpha, List_new());
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Ending *, _t2), AS3_NN(Ending *, _t2)->_moonSprite, List_new());
	_t3 = self, AS3_STORE_FIELD(EndingStarBg *, AS3_NN(Ending *, _t3), AS3_NN(Ending *, _t3)->bg, EndingStarBg_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg, false);
	_t4 = self, AS3_STORE_FIELD(EndingDialogue *, AS3_NN(Ending *, _t4), AS3_NN(Ending *, _t4)->_dialogueLayer, EndingDialogue_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_dialogueLayer, false);
	FlxFade_stop((FlxFade *)FlxG_fade);
	FlxFlash_start((FlxFlash *)FlxG_flash, 4278190080u, 1.4, any_obj(NULL), false);
	if (Player_getHelixFragments((Player *)PlayState_player) == 30) {
		PlayState_hasGoodEnding = true;
		NgMedal_unlockHappyEnding();
		Player_saveNoCoords((Player *)PlayState_player);
	}
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		NgMedal_unlockHomeless();
	}
}

void Ending_destroy(Ending *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(EndingStarBg *, self, self->bg, NULL);
	AS3_STORE_FIELD(FlxGroup *, self, self->pictureLayer, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_targetAlpha, NULL);
	AS3_STORE_FIELD(As3List *, self, self->_moonSprite, NULL);
	AS3_STORE_FIELD(EndingDialogue *, self, self->_dialogueLayer, NULL);
	AS3_STORE_FIELD(EndingSunSnail *, self, self->_sunSnailSprite, NULL);
	AS3_STORE_FIELD(EndingCredits *, self, self->_credits, NULL);
	AS3_STORE_FIELD(EndingZzz *, self, self->_zzz, NULL);
	AS3_STORE_FIELD(FlxText *, self, self->_finalText, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void Ending_setMode(Ending *self, int32_t param1)
{
	AS3_SELF(self);
	self->_mode = param1;
	self->_modeElapsed = 0;
	self->_modeInitialized = false;
}

void Ending_updateEndingWaitStart(Ending *self)
{
	AS3_SELF(self);
	if (self->_modeElapsed > 0.8) {
		Ending_setMode((Ending *)self, Ending_MODE_DIALOGUE);
	}
}

void Ending_makeSunSnail(Ending *self)
{
	int32_t _loc1_ = 0;
	Ending *_t1;
	AS3_SELF(self);
	_loc1_ = 0;
	while (_loc1_ < 4) {
		dyn_callv_site(&_dx1, &Ending_class, List_get(self->_moonSprite, _loc1_), "setTargetAlpha", 1, (Any[]){any_num(0)});
		dyn_set_site(&_dx2, &Ending_class, List_get(self->_moonSprite, _loc1_), "alpha", any_num(0));
		_loc1_++;
	}
	FlxFade_stop((FlxFade *)FlxG_fade);
	FlxFlash_start((FlxFlash *)FlxG_flash, 4294967295u, 1.4, any_obj(NULL), false);
	EndingStarBg_setTargetRgb((EndingStarBg *)self->bg, 228, 0, 96);
	_t1 = self, AS3_STORE_FIELD(EndingSunSnail *, AS3_NN(Ending *, _t1), AS3_NN(Ending *, _t1)->_sunSnailSprite, EndingSunSnail_new(264, 140));
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_sunSnailSprite, false);
}

void Ending_updateEndingDialogue(Ending *self)
{
	int32_t _loc1_ = 0;
	As3List *_t1;
	int32_t _t2;
	EndingMoonSnail *_t3;
	Ending *_t4;
	FlxPoint *_t5;
	AS3_SELF(self);
	_loc1_ = 0;
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		FlxFade_stop((FlxFade *)FlxG_fade);
		FlxFlash_start((FlxFlash *)FlxG_flash, 4278190080u, 1.4, any_obj(NULL), false);
		EndingStarBg_setRgb((EndingStarBg *)self->bg, 0, 0, 0);
		if (Player_getHelixFragments((Player *)PlayState_player) == 30) {
			EndingStarBg_setTargetRgb((EndingStarBg *)self->bg, 21, 0, 0);
		} else {
			EndingStarBg_setTargetRgb((EndingStarBg *)self->bg, 0, 48, 48);
		}
		EndingStarBg_fadeIn((EndingStarBg *)self->bg);
		self->_dialogueMode = 0;
		_loc1_ = 0;
		while (_loc1_ < 4) {
			_t1 = self->_moonSprite, _t2 = _loc1_, _t3 = EndingMoonSnail_new(AS3_INT((((Number)FlxG_width / 2) + 30)), AS3_INT((((Number)FlxG_height / 2) + 10)), _loc1_), List_set(_t1, _t2, any_obj(_t3));
			FlxGroup_add((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->_moonSprite, _loc1_), List_getObj(self->_moonSprite, _loc1_), &FlxObject_class), false);
			_loc1_++;
		}
	}
	if ((self->_modeElapsed > 0.9) && !self->_ending1SongPlaying) {
		Sfx_playEnding1();
		self->_ending1SongPlaying = true;
	}
	if (self->_modeElapsed < 5) {
		dyn_callv_site(&_dx3, &Ending_class, List_get(self->_moonSprite, 0), "setTargetAlpha", 1, (Any[]){any_num(1)});
	} else if (self->_modeElapsed < 10.5) {
		dyn_callv_site(&_dx4, &Ending_class, List_get(self->_moonSprite, 0), "setTargetAlpha", 1, (Any[]){any_num(0)});
		dyn_callv_site(&_dx5, &Ending_class, List_get(self->_moonSprite, 1), "setTargetAlpha", 1, (Any[]){any_num(1)});
	} else if (self->_modeElapsed < 16.5) {
		dyn_callv_site(&_dx6, &Ending_class, List_get(self->_moonSprite, 1), "setTargetAlpha", 1, (Any[]){any_num(0)});
		dyn_callv_site(&_dx7, &Ending_class, List_get(self->_moonSprite, 2), "setTargetAlpha", 1, (Any[]){any_num(1)});
	} else if (self->_modeElapsed < 23) {
		if (Player_getHelixFragments((Player *)PlayState_player) == 30) {
			if (!self->_hasSunSnailAppeared) {
				self->_hasSunSnailAppeared = true;
				FlxFade_start((FlxFade *)FlxG_fade, 4294967295u, 0.6, any_fn(self, (void *)Ending_makeSunSnail), false);
			}
		} else {
			dyn_callv_site(&_dx8, &Ending_class, List_get(self->_moonSprite, 2), "setTargetAlpha", 1, (Any[]){any_num(0)});
			dyn_callv_site(&_dx9, &Ending_class, List_get(self->_moonSprite, 3), "setTargetAlpha", 1, (Any[]){any_num(1)});
			if (any_eq(dyn_get_site(&_dx10, &Ending_class, List_get(self->_moonSprite, 3), "alpha"), any_num(1)) && !(self->_zzz != NULL)) {
				_t4 = self, AS3_STORE_FIELD(EndingZzz *, AS3_NN(Ending *, _t4), AS3_NN(Ending *, _t4)->_zzz, EndingZzz_new(277, 155));
				_t5 = AS3_NN(EndingZzz *, self->_zzz)->scrollFactor, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, AS3_NN(EndingZzz *, self->_zzz)->scrollFactor)->y = 0);
				FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_zzz, false);
			}
		}
	}
	if ((self->_modeElapsed > 0.6) && (self->_dialogueMode <= 1)) {
		if (self->_dialogueMode < 1) {
			self->_dialogueMode = 1;
			EndingDialogue_start((EndingDialogue *)self->_dialogueLayer, NativeText_lang("Ending.updateEndingDialogue#1", "     AND SO...\n"), 1, 1);
		}
	}
	if ((self->_modeElapsed > 6) && (self->_dialogueMode <= 1)) {
		EndingDialogue_setAlpha((EndingDialogue *)self->_dialogueLayer, (7 - self->_modeElapsed));
	}
	if ((self->_modeElapsed > 7) && (self->_dialogueMode <= 2)) {
		if (self->_dialogueMode < 2) {
			self->_dialogueMode = 2;
			if (Player_getHelixFragments((Player *)PlayState_player) == 30) {
				EndingDialogue_start((EndingDialogue *)self->_dialogueLayer, NativeText_lang("Ending.updateEndingDialogue#2", AS3_CAT("   MOON SNAIL ONCE AGAIN\n", "     REGAINED HIS LIGHT\n")), 1, 1);
			} else {
				EndingDialogue_start((EndingDialogue *)self->_dialogueLayer, NativeText_lang("Ending.updateEndingDialogue#3", AS3_CAT("   DEFEATED, MOON SNAIL\n", "          LOST HIS POWERS\n")), 1, 1);
			}
		}
	}
	if ((self->_modeElapsed > 13) && (self->_dialogueMode <= 2)) {
		EndingDialogue_setAlpha((EndingDialogue *)self->_dialogueLayer, (14 - self->_modeElapsed));
	}
	if ((self->_modeElapsed > 14) && (self->_dialogueMode <= 3)) {
		if (self->_dialogueMode < 3) {
			self->_dialogueMode = 3;
			if (Player_getHelixFragments((Player *)PlayState_player) == 30) {
				EndingDialogue_start((EndingDialogue *)self->_dialogueLayer, NativeText_lang("Ending.updateEndingDialogue#4", AS3_CAT("     AND BECAME THE\n", "  LEGENDARY SUN SNAIL\n")), 1, 1);
			} else {
				EndingDialogue_start((EndingDialogue *)self->_dialogueLayer, NativeText_lang("Ending.updateEndingDialogue#5", AS3_CAT("BUT COULD HE EVER BECOME\n", "      SUN SNAIL ONCE MORE?\n")), 1, 1);
			}
		}
	}
	if (self->_modeElapsed > 25) {
		EndingDialogue_setAlpha((EndingDialogue *)self->_dialogueLayer, (26 - self->_modeElapsed));
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE")) {
		Sfx_stopEnding1();
		EndingDialogue_setAlpha((EndingDialogue *)self->_dialogueLayer, 0);
		Ending_setMode((Ending *)self, Ending_MODE_WAIT_CREDITS);
		dyn_callv_site(&_dx11, &Ending_class, List_get(self->_moonSprite, 0), "setTargetAlpha", 1, (Any[]){any_num(0)});
		dyn_callv_site(&_dx12, &Ending_class, List_get(self->_moonSprite, 1), "setTargetAlpha", 1, (Any[]){any_num(0)});
		dyn_callv_site(&_dx13, &Ending_class, List_get(self->_moonSprite, 2), "setTargetAlpha", 1, (Any[]){any_num(0)});
		dyn_callv_site(&_dx14, &Ending_class, List_get(self->_moonSprite, 3), "setTargetAlpha", 1, (Any[]){any_num(0)});
		return;
	}
	if (self->_modeElapsed > 26) {
		Ending_setMode((Ending *)self, Ending_MODE_WAIT_CREDITS);
	}
}

void Ending_updateEndingWaitCredits(Ending *self)
{
	AS3_SELF(self);
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		FlxFade_start((FlxFade *)FlxG_fade, 4278190080u, 1.9, any_obj(NULL), false);
	}
	if (self->_modeElapsed > 2) {
		Ending_setMode((Ending *)self, Ending_MODE_CREDITS);
	}
}

void Ending_updateEndingCredits(Ending *self)
{
	StarLayer *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	Ending *_t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		(Music_inited ? (void)0 : Music_static_init()), Music_playEnding2();
		_loc1_ = StarLayer_new();
		StarLayer_makeStars((StarLayer *)_loc1_);
		FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc1_, false);
		if (self->_sunSnailSprite != NULL) {
			V_FlxObject_kill(self->_sunSnailSprite);
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->_sunSnailSprite, false);
		}
		EndingStarBg_setAlpha((EndingStarBg *)self->bg, 0);
		EndingStarBg_setRgb((EndingStarBg *)self->bg, 0, 0, 48);
		EndingStarBg_setTargetRgb((EndingStarBg *)self->bg, 0, 0, 48);
		FlxFade_stop((FlxFade *)FlxG_fade);
		FlxFlash_start((FlxFlash *)FlxG_flash, 4278190080u, 1.4, any_obj(NULL), false);
		_loc2_ = 0;
		while (_loc2_ < 4) {
			FlxGroup_remove((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->_moonSprite, _loc2_), List_getObj(self->_moonSprite, _loc2_), &FlxObject_class), false);
			List_set(self->_moonSprite, _loc2_, any_obj(NULL));
			_loc2_++;
		}
		if (self->_zzz != NULL) {
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->_zzz, false);
			AS3_STORE_FIELD(EndingZzz *, self, self->_zzz, NULL);
		}
		_t1 = self, AS3_STORE_FIELD(EndingCredits *, AS3_NN(Ending *, _t1), AS3_NN(Ending *, _t1)->_credits, EndingCredits_new());
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_credits, false);
		self->_creditsDoneTimer = Ending_CREDITS_DONE_TIME;
	}
	if (FlxInput_justPressed((FlxInput *)FlxG_keys, "ESCAPE")) {
		AS3_NN(EndingCredits *, self->_credits)->scrollDone = true;
		self->_creditsDoneTimer = 0;
	}
	if (AS3_NN(EndingCredits *, self->_credits)->scrollDone) {
		self->_creditsDoneTimer -= FlxG_elapsed;
		if (self->_creditsDoneTimer < 0) {
			Ending_setMode((Ending *)self, Ending_MODE_WAIT_PICTURE);
		}
	}
}

void Ending_updateEndingWaitPicture(Ending *self)
{
	AS3_SELF(self);
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		FlxFade_start((FlxFade *)FlxG_fade, 4278190080u, 1.9, any_obj(NULL), false);
	}
	if (self->_modeElapsed > 2) {
		Ending_setMode((Ending *)self, Ending_MODE_PICTURE);
	}
}

void Ending_updateEndingPicture(Ending *self)
{
	Number _loc1_ = NAN;
	Ending *_t1;
	Ending *_t2;
	FlxText *_t3;
	Any _t4;
	Any _t5;
	Any _t6;
	const char *_t7;
	FlxPoint *_t8;
	AS3_SELF(self);
	_loc1_ = NAN;
	if (!self->_modeInitialized) {
		self->_modeInitialized = true;
		if (self->_credits != NULL) {
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->_credits, false);
			AS3_STORE_FIELD(EndingCredits *, self, self->_credits, NULL);
		}
		_t1 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(Ending *, _t1), AS3_NN(Ending *, _t1)->pictureLayer, (FlxGroup *)EndingGroup_new(PlayState_endingNum));
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->pictureLayer, false);
		FlxFade_stop((FlxFade *)FlxG_fade);
		FlxFlash_start((FlxFlash *)FlxG_flash, 4278190080u, 1.4, any_obj(NULL), false);
	}
	if ((self->_modeElapsed > 3) && !(self->_finalText != NULL)) {
		_t2 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(Ending *, _t2), AS3_NN(Ending *, _t2)->_finalText, FlxText_new((-4), (((Number)FlxG_height / 2) - 30), FlxG_width, NULL, true));
		FlxText_set_font(self->_finalText, Fonts_normal);
		FlxText_set_size(self->_finalText, 20);
		V_FlxSprite_set_color(self->_finalText, 16777215);
		FlxText_set_shadow(self->_finalText, 4278190081u);
		FlxText_setShadowDistance((FlxText *)self->_finalText, 2);
		FlxText_set_outline(self->_finalText, true);
		FlxText_set_outlineColor(self->_finalText, 4278190080u);
		FlxText_set_alignment(self->_finalText, "center");
		_t3 = self->_finalText, FlxText_set_text(_t3, (_t7 = (_t6 = any_obj((_t4 = any_num(Player_getPercentComplete((Player *)PlayState_player)), _t5 = any_str(((GameTimeDisplay_inited ? (void)0 : GameTimeDisplay_static_init()), GameTimeDisplay_formatExact(ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->clearTime)))), LIST(any_str("CONGRATULATIONS!!\n\n"), any_str("ITEMS COLLECTED: "), _t4, any_str("%\n"), any_str("CLEAR TIME: "), _t5, any_str("\n")))), NativeText_langParts("Ending.updateEndingPicture#2", _t6, "LLVLLVL"))));
		_t8 = AS3_NN(FlxText *, self->_finalText)->scrollFactor, AS3_NN(FlxPoint *, _t8)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->_finalText)->scrollFactor)->y = 0);
		FlxSprite_set_alpha((FlxSprite *)self->_finalText, 0);
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_finalText, false);
		PauseLayer_hideMe = true;
	}
	if (self->_finalText != NULL) {
		_loc1_ = (self->_modeElapsed - 3);
		if (_loc1_ > 1) {
			_loc1_ = 1;
			if (Utility_justPressedAnyKey() || FlxMouse_justPressed((FlxMouse *)FlxG_mouse)) {
				Ending_setMode((Ending *)self, Ending_MODE_END);
			}
		}
		FlxSprite_set_alpha((FlxSprite *)self->_finalText, _loc1_);
	}
}

void Ending_updateEndingEnd(Ending *self)
{
	AS3_SELF(self);
	if (!self->_modeInitialized) {
		PauseLayer_hideMe = false;
		self->_modeInitialized = true;
		self->endingFadeTimeout = Ending_ENDING_FADE_TIMEOUT;
		FlxFade_start((FlxFade *)FlxG_fade, 4278190080u, Ending_ENDING_FADE_TIMEOUT, any_obj(NULL), false);
		FlxSound_fadeOut((FlxSound *)FlxG_music, Ending_ENDING_FADE_TIMEOUT, false);
	}
	self->endingFadeTimeout -= FlxG_elapsed;
	if (self->endingFadeTimeout < 0) {
		FlxG_noPause = false;
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_endEnding();
	}
}

void Ending_update(Ending *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	self->elapsed += FlxG_elapsed;
	self->_modeElapsed += FlxG_elapsed;
	_t2 = self->_mode;
	_s1 = (_t2 == Ending_MODE_NONE) ? 0 : (_t2 == Ending_MODE_WAIT_START) ? 1 : (_t2 == Ending_MODE_DIALOGUE) ? 2 : (_t2 == Ending_MODE_WAIT_CREDITS) ? 3 : (_t2 == Ending_MODE_CREDITS) ? 4 : (_t2 == Ending_MODE_WAIT_PICTURE) ? 5 : (_t2 == Ending_MODE_PICTURE) ? 6 : (_t2 == Ending_MODE_END) ? 7 : -1;
	switch (_s1) {
	case 0:
		Ending_setMode((Ending *)self, Ending_MODE_WAIT_START);
		break;
	case 1:
		Ending_updateEndingWaitStart((Ending *)self);
		break;
	case 2:
		Ending_updateEndingDialogue((Ending *)self);
		break;
	case 3:
		Ending_updateEndingWaitCredits((Ending *)self);
		break;
	case 4:
		Ending_updateEndingCredits((Ending *)self);
		break;
	case 5:
		Ending_updateEndingWaitPicture((Ending *)self);
		break;
	case 6:
		Ending_updateEndingPicture((Ending *)self);
		break;
	case 7:
		Ending_updateEndingEnd((Ending *)self);
		;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool Ending_inited;
void Ending_static_init(void)
{
	if (Ending_inited)
		return;
	Ending_inited = true;
	FlxGroup_static_init();
}
