/* mx/managers/layoutClasses/PriorityQueue.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */

const char *PriorityQueue_VERSION = "4.1.0.16076";

static const As3GcRef PriorityQueue_gcRefs[] = {
	{(uint16_t)offsetof(PriorityQueue, arrayOfDictionaries), 0},
};
const As3Class PriorityQueue_class = {
	"PriorityQueue", NULL, (void *(*)(void))PriorityQueue_new,
	.gcRefs = PriorityQueue_gcRefs,
	.gcRefCount = 1,
	.qualified = "mx.managers.layoutClasses::PriorityQueue",
};

PriorityQueue *PriorityQueue_new(void)
{
	PriorityQueue *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PriorityQueue_class;
	self->minPriority = 0;
	self->maxPriority = (-1);
	self->generation = 0;
	PriorityQueue_ctor(self);
	return self;
}

void PriorityQueue_ctor(PriorityQueue *self)
{
	AS3_STORE_FIELD(As3List *, self, self->arrayOfDictionaries, List_new());
	/* super() */ (void)0;
}

void PriorityQueue_addObject(PriorityQueue *self, Any param1, int32_t param2)
{
	As3List *_t1;
	int32_t _t2;
	Any _t3;
	Any _t4;
	PriorityQueue *_t5;
	AS3_SELF(self);
	if (!(any_to_bool(List_get(self->arrayOfDictionaries, param2)))) {
		_t1 = self->arrayOfDictionaries, _t2 = param2, _t3 = any_obj(Dict_new()), List_set(_t1, _t2, _t3);
		dyn_set_site(&_dx1, &PriorityQueue_class, List_get(self->arrayOfDictionaries, param2), "length", any_num(0));
		_t4 = List_get(self->arrayOfDictionaries, param2), dyn_set_site(&_dx2, &PriorityQueue_class, _t4, "items", any_obj(Dict_newWeak(false)));
	}
	if (any_is_null(dyn_index_in(&PriorityQueue_class, dyn_get_site(&_dx3, &PriorityQueue_class, List_get(self->arrayOfDictionaries, param2), "items"), param1))) {
		dyn_index_set_in(&PriorityQueue_class, dyn_get_site(&_dx4, &PriorityQueue_class, List_get(self->arrayOfDictionaries, param2), "items"), param1, any_bool(true));
		dyn_set_site(&_dx5, &PriorityQueue_class, List_get(self->arrayOfDictionaries, param2), "length", any_num(((+(any_to_num(dyn_get_site(&_dx5, &PriorityQueue_class, List_get(self->arrayOfDictionaries, param2), "length")))) + 1)));
	}
	if (self->maxPriority < self->minPriority) {
		_t5 = self, AS3_NN(PriorityQueue *, _t5)->minPriority = (self->maxPriority = param2);
	} else {
		if (param2 < self->minPriority) {
			self->minPriority = param2;
		}
		if (param2 > self->maxPriority) {
			self->maxPriority = param2;
		}
	}
	++self->generation;
}

Any PriorityQueue_removeLargest(PriorityQueue *self)
{
	Any _loc2_ = ANY_NULL;
	Any _loc1_ = ANY_NULL;
	int32_t _loc3_ = 0;
	Any _loc4_ = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	void *_t2;
	void *_t3;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = any_obj(NULL);
	if (self->minPriority <= self->maxPriority) {
		while (!(any_to_bool(List_get(self->arrayOfDictionaries, self->maxPriority))) || any_eq(dyn_get_site(&_dx6, &PriorityQueue_class, List_get(self->arrayOfDictionaries, self->maxPriority), "length"), any_num(0))) {
			--self->maxPriority;
			if (self->maxPriority < self->minPriority) {
				return any_obj(NULL);
			}
		}
		_loc3_ = 0;
		_loc4_ = dyn_get_site(&_dx7, &PriorityQueue_class, List_get(self->arrayOfDictionaries, self->maxPriority), "items");
		for (_o1 = _loc4_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc2_ = List_get(_l1, _i1);
			_loc1_ = _loc2_;
			_t3 = (void *)(_t2 = ((void *)any_to_obj(_loc2_)), _t2 == NULL || as3_is_ILayoutManagerClient(_t2) ? (ILayoutManagerClient *)_t2 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t2), "ILayoutManagerClient")), PriorityQueue_removeChild((PriorityQueue *)self, _t3, self->maxPriority);
		}
		while (!(any_to_bool(List_get(self->arrayOfDictionaries, self->maxPriority))) || any_eq(dyn_get_site(&_dx8, &PriorityQueue_class, List_get(self->arrayOfDictionaries, self->maxPriority), "length"), any_num(0))) {
			--self->maxPriority;
			if (self->maxPriority < self->minPriority) {
				break;
			}
		}
	}
	return _loc1_;
	return ANY_NULL;
}

