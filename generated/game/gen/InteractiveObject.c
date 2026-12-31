/* flash/display/InteractiveObject.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number InteractiveObject__DisplayObject_get_x(void *self);
static Number InteractiveObject__DisplayObject_get_y(void *self);
static Number InteractiveObject__DisplayObject_get_z(void *self);
static Number InteractiveObject__DisplayObject_get_rotationX(void *self);
static Number InteractiveObject__DisplayObject_get_rotationY(void *self);
static Number InteractiveObject__DisplayObject_get_rotationZ(void *self);
static Number InteractiveObject__DisplayObject_get_scaleX(void *self);
static Number InteractiveObject__DisplayObject_get_scaleY(void *self);
static Number InteractiveObject__DisplayObject_get_scaleZ(void *self);
static bool InteractiveObject__DisplayObject_get_visible(void *self);
static const char *InteractiveObject__DisplayObject_get_blendMode(void *self);
static bool InteractiveObject__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *InteractiveObject__DisplayObject_get_scrollRect(void *self);

static const GameVT InteractiveObject_gvt = {
	.DisplayObject_contentRect = (void *)DisplayObject_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObject_solidRect,
	.DisplayObject_renderContent = (void *)DisplayObject_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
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
	.DisplayObject_renderLayered = (void *)DisplayObject_renderLayered,
	.DisplayObject_get_filters = (void *)DisplayObject_get_filters,
	.DisplayObject_set_filters = (void *)DisplayObject_set_filters,
	.DisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObject_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.InteractiveObject_tabByItself = (void *)InteractiveObject_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)InteractiveObject__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)InteractiveObject__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)InteractiveObject__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)InteractiveObject__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)InteractiveObject__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)InteractiveObject__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)InteractiveObject__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)InteractiveObject__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)InteractiveObject__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)InteractiveObject__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)InteractiveObject__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)InteractiveObject__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)InteractiveObject__DisplayObject_get_scrollRect,
};
static const As3GcRef InteractiveObject_gcRefs[] = {
	{(uint16_t)offsetof(InteractiveObject, _listeners), 1},
	{(uint16_t)offsetof(InteractiveObject, _dispatchTarget), 1},
	{(uint16_t)offsetof(InteractiveObject, name), 0},
	{(uint16_t)offsetof(InteractiveObject, _mask), 0},
	{(uint16_t)offsetof(InteractiveObject, _maskOwner), 0},
	{(uint16_t)offsetof(InteractiveObject, _parent), 0},
	{(uint16_t)offsetof(InteractiveObject, loadedBy), 0},
	{(uint16_t)offsetof(InteractiveObject, blendMode), 0},
	{(uint16_t)offsetof(InteractiveObject, ownFilters), 0},
	{(uint16_t)offsetof(InteractiveObject, scrollRect), 0},
	{(uint16_t)offsetof(InteractiveObject, opaqueBackground), 1},
	{(uint16_t)offsetof(InteractiveObject, accessibilityProperties), 1},
	{(uint16_t)offsetof(InteractiveObject, scale9Grid), 0},
	{(uint16_t)offsetof(InteractiveObject, _clipBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _filterBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _filterSrcBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _filterLocBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _cacheBd), 0},
	{(uint16_t)offsetof(InteractiveObject, _ct), 0},
	{(uint16_t)offsetof(InteractiveObject, _hitBox), 0},
	{(uint16_t)offsetof(InteractiveObject, holder), 0},
	{(uint16_t)offsetof(InteractiveObject, focusRect), 1},
	{(uint16_t)offsetof(InteractiveObject, contextMenu), 1},
	{(uint16_t)offsetof(InteractiveObject, accessibilityImplementation), 0},
};
const As3Class InteractiveObject_class = {
	"InteractiveObject", &DisplayObject_class, (void *(*)(void))InteractiveObject_new,
	.gvt = &InteractiveObject_gvt,
	.gcRefs = InteractiveObject_gcRefs,
	.gcRefCount = 24,
	.qualified = "flash.display::InteractiveObject",
};

InteractiveObject *InteractiveObject_new(void)
{
	if (!InteractiveObject_inited)
		InteractiveObject_static_init();
	InteractiveObject *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &InteractiveObject_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	InteractiveObject_ctor(self);
	return self;
}

void InteractiveObject_ctor(InteractiveObject *self)
{
	SUPER(DisplayObject_ctor((DisplayObject *)self));
}

/* an editable text, a button and a sprite in buttonMode are in the tab order unless they are told otherwise */
bool InteractiveObject_tabByItself(InteractiveObject *self)
{
	AS3_SELF(self);
	return false;
	return false;
}

bool InteractiveObject_get_tabEnabled(InteractiveObject *self)
{
	AS3_SELF(self);
	return ((self->_tabEnabled < 0) ? V_InteractiveObject_tabByItself(self) : (self->_tabEnabled == 1));
	return false;
}

void InteractiveObject_set_tabEnabled(InteractiveObject *self, bool value)
{
	int32_t now = 0;
	AS3_SELF(self);
	now = (value ? 1 : 0);
	if (self->_tabEnabled == now) {
		return;
	}
	self->_tabEnabled = now;
	V_EventDispatcher_dispatchEvent(self, Event_new(Event_TAB_ENABLED_CHANGE, true, false));
}

int32_t InteractiveObject_get_tabIndex(InteractiveObject *self)
{
	AS3_SELF(self);
	return self->_tabIndex;
	return 0;
}

void InteractiveObject_set_tabIndex(InteractiveObject *self, int32_t value)
{
	AS3_SELF(self);
	if (self->_tabIndex == value) {
		return;
	}
	if (value < (-1)) {
		as3_throw(any_obj(RangeError_new(AS3_CAT("Error #2027: Parameter tabIndex must be a non-negative number; got ", as3_num_str(value), "."), 2027)));
	}
	self->_tabIndex = value;
	V_EventDispatcher_dispatchEvent(self, Event_new(Event_TAB_INDEX_CHANGE, true, false));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void InteractiveObject_fields(InteractiveObject *self)
{
	self->mouseEnabled = true;
	self->doubleClickEnabled = false;
	self->focusRect = ANY_NULL;
	self->contextMenu = ANY_NULL;
	self->needsSoftKeyboard = false;
	self->_tabEnabled = (-1);
	self->_tabIndex = (-1);
}

bool InteractiveObject_inited;
void InteractiveObject_static_init(void)
{
	if (InteractiveObject_inited)
		return;
	InteractiveObject_inited = true;
	DisplayObject_static_init();
}

static Number InteractiveObject__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number InteractiveObject__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number InteractiveObject__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number InteractiveObject__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number InteractiveObject__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number InteractiveObject__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number InteractiveObject__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number InteractiveObject__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number InteractiveObject__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool InteractiveObject__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *InteractiveObject__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool InteractiveObject__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *InteractiveObject__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
