/* FixBlocks.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const As3GcRef FixBlocks_gcRefs[] = {
	{(uint16_t)offsetof(FixBlocks, blocks), 0},
};
const As3Class FixBlocks_class = {
	"FixBlocks", NULL, (void *(*)(void))FixBlocks_new,
	.gcRefs = FixBlocks_gcRefs,
	.gcRefCount = 1,
};

FixBlocks *FixBlocks_new(void)
{
	FixBlocks *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FixBlocks_class;
	FixBlocks_ctor(self);
	return self;
}

void FixBlocks_ctor(FixBlocks *self)
{
	FixBlocks *_t1;
	/* super() */ (void)0;
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FixBlocks *, _t1), AS3_NN(FixBlocks *, _t1)->blocks, List_new());
}

void FixBlocks_destroy(FixBlocks *self)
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

void FixBlocks_rememberBlock(FixBlocks *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->blocks), any_obj(BrokenBlock_new(param1, param2, param3, param4)));
}

void FixBlocks_repairAll(FixBlocks *self)
{
	int32_t _loc1_ = 0;
	FixBlocks *_t1;
	AS3_SELF(self);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->blocks)))) {
		dyn_callv_site(&_dx1, NULL, List_get(self->blocks, _loc1_), "repair", 0, NULL);
		_loc1_++;
	}
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FixBlocks *, _t1), AS3_NN(FixBlocks *, _t1)->blocks, List_new());
}

void FixBlocks_static_init(void)
{
}
