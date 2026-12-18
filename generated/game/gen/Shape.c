/* flash/display/Shape.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number Shape__DisplayObject_get_x(void *self);
static Number Shape__DisplayObject_get_y(void *self);
static Number Shape__DisplayObject_get_z(void *self);
static Number Shape__DisplayObject_get_rotationX(void *self);
static Number Shape__DisplayObject_get_rotationY(void *self);
static Number Shape__DisplayObject_get_rotationZ(void *self);
static Number Shape__DisplayObject_get_scaleX(void *self);
static Number Shape__DisplayObject_get_scaleY(void *self);
static Number Shape__DisplayObject_get_scaleZ(void *self);
static bool Shape__DisplayObject_get_visible(void *self);
static Number Shape__DisplayObject_get_alpha(void *self);
static const char *Shape__DisplayObject_get_blendMode(void *self);
static As3List *Shape__DisplayObject_get_filters(void *self);
static Rectangle *Shape__DisplayObject_get_scrollRect(void *self);

static const GameVT Shape_gvt = {
	.DisplayObject_contentRect = (void *)Shape_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Shape_renderContent,
	.DisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.DisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.DisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.DisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.DisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.DisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.DisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.DisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Shape_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)Shape_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Shape_pixelContent,
	.DisplayObject_contentRecordable = (void *)Shape_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.DisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.DisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)Shape__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)Shape__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)Shape__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)Shape__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)Shape__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)Shape__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)Shape__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)Shape__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)Shape__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)Shape__DisplayObject_get_visible,
	.DisplayObject_get_alpha = (void *)Shape__DisplayObject_get_alpha,
	.DisplayObject_get_blendMode = (void *)Shape__DisplayObject_get_blendMode,
	.DisplayObject_get_filters = (void *)Shape__DisplayObject_get_filters,
	.DisplayObject_get_scrollRect = (void *)Shape__DisplayObject_get_scrollRect,
};
static const As3GcRef Shape_gcRefs[] = {
	{(uint16_t)offsetof(Shape, _listeners), 1},
	{(uint16_t)offsetof(Shape, _dispatchTarget), 1},
	{(uint16_t)offsetof(Shape, name), 0},
	{(uint16_t)offsetof(Shape, _mask), 0},
	{(uint16_t)offsetof(Shape, _maskOwner), 0},
	{(uint16_t)offsetof(Shape, _parent), 0},
	{(uint16_t)offsetof(Shape, loadedBy), 0},
	{(uint16_t)offsetof(Shape, blendMode), 0},
	{(uint16_t)offsetof(Shape, filters), 0},
	{(uint16_t)offsetof(Shape, scrollRect), 0},
	{(uint16_t)offsetof(Shape, opaqueBackground), 1},
	{(uint16_t)offsetof(Shape, accessibilityProperties), 1},
	{(uint16_t)offsetof(Shape, scale9Grid), 0},
	{(uint16_t)offsetof(Shape, _clipBd), 0},
	{(uint16_t)offsetof(Shape, _filterBd), 0},
	{(uint16_t)offsetof(Shape, _cacheBd), 0},
	{(uint16_t)offsetof(Shape, _ct), 0},
	{(uint16_t)offsetof(Shape, _graphics), 0},
};
const As3Class Shape_class = {
	"Shape", &DisplayObject_class, (void *(*)(void))Shape_new,
	.gvt = &Shape_gvt,
	.gcRefs = Shape_gcRefs,
	.gcRefCount = 18,
};

Shape *Shape_new(void)
{
	if (!Shape_inited)
		Shape_static_init();
	Shape *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Shape_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Shape_fields((Shape *)self);
	Shape_ctor(self);
	return self;
}

void Shape_ctor(Shape *self)
{
	SUPER(DisplayObject_ctor((DisplayObject *)self));
}

Graphics *Shape_get_graphics(Shape *self)
{
	AS3_SELF(self);
	if (self->_graphics == NULL) {
		AS3_STORE_FIELD(Graphics *, self, self->_graphics, Graphics_new());
	}
	return self->_graphics;
	return NULL;
}

As3List *Shape_contentRect(Shape *self)
{
	AS3_SELF(self);
	return ((self->_graphics == NULL) ? NULL : Graphics_bounds((Graphics *)self->_graphics));
	return NULL;
}

void Shape_renderContent(Shape *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	BitmapData *_t1;
	As3List *_t2;
	AS3_SELF(self);
	if (self->_graphics != NULL) {
		_t1 = target, _t2 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), Graphics_render((Graphics *)self->_graphics, _t1, _t2, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))));
	}
}

bool Shape_contentHitTest(Shape *self, Number lx, Number ly)
{
	AS3_SELF(self);
	return ((self->_graphics != NULL) && Graphics_hitTestLocal((Graphics *)self->_graphics, lx, ly));
	return false;
}

bool Shape_pixelContent(Shape *self)
{
	AS3_SELF(self);
	return ((self->_graphics != NULL) && Graphics_hasPaths((Graphics *)self->_graphics));
	return false;
}

bool Shape_contentRecordable(Shape *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	BitmapData *_t1;
	As3List *_t2;
	AS3_SELF(self);
	return ((self->_graphics != NULL) && (_t1 = target, _t2 = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_matrixToArr(m, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gM)))), Graphics_recordableOn((Graphics *)self->_graphics, _t1, _t2, ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_ctToArr(ct, (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__gCT)))))));
	return false;
}

int32_t Shape_contentCacheKey(Shape *self)
{
	AS3_SELF(self);
	return ((self->_graphics != NULL) ? Graphics_contentKey((Graphics *)self->_graphics) : (-1));
	return 0;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Shape_fields(Shape *self)
{
}

bool Shape_inited;
void Shape_static_init(void)
{
	if (Shape_inited)
		return;
	Shape_inited = true;
	DisplayObject_static_init();
}

static Number Shape__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number Shape__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number Shape__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number Shape__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number Shape__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number Shape__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number Shape__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number Shape__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number Shape__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool Shape__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static Number Shape__DisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static const char *Shape__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static As3List *Shape__DisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
static Rectangle *Shape__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
