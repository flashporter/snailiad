/* EnemyBlob2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBlob2_IMG_WIDTH = 16;
int32_t EnemyBlob2_IMG_HEIGHT = 16;
int32_t EnemyBlob2_IMG_OFS_X = 0;
int32_t EnemyBlob2_IMG_OFS_Y = 0;
int32_t EnemyBlob2_MAX_HP = 270;
int32_t EnemyBlob2_DEFENSE = 10;
int32_t EnemyBlob2_OFFENSE = 2;
As3List *EnemyBlob2_HOP_TIMEOUTS;
As3List *EnemyBlob2_HOP_HEIGHT;

static const GameVT EnemyBlob2_gvt = {
	.FlxObject_update = (void *)EnemyBlob2_update,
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
	.FlxObject_hitSide = (void *)EnemyBlob2_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemyBlob2_hitBottom,
	.FlxObject_hurt = (void *)EnemyBlob2_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBlob2_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyBlob2_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBlob2, velocity), 0},
	{(uint16_t)offsetof(EnemyBlob2, acceleration), 0},
	{(uint16_t)offsetof(EnemyBlob2, drag), 0},
	{(uint16_t)offsetof(EnemyBlob2, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBlob2, origin), 0},
	{(uint16_t)offsetof(EnemyBlob2, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBlob2, _point), 0},
	{(uint16_t)offsetof(EnemyBlob2, _rect), 0},
	{(uint16_t)offsetof(EnemyBlob2, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBlob2, colHullX), 0},
	{(uint16_t)offsetof(EnemyBlob2, colHullY), 0},
	{(uint16_t)offsetof(EnemyBlob2, colVector), 0},
	{(uint16_t)offsetof(EnemyBlob2, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBlob2, offset), 0},
	{(uint16_t)offsetof(EnemyBlob2, scale), 0},
	{(uint16_t)offsetof(EnemyBlob2, blend), 0},
	{(uint16_t)offsetof(EnemyBlob2, _animations), 0},
	{(uint16_t)offsetof(EnemyBlob2, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBlob2, _callback), 1},
	{(uint16_t)offsetof(EnemyBlob2, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBlob2, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBlob2, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBlob2, _pixels), 0},
	{(uint16_t)offsetof(EnemyBlob2, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBlob2, _ct), 0},
	{(uint16_t)offsetof(EnemyBlob2, _mtx), 0},
	{(uint16_t)offsetof(EnemyBlob2, _bbb), 0},
};
const As3Class EnemyBlob2_class = {
	"EnemyBlob2", &Enemy_class, NULL,
	.gvt = &EnemyBlob2_gvt,
	.gcRefs = EnemyBlob2_gcRefs,
	.gcRefCount = 27,
};

EnemyBlob2 *EnemyBlob2_new(int32_t param1, int32_t param2)
{
	if (!EnemyBlob2_inited)
		EnemyBlob2_static_init();
	EnemyBlob2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBlob2_class;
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
	self->_hurtTimeout = NAN;
	self->hopNum = 0;
	self->hopTimeout = 0;
	EnemyBlob2_ctor(self, param1, param2);
	return self;
}

void EnemyBlob2_ctor(EnemyBlob2 *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyBlob2_MAX_HP, EnemyBlob2_DEFENSE, EnemyBlob2_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBlob_)), true, true, AS3_UINT(EnemyBlob2_IMG_WIDTH), AS3_UINT(EnemyBlob2_IMG_HEIGHT), false);
	self->width = EnemyBlob2_IMG_WIDTH;
	self->height = EnemyBlob2_IMG_HEIGHT;
	param1 -= EnemyBlob2_IMG_OFS_X;
	param2 -= EnemyBlob2_IMG_OFS_Y;
	self->hopNum = AS3_INT(as3_mod(param1, AS3_NN(As3List *, EnemyBlob2_HOP_TIMEOUTS)->length));
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
		self->hopTimeout = ((Number)(any_to_num(List_get(EnemyBlob2_HOP_TIMEOUTS, self->hopNum))) / 2);
	} else {
		self->hopTimeout = any_to_num(List_get(EnemyBlob2_HOP_TIMEOUTS, self->hopNum));
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(4)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "quiver", LIST(any_num(5), any_num(6), any_num(7), any_num(4), any_num(5), any_num(6), any_num(7), any_num(4), any_num(5), any_num(5), any_num(6), any_num(6), any_num(7), any_num(7), any_num(4), any_num(4), any_num(5), any_num(5), any_num(6), any_num(6), any_num(7), any_num(7), any_num(4)), 12, false);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
}

void EnemyBlob2_touch(EnemyBlob2 *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyBlob2_update(EnemyBlob2 *self)
{
	Number _t1;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (FlxObject_onScreen((FlxObject *)self)) {
		self->hopTimeout -= FlxG_elapsed;
		if (self->hopTimeout < 0) {
			if (self->x > AS3_NN(Player *, PlayState_player)->x) {
				AS3_NN(FlxPoint *, self->velocity)->x = (-100);
				AS3_NN(FlxPoint *, self->velocity)->y = ((-240) * any_to_num(List_get(EnemyBlob2_HOP_HEIGHT, self->hopNum)));
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = 100;
				AS3_NN(FlxPoint *, self->velocity)->y = ((-240) * any_to_num(List_get(EnemyBlob2_HOP_HEIGHT, self->hopNum)));
			}
			++self->hopNum;
			_t1 = as3_mod(self->hopNum, AS3_NN(As3List *, EnemyBlob2_HOP_TIMEOUTS)->length), self->hopNum = AS3_INT(_t1), _t1;
			if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
				self->hopTimeout = ((Number)(any_to_num(List_get(EnemyBlob2_HOP_TIMEOUTS, self->hopNum))) / 2);
			} else {
				self->hopTimeout = any_to_num(List_get(EnemyBlob2_HOP_TIMEOUTS, self->hopNum));
			}
		}
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	}
	SUPER(Enemy_update((Enemy *)self));
}

void EnemyBlob2_hitBottom(EnemyBlob2 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
	if (AS3_NN(FlxPoint *, self->velocity)->y <= (-5)) {
		FlxSprite_play((FlxSprite *)self, "normal", false);
		FlxSprite_play((FlxSprite *)self, "quiver", false);
	}
}

void EnemyBlob2_hitSide(EnemyBlob2 *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

void EnemyBlob2_hurt(EnemyBlob2 *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyBlob2_inited;
void EnemyBlob2_static_init(void)
{
	if (EnemyBlob2_inited)
		return;
	EnemyBlob2_inited = true;
	Enemy_static_init();
	EnemyBlob2_HOP_TIMEOUTS = LIST(any_num(2.4), any_num(3.5), any_num(2.2), any_num(1.6), any_num(3.9), any_num(3.5), any_num(2.9), any_num(3.1), any_num(1.8));
	EnemyBlob2_HOP_HEIGHT = LIST(any_num(1), any_num(1), any_num(1), any_num(1.2), any_num(2), any_num(1), any_num(1.2), any_num(1), any_num(2));
}
