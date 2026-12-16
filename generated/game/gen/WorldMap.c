/* WorldMap.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */

int32_t WorldMap_FG_OFFSET = 1000;
int32_t WorldMap_TILE_SIZE = 16;
int32_t WorldMap_MAP_WIDTH = 676;
int32_t WorldMap_MAP_HEIGHT = 353;

static const As3GcRef WorldMap_gcRefs[] = {
	{(uint16_t)offsetof(WorldMap, WorldMapSkyTxt), 0},
	{(uint16_t)offsetof(WorldMap, WorldMapBgTxt), 0},
	{(uint16_t)offsetof(WorldMap, WorldMapFgTxt), 0},
	{(uint16_t)offsetof(WorldMap, WorldMapSpTxt), 0},
	{(uint16_t)offsetof(WorldMap, skymap), 0},
	{(uint16_t)offsetof(WorldMap, bgmap), 0},
	{(uint16_t)offsetof(WorldMap, fgmap), 0},
	{(uint16_t)offsetof(WorldMap, spmap), 0},
	{(uint16_t)offsetof(WorldMap, waterLevelY), 0},
};
const As3Class WorldMap_class = {
	"WorldMap", NULL, (void *(*)(void))WorldMap_new,
	.gcRefs = WorldMap_gcRefs,
	.gcRefCount = 9,
};

WorldMap *WorldMap_new(void)
{
	WorldMap *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &WorldMap_class;
	self->fakeMinX = NAN;
	self->fakeMinY = NAN;
	self->fakeMaxX = NAN;
	self->fakeMaxY = NAN;
	self->dFakeMinX = NAN;
	self->dFakeMinY = NAN;
	self->dFakeMaxX = NAN;
	self->dFakeMaxY = NAN;
	WorldMap_ctor(self);
	return self;
}

void WorldMap_ctor(WorldMap *self)
{
	WorldMap *_t1;
	const char *_t2;
	WorldMap *_t3;
	const char *_t4;
	WorldMap *_t5;
	const char *_t6;
	WorldMap *_t7;
	const char *_t8;
	AS3_STORE_FIELD(const void *, self, self->WorldMapSkyTxt, &WorldMap_WorldMapSkyTxt_class);
	AS3_STORE_FIELD(const void *, self, self->WorldMapBgTxt, &WorldMap_WorldMapBgTxt_class);
	AS3_STORE_FIELD(const void *, self, self->WorldMapFgTxt, &WorldMap_WorldMapFgTxt_class);
	AS3_STORE_FIELD(const void *, self, self->WorldMapSpTxt, &WorldMap_WorldMapSpTxt_class);
	/* super() */ (void)0;
	_t1 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(WorldMap *, _t1), AS3_NN(WorldMap *, _t1)->skymap, FlxTilemap_new());
	AS3_NN(FlxTilemap *, self->skymap)->collideIndex = (uint32_t)(((int64_t)WorldMap_FG_OFFSET + 1));
	AS3_NN(FlxTilemap *, self->skymap)->startingIndex = 1;
	_t2 = any_coerce_str(as3_newv(self->WorldMapSkyTxt, 0, NULL)), FlxTilemap_loadMap((FlxTilemap *)self->skymap, _t2, (*((Art_inited ? (void)0 : Art_static_init()), &Art_TileSheet_)), AS3_UINT(WorldMap_TILE_SIZE), AS3_UINT(WorldMap_TILE_SIZE), "sky");
	_t3 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(WorldMap *, _t3), AS3_NN(WorldMap *, _t3)->bgmap, FlxTilemap_new());
	AS3_NN(FlxTilemap *, self->bgmap)->collideIndex = (uint32_t)(((int64_t)WorldMap_FG_OFFSET + 1));
	AS3_NN(FlxTilemap *, self->bgmap)->startingIndex = 1;
	_t4 = any_coerce_str(as3_newv(self->WorldMapBgTxt, 0, NULL)), FlxTilemap_loadMap((FlxTilemap *)self->bgmap, _t4, (*((Art_inited ? (void)0 : Art_static_init()), &Art_TileSheet_)), AS3_UINT(WorldMap_TILE_SIZE), AS3_UINT(WorldMap_TILE_SIZE), "bg");
	_t5 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(WorldMap *, _t5), AS3_NN(WorldMap *, _t5)->fgmap, FlxTilemap_new());
	AS3_NN(FlxTilemap *, self->fgmap)->collideIndex = (uint32_t)(((int64_t)WorldMap_FG_OFFSET + 1));
	AS3_NN(FlxTilemap *, self->fgmap)->startingIndex = 1;
	_t6 = any_coerce_str(as3_newv(self->WorldMapFgTxt, 0, NULL)), FlxTilemap_loadMap((FlxTilemap *)self->fgmap, _t6, (*((Art_inited ? (void)0 : Art_static_init()), &Art_TileSheet_)), AS3_UINT(WorldMap_TILE_SIZE), AS3_UINT(WorldMap_TILE_SIZE), "fg");
	_t7 = self, AS3_STORE_FIELD(FlxTilemap *, AS3_NN(WorldMap *, _t7), AS3_NN(WorldMap *, _t7)->spmap, FlxTilemap_new());
	AS3_NN(FlxTilemap *, self->spmap)->collideIndex = (uint32_t)(((int64_t)WorldMap_FG_OFFSET + 1));
	AS3_NN(FlxTilemap *, self->spmap)->startingIndex = 1;
	_t8 = any_coerce_str(as3_newv(self->WorldMapSpTxt, 0, NULL)), FlxTilemap_loadMap((FlxTilemap *)self->spmap, _t8, (*((Art_inited ? (void)0 : Art_static_init()), &Art_TileSheet_)), AS3_UINT(WorldMap_TILE_SIZE), AS3_UINT(WorldMap_TILE_SIZE), "sp");
}

void WorldMap_destroy(WorldMap *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxTilemap *, self, self->skymap, NULL);
	AS3_STORE_FIELD(FlxTilemap *, self, self->bgmap, NULL);
	AS3_STORE_FIELD(FlxTilemap *, self, self->fgmap, NULL);
	AS3_STORE_FIELD(FlxTilemap *, self, self->spmap, NULL);
}

