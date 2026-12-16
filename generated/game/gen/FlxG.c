/* org/flixel/FlxG.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

FlxGame *FlxG__game;
bool FlxG__pause;
bool FlxG_debug;
bool FlxG_showBounds;
Number FlxG_elapsed = NAN;
Number FlxG_maxElapsed = NAN;
Number FlxG_timeScale = NAN;
uint32_t FlxG_width;
uint32_t FlxG_height;
bool FlxG_mobile;
As3List *FlxG_levels;
int32_t FlxG_level;
As3List *FlxG_scores;
int32_t FlxG_score;
As3List *FlxG_saves;
int32_t FlxG_save;
FlxMouse *FlxG_mouse;
FlxKeyboard *FlxG_keys;
As3List *FlxG_gamepads;
FlxSound *FlxG_music;
As3List *FlxG_sounds;
bool FlxG__mute;
Number FlxG__volume = NAN;
FlxObject *FlxG_followTarget;
Point *FlxG_followLead;
Number FlxG_followLerp = NAN;
Point *FlxG_followMin;
Point *FlxG_followMax;
Point *FlxG__scrollTarget;
Point *FlxG_scroll;
BitmapData *FlxG_buffer;
Any FlxG__cache = {.tag = ANY_T_NULL};
Any FlxG__cacheReverse = {.tag = ANY_T_NULL};
FlxKong *FlxG_kong;
FlxPanel *FlxG_panel;
FlxQuake *FlxG_quake;
FlxFlash *FlxG_flash;
FlxFade *FlxG_fade;
bool FlxG_noPause = false;
bool FlxG_cheated = false;
Number FlxG__curSongVolume = 1;
bool FlxG_consoleEnabled = false;
Number FlxG__musicVolume = 1;
int32_t FlxG_MinX = 0;
int32_t FlxG_MinY = 0;
int32_t FlxG_MaxX = 0;
int32_t FlxG_MaxY = 0;

const As3Class FlxG_class = {
	"FlxG", NULL, (void *(*)(void))FlxG_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxG *FlxG_new(void)
{
	FlxG *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxG_class;
	FlxG_ctor(self);
	return self;
}

void FlxG_ctor(FlxG *self)
{
	/* super() */ (void)0;
}

void FlxG_log(Any param1)
{
	if ((FlxG__game != NULL) && (AS3_NN(FlxGame *, FlxG__game)->_console != NULL)) {
		FlxConsole_log((FlxConsole *)(AS3_NN(FlxGame *, FlxG__game)->_console), (any_is_null(param1) ? "ERROR: null object" : any_to_str(param1)));
	}
}

bool FlxG_get_pause(void)
{
	return FlxG__pause;
	return false;
}

void FlxG_set_pause(bool param1)
{
	bool _loc2_ = false;
	_loc2_ = FlxG__pause;
	FlxG__pause = param1;
	if (FlxG__pause != _loc2_) {
		if (FlxG__pause) {
			FlxGame_pauseGame((FlxGame *)FlxG__game);
			FlxG_pauseSounds();
		} else {
			FlxGame_unpauseGame((FlxGame *)FlxG__game);
			FlxG_playSounds();
		}
	}
}

uint32_t FlxG_get_framerate(void)
{
	return AS3_NN(FlxGame *, FlxG__game)->_framerate;
	return 0;
}

void FlxG_set_framerate(uint32_t param1)
{
	AS3_NN(FlxGame *, FlxG__game)->_framerate = param1;
	if (!(AS3_NN(FlxGame *, FlxG__game)->_paused) && (V_DisplayObject_get_stage(FlxG__game) != NULL)) {
		AS3_NN(Stage *, V_DisplayObject_get_stage(FlxG__game))->frameRate = (Number)(param1);
	}
}

uint32_t FlxG_get_frameratePaused(void)
{
	return AS3_NN(FlxGame *, FlxG__game)->_frameratePaused;
	return 0;
}

void FlxG_set_frameratePaused(uint32_t param1)
{
	AS3_NN(FlxGame *, FlxG__game)->_frameratePaused = param1;
	if (AS3_NN(FlxGame *, FlxG__game)->_paused && (V_DisplayObject_get_stage(FlxG__game) != NULL)) {
		AS3_NN(Stage *, V_DisplayObject_get_stage(FlxG__game))->frameRate = (Number)(param1);
	}
}

