/* com/newgrounds/components/MedalPopup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static Number MedalPopup__DisplayObject_get_x(void *self);
static Number MedalPopup__DisplayObject_get_y(void *self);
static Number MedalPopup__DisplayObject_get_z(void *self);
static Number MedalPopup__DisplayObject_get_rotationX(void *self);
static Number MedalPopup__DisplayObject_get_rotationY(void *self);
static Number MedalPopup__DisplayObject_get_rotationZ(void *self);
static Number MedalPopup__DisplayObject_get_scaleX(void *self);
static Number MedalPopup__DisplayObject_get_scaleY(void *self);
static Number MedalPopup__DisplayObject_get_scaleZ(void *self);
static bool MedalPopup__DisplayObject_get_visible(void *self);
static const char *MedalPopup__DisplayObject_get_blendMode(void *self);
static bool MedalPopup__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *MedalPopup__DisplayObject_get_scrollRect(void *self);

static const GameVT MedalPopup_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_get_alpha = (void *)DisplayObject_get_alpha,
	.DisplayObject_set_alpha = (void *)DisplayObject_set_alpha,
	.DisplayObject_set_cacheAsBitmap = (void *)DisplayObject_set_cacheAsBitmap,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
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
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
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
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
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
	.DisplayObject_get_x = (void *)MedalPopup__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)MedalPopup__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)MedalPopup__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)MedalPopup__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)MedalPopup__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)MedalPopup__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)MedalPopup__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)MedalPopup__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)MedalPopup__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)MedalPopup__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)MedalPopup__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)MedalPopup__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)MedalPopup__DisplayObject_get_scrollRect,
};
static const As3GcRef MedalPopup_gcRefs[] = {
	{(uint16_t)offsetof(MedalPopup, _dyn), 0},
	{(uint16_t)offsetof(MedalPopup, _listeners), 1},
	{(uint16_t)offsetof(MedalPopup, _dispatchTarget), 1},
	{(uint16_t)offsetof(MedalPopup, name), 0},
	{(uint16_t)offsetof(MedalPopup, _mask), 0},
	{(uint16_t)offsetof(MedalPopup, _maskOwner), 0},
	{(uint16_t)offsetof(MedalPopup, _parent), 0},
	{(uint16_t)offsetof(MedalPopup, loadedBy), 0},
	{(uint16_t)offsetof(MedalPopup, blendMode), 0},
	{(uint16_t)offsetof(MedalPopup, ownFilters), 0},
	{(uint16_t)offsetof(MedalPopup, scrollRect), 0},
	{(uint16_t)offsetof(MedalPopup, opaqueBackground), 1},
	{(uint16_t)offsetof(MedalPopup, accessibilityProperties), 1},
	{(uint16_t)offsetof(MedalPopup, scale9Grid), 0},
	{(uint16_t)offsetof(MedalPopup, _clipBd), 0},
	{(uint16_t)offsetof(MedalPopup, _filterBd), 0},
	{(uint16_t)offsetof(MedalPopup, _filterSrcBd), 0},
	{(uint16_t)offsetof(MedalPopup, _filterLocBd), 0},
	{(uint16_t)offsetof(MedalPopup, _cacheBd), 0},
	{(uint16_t)offsetof(MedalPopup, _ct), 0},
	{(uint16_t)offsetof(MedalPopup, _hitBox), 0},
	{(uint16_t)offsetof(MedalPopup, holder), 0},
	{(uint16_t)offsetof(MedalPopup, focusRect), 1},
	{(uint16_t)offsetof(MedalPopup, contextMenu), 1},
	{(uint16_t)offsetof(MedalPopup, accessibilityImplementation), 0},
	{(uint16_t)offsetof(MedalPopup, _children), 0},
	{(uint16_t)offsetof(MedalPopup, _outline), 0},
	{(uint16_t)offsetof(MedalPopup, _still), 0},
	{(uint16_t)offsetof(MedalPopup, hitArea), 0},
	{(uint16_t)offsetof(MedalPopup, _soundTransform), 0},
	{(uint16_t)offsetof(MedalPopup, _graphics), 0},
	{(uint16_t)offsetof(MedalPopup, _dropTarget), 0},
	{(uint16_t)offsetof(MedalPopup, _swfShow), 1},
	{(uint16_t)offsetof(MedalPopup, _swfDraw), 1},
	{(uint16_t)offsetof(MedalPopup, _labelNames), 0},
	{(uint16_t)offsetof(MedalPopup, _labelFrames), 0},
	{(uint16_t)offsetof(MedalPopup, _labelNow), 0},
	{(uint16_t)offsetof(MedalPopup, _scripts), 1},
	{(uint16_t)offsetof(MedalPopup, _sceneNames), 0},
	{(uint16_t)offsetof(MedalPopup, _swfDrop), 1},
	{(uint16_t)offsetof(MedalPopup, _swfStream), 0},
	{(uint16_t)offsetof(MedalPopup, _scenes), 0},
	{(uint16_t)offsetof(MedalPopup, _sceneFrom), 0},
	{(uint16_t)offsetof(MedalPopup, medalNameText), 0},
	{(uint16_t)offsetof(MedalPopup, medalValueText), 0},
	{(uint16_t)offsetof(MedalPopup, medalContainer), 0},
	{(uint16_t)offsetof(MedalPopup, _medal), 0},
	{(uint16_t)offsetof(MedalPopup, _medalIcon), 0},
	{(uint16_t)offsetof(MedalPopup, _medalQueue), 0},
	{(uint16_t)offsetof(MedalPopup, _popDelay), 0},
};
const As3Class MedalPopup_class = {
	"MedalPopup", &MovieClip_class, (void *(*)(void))MedalPopup_new,
	.gvt = &MedalPopup_gvt,
	.gcRefs = MedalPopup_gcRefs,
	.gcRefCount = 50,
	.qualified = "com.newgrounds.components::MedalPopup",
};

MedalPopup *MedalPopup_new(void)
{
	if (!MedalPopup_inited)
		MedalPopup_static_init();
	MedalPopup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MedalPopup_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	MedalPopup_ctor(self);
	return self;
}

void MedalPopup_ctor(MedalPopup *self)
{
	AS3_STORE_FIELD(As3List *, self, self->_medalQueue, List_new());
	AS3_STORE_FIELD(Timer *, self, self->_popDelay, Timer_new(3000, 1));
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)MedalPopup_frame1), any_num(9), any_fn(self, (void *)MedalPopup_frame10), any_num(18), any_fn(self, (void *)MedalPopup_frame19)));
	if ((V_DisplayObject_get_parent(self) != NULL) && as3_streq(any_qualifiedClassName(any_obj(V_DisplayObject_get_parent(self))), "fl.livepreview::LivePreviewParent")) {
		return;
	}
	as3_shown_bool(&self->visible, offsetof(MedalPopup, visible), false);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)MedalPopup_enterFrameHandler), false, 0, false);
	MovieClip_stop((MovieClip *)self);
	(API_inited ? (void)0 : API_static_init()), API_addEventListener(APIEvent_MEDAL_UNLOCKED, any_fn(self, (void *)MedalPopup_onMedalUnlocked), false, 0, true);
	V_EventDispatcher_addEventListener(self->_popDelay, TimerEvent_TIMER, any_fn(self, (void *)MedalPopup_timerHandler), false, 0, false);
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Number MedalPopup_get_popupTime(MedalPopup *self)
{
	AS3_SELF(self);
	return ((Number)(Timer_get_delay(self->_popDelay)) / 1000);
	return NAN;
}

void MedalPopup_set_popupTime(MedalPopup *self, Number param1)
{
	AS3_SELF(self);
	if (isnan((Number)param1)) {
		param1 = 3;
	}
	Timer_set_delay(self->_popDelay, (param1 * 1000));
}

void MedalPopup_enterFrameHandler(MedalPopup *self, Event *volatile param1)
{
	uint32_t volatile myIndex = 0;
	uint32_t volatile topIndex = 0;
	Event *volatile event = NULL;
	MedalPopup *_t1;
	AS3_SELF(self);
	myIndex = 0;
	topIndex = 0;
	event = param1;
	if ((List_length(AS3_NN(As3List *, self->_medalQueue)) != 0) && !self->visible) {
		_t1 = self, AS3_STORE_FIELD(Medal *, AS3_NN(MedalPopup *, _t1), AS3_NN(MedalPopup *, _t1)->_medal, AS3_ANY_TO(Medal *, List_pop(AS3_NN(As3List *, self->_medalQueue)), &Medal_class));
		Timer_start((Timer *)self->_popDelay);
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("medal_show"), NULL);
		as3_shown_bool(&self->visible, offsetof(MedalPopup, visible), true);
	}
	if (self->visible && (V_DisplayObject_get_parent(self) != NULL)) {
		{
			As3Try _try2;
			bool _try2_pass = false;
			as3_try_enter(&_try2);
			if (setjmp(_try2.jb) == 0) {
				myIndex = AS3_UINT(V_DisplayObjectContainer_getChildIndex(V_DisplayObject_get_parent(self), (DisplayObject *)self));
				topIndex = (uint32_t)(((int64_t)(V_DisplayObjectContainer_get_numChildren(V_DisplayObject_get_parent(self))) - 1));
				if (myIndex != topIndex) {
					V_DisplayObjectContainer_setChildIndex(V_DisplayObject_get_parent(self), (DisplayObject *)self, (int32_t)(topIndex));
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
				Error *error = AS3_ANY_TO(Error *, _try2.error, &Error_class);
				(void)error;
			}
			else
				_try2_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try2_pass)
				as3_throw(_try2.error);
		}
	}
}

void MedalPopup_onMedalUnlocked(MedalPopup *self, APIEvent *param1)
{
	AS3_SELF(self);
	if ((APIEvent_get_success(param1) && any_to_bool(APIEvent_get_data(param1))) && as3_is(any_to_inst(dyn_get_site(&_dx1, &MedalPopup_class, APIEvent_get_data(param1), "medal")), &Medal_class)) {
		List_push(AS3_NN(As3List *, self->_medalQueue), any_obj(((Medal *)any_cast(dyn_get_site(&_dx2, &MedalPopup_class, APIEvent_get_data(param1), "medal"), &Medal_class))));
	}
}

void MedalPopup_showMedalInfo(MedalPopup *self)
{
	MedalPopup *_t1;
	TextField *_t2;
	const char *_t3;
	AS3_SELF(self);
	if (!(self->_medal != NULL)) {
		return;
	}
	if (self->medalContainer != NULL) {
		_t1 = self, AS3_STORE_FIELD(Bitmap *, AS3_NN(MedalPopup *, _t1), AS3_NN(MedalPopup *, _t1)->_medalIcon, Medal_createIconBitmap((Medal *)self->_medal));
		V_DisplayObjectContainer_addChild(self->medalContainer, (DisplayObject *)self->_medalIcon);
	}
	if (self->medalNameText != NULL) {
		V_TextField_set_text(self->medalNameText, Medal_get_name(self->_medal));
	}
	if (self->medalValueText != NULL) {
		_t2 = self->medalValueText, V_TextField_set_text(_t2, (_t3 = AS3_CAT(as3_num_toString(Medal_get_value(self->_medal), 10), "pts")));
	}
	Timer_start((Timer *)self->_popDelay);
	MovieClip_stop((MovieClip *)self);
}

void MedalPopup_timerHandler(MedalPopup *self, TimerEvent *param1)
{
	AS3_SELF(self);
	if ((self->_medalIcon != NULL) && (V_DisplayObject_get_parent(self->_medalIcon) != NULL)) {
		V_DisplayObjectContainer_removeChild(V_DisplayObject_get_parent(self->_medalIcon), (DisplayObject *)self->_medalIcon);
		AS3_STORE_FIELD(Bitmap *, self, self->_medalIcon, NULL);
	}
	MovieClip_gotoAndPlay((MovieClip *)self, any_str("medal_hide"), NULL);
	Timer_stop((Timer *)self->_popDelay);
}

Any MedalPopup_frame1(MedalPopup *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any MedalPopup_frame10(MedalPopup *self)
{
	AS3_SELF(self);
	MedalPopup_showMedalInfo((MedalPopup *)self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any MedalPopup_frame19(MedalPopup *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	as3_shown_bool(&self->visible, offsetof(MedalPopup, visible), false);
	return ANY_UNDEF;
}

bool MedalPopup_inited;
void MedalPopup_static_init(void)
{
	if (MedalPopup_inited)
		return;
	MedalPopup_inited = true;
	MovieClip_static_init();
}

static Number MedalPopup__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number MedalPopup__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number MedalPopup__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number MedalPopup__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number MedalPopup__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number MedalPopup__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number MedalPopup__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number MedalPopup__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number MedalPopup__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool MedalPopup__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *MedalPopup__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool MedalPopup__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *MedalPopup__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
