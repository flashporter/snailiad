/* Preloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number Preloader__DisplayObject_get_x(void *self);
static Number Preloader__DisplayObject_get_y(void *self);
static Number Preloader__DisplayObject_get_z(void *self);
static Number Preloader__DisplayObject_get_rotationX(void *self);
static Number Preloader__DisplayObject_get_rotationY(void *self);
static Number Preloader__DisplayObject_get_rotationZ(void *self);
static Number Preloader__DisplayObject_get_scaleX(void *self);
static Number Preloader__DisplayObject_get_scaleY(void *self);
static Number Preloader__DisplayObject_get_scaleZ(void *self);
static bool Preloader__DisplayObject_get_visible(void *self);
static const char *Preloader__DisplayObject_get_blendMode(void *self);
static bool Preloader__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *Preloader__DisplayObject_get_scrollRect(void *self);

Bitmap *Preloader_bg;
TextField *Preloader_txt;
TextField *Preloader_txt2;
bool Preloader_fail = false;

static const GameVT Preloader_gvt = {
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
	.DisplayObject_get_x = (void *)Preloader__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Preloader__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Preloader__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Preloader__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Preloader__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Preloader__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Preloader__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Preloader__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Preloader__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)Preloader__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)Preloader__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)Preloader__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)Preloader__DisplayObject_get_scrollRect,
};
static const As3GcRef Preloader_gcRefs[] = {
	{(uint16_t)offsetof(Preloader, _dyn), 0},
	{(uint16_t)offsetof(Preloader, _listeners), 1},
	{(uint16_t)offsetof(Preloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(Preloader, name), 0},
	{(uint16_t)offsetof(Preloader, _mask), 0},
	{(uint16_t)offsetof(Preloader, _maskOwner), 0},
	{(uint16_t)offsetof(Preloader, _parent), 0},
	{(uint16_t)offsetof(Preloader, loadedBy), 0},
	{(uint16_t)offsetof(Preloader, blendMode), 0},
	{(uint16_t)offsetof(Preloader, ownFilters), 0},
	{(uint16_t)offsetof(Preloader, scrollRect), 0},
	{(uint16_t)offsetof(Preloader, opaqueBackground), 1},
	{(uint16_t)offsetof(Preloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(Preloader, scale9Grid), 0},
	{(uint16_t)offsetof(Preloader, _clipBd), 0},
	{(uint16_t)offsetof(Preloader, _filterBd), 0},
	{(uint16_t)offsetof(Preloader, _filterSrcBd), 0},
	{(uint16_t)offsetof(Preloader, _filterLocBd), 0},
	{(uint16_t)offsetof(Preloader, _cacheBd), 0},
	{(uint16_t)offsetof(Preloader, _ct), 0},
	{(uint16_t)offsetof(Preloader, _hitBox), 0},
	{(uint16_t)offsetof(Preloader, holder), 0},
	{(uint16_t)offsetof(Preloader, focusRect), 1},
	{(uint16_t)offsetof(Preloader, contextMenu), 1},
	{(uint16_t)offsetof(Preloader, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Preloader, _children), 0},
	{(uint16_t)offsetof(Preloader, _outline), 0},
	{(uint16_t)offsetof(Preloader, _still), 0},
	{(uint16_t)offsetof(Preloader, hitArea), 0},
	{(uint16_t)offsetof(Preloader, _soundTransform), 0},
	{(uint16_t)offsetof(Preloader, _graphics), 0},
	{(uint16_t)offsetof(Preloader, _dropTarget), 0},
	{(uint16_t)offsetof(Preloader, _swfShow), 1},
	{(uint16_t)offsetof(Preloader, _swfDraw), 1},
	{(uint16_t)offsetof(Preloader, _labelNames), 0},
	{(uint16_t)offsetof(Preloader, _labelFrames), 0},
	{(uint16_t)offsetof(Preloader, _labelNow), 0},
	{(uint16_t)offsetof(Preloader, _scripts), 1},
	{(uint16_t)offsetof(Preloader, _sceneNames), 0},
	{(uint16_t)offsetof(Preloader, _swfDrop), 1},
	{(uint16_t)offsetof(Preloader, _swfStream), 0},
	{(uint16_t)offsetof(Preloader, _scenes), 0},
	{(uint16_t)offsetof(Preloader, _sceneFrom), 0},
	{(uint16_t)offsetof(Preloader, NewgroundsAPIId), 0},
	{(uint16_t)offsetof(Preloader, NewgroundsAPIEncryptionKey), 0},
	{(uint16_t)offsetof(Preloader, className), 0},
	{(uint16_t)offsetof(Preloader, _preloader), 0},
	{(uint16_t)offsetof(Preloader, _ad), 0},
	{(uint16_t)offsetof(Preloader, _adContainer), 0},
	{(uint16_t)offsetof(Preloader, _loadBarMask), 0},
	{(uint16_t)offsetof(Preloader, _loadBar), 0},
	{(uint16_t)offsetof(Preloader, LoadBg), 0},
};
const As3Class Preloader_class = {
	"Preloader", &FlxNGPreloader_class, (void *(*)(void))Preloader_new,
	.gvt = &Preloader_gvt,
	.gcRefs = Preloader_gcRefs,
	.gcRefCount = 52,
};

Preloader *Preloader_new(void)
{
	if (!Preloader_inited)
		Preloader_static_init();
	Preloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Preloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->NewgroundsAPIShowAds = true;
	self->autoPlay = false;
	Preloader_ctor(self);
	return self;
}

void Preloader_ctor(Preloader *self)
{
	AS3_STORE_FIELD(const void *, self, self->LoadBg, &Preloader_LoadBg_class);
	Preloader_bg = AS3_ANY_TO(Bitmap *, as3_newv(self->LoadBg, 0, NULL), &Bitmap_class);
	V_DisplayObject_set_width((DisplayObject *)Preloader_bg, 800);
	V_DisplayObject_set_height((DisplayObject *)Preloader_bg, 480);
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)Preloader_bg);
	AS3_STORE_FIELD(const char *, self, self->className, "main");
	SUPER(FlxNGPreloader_ctor((FlxNGPreloader *)self));
	(API_inited ? (void)0 : API_static_init()), API_addEventListener(APIEvent_HOST_BLOCKED, any_fn(self, (void *)Preloader_onHostBlocked), false, 0, false);
	AS3_STORE_FIELD(const char *, self, self->NewgroundsAPIId, "18670:nrJul9g0");
	AS3_STORE_FIELD(const char *, self, self->NewgroundsAPIEncryptionKey, "82p7QsSoR4Vf8gXTPtxFuN5GwX6T4zFq");
	self->NewgroundsAPIShowAds = true;
	FlxNGPreloader_createMedalPopup((FlxNGPreloader *)self, 10, 20);
}

void Preloader_onMouseUp(Preloader *self, MouseEvent *param1)
{
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_loadNewgrounds();
}

void Preloader_onHostBlocked(Preloader *self, APIEvent *param1)
{
	AS3_SELF(self);
	Preloader_fail = true;
	V_EventDispatcher_addEventListener(V_DisplayObject_get_stage(self), MouseEvent_MOUSE_UP, any_fn(self, (void *)Preloader_onMouseUp), false, 0, false);
}

void Preloader_addText(Preloader *self)
{
	TextFormat *_loc1_ = NULL;
	TextFormat *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc1_)->color, any_num(0));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc1_)->size, any_num(20));
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc1_), AS3_NN(TextFormat *, _loc1_)->align, "center");
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc1_)->bold, any_bool(true));
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc1_), AS3_NN(TextFormat *, _loc1_)->font, "system");
	_loc2_ = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc2_)->color, any_num(16777215));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc2_)->size, any_num(20));
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc2_), AS3_NN(TextFormat *, _loc2_)->align, "center");
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc2_)->bold, any_bool(true));
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc2_), AS3_NN(TextFormat *, _loc2_)->font, "system");
	Preloader_txt = TextField_new();
	V_DisplayObject_set_width(Preloader_txt, (Number)(((int64_t)(AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageWidth) - 16)));
	V_DisplayObject_set_height(Preloader_txt, (Number)(((int64_t)(AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageHeight) - 16)));
	as3_shown_num(&AS3_NN(TextField *, Preloader_txt)->y, offsetof(TextField, y), 8);
	TextField_set_multiline(Preloader_txt, true);
	TextField_set_wordWrap(Preloader_txt, true);
	AS3_NN(TextField *, Preloader_txt)->embedFonts = true;
	TextField_set_defaultTextFormat(Preloader_txt, _loc1_);
	V_TextField_set_text(Preloader_txt, AS3_CAT("This game is currently exclusive to Newgrounds!\n", "Click anywhere to go to the official site!\n"));
	as3_shown_bool(&AS3_NN(TextField *, Preloader_txt)->visible, offsetof(TextField, visible), false);
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)Preloader_txt);
	Preloader_txt2 = TextField_new();
	V_DisplayObject_set_width(Preloader_txt2, (Number)(((int64_t)(AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageWidth) - 16)));
	V_DisplayObject_set_height(Preloader_txt2, (Number)(((int64_t)(AS3_NN(Stage *, V_DisplayObject_get_stage(self))->stageHeight) - 16)));
	as3_shown_num(&AS3_NN(TextField *, Preloader_txt2)->x, offsetof(TextField, x), (-2));
	as3_shown_num(&AS3_NN(TextField *, Preloader_txt2)->y, offsetof(TextField, y), 6);
	TextField_set_multiline(Preloader_txt2, true);
	TextField_set_wordWrap(Preloader_txt2, true);
	AS3_NN(TextField *, Preloader_txt2)->embedFonts = true;
	TextField_set_defaultTextFormat(Preloader_txt2, _loc2_);
	V_TextField_set_text(Preloader_txt2, AS3_CAT("This game is currently exclusive to Newgrounds!\n", "Click anywhere to go to the official site!\n"));
	as3_shown_bool(&AS3_NN(TextField *, Preloader_txt2)->visible, offsetof(TextField, visible), false);
	V_DisplayObjectContainer_addChild(self, (DisplayObject *)Preloader_txt2);
}

bool Preloader_inited;
void Preloader_static_init(void)
{
	if (Preloader_inited)
		return;
	Preloader_inited = true;
	FlxNGPreloader_static_init();
}

static Number Preloader__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Preloader__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Preloader__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Preloader__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Preloader__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Preloader__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Preloader__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Preloader__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Preloader__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool Preloader__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *Preloader__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool Preloader__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *Preloader__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