void FlxG_resetInput(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	FlxInput_reset((FlxInput *)FlxG_keys);
	FlxMouse_reset((FlxMouse *)FlxG_mouse);
	_loc1_ = 0;
	_loc2_ = AS3_NN(As3List *, FlxG_gamepads)->length;
	while (_loc1_ < _loc2_) {
		dyn_callv_site(&_dx1, NULL, (_t1 = FlxG_gamepads, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2))), "reset", 0, NULL);
	}
}

void FlxG_playMusic(const void *param1, Number param2, Number param3)
{
	if (FlxG_music == NULL) {
		FlxG_music = FlxSound_new();
	} else if (AS3_NN(FlxSound *, FlxG_music)->active) {
		FlxSound_stop((FlxSound *)FlxG_music);
	}
	FlxSound_loadEmbedded((FlxSound *)FlxG_music, param1, true);
	FlxG__curSongVolume = param2;
	FlxSound_set_volume(FlxG_music, (FlxG__musicVolume * FlxG__curSongVolume));
	AS3_NN(FlxSound *, FlxG_music)->survive = true;
	if (as3_truthy(param3)) {
		FlxSound_fadeIn((FlxSound *)FlxG_music, param3);
	}
	FlxSound_play((FlxSound *)FlxG_music);
}

FlxSound *FlxG_play(const void *param1, Number param2, bool param3)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	FlxSound *_loc6_ = NULL;
	As3List *_t1;
	uint32_t _t2;
	FlxSound *_t3;
	_loc4_ = 0;
	_loc5_ = AS3_NN(As3List *, FlxG_sounds)->length;
	while (_loc4_ < _loc5_) {
		if (!(AS3_NN(FlxSound *, (AS3_AS(any_to_inst(List_get(FlxG_sounds, (int32_t)(_loc4_))), FlxSound)))->active)) {
			break;
		}
		_loc4_++;
	}
	if (any_is_null(List_get(FlxG_sounds, (int32_t)(_loc4_)))) {
		_t1 = FlxG_sounds, _t2 = _loc4_, _t3 = FlxSound_new(), List_set(_t1, (int32_t)(_t2), any_obj(_t3));
	}
	_loc6_ = AS3_ITEM_TO(FlxSound *, List_get(FlxG_sounds, (int32_t)(_loc4_)), List_getObj(FlxG_sounds, (int32_t)(_loc4_)), &FlxSound_class);
	FlxSound_loadEmbedded((FlxSound *)_loc6_, param1, param3);
	FlxSound_set_volume(_loc6_, param2);
	FlxSound_play((FlxSound *)_loc6_);
	return _loc6_;
	return NULL;
}

FlxSound *FlxG_stream(const char *param1, Number param2, bool param3)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	FlxSound *_loc6_ = NULL;
	As3List *_t1;
	uint32_t _t2;
	FlxSound *_t3;
	_loc4_ = 0;
	_loc5_ = AS3_NN(As3List *, FlxG_sounds)->length;
	while (_loc4_ < _loc5_) {
		if (!(AS3_NN(FlxSound *, (AS3_AS(any_to_inst(List_get(FlxG_sounds, (int32_t)(_loc4_))), FlxSound)))->active)) {
			break;
		}
		_loc4_++;
	}
	if (any_is_null(List_get(FlxG_sounds, (int32_t)(_loc4_)))) {
		_t1 = FlxG_sounds, _t2 = _loc4_, _t3 = FlxSound_new(), List_set(_t1, (int32_t)(_t2), any_obj(_t3));
	}
	_loc6_ = AS3_ITEM_TO(FlxSound *, List_get(FlxG_sounds, (int32_t)(_loc4_)), List_getObj(FlxG_sounds, (int32_t)(_loc4_)), &FlxSound_class);
	FlxSound_loadStream((FlxSound *)_loc6_, param1, param3);
	FlxSound_set_volume(_loc6_, param2);
	FlxSound_play((FlxSound *)_loc6_);
	return _loc6_;
	return NULL;
}

bool FlxG_get_mute(void)
{
	return FlxG__mute;
	return false;
}

void FlxG_set_mute(bool param1)
{
	FlxG__mute = param1;
	FlxG_changeSounds();
}

uint32_t FlxG_getMuteValue(void)
{
	if (FlxG__mute) {
		return 0;
	}
	return 1;
	return 0;
}

Number FlxG_get_volume(void)
{
	return FlxG__volume;
	return NAN;
}

Number FlxG_get_musicVolume(void)
{
	return FlxG__musicVolume;
	return NAN;
}

