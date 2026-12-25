/* UniqueBlocks.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const As3GcRef UniqueBlocks_gcRefs[] = {
	{(uint16_t)offsetof(UniqueBlocks, blocks), 0},
};
const As3Class UniqueBlocks_class = {
	"UniqueBlocks", NULL, (void *(*)(void))UniqueBlocks_new,
	.gcRefs = UniqueBlocks_gcRefs,
	.gcRefCount = 1,
};

UniqueBlocks *UniqueBlocks_new(void)
{
	UniqueBlocks *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &UniqueBlocks_class;
	UniqueBlocks_ctor(self);
	return self;
}

void UniqueBlocks_ctor(UniqueBlocks *self)
{
	UniqueBlocks *_t1;
	/* super() */ (void)0;
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(UniqueBlocks *, _t1), AS3_NN(UniqueBlocks *, _t1)->blocks, List_new());
}

void UniqueBlocks_destroy(UniqueBlocks *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_o1 = any_obj(self->blocks), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(NULL, any_obj(self->blocks), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->blocks, NULL);
}

void UniqueBlocks_rememberBlock(UniqueBlocks *self, int32_t param1, int32_t param2)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->blocks), any_obj(FlxPoint_new(param1, param2)));
}

void UniqueBlocks_saveAll(UniqueBlocks *self)
{
	As3Xml *_loc3_ = NULL;
	As3Xml *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc1_ = Xml_parse("<uniqueBlocks/>");
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->blocks)))) {
		_loc3_ = Xml_parse("<b/>");
		Xml_setAttr(_loc3_, "x", any_to_str(dyn_get_site(&_dx1, NULL, List_get(self->blocks, _loc2_), "x")));
		Xml_setAttr(_loc3_, "y", any_to_str(dyn_get_site(&_dx2, NULL, List_get(self->blocks, _loc2_), "y")));
		Xml_appendChild(_loc1_, any_obj(_loc3_));
		_loc2_++;
	}
	if (Xml_child(AS3_NN(SaveData *, PlayState_saveData)->xml, "uniqueBlocks") != NULL) {
		dyn_delete(any_obj(AS3_NN(SaveData *, PlayState_saveData)->xml), any_str("uniqueBlocks"));
	}
	Xml_appendChild(AS3_NN(SaveData *, PlayState_saveData)->xml, any_obj(_loc1_));
}

void UniqueBlocks_loadAll(UniqueBlocks *self)
{
	As3Xml *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	UniqueBlocks *_t1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = 0;
	_loc3_ = 0;
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(UniqueBlocks *, _t1), AS3_NN(UniqueBlocks *, _t1)->blocks, List_new());
	if (!(any_to_bool(AS3_NN(SaveData *, PlayState_saveData)->data))) {
		return;
	}
	for (_l2 = XmlList_child(Xml_child(AS3_NN(SaveData *, PlayState_saveData)->xml, "uniqueBlocks"), "b"), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc1_ = any_to_xml(List_get(_l2, _i2));
		_loc2_ = AS3_INT(as3_str_num(Xml_attr(_loc1_, "x")));
		_loc3_ = AS3_INT(as3_str_num(Xml_attr(_loc1_, "y")));
		List_push(AS3_NN(As3List *, self->blocks), any_obj(FlxPoint_new(_loc2_, _loc3_)));
		any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->setTile, 3, (Any[]){any_num(_loc2_), any_num(_loc3_), any_num(0)});
	}
}

void UniqueBlocks_static_init(void)
{
}