Any PriorityQueue_removeLargestChild(PriorityQueue *self, void *param1)
{
	Any _loc4_ = ANY_NULL;
	Any _loc2_ = ANY_UNDEF;
	int32_t _loc3_ = 0;
	void *_t1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	DisplayObject *_t3;
	void *_t4;
	void *_t5;
	Number _t6;
	Number _t7;
	AS3_SELF(self);
	_loc4_ = any_obj(NULL);
	_loc2_ = any_num(self->maxPriority);
	_loc3_ = V_ILayoutManagerClient_get_nestLevel(param1);
	while (_loc3_ <= any_to_num(_loc2_)) {
		if (any_to_bool(List_index_in(&PriorityQueue_class, self->arrayOfDictionaries, _loc2_)) && (any_to_num(dyn_get_site(&_dx9, &PriorityQueue_class, List_index_in(&PriorityQueue_class, self->arrayOfDictionaries, _loc2_), "length")) > 0)) {
			if (any_eq(_loc2_, any_num(V_ILayoutManagerClient_get_nestLevel(param1)))) {
				if (any_to_bool(dyn_index_in(&PriorityQueue_class, dyn_get_site(&_dx10, &PriorityQueue_class, List_index_in(&PriorityQueue_class, self->arrayOfDictionaries, _loc2_), "items"), any_obj(param1)))) {
					_t1 = (void *)((ILayoutManagerClient *)param1), PriorityQueue_removeChild((PriorityQueue *)self, _t1, AS3_INT(any_to_num(_loc2_)));
					return any_obj(param1);
				}
			} else {
				for (_o2 = dyn_get_site(&_dx11, &PriorityQueue_class, List_index_in(&PriorityQueue_class, self->arrayOfDictionaries, _loc2_), "items"), _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
					if (any_key_gone(_o2, _l2, _i2, _d2)) {
						continue;
					}
					_loc4_ = List_get(_l2, _i2);
					if (as3_is(any_to_inst(_loc4_), &DisplayObject_class) && (_t3 = ((DisplayObject *)as3_cast((void *)param1, &DisplayObject_class)), PriorityQueue_contains((PriorityQueue *)self, _t3, ((DisplayObject *)any_cast(_loc4_, &DisplayObject_class))))) {
						_t5 = (void *)(_t4 = ((void *)any_to_obj(_loc4_)), _t4 == NULL || as3_is_ILayoutManagerClient(_t4) ? (ILayoutManagerClient *)_t4 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t4), "ILayoutManagerClient")), PriorityQueue_removeChild((PriorityQueue *)self, _t5, AS3_INT(any_to_num(_loc2_)));
						return _loc4_;
					}
				}
			}
			_t6 = any_to_num(_loc2_), _loc2_ = any_num(((+(any_to_num(_loc2_))) - 1)), _t6;
		} else {
			if (any_eq(_loc2_, any_num(self->maxPriority))) {
				--self->maxPriority;
			}
			_t7 = any_to_num(_loc2_), _loc2_ = any_num(((+(any_to_num(_loc2_))) - 1)), _t7;
			if (any_to_num(_loc2_) < _loc3_) {
				break;
			}
		}
	}
	return any_obj(NULL);
	return ANY_NULL;
}

Any PriorityQueue_removeSmallest(PriorityQueue *self)
{
	Any _loc2_ = ANY_NULL;
	Any _loc1_ = ANY_NULL;
	int32_t _loc3_ = 0;
	Any _loc4_ = ANY_UNDEF;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	void *_t2;
	void *_t3;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = any_obj(NULL);
	if (self->minPriority <= self->maxPriority) {
		while (!(any_to_bool(List_get(self->arrayOfDictionaries, self->minPriority))) || any_eq(dyn_get_site(&_dx12, &PriorityQueue_class, List_get(self->arrayOfDictionaries, self->minPriority), "length"), any_num(0))) {
			++self->minPriority;
			if (self->minPriority > self->maxPriority) {
				return any_obj(NULL);
			}
		}
		_loc3_ = 0;
		_loc4_ = dyn_get_site(&_dx13, &PriorityQueue_class, List_get(self->arrayOfDictionaries, self->minPriority), "items");
		for (_o1 = _loc4_, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc2_ = List_get(_l1, _i1);
			_loc1_ = _loc2_;
			_t3 = (void *)(_t2 = ((void *)any_to_obj(_loc2_)), _t2 == NULL || as3_is_ILayoutManagerClient(_t2) ? (ILayoutManagerClient *)_t2 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t2), "ILayoutManagerClient")), PriorityQueue_removeChild((PriorityQueue *)self, _t3, self->minPriority);
		}
		while (!(any_to_bool(List_get(self->arrayOfDictionaries, self->minPriority))) || any_eq(dyn_get_site(&_dx14, &PriorityQueue_class, List_get(self->arrayOfDictionaries, self->minPriority), "length"), any_num(0))) {
			++self->minPriority;
			if (self->minPriority > self->maxPriority) {
				break;
			}
		}
	}
	return _loc1_;
	return ANY_NULL;
}