void WorldMap_checkRoomBounds(WorldMap *self, Player *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = AS3_INT((AS3_NN(Player *, param1)->x + ((Number)(AS3_NN(Player *, param1)->width) / 2)));
	_loc3_ = AS3_INT((AS3_NN(Player *, param1)->y + ((Number)(AS3_NN(Player *, param1)->height) / 2)));
	if (WorldMap_isLethalEdge((WorldMap *)self, AS3_INT(((Number)_loc2_ / 16)), AS3_INT(((Number)_loc3_ / 16))) && !(AS3_NN(Player *, param1)->noCollide)) {
		V_FlxObject_hurt(PlayState_player, 9999);
		return;
	}
	if (_loc2_ > self->maxX) {
		AS3_NN(Player *, param1)->x += 16;
		WorldMap_findRoomBounds((WorldMap *)self, AS3_INT((AS3_NN(Player *, param1)->x + 16)), AS3_INT(AS3_NN(Player *, param1)->y));
	} else if (_loc2_ < self->minX) {
		AS3_NN(Player *, param1)->x -= 16;
		WorldMap_findRoomBounds((WorldMap *)self, AS3_INT((AS3_NN(Player *, param1)->x - 16)), AS3_INT(AS3_NN(Player *, param1)->y));
	} else if (_loc3_ > self->maxY) {
		AS3_NN(Player *, param1)->y += 16;
		WorldMap_findRoomBounds((WorldMap *)self, AS3_INT(AS3_NN(Player *, param1)->x), AS3_INT((AS3_NN(Player *, param1)->y + 16)));
	} else {
		if (_loc3_ >= self->minY) {
			return;
		}
		AS3_NN(Player *, param1)->y -= 16;
		WorldMap_findRoomBounds((WorldMap *)self, AS3_INT(AS3_NN(Player *, param1)->x), AS3_INT((AS3_NN(Player *, param1)->y - 16)));
	}
	PlayerBulletGroups_destroyAll((PlayerBulletGroups *)PlayState_playerBulletGroups);
	FlxFlash_start((FlxFlash *)FlxG_flash, 2130706432, 0.34, any_obj(NULL), false);
}

bool WorldMap_enemySolidAt(WorldMap *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	if (PlayState_doors != NULL) {
		_loc3_ = 0;
		while ((int64_t)_loc3_ < (int64_t)(AS3_NN(As3List *, PlayState_doors)->length)) {
			if ((((dyn_bool_site(&_dx1, &WorldMap_class, List_get(PlayState_doors, _loc3_), "solid") && (param1 > any_to_num(dyn_get_site(&_dx2, &WorldMap_class, List_get(PlayState_doors, _loc3_), "x")))) && (param1 < any_to_num(any_add(dyn_get_site(&_dx3, &WorldMap_class, List_get(PlayState_doors, _loc3_), "x"), dyn_get_site(&_dx4, &WorldMap_class, List_get(PlayState_doors, _loc3_), "width"))))) && (param2 > any_to_num(dyn_get_site(&_dx5, &WorldMap_class, List_get(PlayState_doors, _loc3_), "y")))) && (param2 < any_to_num(any_add(dyn_get_site(&_dx6, &WorldMap_class, List_get(PlayState_doors, _loc3_), "y"), dyn_get_site(&_dx7, &WorldMap_class, List_get(PlayState_doors, _loc3_), "height"))))) {
				return true;
			}
			_loc3_++;
		}
	}
	return (((((any_to_num(any_callv(AS3_NN(FlxTilemap *, self->bgmap)->getTile, 2, (Any[]){any_num(AS3_INT(((Number)param1 / 16))), any_num(AS3_INT(((Number)param2 / 16)))})) >= WorldMap_FG_OFFSET) || any_eq(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(AS3_INT(((Number)param1 / 16))), any_num(AS3_INT(((Number)param2 / 16)))}), any_num(387))) || any_eq(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(AS3_INT(((Number)param1 / 16))), any_num(AS3_INT(((Number)param2 / 16)))}), any_num(1))) || any_eq(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(AS3_INT(((Number)param1 / 16))), any_num(AS3_INT(((Number)param2 / 16)))}), any_num(396))) || any_eq(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(AS3_INT(((Number)param1 / 16))), any_num(AS3_INT(((Number)param2 / 16)))}), any_num(459)));
	return false;
}

bool WorldMap_solidAt(WorldMap *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	if (PlayState_doors != NULL) {
		_loc3_ = 0;
		while ((int64_t)_loc3_ < (int64_t)(AS3_NN(As3List *, PlayState_doors)->length)) {
			if ((((dyn_bool_site(&_dx8, &WorldMap_class, List_get(PlayState_doors, _loc3_), "solid") && (param1 > any_to_num(dyn_get_site(&_dx9, &WorldMap_class, List_get(PlayState_doors, _loc3_), "x")))) && (param1 < any_to_num(any_add(dyn_get_site(&_dx10, &WorldMap_class, List_get(PlayState_doors, _loc3_), "x"), dyn_get_site(&_dx11, &WorldMap_class, List_get(PlayState_doors, _loc3_), "width"))))) && (param2 > any_to_num(dyn_get_site(&_dx12, &WorldMap_class, List_get(PlayState_doors, _loc3_), "y")))) && (param2 < any_to_num(any_add(dyn_get_site(&_dx13, &WorldMap_class, List_get(PlayState_doors, _loc3_), "y"), dyn_get_site(&_dx14, &WorldMap_class, List_get(PlayState_doors, _loc3_), "height"))))) {
				return true;
			}
			_loc3_++;
		}
	}
	return (any_to_num(any_callv(AS3_NN(FlxTilemap *, self->bgmap)->getTile, 2, (Any[]){any_num(AS3_INT(((Number)param1 / 16))), any_num(AS3_INT(((Number)param2 / 16)))})) >= WorldMap_FG_OFFSET);
	return false;
}

int32_t WorldMap_findFirstFullNotSolidTop(WorldMap *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	AS3_SELF(self);
	while (param5 < 0) {
		if ((!(WorldMap_solidAt((WorldMap *)self, param1, (int32_t)(uint32_t)(((int64_t)param2 + param5)))) && !(WorldMap_solidAt((WorldMap *)self, AS3_INT((param1 + ((Number)param3 / 2))), (int32_t)(uint32_t)(((int64_t)param2 + param5))))) && !(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 + param3) - 1)), (int32_t)(uint32_t)(((int64_t)param2 + param5))))) {
			break;
		}
		param5++;
	}
	return param5;
	return 0;
}

