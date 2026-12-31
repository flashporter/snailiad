/* flash/display/MorphShape.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number MorphShape__DisplayObject_get_x(void *self);
static Number MorphShape__DisplayObject_get_y(void *self);
static Number MorphShape__DisplayObject_get_z(void *self);
static Number MorphShape__DisplayObject_get_rotationX(void *self);
static Number MorphShape__DisplayObject_get_rotationY(void *self);
static Number MorphShape__DisplayObject_get_rotationZ(void *self);
static Number MorphShape__DisplayObject_get_scaleX(void *self);
static Number MorphShape__DisplayObject_get_scaleY(void *self);
static Number MorphShape__DisplayObject_get_scaleZ(void *self);
static bool MorphShape__DisplayObject_get_visible(void *self);
static const char *MorphShape__DisplayObject_get_blendMode(void *self);
static Rectangle *MorphShape__DisplayObject_get_scrollRect(void *self);

static const GameVT MorphShape_gvt = {
	.DisplayObject_contentRect = (void *)SwfShape_contentRect,
	.DisplayObject_contentBox = (void *)SwfShape_contentBox,
	.DisplayObject_solidRect = (void *)MorphShape_solidRect,
	.DisplayObject_renderContent = (void *)SwfShape_renderContent,
	.DisplayObject_sigOf = (void *)SwfShape_sigOf,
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
	.DisplayObject_contentHitTest = (void *)Shape_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)SwfShape_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)SwfShape_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)SwfShape_contentCacheKey,
	.DisplayObject_pixelContent = (void *)SwfShape_pixelContent,
	.DisplayObject_contentRecordable = (void *)SwfShape_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Shape_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Shape_contentPolygons,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.DisplayObject_filterReach = (void *)DisplayObject_filterReach,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)MorphShape__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)MorphShape__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)MorphShape__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)MorphShape__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)MorphShape__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)MorphShape__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)MorphShape__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)MorphShape__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)MorphShape__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)MorphShape__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)MorphShape__DisplayObject_get_blendMode,
	.DisplayObject_get_scrollRect = (void *)MorphShape__DisplayObject_get_scrollRect,
};
static const As3GcRef MorphShape_gcRefs[] = {
	{(uint16_t)offsetof(MorphShape, _listeners), 1},
	{(uint16_t)offsetof(MorphShape, _dispatchTarget), 1},
	{(uint16_t)offsetof(MorphShape, name), 0},
	{(uint16_t)offsetof(MorphShape, _mask), 0},
	{(uint16_t)offsetof(MorphShape, _maskOwner), 0},
	{(uint16_t)offsetof(MorphShape, _parent), 0},
	{(uint16_t)offsetof(MorphShape, loadedBy), 0},
	{(uint16_t)offsetof(MorphShape, blendMode), 0},
	{(uint16_t)offsetof(MorphShape, ownFilters), 0},
	{(uint16_t)offsetof(MorphShape, scrollRect), 0},
	{(uint16_t)offsetof(MorphShape, opaqueBackground), 1},
	{(uint16_t)offsetof(MorphShape, accessibilityProperties), 1},
	{(uint16_t)offsetof(MorphShape, scale9Grid), 0},
	{(uint16_t)offsetof(MorphShape, _clipBd), 0},
	{(uint16_t)offsetof(MorphShape, _filterBd), 0},
	{(uint16_t)offsetof(MorphShape, _filterSrcBd), 0},
	{(uint16_t)offsetof(MorphShape, _filterLocBd), 0},
	{(uint16_t)offsetof(MorphShape, _cacheBd), 0},
	{(uint16_t)offsetof(MorphShape, _ct), 0},
	{(uint16_t)offsetof(MorphShape, _hitBox), 0},
	{(uint16_t)offsetof(MorphShape, holder), 0},
	{(uint16_t)offsetof(MorphShape, _graphics), 0},
	{(uint16_t)offsetof(MorphShape, _c), 0},
};
const As3Class MorphShape_class = {
	"MorphShape", &SwfShape_class, NULL,
	.gvt = &MorphShape_gvt,
	.gcRefs = MorphShape_gcRefs,
	.gcRefCount = 23,
	.qualified = "flash.display::MorphShape",
};

MorphShape *MorphShape_new(SwfCharacter *c)
{
	if (!MorphShape_inited)
		MorphShape_static_init();
	MorphShape *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MorphShape_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Shape_fields((Shape *)self);
	SwfShape_fields((SwfShape *)self);
	MorphShape_fields((MorphShape *)self);
	MorphShape_ctor(self, c);
	return self;
}

void MorphShape_ctor(MorphShape *self, SwfCharacter *c)
{
	SUPER(SwfShape_ctor((SwfShape *)self, c));
}

As3List *MorphShape_solidRect(MorphShape *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void MorphShape_fields(MorphShape *self)
{
}

bool MorphShape_inited;
void MorphShape_static_init(void)
{
	if (MorphShape_inited)
		return;
	MorphShape_inited = true;
	SwfShape_static_init();
}

static Number MorphShape__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number MorphShape__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number MorphShape__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number MorphShape__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number MorphShape__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number MorphShape__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number MorphShape__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number MorphShape__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number MorphShape__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool MorphShape__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *MorphShape__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *MorphShape__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
