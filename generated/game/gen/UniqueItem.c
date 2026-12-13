/* UniqueItem.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t UniqueItem_HOLD_TIMEOUT = 2;

static const GameVT UniqueItem_gvt = {
	.FlxObject_update = (void *)UniqueItem_update,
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
	.Item_touch = (void *)UniqueItem_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef UniqueItem_gcRefs[] = {
	{(uint16_t)offsetof(UniqueItem, velocity), 0},
	{(uint16_t)offsetof(UniqueItem, acceleration), 0},
	{(uint16_t)offsetof(UniqueItem, drag), 0},
	{(uint16_t)offsetof(UniqueItem, maxVelocity), 0},
	{(uint16_t)offsetof(UniqueItem, origin), 0},
	{(uint16_t)offsetof(UniqueItem, scrollFactor), 0},
	{(uint16_t)offsetof(UniqueItem, _point), 0},
	{(uint16_t)offsetof(UniqueItem, _rect), 0},
	{(uint16_t)offsetof(UniqueItem, _flashPoint), 0},
	{(uint16_t)offsetof(UniqueItem, colHullX), 0},
	{(uint16_t)offsetof(UniqueItem, colHullY), 0},
	{(uint16_t)offsetof(UniqueItem, colVector), 0},
	{(uint16_t)offsetof(UniqueItem, colOffsets), 0},
	{(uint16_t)offsetof(UniqueItem, offset), 0},
	{(uint16_t)offsetof(UniqueItem, scale), 0},
	{(uint16_t)offsetof(UniqueItem, blend), 0},
	{(uint16_t)offsetof(UniqueItem, _animations), 0},
	{(uint16_t)offsetof(UniqueItem, _curAnim), 0},
	{(uint16_t)offsetof(UniqueItem, _callback), 1},
	{(uint16_t)offsetof(UniqueItem, _flashRect), 0},
	{(uint16_t)offsetof(UniqueItem, _flashRect2), 0},
	{(uint16_t)offsetof(UniqueItem, _flashPointZero), 0},
	{(uint16_t)offsetof(UniqueItem, _pixels), 0},
	{(uint16_t)offsetof(UniqueItem, _framePixels), 0},
	{(uint16_t)offsetof(UniqueItem, _ct), 0},
	{(uint16_t)offsetof(UniqueItem, _mtx), 0},
	{(uint16_t)offsetof(UniqueItem, _bbb), 0},
};
const As3Class UniqueItem_class = {
	"UniqueItem", &Item_class, NULL,
	.gvt = &UniqueItem_gvt,
	.gcRefs = UniqueItem_gcRefs,
	.gcRefCount = 27,
};

UniqueItem *UniqueItem_new(int32_t param1, int32_t param2, bool param3)
{
	if (!UniqueItem_inited)
		UniqueItem_static_init();
	UniqueItem *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UniqueItem_class;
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
	self->gotten = false;
	self->disappearTime = 0;
	UniqueItem_ctor(self, param1, param2, param3);
	return self;
}

void UniqueItem_ctor(UniqueItem *self, int32_t param1, int32_t param2, bool param3)
{
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	self->x = param1;
	self->y = param2;
	if (!param3) {
		MiniMap_setSpecialItem((MiniMap *)PlayState_miniMap, param1, param2);
	}
	self->_origX = AS3_INT(self->x);
	self->_origY = AS3_INT(self->y);
	self->gotten = false;
	self->active = true;
}

void UniqueItem_touch(UniqueItem *self, Player *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	if (self->gotten) {
		return;
	}
	_loc2_ = AS3_INT(((Number)self->_origX / 16));
	_loc3_ = AS3_INT(((Number)self->_origY / 16));
	any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->setTile, 3, (Any[]){any_num(_loc2_), any_num(_loc3_), any_num(0)});
	MiniMap_setSpecialItemGotten((MiniMap *)PlayState_miniMap, self->_origX, self->_origY);
	if (!PlayState_bossRush) {
		UniqueBlocks_rememberBlock((UniqueBlocks *)PlayState_uniqueBlocks, _loc2_, _loc3_);
	}
	V_FlxObject_set_solid((FlxSprite *)self, false);
	self->gotten = true;
	self->disappearTime = UniqueItem_HOLD_TIMEOUT;
	if (PlayState_bossRush) {
		Sfx_playPickup4();
	} else {
		Sfx_playItemJingle();
	}
	Player_saveNoCoords((Player *)PlayState_player);
}

void UniqueItem_update(UniqueItem *self)
{
	int _s1;
	uint32_t _t2;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Item_update((Item *)self));
	if (self->gotten) {
		_t2 = AS3_NN(Player *, PlayState_player)->_gravityDir;
		_s1 = ((int64_t)_t2 == (int64_t)Player_GRAV_DOWN) ? 0 : ((int64_t)_t2 == (int64_t)Player_GRAV_UP) ? 1 : ((int64_t)_t2 == (int64_t)Player_GRAV_LEFT) ? 2 : ((int64_t)_t2 == (int64_t)Player_GRAV_RIGHT) ? 3 : -1;
		switch (_s1) {
		case 0:
			self->x = AS3_NN(Player *, PlayState_player)->x;
			self->y = (AS3_NN(Player *, PlayState_player)->y - self->height);
			break;
		case 1:
			self->x = AS3_NN(Player *, PlayState_player)->x;
			self->y = (AS3_NN(Player *, PlayState_player)->y + AS3_NN(Player *, PlayState_player)->height);
			break;
		case 2:
			self->x = (AS3_NN(Player *, PlayState_player)->x + AS3_NN(Player *, PlayState_player)->width);
			self->y = AS3_NN(Player *, PlayState_player)->y;
			break;
		case 3:
			self->x = (AS3_NN(Player *, PlayState_player)->x - self->width);
			self->y = AS3_NN(Player *, PlayState_player)->y;
			;
		}
		self->disappearTime -= FlxG_elapsed;
		if (self->disappearTime < 0) {
			V_FlxObject_kill(self);
		}
	} else if ((((self->x > AS3_NN(WorldMap *, PlayState_worldMap)->maxX) || ((self->x + self->width) < AS3_NN(WorldMap *, PlayState_worldMap)->minX)) || (self->y > AS3_NN(WorldMap *, PlayState_worldMap)->maxY)) || ((self->y + self->height) < AS3_NN(WorldMap *, PlayState_worldMap)->minY)) {
		V_FlxObject_kill(self);
	}
}

bool UniqueItem_inited;
void UniqueItem_static_init(void)
{
	if (UniqueItem_inited)
		return;
	UniqueItem_inited = true;
	Item_static_init();
}
