/* Door.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Door_LEFTRIGHTDOOR_WIDTH = 16;
int32_t Door_LEFTRIGHTDOOR_HEIGHT = 48;
int32_t Door_LEFTRIGHTDOOR_OFS_X = 0;
int32_t Door_LEFTRIGHTDOOR_OFS_Y = 32;
int32_t Door_TOPBOTTOMDOOR_WIDTH = 48;
int32_t Door_TOPBOTTOMDOOR_HEIGHT = 16;
int32_t Door_TOPBOTTOMDOOR_OFS_X = 0;
int32_t Door_TOPBOTTOMDOOR_OFS_Y = 0;
int32_t Door_SOLIDBLANK = 2566;
int32_t Door_SIDE_RIGHT = 0;
int32_t Door_SIDE_LEFT = 1;
int32_t Door_SIDE_TOP = 2;
int32_t Door_SIDE_BOTTOM = 3;

static const GameVT Door_gvt = {
	.FlxObject_update = (void *)Door_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)Door_destroy,
	.FlxObject_kill = (void *)Door_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)Door_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)Door_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Item_touch = (void *)Door_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Door_gcRefs[] = {
	{(uint16_t)offsetof(Door, velocity), 0},
	{(uint16_t)offsetof(Door, acceleration), 0},
	{(uint16_t)offsetof(Door, drag), 0},
	{(uint16_t)offsetof(Door, maxVelocity), 0},
	{(uint16_t)offsetof(Door, origin), 0},
	{(uint16_t)offsetof(Door, scrollFactor), 0},
	{(uint16_t)offsetof(Door, _point), 0},
	{(uint16_t)offsetof(Door, _rect), 0},
	{(uint16_t)offsetof(Door, _flashPoint), 0},
	{(uint16_t)offsetof(Door, colHullX), 0},
	{(uint16_t)offsetof(Door, colHullY), 0},
	{(uint16_t)offsetof(Door, colVector), 0},
	{(uint16_t)offsetof(Door, colOffsets), 0},
	{(uint16_t)offsetof(Door, offset), 0},
	{(uint16_t)offsetof(Door, scale), 0},
	{(uint16_t)offsetof(Door, blend), 0},
	{(uint16_t)offsetof(Door, _animations), 0},
	{(uint16_t)offsetof(Door, _curAnim), 0},
	{(uint16_t)offsetof(Door, _callback), 1},
	{(uint16_t)offsetof(Door, _flashRect), 0},
	{(uint16_t)offsetof(Door, _flashRect2), 0},
	{(uint16_t)offsetof(Door, _flashPointZero), 0},
	{(uint16_t)offsetof(Door, _pixels), 0},
	{(uint16_t)offsetof(Door, _framePixels), 0},
	{(uint16_t)offsetof(Door, _ct), 0},
	{(uint16_t)offsetof(Door, _mtx), 0},
	{(uint16_t)offsetof(Door, _bbb), 0},
	{(uint16_t)offsetof(Door, fixBlocks), 0},
};
const As3Class Door_class = {
	"Door", &Item_class, NULL,
	.gvt = &Door_gvt,
	.gcRefs = Door_gcRefs,
	.gcRefCount = 28,
};

Door *Door_new(int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	if (!Door_inited)
		Door_static_init();
	Door *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Door_class;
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
	self->_waiting = false;
	self->BOSSDOOR_OPEN_DELAY = 3.5;
	self->_openTime = NAN;
	Door_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void Door_ctor(Door *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	int32_t _loc6_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	int32_t _loc7_ = 0;
	Door *_t1;
	int _s2;
	int32_t _t3;
	_loc6_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	self->_doorType = param4;
	_t1 = self, AS3_STORE_FIELD(FixBlocks *, AS3_NN(Door *, _t1), AS3_NN(Door *, _t1)->fixBlocks, FixBlocks_new());
	self->_bossNum = param5;
	if ((self->_bossNum != 0) && ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(self->_bossNum))) {
		self->_doorType = 0;
		self->_bossNum = 0;
	}
	List_push(AS3_NN(As3List *, PlayState_doors), any_obj(self));
	self->_openTime = 0;
	self->_willOpen = false;
	switch (self->_doorType) {
	case 0:
		self->_defense = 0;
		break;
	case 1:
		self->_defense = 10;
		break;
	case 2:
		self->_defense = 20;
		break;
	case 3:
		self->_defense = 190;
		break;
	case 4:
		self->_defense = 44;
		;
	}
	if ((self->_bossNum == 4) && !PlayState_bossRush) {
		self->BOSSDOOR_OPEN_DELAY = 11.3;
	}
	_loc6_ = 0;
	_loc7_ = 0;
	_t3 = param3;
	_s2 = (_t3 == Door_SIDE_RIGHT) ? 0 : (_t3 == Door_SIDE_LEFT) ? 1 : (_t3 == Door_SIDE_TOP) ? 2 : (_t3 == Door_SIDE_BOTTOM) ? 3 : 4;
	switch (_s2) {
	case 0:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_DoorVert_)), true, true, AS3_UINT(Door_LEFTRIGHTDOOR_WIDTH), AS3_UINT(Door_LEFTRIGHTDOOR_HEIGHT), false);
		self->width = Door_LEFTRIGHTDOOR_WIDTH;
		self->height = Door_LEFTRIGHTDOOR_HEIGHT;
		param1 -= Door_LEFTRIGHTDOOR_OFS_X;
		param2 -= Door_LEFTRIGHTDOOR_OFS_Y;
		if (self->_bossNum != 0) {
			Door_blank((Door *)self, AS3_INT(((Number)param1 / 16)), AS3_INT(((Number)param2 / 16)));
			Door_blank((Door *)self, AS3_INT(((Number)param1 / 16)), AS3_INT((((Number)param2 / 16) + 1)));
			Door_blank((Door *)self, AS3_INT(((Number)param1 / 16)), AS3_INT((((Number)param2 / 16) + 2)));
		}
		_loc6_ = AS3_INT(((Number)self->_doorType * 2));
		_loc7_ = 10;
		break;
	case 1:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_DoorVert_)), true, true, AS3_UINT(Door_LEFTRIGHTDOOR_WIDTH), AS3_UINT(Door_LEFTRIGHTDOOR_HEIGHT), false);
		self->width = Door_LEFTRIGHTDOOR_WIDTH;
		self->height = Door_LEFTRIGHTDOOR_HEIGHT;
		param1 -= Door_LEFTRIGHTDOOR_OFS_X;
		param2 -= Door_LEFTRIGHTDOOR_OFS_Y;
		if ((self->_bossNum != 0) && (self->_bossNum != 5)) {
			Door_blank((Door *)self, AS3_INT(((Number)param1 / 16)), AS3_INT(((Number)param2 / 16)));
			Door_blank((Door *)self, AS3_INT(((Number)param1 / 16)), AS3_INT((((Number)param2 / 16) + 1)));
			Door_blank((Door *)self, AS3_INT(((Number)param1 / 16)), AS3_INT((((Number)param2 / 16) + 2)));
		}
		_loc6_ = AS3_INT((((Number)self->_doorType * 2) + 1));
		_loc7_ = 10;
		break;
	case 2:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_DoorHoriz_)), true, true, AS3_UINT(Door_TOPBOTTOMDOOR_WIDTH), AS3_UINT(Door_TOPBOTTOMDOOR_HEIGHT), false);
		self->width = Door_TOPBOTTOMDOOR_WIDTH;
		self->height = Door_TOPBOTTOMDOOR_HEIGHT;
		param1 -= Door_TOPBOTTOMDOOR_OFS_X;
		param2 -= Door_TOPBOTTOMDOOR_OFS_Y;
		_loc6_ = AS3_INT((((Number)self->_doorType * 12) + 6));
		_loc7_ = 1;
		break;
	case 3:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_DoorHoriz_)), true, true, AS3_UINT(Door_TOPBOTTOMDOOR_WIDTH), AS3_UINT(Door_TOPBOTTOMDOOR_HEIGHT), false);
		self->width = Door_TOPBOTTOMDOOR_WIDTH;
		self->height = Door_TOPBOTTOMDOOR_HEIGHT;
		param1 -= Door_TOPBOTTOMDOOR_OFS_X;
		param2 -= Door_TOPBOTTOMDOOR_OFS_Y;
		_loc6_ = AS3_INT(((Number)self->_doorType * 12));
		_loc7_ = 1;
		break;
	case 4:
		as3_throw(any_obj(Error_new(AS3_CAT("Unknown door direction: ", as3_num_toString(param3, 10)), 0)));
		;
	}
	self->x = param1;
	self->y = param2;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num((((Number)0 * _loc7_) + _loc6_))), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "open", LIST(any_num((((Number)1 * _loc7_) + _loc6_)), any_num((((Number)2 * _loc7_) + _loc6_)), any_num((((Number)3 * _loc7_) + _loc6_)), any_num((((Number)4 * _loc7_) + _loc6_)), any_num((((Number)5 * _loc7_) + _loc6_))), 30, false);
	FlxSprite_addAnimation((FlxSprite *)self, "close", LIST(any_num((((Number)5 * _loc7_) + _loc6_)), any_num((((Number)4 * _loc7_) + _loc6_)), any_num((((Number)3 * _loc7_) + _loc6_)), any_num((((Number)2 * _loc7_) + _loc6_)), any_num((((Number)1 * _loc7_) + _loc6_)), any_num((((Number)0 * _loc7_) + _loc6_))), 30, false);
	V_FlxObject_set_fixed((FlxSprite *)self, true);
	V_FlxObject_set_solid((FlxSprite *)self, true);
	self->_waiting = false;
	if (PlayState_player != NULL) {
		_loc8_ = AS3_INT((AS3_NN(Player *, PlayState_player)->x - param1));
		_loc9_ = AS3_INT((AS3_NN(Player *, PlayState_player)->y - param2));
		if ((((Number)_loc8_ * _loc8_) + ((Number)_loc9_ * _loc9_)) < ((Number)50 * 50)) {
			self->visible = false;
			V_FlxObject_set_solid((FlxSprite *)self, false);
			self->_waiting = true;
		}
	}
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->active = true;
}

void Door_blank(Door *self, int32_t param1, int32_t param2)
{
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	AS3_SELF(self);
	if (any_eq(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)}), any_num(Door_SOLIDBLANK))) {
		return;
	}
	_t1 = param1, _t2 = param2, _t3 = AS3_INT(any_to_num(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)}))), FixBlocks_rememberBlock((FixBlocks *)self->fixBlocks, _t1, _t2, _t3, AS3_INT(any_to_num(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->fgmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)}))));
	any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->setTile, 3, (Any[]){any_num(param1), any_num(param2), any_num(Door_SOLIDBLANK)});
}

void Door_destroy(Door *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FixBlocks *, self, self->fixBlocks, NULL);
	SUPER(FlxSprite_destroy((FlxSprite *)self));
}

void Door_touch(Door *self, Player *param1)
{
	AS3_SELF(self);
	SUPER(Item_touch((Item *)self, param1));
}

void Door_update(Door *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if (((self->_bossNum != 0) && ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(self->_bossNum))) && (self->_doorType == 3)) {
		self->_doorType = 0;
		self->_bossNum = 0;
		self->_openTime = self->BOSSDOOR_OPEN_DELAY;
		self->_willOpen = true;
	}
	self->_openTime -= FlxG_elapsed;
	if (self->_willOpen && (self->_openTime <= 0)) {
		FixBlocks_repairAll((FixBlocks *)self->fixBlocks);
		V_FlxObject_hurt(self, 2000);
		self->_willOpen = false;
	}
	if (self->_waiting) {
		_loc1_ = AS3_INT((AS3_NN(Player *, PlayState_player)->x - self->x));
		_loc2_ = AS3_INT((AS3_NN(Player *, PlayState_player)->y - self->y));
		if (((((Number)_loc1_ * _loc1_) + ((Number)_loc2_ * _loc2_)) > ((Number)70 * 70)) || Player_isParalyzed((Player *)PlayState_player)) {
			FlxSprite_play((FlxSprite *)self, "close", false);
			V_FlxObject_set_solid((FlxSprite *)self, true);
			self->visible = true;
			self->_waiting = false;
			Sfx_playCloseDoor();
		}
	} else if (self->dead && self->finished) {
		self->exists = false;
		self->visible = false;
		V_FlxObject_set_solid((FlxSprite *)self, false);
		return;
	}
	SUPER(Item_update((Item *)self));
}

void Door_hitRight(Door *self, FlxObject *param1, Number param2)
{
	Player *_t1;
	AS3_SELF(self);
	if (as3_is((void *)param1, &Player_class)) {
		_t1 = PlayState_player, AS3_NN(Player *, _t1)->x = AS3_INT(AS3_NN(Player *, PlayState_player)->x);
	}
	SUPER(FlxObject_hitRight((FlxObject *)self, param1, param2));
}

void Door_kill(Door *self)
{
	AS3_SELF(self);
	FixBlocks_repairAll((FixBlocks *)self->fixBlocks);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void Door_hurt(Door *self, Number param1)
{
	AS3_SELF(self);
	if (self->_waiting) {
		return;
	}
	if (param1 <= self->_defense) {
		if (self->_bossNum == 0) {
			Sfx_playEnemyPingOffArmor();
		}
		return;
	}
	FlxSprite_play((FlxSprite *)self, "open", false);
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->dead = true;
	Sfx_playOpenDoor();
	FixBlocks_repairAll((FixBlocks *)self->fixBlocks);
}

bool Door_inited;
void Door_static_init(void)
{
	if (Door_inited)
		return;
	Door_inited = true;
	Item_static_init();
}
