/* TurtleNpc.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t TurtleNpc_IMG_WIDTH = 32;
int32_t TurtleNpc_IMG_HEIGHT = 16;
int32_t TurtleNpc_IMG_OFS_X = 0;
int32_t TurtleNpc_IMG_OFS_Y = 0;

static const GameVT TurtleNpc_gvt = {
	.FlxObject_update = (void *)TurtleNpc_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)TurtleNpc_kill,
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
	.Npc_touch = (void *)TurtleNpc_touch,
};
static const As3GcRef TurtleNpc_gcRefs[] = {
	{(uint16_t)offsetof(TurtleNpc, velocity), 0},
	{(uint16_t)offsetof(TurtleNpc, acceleration), 0},
	{(uint16_t)offsetof(TurtleNpc, drag), 0},
	{(uint16_t)offsetof(TurtleNpc, maxVelocity), 0},
	{(uint16_t)offsetof(TurtleNpc, origin), 0},
	{(uint16_t)offsetof(TurtleNpc, scrollFactor), 0},
	{(uint16_t)offsetof(TurtleNpc, _point), 0},
	{(uint16_t)offsetof(TurtleNpc, _rect), 0},
	{(uint16_t)offsetof(TurtleNpc, _flashPoint), 0},
	{(uint16_t)offsetof(TurtleNpc, colHullX), 0},
	{(uint16_t)offsetof(TurtleNpc, colHullY), 0},
	{(uint16_t)offsetof(TurtleNpc, colVector), 0},
	{(uint16_t)offsetof(TurtleNpc, colOffsets), 0},
	{(uint16_t)offsetof(TurtleNpc, offset), 0},
	{(uint16_t)offsetof(TurtleNpc, scale), 0},
	{(uint16_t)offsetof(TurtleNpc, blend), 0},
	{(uint16_t)offsetof(TurtleNpc, _animations), 0},
	{(uint16_t)offsetof(TurtleNpc, _curAnim), 0},
	{(uint16_t)offsetof(TurtleNpc, _callback), 1},
	{(uint16_t)offsetof(TurtleNpc, _flashRect), 0},
	{(uint16_t)offsetof(TurtleNpc, _flashRect2), 0},
	{(uint16_t)offsetof(TurtleNpc, _flashPointZero), 0},
	{(uint16_t)offsetof(TurtleNpc, _pixels), 0},
	{(uint16_t)offsetof(TurtleNpc, _framePixels), 0},
	{(uint16_t)offsetof(TurtleNpc, _ct), 0},
	{(uint16_t)offsetof(TurtleNpc, _mtx), 0},
	{(uint16_t)offsetof(TurtleNpc, _bbb), 0},
};
const As3Class TurtleNpc_class = {
	"TurtleNpc", &Npc_class, NULL,
	.gvt = &TurtleNpc_gvt,
	.gcRefs = TurtleNpc_gcRefs,
	.gcRefCount = 27,
};

TurtleNpc *TurtleNpc_new(int32_t param1, int32_t param2)
{
	if (!TurtleNpc_inited)
		TurtleNpc_static_init();
	TurtleNpc *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TurtleNpc_class;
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
	self->_talkOpen = false;
	self->_nexted = 0;
	self->_elapsed = 0;
	TurtleNpc_ctor(self, param1, param2);
	return self;
}

void TurtleNpc_ctor(TurtleNpc *self, int32_t param1, int32_t param2)
{
	param1 -= TurtleNpc_IMG_OFS_X;
	param2 -= TurtleNpc_IMG_OFS_Y;
	SUPER(Npc_ctor((Npc *)self, param1, param2));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_TurtleNpc_)), true, true, AS3_UINT(TurtleNpc_IMG_WIDTH), AS3_UINT(TurtleNpc_IMG_HEIGHT), false);
	self->width = TurtleNpc_IMG_WIDTH;
	self->height = TurtleNpc_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 3, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
}

void TurtleNpc_touch(TurtleNpc *self, Player *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	const char *_loc4_ = NULL;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	if (!self->_talkOpen) {
		_loc2_ = Player_getPercentComplete((Player *)PlayState_player);
		_loc3_ = Player_getHelixFragments((Player *)PlayState_player);
		_loc4_ = NativeText_lang("TurtleNpc.touch#1", AS3_CAT("After this game is over, I'm\n", "going to get some pizza!!\n"));
		if (_loc2_ > 70) {
			_loc4_ = NativeText_lang("TurtleNpc.touch#2", AS3_CAT("I may be a turtle, but I'm\n", "also a musician!!  I like\n", "to make sounds and stuff!!\n"));
		}
		Dialogue_start((Dialogue *)PlayState_dialogue, _loc4_, 1, false, 1, 0);
	}
	self->_talkOpen = true;
}

void TurtleNpc_stopTalking(TurtleNpc *self)
{
	AS3_SELF(self);
	Dialogue_stop((Dialogue *)PlayState_dialogue, (-1));
	self->_talkOpen = false;
}

void TurtleNpc_update(TurtleNpc *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (self->_talkOpen) {
		_loc1_ = AS3_INT((AS3_NN(Player *, PlayState_player)->x - self->x));
		_loc2_ = AS3_INT((AS3_NN(Player *, PlayState_player)->y - self->y));
		if ((((Number)_loc1_ * _loc1_) + ((Number)_loc2_ * _loc2_)) > ((Number)120 * 120)) {
			TurtleNpc_stopTalking((TurtleNpc *)self);
		}
	}
	SUPER(Npc_update((Npc *)self));
	FlxSprite_set_facing((FlxSprite *)self, ((AS3_NN(Player *, PlayState_player)->x < self->x) ? FlxSprite_LEFT : FlxSprite_RIGHT));
}

void TurtleNpc_kill(TurtleNpc *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
	if (self->_talkOpen) {
		Dialogue_stop((Dialogue *)PlayState_dialogue, (-1));
	}
}

bool TurtleNpc_inited;
void TurtleNpc_static_init(void)
{
	if (TurtleNpc_inited)
		return;
	TurtleNpc_inited = true;
	Npc_static_init();
}