int32_t WorldMap_findFirstFullNotSolidBottom(WorldMap *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	AS3_SELF(self);
	while (param5 > 0) {
		if ((!(WorldMap_solidAt((WorldMap *)self, param1, (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param2 + param4) - 1) + param5)))) && !(WorldMap_solidAt((WorldMap *)self, AS3_INT((param1 + ((Number)param3 / 2))), (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param2 + param4) - 1) + param5))))) && !(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 + param3) - 1)), (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param2 + param4) - 1) + param5))))) {
			break;
		}
		param5--;
	}
	return param5;
	return 0;
}

int32_t WorldMap_findFirstFullNotSolidLeft(WorldMap *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	AS3_SELF(self);
	while (param5 < 0) {
		if ((!(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)param1 + param5)), param2)) && !(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)param1 + param5)), AS3_INT((param2 + ((Number)param4 / 2)))))) && !(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)param1 + param5)), (int32_t)(uint32_t)(((int64_t)((int64_t)param2 + param4) - 1))))) {
			break;
		}
		param5++;
	}
	return param5;
	return 0;
}

int32_t WorldMap_findFirstFullNotSolidRight(WorldMap *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	AS3_SELF(self);
	while (param5 > 0) {
		if ((!(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param1 + param3) - 1) + param5)), param2)) && !(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param1 + param3) - 1) + param5)), AS3_INT((param2 + ((Number)param4 / 2)))))) && !(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param1 + param3) - 1) + param5)), (int32_t)(uint32_t)(((int64_t)((int64_t)param2 + param4) - 1))))) {
			break;
		}
		param5--;
	}
	return param5;
	return 0;
}

int32_t WorldMap_findFirstNotSolidTop(WorldMap *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	AS3_SELF(self);
	while (param5 < 0) {
		if ((!(WorldMap_solidAt((WorldMap *)self, param1, (int32_t)(uint32_t)(((int64_t)param2 + param5)))) && !(WorldMap_solidAt((WorldMap *)self, AS3_INT((param1 + ((Number)param3 / 2))), (int32_t)(uint32_t)(((int64_t)param2 + param5))))) && !(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)param1 + param3) - 1)), (int32_t)(uint32_t)(((int64_t)param2 + param5))))) {
			break;
		}
		param5++;
	}
	return param5;
	return 0;
}

int32_t WorldMap_findFirstNotSolidBottom(WorldMap *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	AS3_SELF(self);
	while (param5 > 0) {
		if (!(WorldMap_solidAt((WorldMap *)self, AS3_INT((param1 + ((Number)param3 / 2))), (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param2 + param4) - 1) + param5))))) {
			break;
		}
		param5--;
	}
	return param5;
	return 0;
}

int32_t WorldMap_findFirstNotSolidLeft(WorldMap *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	AS3_SELF(self);
	while (param5 < 0) {
		if (!(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)param1 + param5)), AS3_INT((param2 + ((Number)param4 / 2)))))) {
			break;
		}
		param5++;
	}
	return param5;
	return 0;
}

int32_t WorldMap_findFirstNotSolidRight(WorldMap *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
	AS3_SELF(self);
	while (param5 > 0) {
		if ((!(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param1 + param3) - 1) + param5)), param2)) && !(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param1 + param3) - 1) + param5)), AS3_INT((param2 + ((Number)param4 / 2)))))) && !(WorldMap_solidAt((WorldMap *)self, (int32_t)(uint32_t)(((int64_t)((int64_t)((int64_t)param1 + param3) - 1) + param5)), (int32_t)(uint32_t)(((int64_t)((int64_t)param2 + param4) - 1))))) {
			break;
		}
		param5--;
	}
	return param5;
	return 0;
}

bool WorldMap_isLethalEdge(WorldMap *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	return any_eq(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)}), any_num(396));
	return false;
}

bool WorldMap_isEdge(WorldMap *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	return ((any_eq(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)}), any_num(1)) || any_eq(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)}), any_num(396))) || any_eq(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(param1), any_num(param2)}), any_num(459)));
	return false;
}

void WorldMap_findRoomBounds(WorldMap *self, int32_t param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	param1 += 8;
	param2 += 8;
	param1 = AS3_INT(((Number)param1 / 16));
	param2 = AS3_INT(((Number)param2 / 16));
	self->tileMinX = param1;
	while (self->tileMinX > 0) {
		if (WorldMap_isEdge((WorldMap *)self, self->tileMinX, param2)) {
			break;
		}
		--self->tileMinX;
	}
	self->tileMaxX = param1;
	while ((int64_t)self->tileMaxX < (int64_t)(AS3_NN(FlxTilemap *, self->bgmap)->widthInTiles)) {
		if (WorldMap_isEdge((WorldMap *)self, self->tileMaxX, param2)) {
			break;
		}
		++self->tileMaxX;
	}
	self->tileMinY = param2;
	while (self->tileMinY > 0) {
		if (WorldMap_isEdge((WorldMap *)self, param1, self->tileMinY)) {
			break;
		}
		--self->tileMinY;
	}
	self->tileMaxY = param2;
	while ((int64_t)self->tileMaxY < (int64_t)(AS3_NN(FlxTilemap *, self->bgmap)->widthInTiles)) {
		if (WorldMap_isEdge((WorldMap *)self, param1, self->tileMaxY)) {
			break;
		}
		++self->tileMaxY;
	}
	self->minX = AS3_INT((((Number)self->tileMinX * 16) + 16));
	self->minY = AS3_INT((((Number)self->tileMinY * 16) + 16));
	self->maxX = AS3_INT((((Number)self->tileMaxX * 16) + 0));
	self->maxY = AS3_INT((((Number)self->tileMaxY * 16) + 0));
	FlxG_followBounds(self->minX, self->minY, self->maxX, self->maxY, true);
	if (PlayState_fixBlocks != NULL) {
		FixBlocks_repairAll((FixBlocks *)PlayState_fixBlocks);
	}
	WorldMap_processSpecialTiles((WorldMap *)self);
}

