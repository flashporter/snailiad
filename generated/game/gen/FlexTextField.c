/* mx/core/FlexTextField.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number FlexTextField__DisplayObject_get_x(void *self);
static Number FlexTextField__DisplayObject_get_y(void *self);
static Number FlexTextField__DisplayObject_get_z(void *self);
static Number FlexTextField__DisplayObject_get_rotationX(void *self);
static Number FlexTextField__DisplayObject_get_rotationY(void *self);
static Number FlexTextField__DisplayObject_get_rotationZ(void *self);
static Number FlexTextField__DisplayObject_get_scaleX(void *self);
static Number FlexTextField__DisplayObject_get_scaleY(void *self);
static Number FlexTextField__DisplayObject_get_scaleZ(void *self);
static bool FlexTextField__DisplayObject_get_visible(void *self);
static const char *FlexTextField__DisplayObject_get_blendMode(void *self);
static bool FlexTextField__InteractiveObject_get_doubleClickEnabled(void *self);
static Rectangle *FlexTextField__DisplayObject_get_scrollRect(void *self);

const char *FlexTextField_VERSION = "4.1.0.16076";

static const GameVT FlexTextField_gvt = {
	.DisplayObject_contentRect = (void *)TextField_contentRect,
	.DisplayObject_contentBox = (void *)TextField_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObject_solidRect,
	.DisplayObject_renderContent = (void *)TextField_renderContent,
	.DisplayObject_sigOf = (void *)TextField_sigOf,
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
	.DisplayObject_get_width = (void *)TextField_get_width,
	.DisplayObject_set_width = (void *)TextField_set_width,
	.DisplayObject_get_height = (void *)TextField_get_height,
	.DisplayObject_set_height = (void *)TextField_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)TextField_contentCacheKey,
	.DisplayObject_pixelContent = (void *)TextField_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_contentDrawn = (void *)DisplayObject_contentDrawn,
	.DisplayObject_contentPolygons = (void *)DisplayObject_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)TextField_nativeHears,
	.InteractiveObject_tabByItself = (void *)TextField_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.TextField_setTextFormat = (void *)TextField_setTextFormat,
	.TextField_set_text = (void *)TextField_set_text,
	.TextField_insertXMLText = (void *)TextField_insertXMLText,
	.TextField_replaceText = (void *)TextField_replaceText,
	.TextField_set_htmlText = (void *)TextField_set_htmlText,
	.TextField_set_textColor = (void *)TextField_set_textColor,
	.TextField_get_textHeight = (void *)TextField_get_textHeight,
	.DisplayObject_get_x = (void *)FlexTextField__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)FlexTextField__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)FlexTextField__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)FlexTextField__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)FlexTextField__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)FlexTextField__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)FlexTextField__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)FlexTextField__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)FlexTextField__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)FlexTextField__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)FlexTextField__DisplayObject_get_blendMode,
	.InteractiveObject_get_doubleClickEnabled = (void *)FlexTextField__InteractiveObject_get_doubleClickEnabled,
	.DisplayObject_get_scrollRect = (void *)FlexTextField__DisplayObject_get_scrollRect,
};
static const As3GcRef FlexTextField_gcRefs[] = {
	{(uint16_t)offsetof(FlexTextField, _listeners), 1},
	{(uint16_t)offsetof(FlexTextField, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlexTextField, name), 0},
	{(uint16_t)offsetof(FlexTextField, _mask), 0},
	{(uint16_t)offsetof(FlexTextField, _maskOwner), 0},
	{(uint16_t)offsetof(FlexTextField, _parent), 0},
	{(uint16_t)offsetof(FlexTextField, loadedBy), 0},
	{(uint16_t)offsetof(FlexTextField, blendMode), 0},
	{(uint16_t)offsetof(FlexTextField, ownFilters), 0},
	{(uint16_t)offsetof(FlexTextField, scrollRect), 0},
	{(uint16_t)offsetof(FlexTextField, opaqueBackground), 1},
	{(uint16_t)offsetof(FlexTextField, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlexTextField, scale9Grid), 0},
	{(uint16_t)offsetof(FlexTextField, _clipBd), 0},
	{(uint16_t)offsetof(FlexTextField, _filterBd), 0},
	{(uint16_t)offsetof(FlexTextField, _filterSrcBd), 0},
	{(uint16_t)offsetof(FlexTextField, _filterLocBd), 0},
	{(uint16_t)offsetof(FlexTextField, _cacheBd), 0},
	{(uint16_t)offsetof(FlexTextField, _ct), 0},
	{(uint16_t)offsetof(FlexTextField, _hitBox), 0},
	{(uint16_t)offsetof(FlexTextField, holder), 0},
	{(uint16_t)offsetof(FlexTextField, focusRect), 1},
	{(uint16_t)offsetof(FlexTextField, contextMenu), 1},
	{(uint16_t)offsetof(FlexTextField, accessibilityImplementation), 0},
	{(uint16_t)offsetof(FlexTextField, antiAliasType), 0},
	{(uint16_t)offsetof(FlexTextField, gridFitType), 0},
	{(uint16_t)offsetof(FlexTextField, type), 0},
	{(uint16_t)offsetof(FlexTextField, restrict_), 0},
	{(uint16_t)offsetof(FlexTextField, _text), 0},
	{(uint16_t)offsetof(FlexTextField, _sheet), 0},
	{(uint16_t)offsetof(FlexTextField, _html), 0},
	{(uint16_t)offsetof(FlexTextField, _read), 0},
	{(uint16_t)offsetof(FlexTextField, _format), 0},
	{(uint16_t)offsetof(FlexTextField, _default), 0},
	{(uint16_t)offsetof(FlexTextField, _autoSize), 0},
	{(uint16_t)offsetof(FlexTextField, _lines), 0},
	{(uint16_t)offsetof(FlexTextField, _runs), 0},
	{(uint16_t)offsetof(FlexTextField, _wasLines), 0},
	{(uint16_t)offsetof(FlexTextField, _was), 0},
	{(uint16_t)offsetof(FlexTextField, _wasBox), 0},
};
const As3Class FlexTextField_class = {
	"FlexTextField", &TextField_class, (void *(*)(void))FlexTextField_new,
	.gvt = &FlexTextField_gvt,
	.gcRefs = FlexTextField_gcRefs,
	.gcRefCount = 40,
	.qualified = "mx.core::FlexTextField",
};

FlexTextField *FlexTextField_new(void)
{
	if (!FlexTextField_inited)
		FlexTextField_static_init();
	FlexTextField *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlexTextField_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	TextField_fields((TextField *)self);
	FlexTextField_ctor(self);
	return self;
}

void FlexTextField_ctor(FlexTextField *self)
{
	SUPER(TextField_ctor((TextField *)self));
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			AS3_STORE_FIELD(const char *, self, self->name, NameUtil_createUniqueName(any_obj(self)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

const char *FlexTextField_toString(FlexTextField *self)
{
	AS3_SELF(self);
	return NameUtil_displayObjectToString((DisplayObject *)self);
	return NULL;
}

bool FlexTextField_inited;
void FlexTextField_static_init(void)
{
	if (FlexTextField_inited)
		return;
	FlexTextField_inited = true;
	TextField_static_init();
}

static Number FlexTextField__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlexTextField__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number FlexTextField__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number FlexTextField__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number FlexTextField__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number FlexTextField__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number FlexTextField__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlexTextField__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number FlexTextField__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool FlexTextField__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *FlexTextField__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static bool FlexTextField__InteractiveObject_get_doubleClickEnabled(void *self)
{
	return ((InteractiveObject *)self)->doubleClickEnabled;
}
static Rectangle *FlexTextField__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
