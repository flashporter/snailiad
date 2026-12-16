/* MainMenuCursor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t MainMenuCursor_IMG_WIDTH = 32;
int32_t MainMenuCursor_IMG_HEIGHT = 32;
int32_t MainMenuCursor_IMG_OFS_X = (-2);
int32_t MainMenuCursor_IMG_OFS_Y = 15;

static const GameVT MainMenuCursor_gvt = {
	.FlxObject_update = (void *)MainMenuCursor_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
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
static const As3GcRef MainMenuCursor_gcRefs[] = {
	{(uint16_t)offsetof(MainMenuCursor, velocity), 0},
	{(uint16_t)offsetof(MainMenuCursor, acceleration), 0},
	{(uint16_t)offsetof(MainMenuCursor, drag), 0},
	{(uint16_t)offsetof(MainMenuCursor, maxVelocity), 0},
	{(uint16_t)offsetof(MainMenuCursor, origin), 0},
	{(uint16_t)offsetof(MainMenuCursor, scrollFactor), 0},
	{(uint16_t)offsetof(MainMenuCursor, _point), 0},
	{(uint16_t)offsetof(MainMenuCursor, _rect), 0},
	{(uint16_t)offsetof(MainMenuCursor, _flashPoint), 0},
	{(uint16_t)offsetof(MainMenuCursor, colHullX), 0},
	{(uint16_t)offsetof(MainMenuCursor, colHullY), 0},
	{(uint16_t)offsetof(MainMenuCursor, colVector), 0},
	{(uint16_t)offsetof(MainMenuCursor, colOffsets), 0},
	{(uint16_t)offsetof(MainMenuCursor, offset), 0},
	{(uint16_t)offsetof(MainMenuCursor, scale), 0},
	{(uint16_t)offsetof(MainMenuCursor, blend), 0},
	{(uint16_t)offsetof(MainMenuCursor, _animations), 0},
	{(uint16_t)offsetof(MainMenuCursor, _curAnim), 0},
	{(uint16_t)offsetof(MainMenuCursor, _callback), 1},
	{(uint16_t)offsetof(MainMenuCursor, _flashRect), 0},
	{(uint16_t)offsetof(MainMenuCursor, _flashRect2), 0},
	{(uint16_t)offsetof(MainMenuCursor, _flashPointZero), 0},
	{(uint16_t)offsetof(MainMenuCursor, _pixels), 0},
	{(uint16_t)offsetof(MainMenuCursor, _framePixels), 0},
	{(uint16_t)offsetof(MainMenuCursor, _ct), 0},
	{(uint16_t)offsetof(MainMenuCursor, _mtx), 0},
	{(uint16_t)offsetof(MainMenuCursor, _bbb), 0},
};
const As3Class MainMenuCursor_class = {
	"MainMenuCursor", &FlxSprite_class, (void *(*)(void))MainMenuCursor_new,
	.gvt = &MainMenuCursor_gvt,
	.gcRefs = MainMenuCursor_gcRefs,
	.gcRefCount = 27,
};

MainMenuCursor *MainMenuCursor_new(void)
{
	if (!MainMenuCursor_inited)
		MainMenuCursor_static_init();
	MainMenuCursor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MainMenuCursor_class;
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
	self->targetX = NAN;
	self->targetY = NAN;
	MainMenuCursor_ctor(self);
	return self;
}

void MainMenuCursor_ctor(MainMenuCursor *self)
{
	FlxPoint *_t1;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SnailySnail_)), true, true, AS3_UINT(MainMenuCursor_IMG_WIDTH), AS3_UINT(MainMenuCursor_IMG_HEIGHT), false);
	self->width = MainMenuCursor_IMG_WIDTH;
	self->height = MainMenuCursor_IMG_HEIGHT;
	AS3_NN(FlxPoint *, self->offset)->x = MainMenuCursor_IMG_OFS_X;
	AS3_NN(FlxPoint *, self->offset)->y = MainMenuCursor_IMG_OFS_Y;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 3, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
}

void MainMenuCursor_moveTo(MainMenuCursor *self, Number param1, Number param2, bool param3)
{
	AS3_SELF(self);
	if (param3) {
		self->x = param1;
		self->y = param2;
	}
	self->targetX = param1;
	self->targetY = param2;
}

void MainMenuCursor_update(MainMenuCursor *self)
{
	AS3_SELF(self);
	self->x = Utility_integrate(self->x, self->targetX, 10, FlxG_elapsed, 0.1);
	self->y = Utility_integrate(self->y, self->targetY, 10, FlxG_elapsed, 0.1);
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool MainMenuCursor_inited;
void MainMenuCursor_static_init(void)
{
	if (MainMenuCursor_inited)
		return;
	MainMenuCursor_inited = true;
	FlxSprite_static_init();
}
