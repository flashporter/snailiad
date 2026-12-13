/* SuperUniqueItem.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SuperUniqueItem_HOLD_TIMEOUT = 2;
int32_t SuperUniqueItem_SUPERANIM_TIMEOUT = 4;

static const GameVT SuperUniqueItem_gvt = {
	.FlxObject_update = (void *)SuperUniqueItem_update,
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
	.Item_touch = (void *)SuperUniqueItem_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef SuperUniqueItem_gcRefs[] = {
	{(uint16_t)offsetof(SuperUniqueItem, velocity), 0},
	{(uint16_t)offsetof(SuperUniqueItem, acceleration), 0},
	{(uint16_t)offsetof(SuperUniqueItem, drag), 0},
	{(uint16_t)offsetof(SuperUniqueItem, maxVelocity), 0},
	{(uint16_t)offsetof(SuperUniqueItem, origin), 0},
	{(uint16_t)offsetof(SuperUniqueItem, scrollFactor), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _point), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _rect), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _flashPoint), 0},
	{(uint16_t)offsetof(SuperUniqueItem, colHullX), 0},
	{(uint16_t)offsetof(SuperUniqueItem, colHullY), 0},
	{(uint16_t)offsetof(SuperUniqueItem, colVector), 0},
	{(uint16_t)offsetof(SuperUniqueItem, colOffsets), 0},
	{(uint16_t)offsetof(SuperUniqueItem, offset), 0},
	{(uint16_t)offsetof(SuperUniqueItem, scale), 0},
	{(uint16_t)offsetof(SuperUniqueItem, blend), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _animations), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _curAnim), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _callback), 1},
	{(uint16_t)offsetof(SuperUniqueItem, _flashRect), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _flashRect2), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _flashPointZero), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _pixels), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _framePixels), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _ct), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _mtx), 0},
	{(uint16_t)offsetof(SuperUniqueItem, _bbb), 0},
};
const As3Class SuperUniqueItem_class = {
	"SuperUniqueItem", &Item_class, NULL,
	.gvt = &SuperUniqueItem_gvt,
	.gcRefs = SuperUniqueItem_gcRefs,
	.gcRefCount = 27,
};

SuperUniqueItem *SuperUniqueItem_new(int32_t param1, int32_t param2, bool param3, bool param4)
{
	if (!SuperUniqueItem_inited)
		SuperUniqueItem_static_init();
	SuperUniqueItem *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SuperUniqueItem_class;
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
	self->superAnimTime = 0;
	self->_superAnim = false;
	self->_customFinish = false;
	self->_customReady = false;
	self->_flickered = false;
	SuperUniqueItem_ctor(self, param1, param2, param3, param4);
	return self;
}

void SuperUniqueItem_ctor(SuperUniqueItem *self, int32_t param1, int32_t param2, bool param3, bool param4)
{
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	self->_superAnim = true;
	self->_customFinish = param4;
	if (PlayState_bossRush) {
		self->_superAnim = false;
	}
	self->x = param1;
	self->y = param2;
	MiniMap_setSpecialItem((MiniMap *)PlayState_miniMap, param1, param2);
	self->_origX = AS3_INT(self->x);
	self->_origY = AS3_INT(self->y);
	self->gotten = false;
	self->active = true;
}

void SuperUniqueItem_touch(SuperUniqueItem *self, Player *param1)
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
	self->disappearTime = SuperUniqueItem_HOLD_TIMEOUT;
	if (PlayState_bossRush) {
		Sfx_playPickup4();
	} else {
		(Music_inited ? (void)0 : Music_static_init()), Music_playNone();
		Sfx_playSuperItemJingle();
	}
	if (self->_superAnim) {
		self->superAnimTime = SuperUniqueItem_SUPERANIM_TIMEOUT;
		Player_paralyze((Player *)PlayState_player, true);
		FlxGroup_add((FlxGroup *)PlayState_sprites, (FlxObject *)DustRing_new(AS3_INT(AS3_NN(Player *, PlayState_player)->x), AS3_INT(AS3_NN(Player *, PlayState_player)->y), 0, 1), false);
	}
	Player_saveNoCoords((Player *)PlayState_player);
}

void SuperUniqueItem_update(SuperUniqueItem *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(Item_update((Item *)self));
	if (self->gotten) {
		self->x = AS3_NN(Player *, PlayState_player)->x;
		self->y = (AS3_NN(Player *, PlayState_player)->y - self->height);
		self->disappearTime -= FlxG_elapsed;
		if ((self->disappearTime < 0) && !self->_superAnim) {
			if (!PlayState_bossRush) {
				(Music_inited ? (void)0 : Music_static_init()), Music_playPrevSong();
			}
			V_FlxObject_kill(self);
		}
		self->superAnimTime -= FlxG_elapsed;
		if (self->_superAnim && (self->superAnimTime < 0)) {
			if (!self->_flickered) {
				if (!PlayState_bossRush) {
					(Music_inited ? (void)0 : Music_static_init()), Music_playPrevSong();
				}
				FlxObject_flicker((FlxObject *)PlayState_player, 1);
				self->_flickered = true;
			}
			if (self->_customFinish) {
				self->_customReady = true;
				self->visible = false;
			} else {
				Player_paralyze((Player *)PlayState_player, false);
				V_FlxObject_kill(self);
			}
		}
	} else if ((((self->x > AS3_NN(WorldMap *, PlayState_worldMap)->maxX) || ((self->x + self->width) < AS3_NN(WorldMap *, PlayState_worldMap)->minX)) || (self->y > AS3_NN(WorldMap *, PlayState_worldMap)->maxY)) || ((self->y + self->height) < AS3_NN(WorldMap *, PlayState_worldMap)->minY)) {
		V_FlxObject_kill(self);
	}
}

bool SuperUniqueItem_inited;
void SuperUniqueItem_static_init(void)
{
	if (SuperUniqueItem_inited)
		return;
	SuperUniqueItem_inited = true;
	Item_static_init();
}
