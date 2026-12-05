/* WorldMap_WorldMapSkyTxt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class WorldMap_WorldMapSkyTxt_class = {
	"WorldMap_WorldMapSkyTxt", &ByteArrayAsset_class, (void *(*)(void))WorldMap_WorldMapSkyTxt_new,
};

WorldMap_WorldMapSkyTxt *WorldMap_WorldMapSkyTxt_new(void)
{
	WorldMap_WorldMapSkyTxt *self = as3_alloc_obj(sizeof *self);
	self->klass = &WorldMap_WorldMapSkyTxt_class;
	WorldMap_WorldMapSkyTxt_ctor(self);
	return self;
}

void WorldMap_WorldMapSkyTxt_ctor(WorldMap_WorldMapSkyTxt *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/108_WorldMap_WorldMapSkyTxt.bin");
}

void WorldMap_WorldMapSkyTxt_static_init(void)
{
}