void FlxG_set_volume(Number param1)
{
	FlxG__volume = param1;
	if (FlxG__volume < 0) {
		FlxG__volume = 0;
	} else if (FlxG__volume > 1) {
		FlxG__volume = 1;
	}
	FlxG_changeSounds();
}

void FlxG_set_musicVolume(Number param1)
{
	FlxG__musicVolume = param1;
	if (FlxG__musicVolume < 0) {
		FlxG__musicVolume = 0;
	} else if (FlxG__musicVolume > 1) {
		FlxG__musicVolume = 1;
	}
	if (FlxG_music != NULL) {
		FlxSound_set_volume(FlxG_music, (FlxG__musicVolume * FlxG__curSongVolume));
	}
	FlxG_changeSounds();
}

void FlxG_destroySounds(bool param1)
{
	FlxSound *_loc3_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc3_ = NULL;
	if (FlxG_sounds == NULL) {
		return;
	}
	if ((FlxG_music != NULL) && ((param1 || !(AS3_NN(FlxSound *, FlxG_music)->survive)))) {
		V_FlxObject_destroy(FlxG_music);
	}
	_loc2_ = 0;
	_loc4_ = AS3_NN(As3List *, FlxG_sounds)->length;
	while (_loc2_ < _loc4_) {
		_loc3_ = AS3_AS(any_to_inst((_t1 = FlxG_sounds, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxSound);
		if ((_loc3_ != NULL) && ((param1 || !(AS3_NN(FlxSound *, _loc3_)->survive)))) {
			V_FlxObject_destroy(_loc3_);
		}
	}
}

void FlxG_changeSounds(void)
{
	FlxSound *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc2_ = NULL;
	if ((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->active) {
		FlxSound_updateTransform((FlxSound *)FlxG_music);
	}
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, FlxG_sounds)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = FlxG_sounds, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxSound);
		if ((_loc2_ != NULL) && AS3_NN(FlxSound *, _loc2_)->active) {
			FlxSound_updateTransform((FlxSound *)_loc2_);
		}
	}
}

void FlxG_updateSounds(void)
{
	FlxSound *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc2_ = NULL;
	if ((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->active) {
		V_FlxObject_update(FlxG_music);
	}
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, FlxG_sounds)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = FlxG_sounds, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxSound);
		if ((_loc2_ != NULL) && AS3_NN(FlxSound *, _loc2_)->active) {
			V_FlxObject_update(_loc2_);
		}
	}
}

void FlxG_pauseSounds(void)
{
	FlxSound *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc2_ = NULL;
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, FlxG_sounds)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = FlxG_sounds, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxSound);
		if ((_loc2_ != NULL) && AS3_NN(FlxSound *, _loc2_)->active) {
			FlxSound_pause((FlxSound *)_loc2_);
		}
	}
}

void FlxG_playSounds(void)
{
	FlxSound *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	_loc2_ = NULL;
	if ((FlxG_music != NULL) && AS3_NN(FlxSound *, FlxG_music)->active) {
		FlxSound_play((FlxSound *)FlxG_music);
	}
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, FlxG_sounds)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = FlxG_sounds, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxSound);
		if ((_loc2_ != NULL) && AS3_NN(FlxSound *, _loc2_)->active) {
			FlxSound_play((FlxSound *)_loc2_);
		}
	}
}

bool FlxG_checkBitmapCache(const char *param1)
{
	return (!any_eq(dyn_index_in(NULL, FlxG__cache, any_str(param1)), ANY_UNDEF) && !any_is_null(dyn_index_in(NULL, FlxG__cache, any_str(param1))));
	return false;
}

BitmapData *FlxG_createBitmap(uint32_t param1, uint32_t param2, uint32_t param3, bool param4, const char *param5)
{
	uint32_t _loc7_ = 0;
	const char *_loc8_ = NULL;
	const char *_loc6_ = NULL;
	Any _t1;
	const char *_t2;
	BitmapData *_t3;
	_loc7_ = 0;
	_loc8_ = NULL;
	_loc6_ = param5;
	if (_loc6_ == NULL) {
		_loc6_ = AS3_CAT(as3_num_str(param1), "x", as3_num_str(param2), ":", as3_num_str(param3));
		if ((param4 && !any_eq(dyn_index_in(NULL, FlxG__cache, any_str(_loc6_)), ANY_UNDEF)) && !any_is_null(dyn_index_in(NULL, FlxG__cache, any_str(_loc6_)))) {
			_loc7_ = 0;
			do {
				_loc8_ = AS3_CAT(as3_str_or_empty(_loc6_), as3_num_str(_loc7_++));
			} while (!any_eq(dyn_index_in(NULL, FlxG__cache, any_str(_loc8_)), ANY_UNDEF) && !any_is_null(dyn_index_in(NULL, FlxG__cache, any_str(_loc8_))));
			_loc6_ = _loc8_;
		}
	}
	if (!(FlxG_checkBitmapCache(_loc6_))) {
		_t1 = FlxG__cache, _t2 = _loc6_, _t3 = BitmapData_new((int32_t)(param1), (int32_t)(param2), true, param3), dyn_index_set_in(NULL, _t1, any_str(_t2), any_obj(_t3));
	}
	return ((BitmapData *)any_to_obj(dyn_index_in(NULL, FlxG__cache, any_str(_loc6_))));
	return NULL;
}

