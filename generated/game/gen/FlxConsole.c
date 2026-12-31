/* org/flixel/data/FlxConsole.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number FlxConsole__DisplayObject_get_x(void *self);
static Number FlxConsole__DisplayObject_get_y(void *self);
static Number FlxConsole__DisplayObject_get_z(void *self);
static Number FlxConsole__DisplayObject_get_rotationX(void *self);
static Number FlxConsole__DisplayObject_get_rotationY(void *self);
static Number FlxConsole__DisplayObject_get_rotationZ(void *self);
static Number FlxConsole__DisplayObject_get_scaleX(void *self);
static Number FlxConsole__DisplayObject_get_scaleY(void *self);
static Number FlxConsole__DisplayObject_get_scaleZ(void *self);
static bool FlxConsole__DisplayObject_get_visible(void *self);
static const char *FlxConsole__DisplayObject_get_blendMode(void *self);
static bool FlxConsole__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *FlxConsole__DisplayObject_get_scrollRect(void *self);

static const GameVT FlxConsole_gvt = {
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
	.DisplayObject_get_x = (void *)FlxConsole__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlxConsole__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlxConsole__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlxConsole__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlxConsole__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlxConsole__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlxConsole__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlxConsole__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlxConsole__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)FlxConsole__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)FlxConsole__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)FlxConsole__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)FlxConsole__DisplayObject_get_scrollRect,
};
static const As3GcRef FlxConsole_gcRefs[] = {
	{(uint16_t)offsetof(FlxConsole, _listeners), 1},
	{(uint16_t)offsetof(FlxConsole, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxConsole, name), 0},
	{(uint16_t)offsetof(FlxConsole, _mask), 0},
	{(uint16_t)offsetof(FlxConsole, _maskOwner), 0},
	{(uint16_t)offsetof(FlxConsole, _parent), 0},
	{(uint16_t)offsetof(FlxConsole, loadedBy), 0},
	{(uint16_t)offsetof(FlxConsole, blendMode), 0},
	{(uint16_t)offsetof(FlxConsole, ownFilters), 0},
	{(uint16_t)offsetof(FlxConsole, scrollRect), 0},
	{(uint16_t)offsetof(FlxConsole, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxConsole, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxConsole, scale9Grid), 0},
	{(uint16_t)offsetof(FlxConsole, _clipBd), 0},
	{(uint16_t)offsetof(FlxConsole, _filterBd), 0},
	{(uint16_t)offsetof(FlxConsole, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlxConsole, _filterLocBd), 0},
	{(uint16_t)offsetof(FlxConsole, _cacheBd), 0},
	{(uint16_t)offsetof(FlxConsole, _ct), 0},
	{(uint16_t)offsetof(FlxConsole, _hitBox), 0},
	{(uint16_t)offsetof(FlxConsole, holder), 0},
	{(uint16_t)offsetof(FlxConsole, focusRect), 1},
	{(uint16_t)offsetof(FlxConsole, contextMenu), 1},
	{(uint16_t)offsetof(FlxConsole, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlxConsole, _children), 0},
	{(uint16_t)offsetof(FlxConsole, _outline), 0},
	{(uint16_t)offsetof(FlxConsole, _still), 0},
	{(uint16_t)offsetof(FlxConsole, hitArea), 0},
	{(uint16_t)offsetof(FlxConsole, _soundTransform), 0},
	{(uint16_t)offsetof(FlxConsole, _graphics), 0},
	{(uint16_t)offsetof(FlxConsole, _dropTarget), 0},
	{(uint16_t)offsetof(FlxConsole, mtrUpdate), 0},
	{(uint16_t)offsetof(FlxConsole, mtrRender), 0},
	{(uint16_t)offsetof(FlxConsole, mtrTotal), 0},
	{(uint16_t)offsetof(FlxConsole, _console), 0},
	{(uint16_t)offsetof(FlxConsole, _text), 0},
	{(uint16_t)offsetof(FlxConsole, _fpsDisplay), 0},
	{(uint16_t)offsetof(FlxConsole, _extraDisplay), 0},
	{(uint16_t)offsetof(FlxConsole, _lines), 0},
};
const As3Class FlxConsole_class = {
	"FlxConsole", &Sprite_class, NULL,
	.gvt = &FlxConsole_gvt,
	.gcRefs = FlxConsole_gcRefs,
	.gcRefCount = 39,
	.qualified = "org.flixel.data::FlxConsole",
};

FlxConsole *FlxConsole_new(uint32_t param1, uint32_t param2, uint32_t param3)
{
	if (!FlxConsole_inited)
		FlxConsole_static_init();
	FlxConsole *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxConsole_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->MAX_CONSOLE_LINES = 256;
	self->_Y = NAN;
	self->_YT = NAN;
	FlxConsole_ctor(self, param1, param2, param3);
	return self;
}

void FlxConsole_ctor(FlxConsole *self, uint32_t param1, uint32_t param2, uint32_t param3)
{
	Bitmap *_loc4_ = NULL;
	FlxConsole *_t1;
	FlxConsole *_t2;
	FlxConsole *_t3;
	FlxConsole *_t4;
	FlxConsole *_t5;
	FlxConsole *_t6;
	TextField *_t7;
	TextFormat *_t8;
	FlxConsole *_t9;
	TextField *_t10;
	TextFormat *_t11;
	FlxConsole *_t12;
	TextField *_t13;
	TextFormat *_t14;
	FlxConsole *_t15;
	SUPER(Sprite_ctor((Sprite *)self));
	as3_shown_bool(&self->visible, offsetof(FlxConsole, visible), false);
	as3_shown_num(&self->x, offsetof(FlxConsole, x), ((Number)param1 * param3));
	self->_by = AS3_INT(((Number)param2 * param3));
	self->_byt = AS3_INT((self->_by - ((Number)FlxG_height * param3)));
	_t1 = self, AS3_NN(FlxConsole *, _t1)->_YT = ((_t2 = self, AS3_NN(FlxConsole *, _t2)->_Y = (as3_shown_num(&self->y, offsetof(FlxConsole, y), self->_byt))));
	_loc4_ = Bitmap_new(BitmapData_new(AS3_INT(((Number)FlxG_width * param3)), AS3_INT(((Number)FlxG_height * param3)), true, 2130706432), "auto", false);
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)_loc4_);
	_t3 = self, AS3_STORE_FIELD(FlxMonitor *, AS3_NN(FlxConsole *, _t3), AS3_NN(FlxConsole *, _t3)->mtrUpdate, FlxMonitor_new(16, 0));
	_t4 = self, AS3_STORE_FIELD(FlxMonitor *, AS3_NN(FlxConsole *, _t4), AS3_NN(FlxConsole *, _t4)->mtrRender, FlxMonitor_new(16, 0));
	_t5 = self, AS3_STORE_FIELD(FlxMonitor *, AS3_NN(FlxConsole *, _t5), AS3_NN(FlxConsole *, _t5)->mtrTotal, FlxMonitor_new(16, 0));
	_t6 = self, AS3_STORE_FIELD(TextField *, AS3_NN(FlxConsole *, _t6), AS3_NN(FlxConsole *, _t6)->_text, TextField_new());
	V_DisplayObject_set_width(self->_text, V_DisplayObject_get_width(_loc4_));
	V_DisplayObject_set_height(self->_text, V_DisplayObject_get_height(_loc4_));
	TextField_set_multiline(self->_text, true);
	TextField_set_wordWrap(self->_text, true);
	AS3_NN(TextField *, self->_text)->embedFonts = true;
	AS3_NN(TextField *, self->_text)->selectable = false;
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_text)->antiAliasType, AntiAliasType_NORMAL);
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_text)->gridFitType, GridFitType_PIXEL);
	_t7 = self->_text, TextField_set_defaultTextFormat(_t7, (_t8 = TextFormat_new("system", any_num(10), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)self->_text);
	_t9 = self, AS3_STORE_FIELD(TextField *, AS3_NN(FlxConsole *, _t9), AS3_NN(FlxConsole *, _t9)->_fpsDisplay, TextField_new());
	V_DisplayObject_set_width(self->_fpsDisplay, 100);
	as3_shown_num(&AS3_NN(TextField *, self->_fpsDisplay)->x, offsetof(TextField, x), (V_DisplayObject_get_width(_loc4_) - 100));
	V_DisplayObject_set_height(self->_fpsDisplay, 20);
	TextField_set_multiline(self->_fpsDisplay, true);
	TextField_set_wordWrap(self->_fpsDisplay, true);
	AS3_NN(TextField *, self->_fpsDisplay)->embedFonts = true;
	AS3_NN(TextField *, self->_fpsDisplay)->selectable = false;
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_fpsDisplay)->antiAliasType, AntiAliasType_NORMAL);
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_fpsDisplay)->gridFitType, GridFitType_PIXEL);
	_t10 = self->_fpsDisplay, TextField_set_defaultTextFormat(_t10, (_t11 = TextFormat_new("system", any_num(20), any_num(16777215), any_bool(true), any_obj(NULL), any_obj(NULL), NULL, NULL, "right", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)self->_fpsDisplay);
	_t12 = self, AS3_STORE_FIELD(TextField *, AS3_NN(FlxConsole *, _t12), AS3_NN(FlxConsole *, _t12)->_extraDisplay, TextField_new());
	V_DisplayObject_set_width(self->_extraDisplay, 100);
	as3_shown_num(&AS3_NN(TextField *, self->_extraDisplay)->x, offsetof(TextField, x), (V_DisplayObject_get_width(_loc4_) - 100));
	V_DisplayObject_set_height(self->_extraDisplay, 64);
	as3_shown_num(&AS3_NN(TextField *, self->_extraDisplay)->y, offsetof(TextField, y), 20);
	V_DisplayObject_set_alpha((DisplayObject *)self->_extraDisplay, 0.5);
	TextField_set_multiline(self->_extraDisplay, true);
	TextField_set_wordWrap(self->_extraDisplay, true);
	AS3_NN(TextField *, self->_extraDisplay)->embedFonts = true;
	AS3_NN(TextField *, self->_extraDisplay)->selectable = false;
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_extraDisplay)->antiAliasType, AntiAliasType_NORMAL);
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_extraDisplay)->gridFitType, GridFitType_PIXEL);
	_t13 = self->_extraDisplay, TextField_set_defaultTextFormat(_t13, (_t14 = TextFormat_new("system", any_num(10), any_num(16777215), any_bool(true), any_obj(NULL), any_obj(NULL), NULL, NULL, "right", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)self->_extraDisplay);
	_t15 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxConsole *, _t15), AS3_NN(FlxConsole *, _t15)->_lines, List_new());
}

void FlxConsole_log(FlxConsole *self, const char *param1)
{
	const char *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = 0;
	if (param1 == NULL) {
		param1 = "NULL";
	}
	if (FlxG_mobile) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_lines), any_str(param1));
	if (List_length(AS3_NN(As3List *, self->_lines)) > self->MAX_CONSOLE_LINES) {
		List_shift(AS3_NN(As3List *, self->_lines));
		_loc2_ = "";
		_loc3_ = 0;
		while (_loc3_ < List_length(AS3_NN(As3List *, self->_lines))) {
			_loc2_ = AS3_CAT(_loc2_, AS3_CAT(any_to_str(List_getU(self->_lines, _loc3_)), "\n"));
			_loc3_++;
		}
		V_TextField_set_text(self->_text, _loc2_);
	} else {
		TextField_appendText((TextField *)self->_text, AS3_CAT(param1, "\n"));
	}
	TextField_set_scrollV(self->_text, AS3_INT(V_DisplayObject_get_height(self->_text)));
}

void FlxConsole_toggle(FlxConsole *self)
{
	AS3_SELF(self);
	if (FlxG_mobile) {
		FlxConsole_log((FlxConsole *)self, AS3_CAT("FRAME TIMING DATA:\n=========================\n", FlxConsole_printTimingData((FlxConsole *)self), "\n"));
		return;
	}
	if (self->_YT == self->_by) {
		self->_YT = self->_byt;
	} else {
		self->_YT = self->_by;
		as3_shown_bool(&self->visible, offsetof(FlxConsole, visible), true);
	}
}

void FlxConsole_update(FlxConsole *self)
{
	Number _loc1_ = NAN;
	TextField *_t1;
	const char *_t2;
	TextField *_t3;
	const char *_t4;
	AS3_SELF(self);
	_loc1_ = FlxMonitor_average((FlxMonitor *)self->mtrTotal);
	_t1 = self->_fpsDisplay, V_TextField_set_text(_t1, (_t2 = AS3_CAT(as3_num_str(AS3_UINT(((Number)1000 / _loc1_))), " fps")));
	_t3 = self->_extraDisplay, V_TextField_set_text(_t3, (_t4 = FlxConsole_printTimingData((FlxConsole *)self)));
	if (self->_Y < self->_YT) {
		self->_Y += (((Number)FlxG_height * 10) * FlxG_elapsed);
	} else if (self->_Y > self->_YT) {
		self->_Y -= (((Number)FlxG_height * 10) * FlxG_elapsed);
	}
	if (self->_Y > self->_by) {
		self->_Y = self->_by;
	} else if (self->_Y < self->_byt) {
		self->_Y = self->_byt;
		as3_shown_bool(&self->visible, offsetof(FlxConsole, visible), false);
	}
	as3_shown_num(&self->y, offsetof(FlxConsole, y), as3_floor(self->_Y));
}

const char *FlxConsole_printTimingData(FlxConsole *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc1_ = AS3_UINT(FlxMonitor_average((FlxMonitor *)self->mtrUpdate));
	_loc2_ = AS3_UINT(FlxMonitor_average((FlxMonitor *)self->mtrRender));
	_loc3_ = (uint32_t)(((int64_t)_loc1_ + _loc2_));
	_loc4_ = AS3_UINT(FlxMonitor_average((FlxMonitor *)self->mtrTotal));
	return AS3_CAT(as3_num_str(_loc1_), "ms update\n", as3_num_str(_loc2_), "ms render\n", as3_num_str(_loc3_), "ms flixel\n", as3_num_str((((int64_t)_loc4_ - _loc3_))), "ms flash\n", as3_num_str(_loc4_), "ms total");
	return NULL;
}

bool FlxConsole_inited;
void FlxConsole_static_init(void)
{
	if (FlxConsole_inited)
		return;
	FlxConsole_inited = true;
	Sprite_static_init();
}

static Number FlxConsole__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxConsole__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlxConsole__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlxConsole__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlxConsole__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlxConsole__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlxConsole__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxConsole__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlxConsole__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool FlxConsole__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *FlxConsole__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool FlxConsole__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *FlxConsole__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
