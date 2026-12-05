/* WorldMap_WorldMapSpTxt.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class WorldMap_WorldMapSpTxt_class = {
	"WorldMap_WorldMapSpTxt", &ByteArrayAsset_class, (void *(*)(void))WorldMap_WorldMapSpTxt_new,
};

WorldMap_WorldMapSpTxt *WorldMap_WorldMapSpTxt_new(void)
{
	WorldMap_WorldMapSpTxt *self = as3_alloc_obj(sizeof *self);
	self->klass = &WorldMap_WorldMapSpTxt_class;
	WorldMap_WorldMapSpTxt_ctor(self);
	return self;
}

void WorldMap_WorldMapSpTxt_ctor(WorldMap_WorldMapSpTxt *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/268_WorldMap_WorldMapSpTxt.bin");
}

void WorldMap_WorldMapSpTxt_static_init(void)
{
}