BitmapData *FlxG_addBitmap(const void *param1, bool param2, bool param3, const char *param4)
{
	BitmapData *_loc8_ = NULL;
	uint32_t _loc9_ = 0;
	const char *_loc10_ = NULL;
	BitmapData *_loc11_ = NULL;
	Matrix *_loc12_ = NULL;
	bool _loc5_ = false;
	const char *_loc6_ = NULL;
	bool _loc7_ = false;
	Any _t1;
	const char *_t2;
	Any _t3;
	int32_t _t4;
	_loc8_ = NULL;
	_loc9_ = 0;
	_loc10_ = NULL;
	_loc11_ = NULL;
	_loc12_ = NULL;
	_loc5_ = false;
	_loc6_ = param4;
	if (_loc6_ == NULL) {
		_loc6_ = any_String(any_classref(param1));
		if (as3_streq(_loc6_, "[class SixMap3_Imgplayer]")) {
		}
		if ((param3 && !any_eq(dyn_index_in(NULL, FlxG__cache, any_str(_loc6_)), ANY_UNDEF)) && !any_is_null(dyn_index_in(NULL, FlxG__cache, any_str(_loc6_)))) {
			_loc9_ = 0;
			do {
				_loc10_ = AS3_CAT(as3_str_or_empty(_loc6_), as3_num_str(_loc9_++));
			} while (!any_eq(dyn_index_in(NULL, FlxG__cache, any_str(_loc10_)), ANY_UNDEF) && !any_is_null(dyn_index_in(NULL, FlxG__cache, any_str(_loc10_))));
			_loc6_ = _loc10_;
		}
	}
	_loc7_ = false;
	if (!(FlxG_checkBitmapCache(_loc6_))) {
		_t1 = FlxG__cache, _t2 = _loc6_, _t3 = dyn_get_site(&_dx2, NULL, as3_newv(param1, 0, NULL), "bitmapData"), dyn_index_set_in(NULL, _t1, any_str(_t2), _t3);
		if (param2) {
			_loc5_ = true;
		}
	} else {
		_loc7_ = true;
	}
	if (!_loc7_ || !param2) {
		_loc8_ = ((BitmapData *)any_to_obj(dyn_index_in(NULL, FlxG__cache, any_str(_loc6_))));
	}
	if (_loc7_ && param2) {
		_loc5_ = true;
	} else if ((!_loc5_ && param2) && (_t4 = _loc8_->width, any_eq(any_num(_t4), dyn_get_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, as3_newv(param1, 0, NULL), "bitmapData"), "width")))) {
		_loc5_ = true;
	}
	if (_loc5_) {
		if (!_loc7_) {
			_loc11_ = BitmapData_new(((int32_t)((uint32_t)_loc8_->width << (1 & 31))), _loc8_->height, true, 0);
			BitmapData_draw((BitmapData *)_loc11_, (const BitmapData *)_loc8_, NULL, NULL, NULL, NULL, false);
			_loc12_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
			Matrix_scale((Matrix *)_loc12_, (-1), 1);
			Matrix_translate((Matrix *)_loc12_, _loc11_->width, 0);
			BitmapData_draw((BitmapData *)_loc11_, (const BitmapData *)_loc8_, (const Matrix *)_loc12_, NULL, NULL, NULL, false);
			_loc8_ = _loc11_;
			dyn_index_set_in(NULL, FlxG__cacheReverse, any_str(_loc6_), any_obj(_loc11_));
		} else {
			_loc8_ = ((BitmapData *)any_to_obj(dyn_index_in(NULL, FlxG__cacheReverse, any_str(_loc6_))));
		}
	}
	return _loc8_;
	return NULL;
}

