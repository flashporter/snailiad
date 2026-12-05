/* WorldMap_WorldMapBgTxt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class WorldMap_WorldMapBgTxt_class = {
	"WorldMap_WorldMapBgTxt", &ByteArrayAsset_class, (void *(*)(void))WorldMap_WorldMapBgTxt_new,
};

WorldMap_WorldMapBgTxt *WorldMap_WorldMapBgTxt_new(void)
{
	WorldMap_WorldMapBgTxt *self = as3_alloc_obj(sizeof *self);
	self->klass = &WorldMap_WorldMapBgTxt_class;
	WorldMap_WorldMapBgTxt_ctor(self);
	return self;
}

void WorldMap_WorldMapBgTxt_ctor(WorldMap_WorldMapBgTxt *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/159_WorldMap_WorldMapBgTxt.bin");
}

void WorldMap_WorldMapBgTxt_static_init(void)
{
}
