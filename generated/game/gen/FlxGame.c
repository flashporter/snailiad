/* org/flixel/FlxGame.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

static Number FlxGame__DisplayObject_get_x(void *self);
static Number FlxGame__DisplayObject_get_y(void *self);
static Number FlxGame__DisplayObject_get_z(void *self);
static Number FlxGame__DisplayObject_get_rotationX(void *self);
static Number FlxGame__DisplayObject_get_rotationY(void *self);
static Number FlxGame__DisplayObject_get_rotationZ(void *self);
static Number FlxGame__DisplayObject_get_scaleX(void *self);
static Number FlxGame__DisplayObject_get_scaleY(void *self);
static Number FlxGame__DisplayObject_get_scaleZ(void *self);
static bool FlxGame__DisplayObject_get_visible(void *self);
static const char *FlxGame__DisplayObject_get_blendMode(void *self);
static bool FlxGame__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *FlxGame__DisplayObject_get_scrollRect(void *self);

static const GameVT FlxGame_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.DisplayObject_get_alpha = (void *)DisplayObject_get_alpha,
	.DisplayObject_set_alpha = (void *)DisplayObject_set_alpha,
	.DisplayObject_set_cacheAsBitmap = (void *)DisplayObject_set_cacheAsBitmap,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_dropPictures = (void *)DisplayObject_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.DisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.DisplayObject_get_filters = (void *)DisplayObject_get_filters,
	.DisplayObject_set_filters = (void *)DisplayObject_set_filters,
	.DisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.DisplayObjectContainer_get_numChildren = (void *)DisplayObjectContainer_get_numChildren,
	.EventDispatcher_nativeHears = (void *)DisplayObjectContainer_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.DisplayObjectContainer_getObjectsUnderPoint = (void *)DisplayObjectContainer_getObjectsUnderPoint,
	.DisplayObjectContainer_addChild = (void *)DisplayObjectContainer_addChild,
	.DisplayObjectContainer_addChildAt = (void *)DisplayObjectContainer_addChildAt,
	.DisplayObjectContainer_removeChild = (void *)DisplayObjectContainer_removeChild,
	.DisplayObjectContainer_removeChildAt = (void *)DisplayObjectContainer_removeChildAt,
	.DisplayObjectContainer_getChildAt = (void *)DisplayObjectContainer_getChildAt,
	.DisplayObjectContainer_getChildByName = (void *)DisplayObjectContainer_getChildByName,
	.DisplayObjectContainer_getChildIndex = (void *)DisplayObjectContainer_getChildIndex,
	.DisplayObjectContainer_setChildIndex = (void *)DisplayObjectContainer_setChildIndex,
	.DisplayObjectContainer_swapChildrenAt = (void *)DisplayObjectContainer_swapChildrenAt,
	.DisplayObjectContainer_swapChildren = (void *)DisplayObjectContainer_swapChildren,
	.DisplayObjectContainer_contains = (void *)DisplayObjectContainer_contains,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.Sprite_stopDrag = (void *)Sprite_stopDrag,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)FlxGame__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlxGame__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlxGame__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlxGame__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlxGame__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlxGame__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlxGame__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlxGame__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlxGame__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)FlxGame__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)FlxGame__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)FlxGame__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)FlxGame__DisplayObject_get_scrollRect,
};
static const As3GcRef FlxGame_gcRefs[] = {
	{(uint16_t)offsetof(FlxGame, _listeners), 1},
	{(uint16_t)offsetof(FlxGame, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxGame, name), 0},
	{(uint16_t)offsetof(FlxGame, _mask), 0},
	{(uint16_t)offsetof(FlxGame, _maskOwner), 0},
	{(uint16_t)offsetof(FlxGame, _parent), 0},
	{(uint16_t)offsetof(FlxGame, loadedBy), 0},
	{(uint16_t)offsetof(FlxGame, blendMode), 0},
	{(uint16_t)offsetof(FlxGame, ownFilters), 0},
	{(uint16_t)offsetof(FlxGame, scrollRect), 0},
	{(uint16_t)offsetof(FlxGame, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxGame, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxGame, scale9Grid), 0},
	{(uint16_t)offsetof(FlxGame, _clipBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxGame, _cacheBd), 0},
	{(uint16_t)offsetof(FlxGame, _ct), 0},
	{(uint16_t)offsetof(FlxGame, _hitBox), 0},
	{(uint16_t)offsetof(FlxGame, holder), 0},
	{(uint16_t)offsetof(FlxGame, focusRect), 1},
	{(uint16_t)offsetof(FlxGame, contextMenu), 1},
	{(uint16_t)offsetof(FlxGame, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxGame, _children), 0},
	{(uint16_t)offsetof(FlxGame, _outline), 0},
	{(uint16_t)offsetof(FlxGame, _still), 0},
	{(uint16_t)offsetof(FlxGame, hitArea), 0},
	{(uint16_t)offsetof(FlxGame, _soundTransform), 0},
	{(uint16_t)offsetof(FlxGame, _graphics), 0},
	{(uint16_t)offsetof(FlxGame, _dropTarget), 0},
	{(uint16_t)offsetof(FlxGame, junk), 0},
	{(uint16_t)offsetof(FlxGame, pause), 0},
	{(uint16_t)offsetof(FlxGame, _iState), 0},
	{(uint16_t)offsetof(FlxGame, _state), 0},
	{(uint16_t)offsetof(FlxGame, _screen), 0},
	{(uint16_t)offsetof(FlxGame, _buffer), 0},
	{(uint16_t)offsetof(FlxGame, _frame), 0},
	{(uint16_t)offsetof(FlxGame, _zeroPoint), 0},
	{(uint16_t)offsetof(FlxGame, _soundTray), 0},
	{(uint16_t)offsetof(FlxGame, _soundTrayBars), 0},
	{(uint16_t)offsetof(FlxGame, _console), 0},
};
const As3Class FlxGame_class = {
	"FlxGame", &Sprite_class, NULL,
	.gvt = &FlxGame_gvt,
	.gcRefs = FlxGame_gcRefs,
	.gcRefCount = 42,
	.qualified = "org.flixel::FlxGame",
};

FlxGame *FlxGame_new(uint32_t param1, uint32_t param2, const void *param3, uint32_t param4)
{
	if (!FlxGame_inited)
		FlxGame_static_init();
	FlxGame *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGame_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	self->_elapsed = NAN;
	self->_soundTrayTimer = NAN;
	FlxGame_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxGame_ctor(FlxGame *self, uint32_t param1, uint32_t param2, const void *param3, uint32_t param4)
{
	FlxGame *_t1;
	FlxGame *_t2;
	SUPER(Sprite_ctor((Sprite *)self));
	Mouse_hide();
	self->_zoom = param4;
	FlxState_bgColor = 4278190080u;
	FlxG_setGameData(self, param1, param2, param4);
	self->_elapsed = 0;
	self->_total = 0;
	_t1 = self, AS3_STORE_FIELD(FlxGroup *, AS3_NN(FlxGame *, _t1), AS3_NN(FlxGame *, _t1)->pause, (FlxGroup *)FlxPause_new());
	AS3_STORE_FIELD(FlxState *, self, self->_state, NULL);
	AS3_STORE_FIELD(const void *, self, self->_iState, param3);
	_t2 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxGame *, _t2), AS3_NN(FlxGame *, _t2)->_zeroPoint, Point_alloc(0, 0));
	self->useDefaultHotKeys = true;
	AS3_STORE_FIELD(const void *, self, self->_frame, NULL);
	self->_gameXOffset = 0;
	self->_gameYOffset = 0;
	self->_paused = false;
	self->_created = false;
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxGame_create), false, 0, false);
}

FlxGame *FlxGame_addFrame(FlxGame *self, const void *param1, uint32_t param2, uint32_t param3)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const void *, self, self->_frame, param1);
	self->_gameXOffset = (int32_t)(param2);
	self->_gameYOffset = (int32_t)(param3);
	return self;
	return NULL;
}

void FlxGame_showSoundTray(FlxGame *self, bool param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	self->_soundTrayTimer = 1;
	as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->y, offsetof(Sprite, y), ((Number)self->_gameYOffset * self->_zoom));
	as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), true);
	_loc2_ = AS3_UINT(Math_round((FlxG_get_volume() * 10)));
	if (FlxG_get_mute()) {
		_loc2_ = 0;
	}
	_loc3_ = 0;
	while (_loc3_ < List_length(AS3_NN(As3List *, self->_soundTrayBars))) {
		if (_loc3_ < _loc2_) {
			dyn_set_site(&_dx1, NULL, List_getU(self->_soundTrayBars, _loc3_), "alpha", any_num(1));
		} else {
			dyn_set_site(&_dx2, NULL, List_getU(self->_soundTrayBars, _loc3_), "alpha", any_num(0.5));
		}
		_loc3_++;
	}
}

void FlxGame_switchState(FlxGame *self, FlxState *param1)
{
	FlxState *_t1;
	AS3_SELF(self);
	FlxPanel_hide((FlxPanel *)FlxG_panel);
	FlxG_unfollow();
	FlxG_resetInput();
	FlxG_destroySounds(false);
	FlxFlash_stop((FlxFlash *)FlxG_flash);
	FlxFade_stop((FlxFade *)FlxG_fade);
	FlxQuake_stop((FlxQuake *)FlxG_quake);
	as3_shown_num(&AS3_NN(Sprite *, self->_screen)->x, offsetof(Sprite, x), 0);
	as3_shown_num(&AS3_NN(Sprite *, self->_screen)->y, offsetof(Sprite, y), 0);
	V_DisplayObjectContainer_addChild(self->_screen, (DisplayObject *)param1);
	if (self->_state != NULL) {
		V_FlxState_destroy(self->_state);
		V_DisplayObjectContainer_swapChildren(self->_screen, (DisplayObject *)param1, (DisplayObject *)self->_state);
		V_DisplayObjectContainer_removeChild(self->_screen, (DisplayObject *)self->_state);
	}
	AS3_STORE_FIELD(FlxState *, self, self->_state, param1);
	_t1 = self->_state, as3_shown_num(&AS3_NN(FlxState *, _t1)->scaleX, offsetof(FlxState, scaleX), (as3_shown_num(&AS3_NN(FlxState *, self->_state)->scaleY, offsetof(FlxState, scaleY), (Number)(self->_zoom))));
	V_FlxState_create(self->_state);
}

void FlxGame_onKeyUp(FlxGame *self, KeyboardEvent *param1)
{
	int32_t _loc4_ = 0;
	const char *_loc5_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc5_ = NULL;
	if (FlxG_consoleEnabled) {
		if (((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)192) || ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)220)) {
			FlxConsole_toggle((FlxConsole *)self->_console);
			return;
		}
	}
	if (!FlxG_mobile && self->useDefaultHotKeys) {
		_loc4_ = (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode);
		_loc5_ = as3_fromCharCode((int32_t)(AS3_NN(KeyboardEvent *, param1)->charCode));
		switch (_loc4_) {
		case 48:
		case 96:
			FlxG_set_mute(!(FlxG_get_mute()));
			FlxGame_showSoundTray((FlxGame *)self, false);
			return;
		case 109:
		case 189:
			FlxG_set_mute(false);
			FlxG_set_volume((FlxG_get_volume() - 0.1));
			FlxGame_showSoundTray((FlxGame *)self, false);
			return;
		case 107:
		case 187:
			FlxG_set_mute(false);
			FlxG_set_volume((FlxG_get_volume() + 0.1));
			FlxGame_showSoundTray((FlxGame *)self, false);
			return;
		case 80:
			FlxG_set_pause(!(FlxG_get_pause()));
			;
		}
	}
	FlxInput_handleKeyUp((FlxInput *)FlxG_keys, param1);
	_loc2_ = 0;
	_loc3_ = List_length(AS3_NN(As3List *, FlxG_gamepads));
	while (_loc2_ < _loc3_) {
		dyn_callv_site(&_dx3, NULL, (_t1 = FlxG_gamepads, _t2 = _loc2_++, List_getU(_t1, _t2)), "handleKeyUp", 1, (Any[]){any_obj(param1)});
	}
}

void FlxGame_onKeyDown(FlxGame *self, KeyboardEvent *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	FlxInput_handleKeyDown((FlxInput *)FlxG_keys, param1);
	_loc2_ = 0;
	_loc3_ = List_length(AS3_NN(As3List *, FlxG_gamepads));
	while (_loc2_ < _loc3_) {
		dyn_callv_site(&_dx4, NULL, (_t1 = FlxG_gamepads, _t2 = _loc2_++, List_getU(_t1, _t2)), "handleKeyDown", 1, (Any[]){any_obj(param1)});
	}
}

void FlxGame_onFocus(FlxGame *self, Event *param1)
{
	AS3_SELF(self);
	if (FlxG_get_pause()) {
		FlxMouse_hide((FlxMouse *)FlxG_mouse);
		FlxG_set_pause(false);
	}
}

void FlxGame_onFocusLost(FlxGame *self, Event *param1)
{
	AS3_SELF(self);
	if (FlxG_noPause) {
		return;
	}
	FlxMouse_show((FlxMouse *)FlxG_mouse, NULL, 0, 0);
	FlxG_set_pause(true);
}

void FlxGame_unpauseGame(FlxGame *self)
{
	AS3_SELF(self);
	if (!(AS3_NN(FlxPanel *, FlxG_panel)->visible)) {
		Mouse_hide();
	}
	FlxG_resetInput();
	self->_paused = false;
	AS3_NN(Stage *, V_DisplayObject_get_stage(self))->frameRate = (Number)(self->_framerate);
}

void FlxGame_pauseGame(FlxGame *self)
{
	AS3_SELF(self);
	if ((self->x != 0) || (self->y != 0)) {
		as3_shown_num(&self->x, offsetof(FlxGame, x), 0);
		as3_shown_num(&self->y, offsetof(FlxGame, y), 0);
	}
	Mouse_show();
	self->_paused = true;
	AS3_NN(Stage *, V_DisplayObject_get_stage(self))->frameRate = (Number)(self->_frameratePaused);
}

void FlxGame_update(FlxGame *self, Event *param1)
{
	uint32_t _loc3_ = 0;
	FlxSave *_loc4_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc2_ = AS3_UINT(as3_getTimer());
	_loc5_ = (uint32_t)(((int64_t)_loc2_ - self->_total));
	self->_elapsed = ((Number)_loc5_ / 1000);
	FlxMonitor_add((FlxMonitor *)(AS3_NN(FlxConsole *, self->_console)->mtrTotal), (Number)(_loc5_));
	self->_total = _loc2_;
	FlxG_elapsed = self->_elapsed;
	if (FlxG_elapsed > FlxG_maxElapsed) {
		FlxG_elapsed = FlxG_maxElapsed;
	}
	FlxG_elapsed *= FlxG_timeScale;
	if (self->_soundTray != NULL) {
		if (self->_soundTrayTimer > 0) {
			self->_soundTrayTimer -= self->_elapsed;
		} else if (AS3_NN(Sprite *, self->_soundTray)->y > (-(V_DisplayObject_get_height(self->_soundTray)))) {
			as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->y, offsetof(Sprite, y), (AS3_NN(Sprite *, self->_soundTray)->y - ((self->_elapsed * FlxG_height) * 2)));
			if (AS3_NN(Sprite *, self->_soundTray)->y <= (-(V_DisplayObject_get_height(self->_soundTray)))) {
				as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), false);
			}
		}
	}
	V_FlxObject_update(FlxG_panel);
	if (AS3_NN(FlxConsole *, self->_console)->visible) {
		FlxConsole_update((FlxConsole *)self->_console);
	}
	FlxG_updateInput();
	FlxG_updateSounds();
	if (self->_paused) {
		V_FlxObject_update(self->pause);
	} else {
		FlxG_doFollow();
		V_FlxState_update(self->_state);
		if (AS3_NN(FlxFlash *, FlxG_flash)->exists) {
			V_FlxObject_update(FlxG_flash);
		}
		if (AS3_NN(FlxFade *, FlxG_fade)->exists) {
			V_FlxObject_update(FlxG_fade);
		}
		FlxQuake_update((FlxQuake *)FlxG_quake);
		as3_shown_num(&AS3_NN(Sprite *, self->_screen)->x, offsetof(Sprite, x), AS3_NN(FlxQuake *, FlxG_quake)->x);
		as3_shown_num(&AS3_NN(Sprite *, self->_screen)->y, offsetof(Sprite, y), AS3_NN(FlxQuake *, FlxG_quake)->y);
	}
	_loc6_ = AS3_UINT(as3_getTimer());
	FlxMonitor_add((FlxMonitor *)(AS3_NN(FlxConsole *, self->_console)->mtrUpdate), (Number)(((int64_t)_loc6_ - _loc2_)));
	BitmapData_lock((BitmapData *)FlxG_buffer);
	FlxState_preProcess((FlxState *)self->_state);
	FlxState_render((FlxState *)self->_state);
	if (AS3_NN(FlxFlash *, FlxG_flash)->exists) {
		V_FlxObject_render(FlxG_flash);
	}
	if (AS3_NN(FlxFade *, FlxG_fade)->exists) {
		V_FlxObject_render(FlxG_fade);
	}
	if (AS3_NN(FlxPanel *, FlxG_panel)->visible) {
		V_FlxObject_render(FlxG_panel);
	}
	if (AS3_NN(FlxMouse *, FlxG_mouse)->cursor != NULL) {
		if (AS3_NN(FlxSprite *, AS3_NN(FlxMouse *, FlxG_mouse)->cursor)->active) {
			V_FlxObject_update(AS3_NN(FlxMouse *, FlxG_mouse)->cursor);
		}
		if (AS3_NN(FlxSprite *, AS3_NN(FlxMouse *, FlxG_mouse)->cursor)->visible) {
			V_FlxObject_render(AS3_NN(FlxMouse *, FlxG_mouse)->cursor);
		}
	}
	FlxState_postProcess((FlxState *)self->_state);
	if (self->_paused) {
		V_FlxObject_render(self->pause);
	}
	BitmapData_unlock((BitmapData *)FlxG_buffer, NULL);
	FlxMonitor_add((FlxMonitor *)(AS3_NN(FlxConsole *, self->_console)->mtrRender), (Number)(((int64_t)(as3_getTimer()) - _loc6_)));
	AS3_NN(FlxMouse *, FlxG_mouse)->wheel = 0;
}

void FlxGame_create(FlxGame *self, Event *param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	FlxSave *_loc4_ = NULL;
	TextField *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	Bitmap *_loc9_ = NULL;
	Bitmap *_loc5_ = NULL;
	FlxGame *_t1;
	Bitmap *_t2;
	FlxGame *_t3;
	FlxGame *_t4;
	TextField *_t5;
	TextFormat *_t6;
	FlxGame *_t7;
	int32_t _t8;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc6_ = NULL;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = NULL;
	if (DisplayObject_get_root((DisplayObject *)self) == NULL) {
		return;
	}
	AS3_STORE_WB(const char *, AS3_NN(Stage *, V_DisplayObject_get_stage(self))->scaleMode, StageScaleMode_NO_SCALE);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, V_DisplayObject_get_stage(self))->align, StageAlign_TOP_LEFT);
	AS3_NN(Stage *, V_DisplayObject_get_stage(self))->frameRate = (Number)(self->_framerate);
	_t1 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxGame *, _t1), AS3_NN(FlxGame *, _t1)->_screen, Sprite_new());
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)self->_screen);
	_loc5_ = Bitmap_new(BitmapData_new((int32_t)(FlxG_width), (int32_t)(FlxG_height), true, FlxState_bgColor), "auto", false);
	as3_shown_num(&AS3_NN(Bitmap *, _loc5_)->x, offsetof(Bitmap, x), self->_gameXOffset);
	as3_shown_num(&AS3_NN(Bitmap *, _loc5_)->y, offsetof(Bitmap, y), self->_gameYOffset);
	_t2 = _loc5_, as3_shown_num(&AS3_NN(Bitmap *, _t2)->scaleX, offsetof(Bitmap, scaleX), (as3_shown_num(&AS3_NN(Bitmap *, _loc5_)->scaleY, offsetof(Bitmap, scaleY), (Number)(self->_zoom))));
	V_DisplayObjectContainer_addChild(self->_screen, (DisplayObject *)_loc5_);
	FlxG_buffer = Bitmap_get_bitmapData(_loc5_);
	_t3 = self, AS3_STORE_FIELD(FlxConsole *, AS3_NN(FlxGame *, _t3), AS3_NN(FlxGame *, _t3)->_console, FlxConsole_new(AS3_UINT(self->_gameXOffset), AS3_UINT(self->_gameYOffset), self->_zoom));
	if (!FlxG_mobile) {
		V_DisplayObjectContainer_addChild(self, (DisplayObject *)self->_console);
	}
	V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), MouseEvent_MOUSE_DOWN, any_fn(FlxG_mouse, (void *)FlxMouse_handleMouseDown), false, 0, false);
	V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), MouseEvent_MOUSE_UP, any_fn(FlxG_mouse, (void *)FlxMouse_handleMouseUp), false, 0, false);
	V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), KeyboardEvent_KEY_DOWN, any_fn(self, (void *)FlxGame_onKeyDown), false, 0, false);
	V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), KeyboardEvent_KEY_UP, any_fn(self, (void *)FlxGame_onKeyUp), false, 0, false);
	if (!FlxG_mobile) {
		V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), MouseEvent_MOUSE_OUT, any_fn(FlxG_mouse, (void *)FlxMouse_handleMouseOut), false, 0, false);
		V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), MouseEvent_MOUSE_OVER, any_fn(FlxG_mouse, (void *)FlxMouse_handleMouseOver), false, 0, false);
		V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), MouseEvent_MOUSE_WHEEL, any_fn(FlxG_mouse, (void *)FlxMouse_handleMouseWheel), false, 0, false);
		V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), Event_DEACTIVATE, any_fn(self, (void *)FlxGame_onFocusLost), false, 0, false);
		V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), Event_ACTIVATE, any_fn(self, (void *)FlxGame_onFocus), false, 0, false);
		_t4 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlxGame *, _t4), AS3_NN(FlxGame *, _t4)->_soundTray, Sprite_new());
		as3_shown_bool(&AS3_NN(Sprite *, self->_soundTray)->visible, offsetof(Sprite, visible), false);
		as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->scaleX, offsetof(Sprite, scaleX), 2);
		as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->scaleY, offsetof(Sprite, scaleY), 2);
		_loc5_ = Bitmap_new(BitmapData_new(80, 30, true, 2130706432), "auto", false);
		as3_shown_num(&AS3_NN(Sprite *, self->_soundTray)->x, offsetof(Sprite, x), ((((self->_gameXOffset + ((Number)FlxG_width / 2))) * self->_zoom) - (((Number)(V_DisplayObject_get_width(_loc5_)) / 2) * AS3_NN(Sprite *, self->_soundTray)->scaleX)));
		V_DisplayObjectContainer_addChild(self->_soundTray, (DisplayObject *)_loc5_);
		_loc6_ = TextField_new();
		V_DisplayObject_set_width(_loc6_, V_DisplayObject_get_width(_loc5_));
		V_DisplayObject_set_height(_loc6_, V_DisplayObject_get_height(_loc5_));
		TextField_set_multiline(_loc6_, true);
		TextField_set_wordWrap(_loc6_, true);
		AS3_NN(TextField *, _loc6_)->selectable = false;
		AS3_NN(TextField *, _loc6_)->embedFonts = true;
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc6_), AS3_NN(TextField *, _loc6_)->antiAliasType, AntiAliasType_NORMAL);
		AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc6_), AS3_NN(TextField *, _loc6_)->gridFitType, GridFitType_PIXEL);
		_t5 = _loc6_, TextField_set_defaultTextFormat(_t5, (_t6 = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
		V_DisplayObjectContainer_addChild(self->_soundTray, (DisplayObject *)_loc6_);
		V_TextField_set_text(_loc6_, "VOLUME");
		as3_shown_num(&AS3_NN(TextField *, _loc6_)->y, offsetof(TextField, y), 16);
		_loc7_ = 10;
		_loc8_ = 14;
		_t7 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGame *, _t7), AS3_NN(FlxGame *, _t7)->_soundTrayBars, List_new());
		_loc2_ = 0;
		while ((int64_t)_loc2_ < (int64_t)10) {
			_loc5_ = Bitmap_new((_t8 = (int32_t)(++_loc2_), BitmapData_new(4, _t8, false, 16777215)), "auto", false);
			as3_shown_num(&AS3_NN(Bitmap *, _loc5_)->x, offsetof(Bitmap, x), (Number)(_loc7_));
			as3_shown_num(&AS3_NN(Bitmap *, _loc5_)->y, offsetof(Bitmap, y), (Number)(_loc8_));
			List_push(AS3_NN(As3List *, self->_soundTrayBars), any_obj(V_DisplayObjectContainer_addChild(self->_soundTray, (DisplayObject *)_loc5_)));
			_loc7_ = (uint32_t)(((int64_t)_loc7_ + 6));
			_loc8_--;
		}
		V_DisplayObjectContainer_addChild(self, (DisplayObject *)self->_soundTray);
		_loc4_ = FlxSave_new();
		if (FlxSave_bind((FlxSave *)_loc4_, "flixel") && !any_is_null(dyn_get_site(&_dx5, NULL, AS3_NN(FlxSave *, _loc4_)->data, "sound"))) {
		}
	}
	if (self->_frame != NULL) {
		_loc9_ = AS3_ANY_TO(Bitmap *, as3_newv(self->_frame, 0, NULL), &Bitmap_class);
		as3_shown_num(&AS3_NN(Bitmap *, _loc9_)->scaleX, offsetof(Bitmap, scaleX), (Number)(self->_zoom));
		as3_shown_num(&AS3_NN(Bitmap *, _loc9_)->scaleY, offsetof(Bitmap, scaleY), (Number)(self->_zoom));
		V_DisplayObjectContainer_addChild(self, (DisplayObject *)_loc9_);
	}
	FlxGame_switchState((FlxGame *)self, AS3_ANY_TO(FlxState *, as3_newv(self->_iState, 0, NULL), &FlxState_class));
	FlxSprite_unsafeBind((FlxSprite *)FlxState_screen, FlxG_buffer);
	V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxGame_create), false);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxGame_update), false, 0, false);
}

bool FlxGame_inited;
void FlxGame_static_init(void)
{
	if (FlxGame_inited)
		return;
	FlxGame_inited = true;
	Sprite_static_init();
}

static Number FlxGame__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxGame__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlxGame__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlxGame__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlxGame__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlxGame__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlxGame__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxGame__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlxGame__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool FlxGame__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *FlxGame__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool FlxGame__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *FlxGame__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