void WorldMap_scanMiniMap(WorldMap *self)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	int32_t _loc9_ = 0;
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = 0;
	_loc1_ = 0;
	while (_loc1_ < MiniMap_SIZE_X) {
		_loc2_ = 0;
		while (_loc2_ < MiniMap_SIZE_Y) {
			_loc3_ = 0;
			while (_loc3_ < MiniMap_ROOM_WIDTH) {
				_loc4_ = 0;
				while (_loc4_ < MiniMap_ROOM_HEIGHT) {
					_loc5_ = AS3_INT((((Number)_loc1_ * MiniMap_ROOM_WIDTH) + _loc3_));
					_loc6_ = AS3_INT((((Number)_loc2_ * MiniMap_ROOM_HEIGHT) + _loc4_));
					_loc7_ = AS3_UINT(any_to_num(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(_loc5_), any_num(_loc6_)})));
					_loc8_ = AS3_INT(((Number)_loc5_ * 16));
					_loc9_ = AS3_INT(((Number)_loc6_ * 16));
					if (((int64_t)_loc7_ >= (int64_t)93) && ((int64_t)_loc7_ <= (int64_t)332)) {
						MiniMap_setTile((MiniMap *)PlayState_miniMap, _loc8_, _loc9_, (int32_t)(uint32_t)(((int64_t)_loc7_ - 93)));
						MiniMap_setKnown((MiniMap *)PlayState_miniMap, _loc8_, _loc9_, true);
					}
					if ((int64_t)_loc7_ == (int64_t)30) {
						MiniMap_setSpecialSave((MiniMap *)PlayState_miniMap, _loc8_, _loc9_);
					}
					if (((int64_t)_loc7_ >= (int64_t)24) && ((int64_t)_loc7_ <= (int64_t)27)) {
						MiniMap_setSpecialBoss((MiniMap *)PlayState_miniMap, _loc8_, _loc9_);
					}
					_loc4_++;
				}
				_loc3_++;
			}
			_loc2_++;
		}
		_loc1_++;
	}
}

void WorldMap_setTileBounds(WorldMap *self, Number param1, Number param2, Number param3, Number param4, bool param5)
{
	AS3_SELF(self);
	FlxG_followBounds(AS3_INT(((param1 * 16) + 16)), AS3_INT(((param2 * 16) + 16)), AS3_INT(((param3 * 16) + 0)), AS3_INT(((param4 * 16) + 0)), param5);
}