void FlxG_follow(FlxObject *param1, Number param2, bool param3)
{
	FlxG_followTarget = param1;
	FlxG_followLerp = param2;
	FlxG__scrollTarget->x = (((AS3_SAR((int32_t)(FlxG_width), 1)) - AS3_NN(FlxObject *, FlxG_followTarget)->x) - (AS3_SAR(AS3_INT(AS3_NN(FlxObject *, FlxG_followTarget)->width), 1)));
	FlxG__scrollTarget->y = (((AS3_SAR((int32_t)(FlxG_height), 1)) - AS3_NN(FlxObject *, FlxG_followTarget)->y) - (AS3_SAR(AS3_INT(AS3_NN(FlxObject *, FlxG_followTarget)->height), 1)));
	if (param3) {
		FlxG_scroll->x = FlxG__scrollTarget->x;
		FlxG_scroll->y = FlxG__scrollTarget->y;
	}
	FlxG_doFollow();
}

void FlxG_followAdjust(Number param1, Number param2)
{
	FlxG_followLead = Point_alloc(param1, param2);
}

void FlxG_followBounds(int32_t param1, int32_t param2, int32_t param3, int32_t param4, bool param5)
{
	FlxG_followMin = Point_alloc((-(Number)param1), (-(Number)param2));
	FlxG_followMax = Point_alloc(((-(Number)param3) + FlxG_width), ((-(Number)param4) + FlxG_height));
	if (FlxG_followMax->x > FlxG_followMin->x) {
		FlxG_followMax->x = FlxG_followMin->x;
	}
	if (FlxG_followMax->y > FlxG_followMin->y) {
		FlxG_followMax->y = FlxG_followMin->y;
	}
	if (param5) {
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_setWorldBounds(param1, param2, (Number)(((int64_t)param3 - param1)), (Number)(((int64_t)param4 - param2)), 3);
	}
	FlxG_MinX = param1;
	FlxG_MaxX = param3;
	FlxG_MinY = param2;
	FlxG_MaxY = param4;
	FlxG_doFollow();
}

Stage *FlxG_get_stage(void)
{
	if ((AS3_NN(FlxGame *, FlxG__game)->_state != NULL) && (V_DisplayObject_get_parent(AS3_NN(FlxGame *, FlxG__game)->_state) != NULL)) {
		return V_DisplayObject_get_stage(V_DisplayObject_get_parent(AS3_NN(FlxGame *, FlxG__game)->_state));
	}
	return NULL;
	return NULL;
}

FlxState *FlxG_get_state(void)
{
	return AS3_NN(FlxGame *, FlxG__game)->_state;
	return NULL;
}

void FlxG_set_state(FlxState *param1)
{
	FlxGame_switchState((FlxGame *)FlxG__game, param1);
}

void FlxG_unfollow(void)
{
	Point *_t1;
	Point *_t2;
	FlxG_followTarget = NULL;
	FlxG_followLead = NULL;
	FlxG_followLerp = 1;
	FlxG_followMin = NULL;
	FlxG_followMax = NULL;
	if (FlxG_scroll == NULL) {
		FlxG_scroll = Point_alloc(0, 0);
	} else {
		_t1 = FlxG_scroll, _t1->x = (FlxG_scroll->y = 0);
	}
	if (FlxG__scrollTarget == NULL) {
		FlxG__scrollTarget = Point_alloc(0, 0);
	} else {
		_t2 = FlxG__scrollTarget, _t2->x = (FlxG__scrollTarget->y = 0);
	}
}

