/* BrokenBlock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class BrokenBlock_class = {
	"BrokenBlock", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

BrokenBlock *BrokenBlock_new(int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	BrokenBlock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BrokenBlock_class;
	BrokenBlock_ctor(self, param1, param2, param3, param4);
	return self;
}

void BrokenBlock_ctor(BrokenBlock *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	/* super() */ (void)0;
	self->X = param1;
	self->Y = param2;
	self->bgtile = param3;
	self->fgtile = param4;
}

void BrokenBlock_repair(BrokenBlock *self)
{
	AS3_SELF(self);
	any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->setTile, 3, (Any[]){any_num(self->X), any_num(self->Y), any_num(self->bgtile)});
	any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->fgmap)->setTile, 3, (Any[]){any_num(self->X), any_num(self->Y), any_num(self->fgtile)});
}

void BrokenBlock_static_init(void)
{
}