void WorldMap_processSpecialTiles(WorldMap *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	FlxGroup *_t1;
	FlxGroup *_t2;
	FlxGroup *_t3;
	FlxGroup *_t4;
	FlxGroup *_t5;
	FlxGroup *_t6;
	FlxGroup *_t7;
	FlxGroup *_t8;
	FlxGroup *_t9;
	const void *_t10;
	WorldMap *_t11;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	if (PlayState_doors != NULL) {
		_loc3_ = 0;
		while ((int64_t)_loc3_ < (int64_t)(AS3_NN(As3List *, PlayState_doors)->length)) {
			if (any_to_bool(List_get(PlayState_doors, _loc3_)) && dyn_bool_site(&_dx15, &WorldMap_class, List_get(PlayState_doors, _loc3_), "fixBlocks")) {
				dyn_callv_site(&_dx17, &WorldMap_class, dyn_get_site(&_dx16, &WorldMap_class, List_get(PlayState_doors, _loc3_), "fixBlocks"), "repairAll", 0, NULL);
			}
			_loc3_++;
		}
	}
	EnemyBulletPool_destroyAll((EnemyBulletPool *)PlayState_enemyBulletPool);
	Boss4BulletGroups_destroyAll((Boss4BulletGroups *)PlayState_boss4BulletGroups);
	PlayerBulletGroups_destroyAll((PlayerBulletGroups *)PlayState_playerBulletGroups);
	Boss4SecondFormBulletGroups_destroyAll((Boss4SecondFormBulletGroups *)PlayState_boss4SecondFormBulletGroups);
	_t1 = PlayState_enemies, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t1), AS3_NN(FlxGroup *, _t1)->members, List_new());
	List_setLength(AS3_NN(FlxGroup *, PlayState_enemies)->members, 0, ANY_UNDEF);
	_t2 = PlayState_enemiesNoCollide, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t2), AS3_NN(FlxGroup *, _t2)->members, List_new());
	List_setLength(AS3_NN(FlxGroup *, PlayState_enemiesNoCollide)->members, 0, ANY_UNDEF);
	_t3 = PlayState_items, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t3), AS3_NN(FlxGroup *, _t3)->members, List_new());
	List_setLength(AS3_NN(FlxGroup *, PlayState_items)->members, 0, ANY_UNDEF);
	_t4 = PlayState_solidItems, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t4), AS3_NN(FlxGroup *, _t4)->members, List_new());
	List_setLength(AS3_NN(FlxGroup *, PlayState_solidItems)->members, 0, ANY_UNDEF);
	_t5 = PlayState_npcs, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t5), AS3_NN(FlxGroup *, _t5)->members, List_new());
	List_setLength(AS3_NN(FlxGroup *, PlayState_npcs)->members, 0, ANY_UNDEF);
	_t6 = PlayState_emitters, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t6), AS3_NN(FlxGroup *, _t6)->members, List_new());
	List_setLength(AS3_NN(FlxGroup *, PlayState_emitters)->members, 0, ANY_UNDEF);
	_t7 = PlayState_sprites, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t7), AS3_NN(FlxGroup *, _t7)->members, List_new());
	List_setLength(AS3_NN(FlxGroup *, PlayState_sprites)->members, 0, ANY_UNDEF);
	_t8 = PlayState_bossBgLayer, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t8), AS3_NN(FlxGroup *, _t8)->members, List_new());
	List_setLength(AS3_NN(FlxGroup *, PlayState_bossBgLayer)->members, 0, ANY_UNDEF);
	Dialogue_stop((Dialogue *)PlayState_dialogue, (-1));
	BossBarHud_removeBar((BossBarHud *)(AS3_NN(Hud *, PlayState_hud)->bossBarHud));
	_t9 = PlayState_bubbles, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t9), AS3_NN(FlxGroup *, _t9)->members, List_new());
	List_setLength(AS3_NN(FlxGroup *, PlayState_bubbles)->members, 0, ANY_UNDEF);
	AiTriggerPool_destroyAll((AiTriggerPool *)PlayState_aiTriggerPool);
	StarLayer_destroyAll((StarLayer *)PlayState_starLayer);
	SnowLayer_destroyAll((SnowLayer *)PlayState_snowLayer);
	_t10 = &PlayState_class, AS3_STORE_WB(As3List *, PlayState_doors, List_new());
	_t11 = self, AS3_STORE_FIELD(As3List *, AS3_NN(WorldMap *, _t11), AS3_NN(WorldMap *, _t11)->waterLevelY, List_new());
	self->fakeMinX = self->minX;
	self->fakeMaxX = self->maxX;
	self->fakeMinY = self->minY;
	self->fakeMaxY = self->maxY;
	_loc1_ = (int32_t)(uint32_t)(((int64_t)self->tileMinX + 1));
	while (_loc1_ <= ((int64_t)self->tileMaxX - 1)) {
		_loc2_ = (int32_t)(uint32_t)(((int64_t)self->tileMinY + 1));
		for (; _loc2_ <= ((int64_t)self->tileMaxY - 1); _loc2_++) {
			_loc4_ = AS3_UINT(any_to_num(any_callv(AS3_NN(FlxTilemap *, self->spmap)->getTile, 2, (Any[]){any_num(_loc1_), any_num(_loc2_)})));
			if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
				if ((int64_t)_loc4_ == (int64_t)400) {
					_loc4_ = 429;
				}
				if ((int64_t)_loc4_ == (int64_t)417) {
					_loc4_ = 418;
				}
				if ((int64_t)_loc4_ == (int64_t)409) {
					_loc4_ = 421;
				}
				if ((int64_t)_loc4_ == (int64_t)414) {
					_loc4_ = 427;
				}
			}
			_loc5_ = AS3_INT(((Number)_loc1_ * 16));
			_loc6_ = AS3_INT(((Number)_loc2_ * 16));
			if (((int64_t)_loc4_ >= (int64_t)3) && ((int64_t)_loc4_ <= (int64_t)23)) {
				WorldMap_makeEnemy((WorldMap *)self, _loc5_, _loc6_, (int32_t)(uint32_t)(((int64_t)_loc4_ - 3)));
				continue;
			}
			if (((int64_t)_loc4_ >= (int64_t)24) && ((int64_t)_loc4_ <= (int64_t)27)) {
				WorldMap_makeBoss((WorldMap *)self, _loc5_, _loc6_, (int32_t)(uint32_t)(((int64_t)_loc4_ - 23)));
				continue;
			}
			if (((int64_t)_loc4_ >= (int64_t)369) && ((int64_t)_loc4_ <= (int64_t)372)) {
				WorldMap_makeBossRush((WorldMap *)self, _loc5_, _loc6_, (int32_t)(uint32_t)(((int64_t)_loc4_ - 368)));
				continue;
			}
			if (((int64_t)_loc4_ >= (int64_t)33) && ((int64_t)_loc4_ <= (int64_t)72)) {
				FlxGroup_add((FlxGroup *)PlayState_npcs, (FlxObject *)SnailNpc_new(_loc5_, _loc6_, (int32_t)(uint32_t)(((int64_t)_loc4_ - 33))), false);
				continue;
			}
			if (((int64_t)_loc4_ >= (int64_t)437) && ((int64_t)_loc4_ <= (int64_t)440)) {
				FlxGroup_add((FlxGroup *)PlayState_npcs, (FlxObject *)SnailNpc_new(_loc5_, _loc6_, (int32_t)(uint32_t)(((int64_t)((int64_t)_loc4_ - 437) + 40))), false);
				continue;
			}
			if (((int64_t)_loc4_ >= (int64_t)93) && ((int64_t)_loc4_ <= (int64_t)332)) {
				MiniMap_setTile((MiniMap *)PlayState_miniMap, _loc5_, _loc6_, (int32_t)(uint32_t)(((int64_t)_loc4_ - 93)));
				continue;
			}
			switch (_loc4_) {
			case 28:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Grass_new(_loc5_, _loc6_), false);
				break;
			case 29:
				break;
			case 30:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)SavePoint_new(_loc5_, _loc6_), false);
				MiniMap_setSpecialSave((MiniMap *)PlayState_miniMap, _loc5_, _loc6_);
				break;
			case 31:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)PowerGrass_new(_loc5_, _loc6_), false);
				break;
			case 32:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Smoke_new(_loc5_, _loc6_), false);
				break;
			case 73:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Breakable_new(_loc5_, _loc6_, 0, false), false);
				break;
			case 74:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Breakable_new(_loc5_, _loc6_, 1, false), false);
				break;
			case 75:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Breakable_new(_loc5_, _loc6_, 2, false), false);
				break;
			case 76:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_RIGHT, 0, 0), false);
				break;
			case 77:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_LEFT, 0, 0), false);
				break;
			case 78:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_TOP, 0, 0), false);
				break;
			case 79:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_BOTTOM, 0, 0), false);
				break;
			case 80:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_RIGHT, 1, 0), false);
				break;
			case 81:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_LEFT, 1, 0), false);
				break;
			case 82:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_TOP, 1, 0), false);
				break;
			case 83:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_BOTTOM, 1, 0), false);
				break;
			case 84:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_RIGHT, 2, 0), false);
				break;
			case 85:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_LEFT, 2, 0), false);
				break;
			case 86:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_TOP, 2, 0), false);
				break;
			case 87:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_BOTTOM, 2, 0), false);
				break;
			case 88:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)HeartContainer_new(_loc5_, _loc6_), false);
				break;
			case 89:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Gun1_new(_loc5_, _loc6_), false);
				break;
			case 90:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Gun2_new(_loc5_, _loc6_), false);
				break;
			case 91:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Gun3_new(_loc5_, _loc6_), false);
				break;
			case 92:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)HelixFragment_new(_loc5_, _loc6_, false), false);
				break;
			case 333:
				MiniMap_setKnown((MiniMap *)PlayState_miniMap, _loc5_, _loc6_, true);
				break;
			case 334:
				AiTriggerPool_addNew((AiTriggerPool *)PlayState_aiTriggerPool, _loc5_, _loc6_, 1);
				break;
			case 335:
				AiTriggerPool_addNew((AiTriggerPool *)PlayState_aiTriggerPool, _loc5_, _loc6_, 2);
				break;
			case 336:
				AiTriggerPool_addNew((AiTriggerPool *)PlayState_aiTriggerPool, _loc5_, _loc6_, 3);
				if (!(any_to_bool(List_get(self->waterLevelY, AS3_INT(((Number)_loc5_ / 16))))) || (any_to_num(List_get(self->waterLevelY, AS3_INT(((Number)_loc5_ / 16)))) < _loc6_)) {
					List_set(self->waterLevelY, AS3_INT(((Number)_loc5_ / 16)), any_num(_loc6_));
				}
				break;
			case 337:
				AiTriggerPool_addNew((AiTriggerPool *)PlayState_aiTriggerPool, _loc5_, _loc6_, 4);
				break;
			case 338:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_RIGHT, 3, 1), false);
				break;
			case 339:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_LEFT, 3, 1), false);
				break;
			case 340:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_TOP, 3, 1), false);
				break;
			case 341:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_BOTTOM, 3, 1), false);
				break;
			case 342:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_RIGHT, 3, 2), false);
				break;
			case 343:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_LEFT, 3, 2), false);
				break;
			case 344:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_TOP, 3, 2), false);
				break;
			case 345:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_BOTTOM, 3, 2), false);
				break;
			case 346:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_RIGHT, 3, 3), false);
				break;
			case 347:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_LEFT, 3, 3), false);
				break;
			case 348:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_TOP, 3, 3), false);
				break;
			case 349:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_BOTTOM, 3, 3), false);
				break;
			case 350:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_RIGHT, 3, 4), false);
				break;
			case 351:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_LEFT, 3, 4), false);
				break;
			case 352:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_TOP, 3, 4), false);
				break;
			case 353:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_BOTTOM, 3, 4), false);
				break;
			case 354:
				(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setArea(0);
				break;
			case 355:
				(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setArea(1);
				break;
			case 356:
				(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setArea(2);
				break;
			case 357:
				(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setArea(3);
				break;
			case 358:
				(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setArea(4);
				break;
			case 359:
				(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setArea(5);
				break;
			case 360:
				(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_setArea(6);
				break;
			case 361:
				StarLayer_makeStars((StarLayer *)PlayState_starLayer);
				break;
			case 362:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)HiJump_new(_loc5_, _loc6_), false);
				break;
			case 363:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)GravJump_new(_loc5_, _loc6_), false);
				break;
			case 364:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Devastator_new(_loc5_, _loc6_), false);
				break;
			case 365:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)IceSnail_new(_loc5_, _loc6_), false);
				break;
			case 366:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)TurboFire_new(_loc5_, _loc6_), false);
				break;
			case 367:
				if (_loc5_ > AS3_NN(Player *, PlayState_player)->x) {
					self->fakeMaxX = _loc5_;
					WorldMap_setTileBounds((WorldMap *)self, self->tileMinX, self->tileMinY, _loc1_, self->tileMaxY, false);
				} else {
					self->fakeMinX = _loc5_;
					WorldMap_setTileBounds((WorldMap *)self, _loc1_, self->tileMinY, self->tileMaxX, self->tileMaxY, false);
				}
				break;
			case 368:
				if (_loc6_ > AS3_NN(Player *, PlayState_player)->y) {
					self->fakeMaxY = _loc6_;
					WorldMap_setTileBounds((WorldMap *)self, self->tileMinX, self->tileMinY, self->tileMaxX, _loc2_, false);
				} else {
					self->fakeMinY = _loc6_;
					WorldMap_setTileBounds((WorldMap *)self, self->tileMinX, _loc2_, self->tileMaxX, self->tileMaxY, false);
				}
				break;
			case 373:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_RIGHT, 3, 5), false);
				break;
			case 374:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_LEFT, 3, 5), false);
				break;
			case 375:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_TOP, 3, 5), false);
				break;
			case 376:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_BOTTOM, 3, 5), false);
				break;
			case 377:
				(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_bossRushComplete();
				break;
			case 378:
				if (!(AS3_NN(Player *, PlayState_player)->_slugMode)) {
					FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)ShellShield_new(_loc5_, _loc6_), false);
				}
				break;
			case 379:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)GravityShock_new(_loc5_, _loc6_), false);
				break;
			case 380:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Armor_new(_loc5_, _loc6_), false);
				break;
			case 381:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)GiantBlock1_new(_loc5_, _loc6_), false);
				break;
			case 383:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Platform4b_new(_loc5_, _loc6_), false);
				break;
			case 384:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Platform5b_new(_loc5_, _loc6_), false);
				break;
			case 387:
				break;
			case 388:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)IceSpike_new(_loc5_, _loc6_), false);
				break;
			case 389:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)IceSpikeTop_new(_loc5_, _loc6_), false);
				break;
			case 390:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)IceSpikeLeft_new(_loc5_, _loc6_, false), false);
				break;
			case 391:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)IceSpikeLeft_new(_loc5_, _loc6_, true), false);
				break;
			case 392:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyCannonBottom_new(_loc5_, _loc6_), false);
				break;
			case 393:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyCannonLeft_new(_loc5_, _loc6_, false), false);
				break;
			case 394:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyCannonLeft_new(_loc5_, _loc6_, true), false);
				break;
			case 395:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyCannonTop_new(_loc5_, _loc6_), false);
				break;
			case 396:
				break;
			case 397:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Muck_new(_loc5_, _loc6_), false);
				break;
			case 398:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyDandelion_new(_loc5_, _loc6_), false);
				break;
			case 399:
				FlxGroup_add((FlxGroup *)PlayState_npcs, (FlxObject *)TurtleNpc_new(_loc5_, _loc6_), false);
				break;
			case 400:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyFloatSpike_new(_loc5_, _loc6_), false);
				break;
			case 401:
				if (_loc6_ > AS3_NN(Player *, PlayState_player)->y) {
					self->fakeMaxY = _loc6_;
					WorldMap_setTileBounds((WorldMap *)self, self->tileMinX, self->tileMinY, self->tileMaxX, _loc2_, false);
				}
				break;
			case 402:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Platform4_new(_loc5_, _loc6_), false);
				break;
			case 403:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Platform5_new(_loc5_, _loc6_), false);
				break;
			case 404:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyGear_new(_loc5_, _loc6_, EnemyGear_DIR_UP, true), false);
				break;
			case 405:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyGear_new(_loc5_, _loc6_, EnemyGear_DIR_DOWN, true), false);
				break;
			case 406:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyGear_new(_loc5_, _loc6_, EnemyGear_DIR_RIGHT, true), false);
				break;
			case 407:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyGear_new(_loc5_, _loc6_, EnemyGear_DIR_LEFT, true), false);
				break;
			case 408:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyBird2Generator_new(_loc5_, _loc6_), false);
				break;
			case 409:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemySnake_new(_loc5_, _loc6_), false);
				break;
			case 410:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyPincer_new(_loc5_, _loc6_), false);
				break;
			case 411:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyPincer2_new(_loc5_, _loc6_), false);
				break;
			case 412:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyKurage_new(_loc5_, _loc6_), false);
				break;
			case 413:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemySeahorse_new(_loc5_, _loc6_), false);
				break;
			case 414:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyTallfish_new(_loc5_, _loc6_), false);
				break;
			case 415:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyDrone_new(_loc5_, _loc6_), false);
				break;
			case 416:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyWalleye_new(_loc5_, _loc6_, false), false);
				break;
			case 417:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemySpider_new(_loc5_, _loc6_), false);
				break;
			case 418:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemySpider2_new(_loc5_, _loc6_), false);
				break;
			case 419:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyGravTurtle_new(_loc5_, _loc6_, false), false);
				break;
			case 420:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyGravTurtle_new(_loc5_, _loc6_, true), false);
				break;
			case 421:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemySnake2_new(_loc5_, _loc6_), false);
				break;
			case 422:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyGravTurtle2_new(_loc5_, _loc6_, false), false);
				break;
			case 423:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyGravTurtle2_new(_loc5_, _loc6_, true), false);
				break;
			case 424:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyBalloonGenerator_new(_loc5_, _loc6_), false);
				break;
			case 425:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyBat_new(_loc5_, _loc6_), false);
				break;
			case 426:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyBlob4_new(_loc5_, _loc6_), false);
				break;
			case 427:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyTallfish2_new(_loc5_, _loc6_), false);
				break;
			case 428:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyWalleye_new(_loc5_, _loc6_, true), false);
				break;
			case 429:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyFloatSpike2_new(_loc5_, _loc6_), false);
				break;
			case 430:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemySnake3_new(_loc5_, _loc6_), false);
				break;
			case 431:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyCannonBottom2_new(_loc5_, _loc6_), false);
				break;
			case 432:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyCannonLeft2_new(_loc5_, _loc6_, false), false);
				break;
			case 433:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyCannonLeft2_new(_loc5_, _loc6_, true), false);
				break;
			case 434:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)EnemyCannonTop2_new(_loc5_, _loc6_), false);
				break;
			case 435:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemySnelk_new(_loc5_, _loc6_, false), false);
				break;
			case 436:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemySnelk_new(_loc5_, _loc6_, true), false);
				break;
			case 441:
				FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)BubbleGenerator_new(_loc5_, _loc6_), false);
				break;
			case 442:
				FlxGroup_add((FlxGroup *)PlayState_npcs, (FlxObject *)SnailNpc_new(_loc5_, _loc6_, 45), false);
				break;
			case 443:
				FlxGroup_add((FlxGroup *)PlayState_npcs, (FlxObject *)SnailNpc_new(_loc5_, _loc6_, 46), false);
				break;
			case 444:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_RIGHT, 4, 0), false);
				break;
			case 445:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_LEFT, 4, 0), false);
				break;
			case 446:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_TOP, 4, 0), false);
				break;
			case 447:
				FlxGroup_add((FlxGroup *)PlayState_solidItems, (FlxObject *)Door_new(_loc5_, _loc6_, Door_SIDE_BOTTOM, 4, 0), false);
				break;
			case 448:
				FlxGroup_add((FlxGroup *)PlayState_npcs, (FlxObject *)SnailNpc_new(_loc5_, _loc6_, 47), false);
				break;
			case 449:
				FlxGroup_add((FlxGroup *)PlayState_npcs, (FlxObject *)SnailNpc_new(_loc5_, _loc6_, 48), false);
				break;
			case 450:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)Breakable_new(_loc5_, _loc6_, 2, true), false);
				break;
			case 451:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Step_new(_loc5_, _loc6_, 4), false);
				break;
			case 452:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Step_new(_loc5_, _loc6_, 8), false);
				break;
			case 453:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Step_new(_loc5_, _loc6_, 12), false);
				break;
			case 454:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Step_new(_loc5_, _loc6_, 16), false);
				break;
			case 455:
				SnowLayer_makeSnows((SnowLayer *)PlayState_snowLayer);
				break;
			case 456:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyBabyfish_new(_loc5_, _loc6_), false);
				break;
			case 457:
				FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)EnemyBabyfish2_new(_loc5_, _loc6_), false);
				break;
			case 458:
				FlxGroup_add((FlxGroup *)PlayState_npcs, (FlxObject *)SnailNpc_new(_loc5_, _loc6_, 50), false);
				break;
			case 460:
				NgMedal_unlockSnelkHunterA();
				break;
			case 461:
				NgMedal_unlockSnelkHunterB();
				break;
			case 1133:
			case 1134:
				FlxGroup_add((FlxGroup *)PlayState_items, (FlxObject *)Fire_new(_loc5_, _loc6_), false);
				;
			}
		}
		_loc1_++;
	}
	if (self->fakeMinX == self->minX) {
		self->fakeMinX = (-10000000);
	}
	if (self->fakeMaxX == self->maxX) {
		self->fakeMaxX = 10000000;
	}
	if (self->fakeMinY == self->minY) {
		self->fakeMinY = (-10000000);
	}
	if (self->fakeMaxY == self->maxY) {
		self->fakeMaxY = 10000000;
	}
	self->dFakeMinX = self->fakeMinX;
	self->dFakeMaxX = self->fakeMaxX;
	self->dFakeMinY = self->fakeMinY;
	self->dFakeMaxY = self->fakeMaxY;
	MiniMap_setMapLittle((MiniMap *)PlayState_miniMap);
}

