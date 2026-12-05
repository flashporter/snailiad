/* WorldMap_WorldMapFgTxt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class WorldMap_WorldMapFgTxt_class = {
	"WorldMap_WorldMapFgTxt", &ByteArrayAsset_class, (void *(*)(void))WorldMap_WorldMapFgTxt_new,
};

WorldMap_WorldMapFgTxt *WorldMap_WorldMapFgTxt_new(void)
{
	WorldMap_WorldMapFgTxt *self = as3_alloc_obj(sizeof *self);
	self->klass = &WorldMap_WorldMapFgTxt_class;
	WorldMap_WorldMapFgTxt_ctor(self);
	return self;
}

void WorldMap_WorldMapFgTxt_ctor(WorldMap_WorldMapFgTxt *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/203_WorldMap_WorldMapFgTxt.bin");
}

void WorldMap_WorldMapFgTxt_static_init(void)
{
}
