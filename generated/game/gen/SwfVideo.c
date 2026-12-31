/* flash/display/SwfVideo.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static Number SwfVideo__DisplayObject_get_x(void *self);
static Number SwfVideo__DisplayObject_get_y(void *self);
static Number SwfVideo__DisplayObject_get_z(void *self);
static Number SwfVideo__DisplayObject_get_rotationX(void *self);
static Number SwfVideo__DisplayObject_get_rotationY(void *self);
static Number SwfVideo__DisplayObject_get_rotationZ(void *self);
static Number SwfVideo__DisplayObject_get_scaleX(void *self);
static Number SwfVideo__DisplayObject_get_scaleY(void *self);
static Number SwfVideo__DisplayObject_get_scaleZ(void *self);
static bool SwfVideo__DisplayObject_get_visible(void *self);
static const char *SwfVideo__DisplayObject_get_blendMode(void *self);
static Rectangle *SwfVideo__DisplayObject_get_scrollRect(void *self);

static const GameVT SwfVideo_gvt = {
	.DisplayObject_contentRect = (void *)SwfVideo_contentRect,
	.DisplayObject_contentBox = (void *)SwfVideo_contentBox,
	.DisplayObject_solidRect = (void *)DisplayObject_solidRect,
	.DisplayObject_renderContent = (void *)SwfVideo_renderContent,
	.DisplayObject_sigOf = (void *)SwfVideo_sigOf,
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
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.Video_get_videoWidth = (void *)SwfVideo_get_videoWidth,
	.Video_get_videoHeight = (void *)SwfVideo_get_videoHeight,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.DisplayObject_get_x = (void *)SwfVideo__DisplayObject_get_x,
	.DisplayObject_get_y = (void *)SwfVideo__DisplayObject_get_y,
	.DisplayObject_get_z = (void *)SwfVideo__DisplayObject_get_z,
	.DisplayObject_get_rotationX = (void *)SwfVideo__DisplayObject_get_rotationX,
	.DisplayObject_get_rotationY = (void *)SwfVideo__DisplayObject_get_rotationY,
	.DisplayObject_get_rotationZ = (void *)SwfVideo__DisplayObject_get_rotationZ,
	.DisplayObject_get_scaleX = (void *)SwfVideo__DisplayObject_get_scaleX,
	.DisplayObject_get_scaleY = (void *)SwfVideo__DisplayObject_get_scaleY,
	.DisplayObject_get_scaleZ = (void *)SwfVideo__DisplayObject_get_scaleZ,
	.DisplayObject_get_visible = (void *)SwfVideo__DisplayObject_get_visible,
	.DisplayObject_get_blendMode = (void *)SwfVideo__DisplayObject_get_blendMode,
	.DisplayObject_get_scrollRect = (void *)SwfVideo__DisplayObject_get_scrollRect,
};
static const As3GcRef SwfVideo_gcRefs[] = {
	{(uint16_t)offsetof(SwfVideo, _listeners), 1},
	{(uint16_t)offsetof(SwfVideo, _dispatchTarget), 1},
	{(uint16_t)offsetof(SwfVideo, name), 0},
	{(uint16_t)offsetof(SwfVideo, _mask), 0},
	{(uint16_t)offsetof(SwfVideo, _maskOwner), 0},
	{(uint16_t)offsetof(SwfVideo, _parent), 0},
	{(uint16_t)offsetof(SwfVideo, loadedBy), 0},
	{(uint16_t)offsetof(SwfVideo, blendMode), 0},
	{(uint16_t)offsetof(SwfVideo, ownFilters), 0},
	{(uint16_t)offsetof(SwfVideo, scrollRect), 0},
	{(uint16_t)offsetof(SwfVideo, opaqueBackground), 1},
	{(uint16_t)offsetof(SwfVideo, accessibilityProperties), 1},
	{(uint16_t)offsetof(SwfVideo, scale9Grid), 0},
	{(uint16_t)offsetof(SwfVideo, _clipBd), 0},
	{(uint16_t)offsetof(SwfVideo, _filterBd), 0},
	{(uint16_t)offsetof(SwfVideo, _filterSrcBd), 0},
	{(uint16_t)offsetof(SwfVideo, _filterLocBd), 0},
	{(uint16_t)offsetof(SwfVideo, _cacheBd), 0},
	{(uint16_t)offsetof(SwfVideo, _ct), 0},
	{(uint16_t)offsetof(SwfVideo, _hitBox), 0},
	{(uint16_t)offsetof(SwfVideo, holder), 0},
	{(uint16_t)offsetof(SwfVideo, _camera), 1},
	{(uint16_t)offsetof(SwfVideo, _shown), 0},
	{(uint16_t)offsetof(SwfVideo, _c), 0},
};
const As3Class SwfVideo_class = {
	"SwfVideo", &Video_class, NULL,
	.gvt = &SwfVideo_gvt,
	.gcRefs = SwfVideo_gcRefs,
	.gcRefCount = 24,
	.qualified = "flash.display::SwfVideo",
};

SwfVideo *SwfVideo_new(SwfCharacter *c, int32_t frame)
{
	if (!SwfVideo_inited)
		SwfVideo_static_init();
	SwfVideo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfVideo_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Video_fields((Video *)self);
	SwfVideo_fields((SwfVideo *)self);
	SwfVideo_ctor(self, c, frame);
	return self;
}

void SwfVideo_ctor(SwfVideo *self, SwfCharacter *c, int32_t frame)
{
	SUPER(Video_ctor((Video *)self, AS3_INT(AS3_NN(SwfCharacter *, c)->width), AS3_INT(AS3_NN(SwfCharacter *, c)->height)));
	(SwfCharacter *)as3_shown_ptr(AS3_SHOWN_IN(self), AS3_STORE_FIELD(SwfCharacter *, self, self->_c, c));
	self->_frame = frame;
}

int32_t SwfVideo_get_videoWidth(SwfVideo *self)
{
	AS3_SELF(self);
	return AS3_INT(AS3_NN(SwfCharacter *, self->_c)->width);
	return 0;
}

int32_t SwfVideo_get_videoHeight(SwfVideo *self)
{
	AS3_SELF(self);
	return AS3_INT(AS3_NN(SwfCharacter *, self->_c)->height);
	return 0;
}

Number SwfVideo_sigOf(SwfVideo *self, Number h)
{
	AS3_SELF(self);
	return DisplayObject_sigBase((DisplayObject *)self, (((h * 0.97) + (AS3_NN(SwfCharacter *, self->_c)->id * 2.3)) + (self->_frame * 7.1)));
	return NAN;
}

As3List *SwfVideo_contentRect(SwfVideo *self)
{
	AS3_SELF(self);
	return LIST_NUMS(0, 0, AS3_NN(SwfCharacter *, self->_c)->width, AS3_NN(SwfCharacter *, self->_c)->height);
	return NULL;
}

bool SwfVideo_contentBox(SwfVideo *self)
{
	AS3_SELF(self);
	DisplayObject_boxL = 0;
	DisplayObject_boxT = 0;
	DisplayObject_boxR = AS3_NN(SwfCharacter *, self->_c)->width;
	DisplayObject_boxB = AS3_NN(SwfCharacter *, self->_c)->height;
	return true;
	return false;
}

void SwfVideo_renderContent(SwfVideo *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	Number cx = NAN;
	Number cy = NAN;
	Number rx = NAN;
	Number ry = NAN;
	BitmapData *bd = NULL;
	Number sx = NAN;
	Number sy = NAN;
	Matrix *mx = NULL;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	const char *_t7;
	const BitmapData *_t8;
	const Matrix *_t9;
	const ColorTransform *_t10;
	const char *_t11;
	AS3_SELF(self);
	/* out of sight: not decoded (Lume keeps a second placement of its video below the stage) */
	cx = (m->tx + ((((AS3_NN(SwfCharacter *, self->_c)->width * m->a) + (AS3_NN(SwfCharacter *, self->_c)->height * m->c))) * 0.5));
	cy = (m->ty + ((((AS3_NN(SwfCharacter *, self->_c)->width * m->b) + (AS3_NN(SwfCharacter *, self->_c)->height * m->d))) * 0.5));
	rx = (((_t2 = (_t1 = AS3_NN(SwfCharacter *, self->_c)->width, (_t1 * Math_abs(m->a))), (_t2 + (_t3 = AS3_NN(SwfCharacter *, self->_c)->height, (_t3 * Math_abs(m->c)))))) * 0.5);
	ry = (((_t5 = (_t4 = AS3_NN(SwfCharacter *, self->_c)->width, (_t4 * Math_abs(m->b))), (_t5 + (_t6 = AS3_NN(SwfCharacter *, self->_c)->height, (_t6 * Math_abs(m->d)))))) * 0.5);
	if (((((cx + rx) <= 0) || ((cy + ry) <= 0)) || ((cx - rx) >= target->width)) || ((cy - ry) >= target->height)) {
		return;
	}
	bd = (_t7 = AS3_CAT(as3_str_or_empty(((SwfTimeline_inited ? (void)0 : SwfTimeline_static_init()), SwfTimeline_folderOf(AS3_NN(SwfCharacter *, self->_c)->id))), as3_num_str(((AS3_NN(SwfCharacter *, self->_c)->id & 0xFFFF))), ".vid"), NativePicture_video(_t7, self->_frame));
	if (bd == NULL) {
		return;
	}
	/* its pictures are as large as the screen shows them, the video is as large as the SWF says */
	sx = ((Number)(AS3_NN(SwfCharacter *, self->_c)->width) / bd->width);
	sy = ((Number)(AS3_NN(SwfCharacter *, self->_c)->height) / bd->height);
	mx = (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__scratchMx));
	mx->a = (m->a * sx);
	mx->b = (m->b * sx);
	mx->c = (m->c * sy);
	mx->d = (m->d * sy);
	mx->tx = m->tx;
	mx->ty = m->ty;
	_t8 = (const BitmapData *)bd, _t9 = (const Matrix *)mx, _t10 = (const ColorTransform *)ct, _t11 = DisplayObject_drawBlend((DisplayObject *)self), BitmapData_draw((BitmapData *)target, _t8, _t9, _t10, _t11, NULL, true);
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void SwfVideo_fields(SwfVideo *self)
{
}

bool SwfVideo_inited;
void SwfVideo_static_init(void)
{
	if (SwfVideo_inited)
		return;
	SwfVideo_inited = true;
	Video_static_init();
}

static Number SwfVideo__DisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number SwfVideo__DisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static Number SwfVideo__DisplayObject_get_z(void *self)
{
	return ((DisplayObject *)self)->z;
}
static Number SwfVideo__DisplayObject_get_rotationX(void *self)
{
	return ((DisplayObject *)self)->rotationX;
}
static Number SwfVideo__DisplayObject_get_rotationY(void *self)
{
	return ((DisplayObject *)self)->rotationY;
}
static Number SwfVideo__DisplayObject_get_rotationZ(void *self)
{
	return ((DisplayObject *)self)->rotationZ;
}
static Number SwfVideo__DisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number SwfVideo__DisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Number SwfVideo__DisplayObject_get_scaleZ(void *self)
{
	return ((DisplayObject *)self)->scaleZ;
}
static bool SwfVideo__DisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *SwfVideo__DisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *SwfVideo__DisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