void WorldMap_makeEnemy(WorldMap *self, int32_t param1, int32_t param2, int32_t param3)
{
	Enemy *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
		if (param3 == 2) {
			param3 = 3;
		}
		if (param3 == 6) {
			param3 = 7;
		}
		if (param3 == 9) {
			param3 = 11;
		}
		if (param3 == 10) {
			param3 = 12;
		}
	}
	switch (param3) {
	case 0:
		_loc4_ = (Enemy *)EnemyMoth_new(param1, param2);
		break;
	case 1:
		_loc4_ = (Enemy *)EnemySpike_new(param1, param2);
		break;
	case 2:
		_loc4_ = (Enemy *)EnemyBlob_new(param1, param2);
		break;
	case 3:
		_loc4_ = (Enemy *)EnemyBlob2_new(param1, param2);
		break;
	case 4:
		_loc4_ = (Enemy *)EnemyBlob3_new(param1, param2);
		break;
	case 5:
		_loc4_ = (Enemy *)EnemyBird_new(param1, param2);
		break;
	case 6:
		_loc4_ = (Enemy *)EnemyKitty_new(param1, param2);
		break;
	case 7:
		_loc4_ = (Enemy *)EnemyKitty2_new(param1, param2);
		break;
	case 8:
		_loc4_ = (Enemy *)EnemyBirdGenerator_new(param1, param2);
		break;
	case 9:
		_loc4_ = (Enemy *)EnemySpikey_new(param1, param2, true);
		break;
	case 10:
		_loc4_ = (Enemy *)EnemySpikey_new(param1, param2, false);
		break;
	case 11:
		_loc4_ = (Enemy *)EnemySpikey2_new(param1, param2, true);
		break;
	case 12:
		_loc4_ = (Enemy *)EnemySpikey2_new(param1, param2, false);
		break;
	case 13:
		_loc4_ = (Enemy *)EnemyFireball_new(param1, param2, true);
		break;
	case 14:
		_loc4_ = (Enemy *)EnemyFireball_new(param1, param2, false);
		break;
	case 15:
		_loc4_ = (Enemy *)EnemyFireball2_new(param1, param2, true);
		break;
	case 16:
		_loc4_ = (Enemy *)EnemyFireball2_new(param1, param2, false);
		break;
	case 17:
		_loc4_ = (Enemy *)EnemyDandelionGenerator_new(param1, param2);
		;
	}
	if (V_Enemy_collideTerrain(_loc4_)) {
		FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)_loc4_, false);
	} else {
		FlxGroup_add((FlxGroup *)PlayState_enemiesNoCollide, (FlxObject *)_loc4_, false);
	}
}

