/* GameTimeDisplay.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GameTimeDisplay_gvt = {
	.FlxObject_update = (void *)GameTimeDisplay_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxText_destroy,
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
	.FlxSprite_get_color = (void *)FlxText_get_color,
	.FlxSprite_set_color = (void *)FlxText_set_color,
	.FlxSprite_calcFrame = (void *)FlxText_calcFrame,
};
static const As3GcRef GameTimeDisplay_gcRefs[] = {
	{(uint16_t)offsetof(GameTimeDisplay, velocity), 0},
	{(uint16_t)offsetof(GameTimeDisplay, acceleration), 0},
	{(uint16_t)offsetof(GameTimeDisplay, drag), 0},
	{(uint16_t)offsetof(GameTimeDisplay, maxVelocity), 0},
	{(uint16_t)offsetof(GameTimeDisplay, origin), 0},
	{(uint16_t)offsetof(GameTimeDisplay, scrollFactor), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _point), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _rect), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _flashPoint), 0},
	{(uint16_t)offsetof(GameTimeDisplay, colHullX), 0},
	{(uint16_t)offsetof(GameTimeDisplay, colHullY), 0},
	{(uint16_t)offsetof(GameTimeDisplay, colVector), 0},
	{(uint16_t)offsetof(GameTimeDisplay, colOffsets), 0},
	{(uint16_t)offsetof(GameTimeDisplay, offset), 0},
	{(uint16_t)offsetof(GameTimeDisplay, scale), 0},
	{(uint16_t)offsetof(GameTimeDisplay, blend), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _animations), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _curAnim), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _callback), 1},
	{(uint16_t)offsetof(GameTimeDisplay, _flashRect), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _flashRect2), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _flashPointZero), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _pixels), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _framePixels), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _ct), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _mtx), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _bbb), 0},
	{(uint16_t)offsetof(GameTimeDisplay, _tf), 0},
};
const As3Class GameTimeDisplay_class = {
	"GameTimeDisplay", &FlxText_class, (void *(*)(void))GameTimeDisplay_new,
	.gvt = &GameTimeDisplay_gvt,
	.gcRefs = GameTimeDisplay_gcRefs,
	.gcRefCount = 28,
};

GameTimeDisplay *GameTimeDisplay_new(void)
{
	if (!GameTimeDisplay_inited)
		GameTimeDisplay_static_init();
	GameTimeDisplay *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GameTimeDisplay_class;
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
	self->oldTime = (-1);
	self->relY = 0;
	GameTimeDisplay_ctor(self);
	return self;
}

void GameTimeDisplay_ctor(GameTimeDisplay *self)
{
	FlxPoint *_t1;
	SUPER(FlxText_ctor((FlxText *)self, 0, (Number)(((int64_t)FlxG_height - 27)), (uint32_t)(((int64_t)FlxG_width - 7)), NULL, true));
	self->relY = (int32_t)(uint32_t)(((int64_t)FlxG_height - 27));
	FlxText_set_font((FlxText *)self, Fonts_normal);
	FlxText_set_size((FlxText *)self, 10);
	V_FlxSprite_set_color((FlxText *)self, 16777215);
	FlxText_set_shadow((FlxText *)self, 1);
	FlxText_set_alignment((FlxText *)self, "right");
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	FlxText_setShadowDistance((FlxText *)self, 1);
	self->visible = false;
}

const char *GameTimeDisplay_padZero(int32_t param1)
{
	if (param1 < 10) {
		return AS3_CAT("0", as3_num_toString(param1, 10));
	}
	return as3_num_toString(param1, 10);
	return NULL;
}

const char *GameTimeDisplay_format(Number param1)
{
	if (param1 > ((Number)60 * 60)) {
		return AS3_CAT(as3_num_toString(AS3_INT(((Number)param1 / 3600)), 10), ":", GameTimeDisplay_padZero(AS3_INT(as3_mod(((Number)param1 / 60), 60))), ":", GameTimeDisplay_padZero(AS3_INT(as3_mod(param1, 60))));
	}
	return AS3_CAT(as3_num_toString(AS3_INT(((Number)param1 / 60)), 10), ":", GameTimeDisplay_padZero(AS3_INT(as3_mod(param1, 60))));
	return NULL;
}

const char *GameTimeDisplay_formatExact(Number param1)
{
	if (param1 > ((Number)60 * 60)) {
		return AS3_CAT(as3_num_toString(AS3_INT(((Number)param1 / 3600)), 10), ":", GameTimeDisplay_padZero(AS3_INT(as3_mod(((Number)param1 / 60), 60))), ":", GameTimeDisplay_padZero(AS3_INT(as3_mod(param1, 60))), ".", GameTimeDisplay_padZero(AS3_INT(as3_mod((param1 * 100), 100))));
	}
	return AS3_CAT(as3_num_toString(AS3_INT(((Number)param1 / 60)), 10), ":", GameTimeDisplay_padZero(AS3_INT(as3_mod(param1, 60))), ".", GameTimeDisplay_padZero(AS3_INT(as3_mod((param1 * 100), 100))));
	return NULL;
}

void GameTimeDisplay_update(GameTimeDisplay *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	if (!(PlayState_player != NULL)) {
		FlxText_set_text((FlxText *)self, "");
		return;
	}
	if ((PlayState_miniMap != NULL) && (AS3_NN(MiniMap *, PlayState_miniMap)->subscreen != NULL)) {
		self->y = (self->relY + AS3_NN(FlxSprite *, AS3_NN(Subscreen *, AS3_NN(MiniMap *, PlayState_miniMap)->subscreen)->panel)->y);
	}
	_loc1_ = AS3_INT(ShadowNumber_get_value(AS3_NN(Player *, PlayState_player)->gameTime));
	if (self->oldTime != _loc1_) {
		FlxText_set_text((FlxText *)self, AS3_CAT(NativeText_lang("GameTimeDisplay.update#2", "TIME\n"), GameTimeDisplay_format(_loc1_)));
		self->oldTime = _loc1_;
	}
}

bool GameTimeDisplay_inited;
void GameTimeDisplay_static_init(void)
{
	if (GameTimeDisplay_inited)
		return;
	GameTimeDisplay_inited = true;
	FlxText_static_init();
}
