/* JayIsGames.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t JayIsGames_IMG_WIDTH = 93;
int32_t JayIsGames_IMG_HEIGHT = 25;
const char *JayIsGames__jigUrl = "http://jayisgames.com/archives/2011/06/snailiad.php";

static const GameVT JayIsGames_gvt = {
	.FlxObject_update = (void *)JayIsGames_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)JayIsGames_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
};
static const As3GcRef JayIsGames_gcRefs[] = {
	{(uint16_t)offsetof(JayIsGames, velocity), 0},
	{(uint16_t)offsetof(JayIsGames, acceleration), 0},
	{(uint16_t)offsetof(JayIsGames, drag), 0},
	{(uint16_t)offsetof(JayIsGames, maxVelocity), 0},
	{(uint16_t)offsetof(JayIsGames, origin), 0},
	{(uint16_t)offsetof(JayIsGames, scrollFactor), 0},
	{(uint16_t)offsetof(JayIsGames, _point), 0},
	{(uint16_t)offsetof(JayIsGames, _rect), 0},
	{(uint16_t)offsetof(JayIsGames, _flashPoint), 0},
	{(uint16_t)offsetof(JayIsGames, colHullX), 0},
	{(uint16_t)offsetof(JayIsGames, colHullY), 0},
	{(uint16_t)offsetof(JayIsGames, colVector), 0},
	{(uint16_t)offsetof(JayIsGames, colOffsets), 0},
	{(uint16_t)offsetof(JayIsGames, offset), 0},
	{(uint16_t)offsetof(JayIsGames, scale), 0},
	{(uint16_t)offsetof(JayIsGames, blend), 0},
	{(uint16_t)offsetof(JayIsGames, _animations), 0},
	{(uint16_t)offsetof(JayIsGames, _curAnim), 0},
	{(uint16_t)offsetof(JayIsGames, _callback), 1},
	{(uint16_t)offsetof(JayIsGames, _flashRect), 0},
	{(uint16_t)offsetof(JayIsGames, _flashRect2), 0},
	{(uint16_t)offsetof(JayIsGames, _flashPointZero), 0},
	{(uint16_t)offsetof(JayIsGames, _pixels), 0},
	{(uint16_t)offsetof(JayIsGames, _framePixels), 0},
	{(uint16_t)offsetof(JayIsGames, _ct), 0},
	{(uint16_t)offsetof(JayIsGames, _mtx), 0},
	{(uint16_t)offsetof(JayIsGames, _bbb), 0},
};
const As3Class JayIsGames_class = {
	"JayIsGames", &FlxSprite_class, (void *(*)(void))JayIsGames_new,
	.gvt = &JayIsGames_gvt,
	.gcRefs = JayIsGames_gcRefs,
	.gcRefCount = 27,
};

JayIsGames *JayIsGames_new(void)
{
	if (!JayIsGames_inited)
		JayIsGames_static_init();
	JayIsGames *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &JayIsGames_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_bakedRotation = NAN;
	self->_alpha = NAN;
	self->_initialized = false;
	JayIsGames_ctor(self);
	return self;
}

void JayIsGames_ctor(JayIsGames *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = 0;
	self->y = (Number)(((int64_t)FlxG_height - JayIsGames_IMG_HEIGHT));
	AS3_NN(FlxPoint *, self->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, self->scrollFactor)->y = 0;
	self->visible = true;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_JayIsGames_)), false, false, AS3_UINT(JayIsGames_IMG_WIDTH), AS3_UINT(JayIsGames_IMG_HEIGHT), false);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void JayIsGames_destroy(JayIsGames *self)
{
	AS3_SELF(self);
	if (FlxG_get_stage() != NULL) {
		V_EventDispatcher_removeEventListener(FlxG_get_stage(), MouseEvent_MOUSE_UP, any_fn(self, (void *)JayIsGames_onMouseUp), false);
	}
}

void JayIsGames_show(JayIsGames *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->visible = true;
}

void JayIsGames_hide(JayIsGames *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self, 0.05);
	self->visible = true;
}

void JayIsGames_onMouseUp(JayIsGames *self, MouseEvent *param1)
{
	URLRequest *_t1;
	AS3_SELF(self);
	if ((((!self->exists || !self->visible) || !self->active) || !(FlxMouse_justReleased((FlxMouse *)FlxG_mouse))) || FlxG_get_pause()) {
		return;
	}
	if (!(V_FlxObject_overlapsPoint(self, AS3_NN(FlxMouse *, FlxG_mouse)->x, AS3_NN(FlxMouse *, FlxG_mouse)->y, false))) {
		return;
	}
	if (!self->dead && (FlxSprite_get_alpha((FlxSprite *)self) == 1)) {
		_t1 = URLRequest_new(JayIsGames__jigUrl), pkgfn_navigateToURL_call(_t1, "_blank");
	}
}

void JayIsGames_update(JayIsGames *self)
{
	AS3_SELF(self);
	if (!self->_initialized) {
		if (FlxG_get_stage() != NULL) {
			V_EventDispatcher_addEventListener(FlxG_get_stage(), MouseEvent_MOUSE_UP, any_fn(self, (void *)JayIsGames_onMouseUp), false, 0, false);
			self->_initialized = true;
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool JayIsGames_inited;
void JayIsGames_static_init(void)
{
	if (JayIsGames_inited)
		return;
	JayIsGames_inited = true;
	FlxSprite_static_init();
}
