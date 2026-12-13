/* EnemyBlob.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EnemyBlob_IMG_WIDTH = 16;
int32_t EnemyBlob_IMG_HEIGHT = 16;
int32_t EnemyBlob_IMG_OFS_X = 0;
int32_t EnemyBlob_IMG_OFS_Y = 0;
int32_t EnemyBlob_MAX_HP = 50;
int32_t EnemyBlob_DEFENSE = 1;
int32_t EnemyBlob_OFFENSE = 2;
As3List *EnemyBlob_HOP_TIMEOUTS;
As3List *EnemyBlob_HOP_HEIGHT;

static const GameVT EnemyBlob_gvt = {
	.FlxObject_update = (void *)EnemyBlob_update,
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
	.FlxObject_hitSide = (void *)EnemyBlob_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)EnemyBlob_hitBottom,
	.FlxObject_hurt = (void *)EnemyBlob_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Enemy_touch = (void *)EnemyBlob_touch,
	.Enemy_triggerAi3 = (void *)Enemy_triggerAi3,
	.Enemy_collideTerrain = (void *)Enemy_collideTerrain,
};
static const As3GcRef EnemyBlob_gcRefs[] = {
	{(uint16_t)offsetof(EnemyBlob, velocity), 0},
	{(uint16_t)offsetof(EnemyBlob, acceleration), 0},
	{(uint16_t)offsetof(EnemyBlob, drag), 0},
	{(uint16_t)offsetof(EnemyBlob, maxVelocity), 0},
	{(uint16_t)offsetof(EnemyBlob, origin), 0},
	{(uint16_t)offsetof(EnemyBlob, scrollFactor), 0},
	{(uint16_t)offsetof(EnemyBlob, _point), 0},
	{(uint16_t)offsetof(EnemyBlob, _rect), 0},
	{(uint16_t)offsetof(EnemyBlob, _flashPoint), 0},
	{(uint16_t)offsetof(EnemyBlob, colHullX), 0},
	{(uint16_t)offsetof(EnemyBlob, colHullY), 0},
	{(uint16_t)offsetof(EnemyBlob, colVector), 0},
	{(uint16_t)offsetof(EnemyBlob, colOffsets), 0},
	{(uint16_t)offsetof(EnemyBlob, offset), 0},
	{(uint16_t)offsetof(EnemyBlob, scale), 0},
	{(uint16_t)offsetof(EnemyBlob, blend), 0},
	{(uint16_t)offsetof(EnemyBlob, _animations), 0},
	{(uint16_t)offsetof(EnemyBlob, _curAnim), 0},
	{(uint16_t)offsetof(EnemyBlob, _callback), 1},
	{(uint16_t)offsetof(EnemyBlob, _flashRect), 0},
	{(uint16_t)offsetof(EnemyBlob, _flashRect2), 0},
	{(uint16_t)offsetof(EnemyBlob, _flashPointZero), 0},
	{(uint16_t)offsetof(EnemyBlob, _pixels), 0},
	{(uint16_t)offsetof(EnemyBlob, _framePixels), 0},
	{(uint16_t)offsetof(EnemyBlob, _ct), 0},
	{(uint16_t)offsetof(EnemyBlob, _mtx), 0},
	{(uint16_t)offsetof(EnemyBlob, _bbb), 0},
};
const As3Class EnemyBlob_class = {
	"EnemyBlob", &Enemy_class, NULL,
	.gvt = &EnemyBlob_gvt,
	.gcRefs = EnemyBlob_gcRefs,
	.gcRefCount = 27,
};

EnemyBlob *EnemyBlob_new(int32_t param1, int32_t param2)
{
	if (!EnemyBlob_inited)
		EnemyBlob_static_init();
	EnemyBlob *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EnemyBlob_class;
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
	EnemyBlob_ctor(self, param1, param2);
	return self;
}

void EnemyBlob_ctor(EnemyBlob *self, int32_t param1, int32_t param2)
{
	SUPER(Enemy_ctor((Enemy *)self, param1, param2, EnemyBlob_MAX_HP, EnemyBlob_DEFENSE, EnemyBlob_OFFENSE, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBlob_)), true, true, AS3_UINT(EnemyBlob_IMG_WIDTH), AS3_UINT(EnemyBlob_IMG_HEIGHT), false);
	self->width = EnemyBlob_IMG_WIDTH;
	self->height = EnemyBlob_IMG_HEIGHT;
	param1 -= EnemyBlob_IMG_OFS_X;
	param2 -= EnemyBlob_IMG_OFS_Y;
	self->hopNum = AS3_INT(as3_mod(param1, AS3_NN(As3List *, EnemyBlob_HOP_TIMEOUTS)->length));
	self->hopTimeout = ((Number)(any_to_num(List_get(EnemyBlob_HOP_TIMEOUTS, self->hopNum))) / 3);
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "quiver", LIST(any_num(1), any_num(2), any_num(3), any_num(0), any_num(1), any_num(2), any_num(3), any_num(0), any_num(1), any_num(1), any_num(2), any_num(2), any_num(3), any_num(3), any_num(0), any_num(0), any_num(1), any_num(1), any_num(1), any_num(2), any_num(2), any_num(2), any_num(3), any_num(3), any_num(3), any_num(0)), 12, false);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	if (self->x < AS3_NN(Player *, PlayState_player)->x) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	}
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
}

void EnemyBlob_touch(EnemyBlob *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Enemy_touch((Enemy *)self, param1));
}

void EnemyBlob_update(EnemyBlob *self)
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
				AS3_NN(FlxPoint *, self->velocity)->y = ((-240) * any_to_num(List_get(EnemyBlob_HOP_HEIGHT, self->hopNum)));
			} else {
				AS3_NN(FlxPoint *, self->velocity)->x = 100;
				AS3_NN(FlxPoint *, self->velocity)->y = ((-240) * any_to_num(List_get(EnemyBlob_HOP_HEIGHT, self->hopNum)));
			}
			++self->hopNum;
			_t1 = as3_mod(self->hopNum, AS3_NN(As3List *, EnemyBlob_HOP_TIMEOUTS)->length), self->hopNum = AS3_INT(_t1), _t1;
			if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
				self->hopTimeout = ((Number)(any_to_num(List_get(EnemyBlob_HOP_TIMEOUTS, self->hopNum))) / 2);
			} else {
				self->hopTimeout = any_to_num(List_get(EnemyBlob_HOP_TIMEOUTS, self->hopNum));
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

void EnemyBlob_hitBottom(EnemyBlob *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y *= (-0.1);
	if (AS3_NN(FlxPoint *, self->velocity)->y <= (-5)) {
		FlxSprite_play((FlxSprite *)self, "normal", false);
		FlxSprite_play((FlxSprite *)self, "quiver", false);
	}
}

void EnemyBlob_hitSide(EnemyBlob *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->velocity)->x *= (-1);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

void EnemyBlob_hurt(EnemyBlob *self, Number param1)
{
	AS3_SELF(self);
	SUPER(Enemy_hurt((Enemy *)self, param1));
	FlxSprite_play((FlxSprite *)self, "normal", false);
	FlxSprite_play((FlxSprite *)self, "quiver", false);
}

bool EnemyBlob_inited;
void EnemyBlob_static_init(void)
{
	if (EnemyBlob_inited)
		return;
	EnemyBlob_inited = true;
	Enemy_static_init();
	EnemyBlob_HOP_TIMEOUTS = LIST(any_num(2.4), any_num(3.5), any_num(2.2), any_num(1.6), any_num(3.9), any_num(3.5), any_num(2.9), any_num(3.1), any_num(1.8));
	EnemyBlob_HOP_HEIGHT = LIST(any_num(1), any_num(1), any_num(1), any_num(1.2), any_num(2), any_num(1), any_num(1.2), any_num(1), any_num(2));
}
