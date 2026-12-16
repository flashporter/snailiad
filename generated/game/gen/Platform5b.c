/* Platform5b.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Platform5b_IMG_WIDTH = 48;
int32_t Platform5b_IMG_HEIGHT = 16;
int32_t Platform5b_MAX_HP = 150;
int32_t Platform5b_DEFENSE = 0;
Number Platform5b_ACCEL = 0.02;
Number Platform5b_SPEED = 0.5;
Number Platform5b_SEC_PER_TICK = 0.01;

static const GameVT Platform5b_gvt = {
	.FlxObject_update = (void *)Platform5b_update,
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
	.FlxObject_hitBottom = (void *)Platform5b_hitBottom,
	.FlxObject_hurt = (void *)Platform5b_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Item_touch = (void *)Platform5b_touch,
	.Item_triggerAi1 = (void *)Platform5b_triggerAi1,
	.Item_triggerAi2 = (void *)Platform5b_triggerAi2,
};
static const As3GcRef Platform5b_gcRefs[] = {
	{(uint16_t)offsetof(Platform5b, velocity), 0},
	{(uint16_t)offsetof(Platform5b, acceleration), 0},
	{(uint16_t)offsetof(Platform5b, drag), 0},
	{(uint16_t)offsetof(Platform5b, maxVelocity), 0},
	{(uint16_t)offsetof(Platform5b, origin), 0},
	{(uint16_t)offsetof(Platform5b, scrollFactor), 0},
	{(uint16_t)offsetof(Platform5b, _point), 0},
	{(uint16_t)offsetof(Platform5b, _rect), 0},
	{(uint16_t)offsetof(Platform5b, _flashPoint), 0},
	{(uint16_t)offsetof(Platform5b, colHullX), 0},
	{(uint16_t)offsetof(Platform5b, colHullY), 0},
	{(uint16_t)offsetof(Platform5b, colVector), 0},
	{(uint16_t)offsetof(Platform5b, colOffsets), 0},
	{(uint16_t)offsetof(Platform5b, offset), 0},
	{(uint16_t)offsetof(Platform5b, scale), 0},
	{(uint16_t)offsetof(Platform5b, blend), 0},
	{(uint16_t)offsetof(Platform5b, _animations), 0},
	{(uint16_t)offsetof(Platform5b, _curAnim), 0},
	{(uint16_t)offsetof(Platform5b, _callback), 1},
	{(uint16_t)offsetof(Platform5b, _flashRect), 0},
	{(uint16_t)offsetof(Platform5b, _flashRect2), 0},
	{(uint16_t)offsetof(Platform5b, _flashPointZero), 0},
	{(uint16_t)offsetof(Platform5b, _pixels), 0},
	{(uint16_t)offsetof(Platform5b, _framePixels), 0},
	{(uint16_t)offsetof(Platform5b, _ct), 0},
	{(uint16_t)offsetof(Platform5b, _mtx), 0},
	{(uint16_t)offsetof(Platform5b, _bbb), 0},
};
const As3Class Platform5b_class = {
	"Platform5b", &Item_class, NULL,
	.gvt = &Platform5b_gvt,
	.gcRefs = Platform5b_gcRefs,
	.gcRefCount = 27,
};

Platform5b *Platform5b_new(int32_t param1, int32_t param2)
{
	if (!Platform5b_inited)
		Platform5b_static_init();
	Platform5b *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Platform5b_class;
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
	self->_disappearTime = 0;
	self->_flickerTime = 0;
	self->_willThisDisappear = false;
	self->_posy = NAN;
	self->_accy = NAN;
	self->_vely = NAN;
	self->_elapsed = 0;
	Platform5b_ctor(self, param1, param2);
	return self;
}

void Platform5b_ctor(Platform5b *self, int32_t param1, int32_t param2)
{
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Platform5b_)), true, true, AS3_UINT(Platform5b_IMG_WIDTH), AS3_UINT(Platform5b_IMG_HEIGHT), false);
	self->width = Platform5b_IMG_WIDTH;
	self->height = Platform5b_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->_posy = self->y;
	self->_accy = 0;
	self->_vely = (-Platform5b_SPEED);
	V_FlxObject_set_solid((FlxSprite *)self, true);
	self->active = true;
}

void Platform5b_hitBottom(Platform5b *self, FlxObject *param1, Number param2)
{
	Player *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (as3_is((void *)param1, &Player_class)) {
		_loc3_ = AS3_AS((void *)param1, Player);
	}
}

void Platform5b_triggerAi1(Platform5b *self)
{
	AS3_SELF(self);
	self->_accy = Platform5b_ACCEL;
}

void Platform5b_triggerAi2(Platform5b *self)
{
	AS3_SELF(self);
	self->_accy = (-Platform5b_ACCEL);
}

void Platform5b_touch(Platform5b *self, Player *param1)
{
	AS3_SELF(self);
}

void Platform5b_update(Platform5b *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _t1;
	Number _t2;
	Number _t3;
	Player *_t4;
	int32_t _t5;
	Player *_t6;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->_elapsed += FlxG_elapsed;
	while (self->_elapsed > 0) {
		self->_elapsed -= Platform5b_SEC_PER_TICK;
		self->_vely += self->_accy;
		if (self->_vely > Platform5b_SPEED) {
			self->_vely = Platform5b_SPEED;
		}
		if (self->_vely < (-Platform5b_SPEED)) {
			self->_vely = (-Platform5b_SPEED);
		}
		self->_posy += self->_vely;
		_loc1_ = AS3_INT(self->_posy);
		_loc2_ = AS3_INT(self->y);
		_loc3_ = (int32_t)(uint32_t)(((int64_t)_loc1_ - _loc2_));
		if (_loc2_ != _loc1_) {
			if ((int64_t)(AS3_NN(Player *, PlayState_player)->_gravityDir) == (int64_t)Player_GRAV_DOWN) {
				_loc4_ = (int32_t)(uint32_t)((_t1 = _loc2_, ((int64_t)_t1 - (AS3_INT((AS3_NN(Player *, PlayState_player)->y + AS3_NN(Player *, PlayState_player)->height))))));
				if (((Math_abs(_loc4_) < 3) && ((AS3_NN(Player *, PlayState_player)->x + AS3_NN(Player *, PlayState_player)->width) > self->x)) && (AS3_NN(Player *, PlayState_player)->x < (self->x + self->width))) {
					if (!(Player_pressedJump((Player *)PlayState_player))) {
						AS3_NN(Player *, PlayState_player)->y = (_loc1_ - AS3_NN(Player *, PlayState_player)->height);
						AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->y = 0;
					}
				}
			} else if ((int64_t)(AS3_NN(Player *, PlayState_player)->_gravityDir) == (int64_t)Player_GRAV_UP) {
				_loc4_ = AS3_INT((_t2 = (_loc2_ + self->height), (_t2 - AS3_INT(AS3_NN(Player *, PlayState_player)->y))));
				if (((Math_abs(_loc4_) < 3) && ((AS3_NN(Player *, PlayState_player)->x + AS3_NN(Player *, PlayState_player)->width) > self->x)) && (AS3_NN(Player *, PlayState_player)->x < (self->x + self->width))) {
					if (!(Player_pressedJump((Player *)PlayState_player))) {
						AS3_NN(Player *, PlayState_player)->y = (_loc1_ + self->height);
						AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->y = 0;
					}
				}
			} else if ((int64_t)(AS3_NN(Player *, PlayState_player)->_gravityDir) == (int64_t)Player_GRAV_LEFT) {
				_loc5_ = AS3_INT((_t3 = (AS3_INT(self->x) + self->width), (_t3 - AS3_INT(AS3_NN(Player *, PlayState_player)->x))));
				if (((Math_abs(_loc5_) < 3) && ((AS3_NN(Player *, PlayState_player)->y + AS3_NN(Player *, PlayState_player)->height) > self->y)) && (AS3_NN(Player *, PlayState_player)->y < (self->y + self->height))) {
					if (!(Player_pressedJump((Player *)PlayState_player))) {
						AS3_NN(Player *, PlayState_player)->y += _loc3_;
						AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = 0;
						if (_loc5_ < 0) {
							_t4 = PlayState_player, AS3_NN(Player *, _t4)->x = (AS3_INT(self->x) + self->width);
						}
					}
				}
			} else if ((int64_t)(AS3_NN(Player *, PlayState_player)->_gravityDir) == (int64_t)Player_GRAV_RIGHT) {
				_loc5_ = (int32_t)(uint32_t)((_t5 = AS3_INT(self->x), ((int64_t)_t5 - (AS3_INT((AS3_NN(Player *, PlayState_player)->x + AS3_NN(Player *, PlayState_player)->width))))));
				if (((Math_abs(_loc5_) < 3) && ((AS3_NN(Player *, PlayState_player)->y + AS3_NN(Player *, PlayState_player)->height) > self->y)) && (AS3_NN(Player *, PlayState_player)->y < (self->y + self->height))) {
					if (!(Player_pressedJump((Player *)PlayState_player))) {
						AS3_NN(Player *, PlayState_player)->y += _loc3_;
						AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = 0;
						if (_loc5_ > 0) {
							_t6 = PlayState_player, AS3_NN(Player *, _t6)->x = (AS3_INT(self->x) - AS3_NN(Player *, PlayState_player)->width);
						}
					}
				}
			}
		}
		self->y = _loc1_;
	}
	SUPER(Item_update((Item *)self));
}

void Platform5b_hurt(Platform5b *self, Number param1)
{
	AS3_SELF(self);
}

bool Platform5b_inited;
void Platform5b_static_init(void)
{
	if (Platform5b_inited)
		return;
	Platform5b_inited = true;
	Item_static_init();
}