void FlxG_setGameData(FlxGame *param1, uint32_t param2, uint32_t param3, uint32_t param4)
{
	As3List *_t1;
	FlxGamepad *_t2;
	As3List *_t3;
	FlxGamepad *_t4;
	As3List *_t5;
	FlxGamepad *_t6;
	As3List *_t7;
	FlxGamepad *_t8;
	const void *_t9;
	const void *_t10;
	FlxG__game = param1;
	FlxG__cache = any_obj(Dict_new());
	FlxG__cacheReverse = any_obj(Dict_new());
	FlxG_width = param2;
	FlxG_height = param3;
	FlxG__mute = false;
	FlxG__volume = 1;
	FlxG_sounds = List_new();
	FlxG_mouse = FlxMouse_new();
	FlxG_keys = FlxKeyboard_new();
	FlxG_gamepads = List_newLength(4);
	_t1 = FlxG_gamepads, _t2 = FlxGamepad_new(), List_set(_t1, 0, any_obj(_t2));
	_t3 = FlxG_gamepads, _t4 = FlxGamepad_new(), List_set(_t3, 1, any_obj(_t4));
	_t5 = FlxG_gamepads, _t6 = FlxGamepad_new(), List_set(_t5, 2, any_obj(_t6));
	_t7 = FlxG_gamepads, _t8 = FlxGamepad_new(), List_set(_t7, 3, any_obj(_t8));
	FlxG_scroll = NULL;
	FlxG__scrollTarget = NULL;
	FlxG_unfollow();
	_t9 = &FlxG_class, AS3_STORE_WB(As3List *, FlxG_levels, List_new());
	_t10 = &FlxG_class, AS3_STORE_WB(As3List *, FlxG_scores, List_new());
	FlxG_level = 0;
	FlxG_score = 0;
	FlxG_kong = NULL;
	FlxG_set_pause(false);
	FlxG_timeScale = 1;
	FlxG_set_framerate(60);
	FlxG_set_frameratePaused(24);
	FlxG_maxElapsed = 0.0333333;
	FlxG_elapsed = 0;
	FlxG_showBounds = false;
	FlxG_mobile = false;
	FlxG_panel = FlxPanel_new();
	FlxG_quake = FlxQuake_new(param4);
	FlxG_flash = FlxFlash_new();
	FlxG_fade = FlxFade_new();
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_setWorldBounds(0, 0, (Number)(FlxG_width), (Number)(FlxG_height), 3);
}

void FlxG_doFollow(void)
{
	if (FlxG_followTarget != NULL) {
		FlxG__scrollTarget->x = (((AS3_SAR((int32_t)(FlxG_width), 1)) - AS3_NN(FlxObject *, FlxG_followTarget)->x) - (AS3_SAR(AS3_INT(AS3_NN(FlxObject *, FlxG_followTarget)->width), 1)));
		FlxG__scrollTarget->y = (((AS3_SAR((int32_t)(FlxG_height), 1)) - AS3_NN(FlxObject *, FlxG_followTarget)->y) - (AS3_SAR(AS3_INT(AS3_NN(FlxObject *, FlxG_followTarget)->height), 1)));
		if ((FlxG_followLead != NULL) && as3_is((void *)FlxG_followTarget, &FlxSprite_class)) {
			FlxG__scrollTarget->x -= (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, (AS3_AS((void *)FlxG_followTarget, FlxSprite)))->velocity)->x * FlxG_followLead->x);
			FlxG__scrollTarget->y -= (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, (AS3_AS((void *)FlxG_followTarget, FlxSprite)))->velocity)->y * FlxG_followLead->y);
		}
		FlxG_scroll->x += ((((FlxG__scrollTarget->x - FlxG_scroll->x)) * FlxG_followLerp) * FlxG_elapsed);
		FlxG_scroll->y += ((((FlxG__scrollTarget->y - FlxG_scroll->y)) * FlxG_followLerp) * FlxG_elapsed);
		if (FlxG_followMin != NULL) {
			if (FlxG_scroll->x > FlxG_followMin->x) {
				FlxG_scroll->x = FlxG_followMin->x;
			}
			if (FlxG_scroll->y > FlxG_followMin->y) {
				FlxG_scroll->y = FlxG_followMin->y;
			}
		}
		if (FlxG_followMax != NULL) {
			if (FlxG_scroll->x < FlxG_followMax->x) {
				FlxG_scroll->x = FlxG_followMax->x;
			}
			if (FlxG_scroll->y < FlxG_followMax->y) {
				FlxG_scroll->y = FlxG_followMax->y;
			}
		}
	}
}

void FlxG_updateInput(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	As3List *_t1;
	uint32_t _t2;
	FlxInput_update((FlxInput *)FlxG_keys);
	FlxMouse_update((FlxMouse *)FlxG_mouse, AS3_INT(V_DisplayObject_get_mouseX(FlxG_get_state())), AS3_INT(V_DisplayObject_get_mouseY(FlxG_get_state())), FlxG_scroll->x, FlxG_scroll->y);
	_loc1_ = 0;
	_loc2_ = AS3_NN(As3List *, FlxG_gamepads)->length;
	while (_loc1_ < _loc2_) {
		dyn_callv_site(&_dx5, NULL, (_t1 = FlxG_gamepads, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2))), "update", 0, NULL);
	}
}

void FlxG_static_init(void)
{
}