void WorldMap_makeBoss(WorldMap *self, int32_t param1, int32_t param2, int32_t param3)
{
	Enemy *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	if ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(param3)) {
		return;
	}
	MiniMap_setSpecialBoss((MiniMap *)PlayState_miniMap, param1, param2);
	switch (param3) {
	case 1:
		_loc4_ = (Enemy *)Boss1_new(param1, param2);
		break;
	case 2:
		_loc4_ = (Enemy *)Boss2_new(param1, param2);
		break;
	case 3:
		_loc4_ = (Enemy *)Boss3_new(param1, param2);
		break;
	case 4:
		_loc4_ = (Enemy *)Boss4_new(param1, param2);
		;
	}
	FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)_loc4_, false);
	if (param3 != 2) {
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_showBossName(param3, false);
	}
}

void WorldMap_makeBossRush(WorldMap *self, int32_t param1, int32_t param2, int32_t param3)
{
	Enemy *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	if ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(param3)) {
		return;
	}
	switch (param3) {
	case 1:
		_loc4_ = (Enemy *)Boss1Rush_new(param1, param2);
		break;
	case 2:
		_loc4_ = (Enemy *)Boss2Rush_new(param1, param2);
		break;
	case 3:
		_loc4_ = (Enemy *)Boss3Rush_new(param1, param2);
		break;
	case 4:
		_loc4_ = (Enemy *)Boss4Rush_new(param1, param2);
		;
	}
	FlxGroup_add((FlxGroup *)PlayState_enemies, (FlxObject *)_loc4_, false);
	if (param3 != 2) {
		(PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_showBossRushName(param3, false);
	}
}

