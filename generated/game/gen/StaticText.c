/* flash/text/StaticText.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number StaticText__DisplayObject_get_x(void *self);
static Number StaticText__DisplayObject_get_y(void *self);
static Number StaticText__DisplayObject_get_z(void *self);
static Number StaticText__DisplayObject_get_rotationX(void *self);
static Number StaticText__DisplayObject_get_rotationY(void *self);
static Number StaticText__DisplayObject_get_rotationZ(void *self);
static Number StaticText__DisplayObject_get_scaleX(void *self);
static Number StaticText__DisplayObject_get_scaleY(void *self);
static Number StaticText__DisplayObject_get_scaleZ(void *self);
static bool StaticText__DisplayObject_get_visible(void *self);
static const char *StaticText__DisplayObject_get_blendMode(void *self);
static Rectangle *StaticText__DisplayObject_get_scrollRect(void *self);

static const GameVT StaticText_gvt = {
	.DisplayObject_contentRect = (void *)SwfShape_contentRect,
	.DisplayObject_contentBox = (void *)SwfShape_contentBox,
	.DisplayObject_solidRect = (void *)SwfShape_solidRect,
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
	.DisplayObject_hitTestLocal = (void *)StaticText_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObject_underChildren,
	.DisplayObject_mouseHitTest = (void *)StaticText_mouseHitTest,
	.DisplayObject_staticText = (void *)StaticText_staticText,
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
	.DisplayObject_get_x = (void *)StaticText__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)StaticText__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)StaticText__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)StaticText__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)StaticText__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)StaticText__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)StaticText__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)StaticText__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)StaticText__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)StaticText__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)StaticText__DisplayObject_get_blendMode,
	.DisplayObject_get_scrollRect = (void *)StaticText__DisplayObject_get_scrollRect,
};
static const As3GcRef StaticText_gcRefs[] = {
	{(uint16_t)offsetof(StaticText, _listeners), 1},
	{(uint16_t)offsetof(StaticText, _dispatchTarget), 1},
	{(uint16_t)offsetof(StaticText, name), 0},
	{(uint16_t)offsetof(StaticText, _mask), 0},
	{(uint16_t)offsetof(StaticText, _maskOwner), 0},
	{(uint16_t)offsetof(StaticText, _parent), 0},
	{(uint16_t)offsetof(StaticText, loadedBy), 0},
	{(uint16_t)offsetof(StaticText, blendMode), 0},
	{(uint16_t)offsetof(StaticText, ownFilters), 0},
	{(uint16_t)offsetof(StaticText, scrollRect), 0},
	{(uint16_t)offsetof(StaticText, opaqueBackground), 1},
	{(uint16_t)offsetof(StaticText, accessibilityProperties), 1},
	{(uint16_t)offsetof(StaticText, scale9Grid), 0},
	{(uint16_t)offsetof(StaticText, _clipBd), 0},
	{(uint16_t)offsetof(StaticText, _filterBd), 0},
	{(uint16_t)offsetof(StaticText, _filterSrcBd), 0},
	{(uint16_t)offsetof(StaticText, _filterLocBd), 0},
	{(uint16_t)offsetof(StaticText, _cacheBd), 0},
	{(uint16_t)offsetof(StaticText, _ct), 0},
	{(uint16_t)offsetof(StaticText, _hitBox), 0},
	{(uint16_t)offsetof(StaticText, holder), 0},
	{(uint16_t)offsetof(StaticText, _graphics), 0},
	{(uint16_t)offsetof(StaticText, _c), 0},
	{(uint16_t)offsetof(StaticText, _text), 0},
};
const As3Class StaticText_class = {
	"StaticText", &SwfShape_class, NULL,
	.gvt = &StaticText_gvt,
	.gcRefs = StaticText_gcRefs,
	.gcRefCount = 24,
	.qualified = "flash.text::StaticText",
};

StaticText *StaticText_new(SwfCharacter *c)
{
	if (!StaticText_inited)
		StaticText_static_init();
	StaticText *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StaticText_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Shape_fields((Shape *)self);
	SwfShape_fields((SwfShape *)self);
	StaticText_fields((StaticText *)self);
	StaticText_ctor(self, c);
	return self;
}

void StaticText_ctor(StaticText *self, SwfCharacter *c)
{
	SUPER(SwfShape_ctor((SwfShape *)self, c));
	AS3_STORE_FIELD(const char *, self, self->_text, ((AS3_NN(SwfCharacter *, c)->text == NULL) ? "" : AS3_NN(SwfCharacter *, c)->text));
}

const char *StaticText_staticText(StaticText *self)
{
	AS3_SELF(self);
	return self->_text;
	return NULL;
}

/* its characters, as the fonts' code tables give them; a new line of the text is "\n" */
const char *StaticText_get_text(StaticText *self)
{
	AS3_SELF(self);
	return self->_text;
	return NULL;
}

bool StaticText_hitTestLocal(StaticText *self, Number lx, Number ly)
{
	AS3_SELF(self);
	return (DisplayObject_textAsBox ? V_DisplayObject_contentHitTest(self, lx, ly) : SUPER(SwfShape_hitTestLocal((SwfShape *)self, lx, ly)));
	return false;
}

/* the pointer is on a text in its whole box. ADAPTATION: Flash does so only for the texts made for its advanced text */
/* rendering and asks for the letters' own outlines else; a stylus cannot hit those (T_TextTouch) */
bool StaticText_mouseHitTest(StaticText *self, Number x, Number y)
{
	AS3_SELF(self);
	return V_DisplayObject_hitTestPoint(self, x, y, false);
	return false;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void StaticText_fields(StaticText *self)
{
}

bool StaticText_inited;
void StaticText_static_init(void)
{
	if (StaticText_inited)
		return;
	StaticText_inited = true;
	SwfShape_static_init();
}

static Number StaticText__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number StaticText__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number StaticText__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number StaticText__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number StaticText__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number StaticText__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number StaticText__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number StaticText__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number StaticText__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool StaticText__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *StaticText__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *StaticText__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