Any PriorityQueue_removeSmallestChild(PriorityQueue *self, void *param1)
{
	Any _loc3_ = ANY_NULL;
	int32_t _loc2_ = 0;
	void *_t1;
	uint32_t _i2;
	As3List *_l2;
	Any _o2;
	uint32_t _d2;
	DisplayObject *_t3;
	void *_t4;
	void *_t5;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	_loc2_ = V_ILayoutManagerClient_get_nestLevel(param1);
	while (_loc2_ <= self->maxPriority) {
		if (any_to_bool(List_get(self->arrayOfDictionaries, _loc2_)) && (any_to_num(dyn_get_site(&_dx15, &PriorityQueue_class, List_get(self->arrayOfDictionaries, _loc2_), "length")) > 0)) {
			if (_loc2_ == V_ILayoutManagerClient_get_nestLevel(param1)) {
				if (any_to_bool(dyn_index_in(&PriorityQueue_class, dyn_get_site(&_dx16, &PriorityQueue_class, List_get(self->arrayOfDictionaries, _loc2_), "items"), any_obj(param1)))) {
					_t1 = (void *)((ILayoutManagerClient *)param1), PriorityQueue_removeChild((PriorityQueue *)self, _t1, _loc2_);
					return any_obj(param1);
				}
			} else {
				for (_o2 = dyn_get_site(&_dx17, &PriorityQueue_class, List_get(self->arrayOfDictionaries, _loc2_), "items"), _d2 = as3_dictDeletes, _l2 = any_keys(_o2), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
					if (any_key_gone(_o2, _l2, _i2, _d2)) {
						continue;
					}
					_loc3_ = List_get(_l2, _i2);
					if (as3_is(any_to_inst(_loc3_), &DisplayObject_class) && (_t3 = ((DisplayObject *)as3_cast((void *)param1, &DisplayObject_class)), PriorityQueue_contains((PriorityQueue *)self, _t3, ((DisplayObject *)any_cast(_loc3_, &DisplayObject_class))))) {
						_t5 = (void *)(_t4 = ((void *)any_to_obj(_loc3_)), _t4 == NULL || as3_is_ILayoutManagerClient(_t4) ? (ILayoutManagerClient *)_t4 : (ILayoutManagerClient *)as3_cast_fail(any_obj(_t4), "ILayoutManagerClient")), PriorityQueue_removeChild((PriorityQueue *)self, _t5, _loc2_);
						return _loc3_;
					}
				}
			}
			_loc2_++;
		} else {
			if (_loc2_ == self->minPriority) {
				++self->minPriority;
			}
			if (++_loc2_ > self->maxPriority) {
				break;
			}
		}
	}
	return any_obj(NULL);
	return ANY_NULL;
}

Any PriorityQueue_removeChild(PriorityQueue *self, void *param1, int32_t param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = ((param2 >= 0) ? param2 : V_ILayoutManagerClient_get_nestLevel(param1));
	if (any_to_bool(List_get(self->arrayOfDictionaries, _loc3_)) && !any_is_null(dyn_index_in(&PriorityQueue_class, dyn_get_site(&_dx18, &PriorityQueue_class, List_get(self->arrayOfDictionaries, _loc3_), "items"), any_obj(param1)))) {
		dyn_delete(dyn_get_site(&_dx19, &PriorityQueue_class, List_get(self->arrayOfDictionaries, _loc3_), "items"), any_obj(param1));
		dyn_set_site(&_dx20, &PriorityQueue_class, List_get(self->arrayOfDictionaries, _loc3_), "length", any_num(((+(any_to_num(dyn_get_site(&_dx20, &PriorityQueue_class, List_get(self->arrayOfDictionaries, _loc3_), "length")))) - 1)));
		++self->generation;
		return any_obj(param1);
	}
	return any_obj(NULL);
	return ANY_NULL;
}

void PriorityQueue_removeAll(PriorityQueue *self)
{
	AS3_SELF(self);
	List_spliceDrop(AS3_NN(As3List *, self->arrayOfDictionaries), 0, 16777215, NULL);
	self->minPriority = 0;
	self->maxPriority = (-1);
	self->generation += 1;
}

bool PriorityQueue_isEmpty(PriorityQueue *self)
{
	AS3_SELF(self);
	return (self->minPriority > self->maxPriority);
	return false;
}

bool PriorityQueue_contains(PriorityQueue *self, DisplayObject *param1, DisplayObject *param2)
{
	void *_loc3_ = NULL;
	void *_t1;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (as3_is_IRawChildrenContainer((void *)param1)) {
		_loc3_ = V_IRawChildrenContainer_get_rawChildren((_t1 = (void *)param1, _t1 == NULL || as3_is_IRawChildrenContainer(_t1) ? (IRawChildrenContainer *)_t1 : (IRawChildrenContainer *)as3_cast_fail(any_obj(_t1), "IRawChildrenContainer")));
		return V_IChildList_contains(_loc3_, param2);
	}
	if (as3_is((void *)param1, &DisplayObjectContainer_class)) {
		return V_DisplayObjectContainer_contains(((DisplayObjectContainer *)as3_cast((void *)param1, &DisplayObjectContainer_class)), param2);
	}
	return (param1 == param2);
	return false;
}

void PriorityQueue_static_init(void)
{
}