void WorldMap_checkFakeBounds(WorldMap *self, int32_t param1, int32_t param2)
{
	WorldMap *_t1;
	WorldMap *_t2;
	WorldMap *_t3;
	WorldMap *_t4;
	AS3_SELF(self);
	if (param1 >= (self->fakeMaxX - 16)) {
		self->dFakeMaxX = self->maxX;
	}
	if (param1 < (self->fakeMinX + 16)) {
		self->dFakeMinX = (Number)(((int64_t)self->minX - 16));
	}
	if (param2 >= (self->fakeMaxY - 16)) {
		self->dFakeMaxY = self->maxY;
	}
	if (param2 < (self->fakeMinY + 16)) {
		self->dFakeMinY = (Number)(((int64_t)self->minY - 16));
	}
	if (self->dFakeMaxX != self->fakeMaxX) {
		self->fakeMaxX = (((Number)(((self->fakeMaxX * 90) + (self->dFakeMaxX * 10))) / 100) + 0.4);
		if (self->fakeMaxX > self->maxX) {
			_t1 = self, AS3_NN(WorldMap *, _t1)->dFakeMaxX = (self->fakeMaxX = self->maxX);
		}
		WorldMap_setTileBounds((WorldMap *)self, self->tileMinX, self->tileMinY, ((Number)self->fakeMaxX / 16), self->tileMaxY, false);
	}
	if (self->dFakeMaxY != self->fakeMaxY) {
		self->fakeMaxY = (((Number)(((self->fakeMaxY * 90) + (self->dFakeMaxY * 10))) / 100) + 0.4);
		if (self->fakeMaxY > self->maxY) {
			_t2 = self, AS3_NN(WorldMap *, _t2)->dFakeMaxY = (self->fakeMaxY = self->maxY);
		}
		WorldMap_setTileBounds((WorldMap *)self, self->tileMinX, self->tileMinY, self->tileMaxX, ((Number)self->fakeMaxY / 16), false);
	}
	if (self->dFakeMinX != self->fakeMinX) {
		self->fakeMinX = (((Number)(((self->fakeMinX * 90) + (self->dFakeMinX * 10))) / 100) - 0.4);
		if (self->fakeMinX < ((int64_t)self->minX - 16)) {
			_t3 = self, AS3_NN(WorldMap *, _t3)->dFakeMinX = (self->fakeMinX = (Number)(((int64_t)self->minX - 16)));
		}
		WorldMap_setTileBounds((WorldMap *)self, ((Number)self->fakeMinX / 16), self->tileMinY, self->tileMaxX, self->tileMaxY, false);
	}
	if (self->dFakeMinY != self->fakeMinY) {
		self->fakeMinY = (((Number)(((self->fakeMinY * 90) + (self->dFakeMinY * 10))) / 100) - 0.4);
		if (self->fakeMinY < ((int64_t)self->minY - 16)) {
			_t4 = self, AS3_NN(WorldMap *, _t4)->dFakeMinY = (self->fakeMinY = (Number)(((int64_t)self->minY - 16)));
		}
		WorldMap_setTileBounds((WorldMap *)self, self->tileMinX, ((Number)self->fakeMinY / 16), self->tileMaxX, self->tileMaxY, false);
	}
}

void WorldMap_static_init(void)
{
}
