/* TitleLetter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t TitleLetter_IMG_WIDTH = 28;
int32_t TitleLetter_IMG_HEIGHT = 43;
int32_t TitleLetter_IMG_OFS_X = 0;
int32_t TitleLetter_IMG_OFS_Y = 0;
Number TitleLetter_ANIM_STOP_TIMEOUT = 3;

static const GameVT TitleLetter_gvt = {
	.FlxObject_update = (void *)TitleLetter_update,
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
static const As3GcRef TitleLetter_gcRefs[] = {
	{(uint16_t)offsetof(TitleLetter, velocity), 0},
	{(uint16_t)offsetof(TitleLetter, acceleration), 0},
	{(uint16_t)offsetof(TitleLetter, drag), 0},
	{(uint16_t)offsetof(TitleLetter, maxVelocity), 0},
	{(uint16_t)offsetof(TitleLetter, origin), 0},
	{(uint16_t)offsetof(TitleLetter, scrollFactor), 0},
	{(uint16_t)offsetof(TitleLetter, _point), 0},
	{(uint16_t)offsetof(TitleLetter, _rect), 0},
	{(uint16_t)offsetof(TitleLetter, _flashPoint), 0},
	{(uint16_t)offsetof(TitleLetter, colHullX), 0},
	{(uint16_t)offsetof(TitleLetter, colHullY), 0},
	{(uint16_t)offsetof(TitleLetter, colVector), 0},
	{(uint16_t)offsetof(TitleLetter, colOffsets), 0},
	{(uint16_t)offsetof(TitleLetter, offset), 0},
	{(uint16_t)offsetof(TitleLetter, scale), 0},
	{(uint16_t)offsetof(TitleLetter, blend), 0},
	{(uint16_t)offsetof(TitleLetter, _animations), 0},
	{(uint16_t)offsetof(TitleLetter, _curAnim), 0},
	{(uint16_t)offsetof(TitleLetter, _callback), 1},
	{(uint16_t)offsetof(TitleLetter, _flashRect), 0},
	{(uint16_t)offsetof(TitleLetter, _flashRect2), 0},
	{(uint16_t)offsetof(TitleLetter, _flashPointZero), 0},
	{(uint16_t)offsetof(TitleLetter, _pixels), 0},
	{(uint16_t)offsetof(TitleLetter, _framePixels), 0},
	{(uint16_t)offsetof(TitleLetter, _ct), 0},
	{(uint16_t)offsetof(TitleLetter, _mtx), 0},
	{(uint16_t)offsetof(TitleLetter, _bbb), 0},
};
const As3Class TitleLetter_class = {
	"TitleLetter", &FlxSprite_class, NULL,
	.gvt = &TitleLetter_gvt,
	.gcRefs = TitleLetter_gcRefs,
	.gcRefCount = 27,
};

TitleLetter *TitleLetter_new(const char *param1)
{
	if (!TitleLetter_inited)
		TitleLetter_static_init();
	TitleLetter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TitleLetter_class;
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
	self->targetX = 0;
	self->animStopTimeout = 0;
	TitleLetter_ctor(self, param1);
	return self;
}

void TitleLetter_ctor(TitleLetter *self, const char *param1)
{
	int32_t _loc2_ = 0;
	int _s1;
	const char *_t2;
	FlxPoint *_t3;
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->animStopTimeout = TitleLetter_ANIM_STOP_TIMEOUT;
	_loc2_ = 0;
	_t2 = param1;
	_s1 = as3_streq(_t2, "S") ? 0 : as3_streq(_t2, "N") ? 1 : as3_streq(_t2, "A") ? 2 : as3_streq(_t2, "I") ? 3 : as3_streq(_t2, "L") ? 4 : as3_streq(_t2, "D") ? 5 : -1;
	switch (_s1) {
	case 0:
		_loc2_ = 0;
		break;
	case 1:
		_loc2_ = 1;
		break;
	case 2:
		_loc2_ = 2;
		break;
	case 3:
		_loc2_ = 3;
		break;
	case 4:
		_loc2_ = 4;
		break;
	case 5:
		_loc2_ = 5;
		;
	}
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_TitleLetter_)), true, true, AS3_UINT(TitleLetter_IMG_WIDTH), AS3_UINT(TitleLetter_IMG_HEIGHT), false);
	switch (_loc2_) {
	case 0:
		self->width = 25;
		self->height = 43;
		break;
	case 1:
		self->width = 24;
		self->height = 43;
		break;
	case 2:
		self->width = 28;
		self->height = 43;
		break;
	case 3:
		self->width = 6;
		self->height = 43;
		break;
	case 4:
		self->width = 6;
		self->height = 43;
		break;
	case 5:
		self->width = 28;
		self->height = 43;
		;
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num((((Number)6 * 0) + _loc2_)), any_num((((Number)6 * 3) + _loc2_)), any_num((((Number)6 * 4) + _loc2_)), any_num((((Number)6 * 3) + _loc2_)), any_num((((Number)6 * 0) + _loc2_))), 10, false);
	FlxSprite_addAnimation((FlxSprite *)self, "flash1", LIST(any_num((((Number)6 * 0) + _loc2_)), any_num((((Number)6 * 1) + _loc2_)), any_num((((Number)6 * 2) + _loc2_)), any_num((((Number)6 * 3) + _loc2_)), any_num((((Number)6 * 4) + _loc2_)), any_num((((Number)6 * 5) + _loc2_)), any_num((((Number)6 * 6) + _loc2_)), any_num((((Number)6 * 7) + _loc2_))), 30, true);
	FlxSprite_addAnimation((FlxSprite *)self, "flash2", LIST(any_num((((Number)6 * 0) + _loc2_)), any_num((((Number)6 * 1) + _loc2_)), any_num((((Number)6 * 2) + _loc2_)), any_num((((Number)6 * 3) + _loc2_)), any_num((((Number)6 * 4) + _loc2_)), any_num((((Number)6 * 5) + _loc2_)), any_num((((Number)6 * 6) + _loc2_)), any_num((((Number)6 * 7) + _loc2_))), 20, true);
	FlxSprite_addAnimation((FlxSprite *)self, "flash3", LIST(any_num((((Number)6 * 0) + _loc2_)), any_num((((Number)6 * 1) + _loc2_)), any_num((((Number)6 * 2) + _loc2_)), any_num((((Number)6 * 3) + _loc2_)), any_num((((Number)6 * 4) + _loc2_)), any_num((((Number)6 * 5) + _loc2_)), any_num((((Number)6 * 6) + _loc2_)), any_num((((Number)6 * 7) + _loc2_))), 10, true);
	_t3 = self->scrollFactor, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	self->active = true;
	self->visible = false;
}

void TitleLetter_update(TitleLetter *self)
{
	AS3_SELF(self);
	if (self->visible) {
		self->animStopTimeout -= FlxG_elapsed;
		if (self->animStopTimeout < 0) {
			FlxSprite_play((FlxSprite *)self, "normal", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "flash1", false);
		}
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool TitleLetter_inited;
void TitleLetter_static_init(void)
{
	if (TitleLetter_inited)
		return;
	TitleLetter_inited = true;
	FlxSprite_static_init();
}
