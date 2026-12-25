/* org/flixel/FlxQuadTree.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

FlxQuadTree *FlxQuadTree_quadTree;
FlxRect *FlxQuadTree_bounds;
uint32_t FlxQuadTree_divisions;
uint32_t FlxQuadTree__min;
FlxObject *FlxQuadTree__o;
Number FlxQuadTree__ol = NAN;
Number FlxQuadTree__ot = NAN;
Number FlxQuadTree__or = NAN;
Number FlxQuadTree__ob = NAN;
uint32_t FlxQuadTree__oa;
Any FlxQuadTree__oc = {.tag = ANY_T_NULL};
uint32_t FlxQuadTree_A_LIST = 0;
uint32_t FlxQuadTree_B_LIST = 1;

static const As3GcRef FlxQuadTree_gcRefs[] = {
	{(uint16_t)offsetof(FlxQuadTree, _headA), 0},
	{(uint16_t)offsetof(FlxQuadTree, _tailA), 0},
	{(uint16_t)offsetof(FlxQuadTree, _headB), 0},
	{(uint16_t)offsetof(FlxQuadTree, _tailB), 0},
	{(uint16_t)offsetof(FlxQuadTree, _nw), 0},
	{(uint16_t)offsetof(FlxQuadTree, _ne), 0},
	{(uint16_t)offsetof(FlxQuadTree, _se), 0},
	{(uint16_t)offsetof(FlxQuadTree, _sw), 0},
};
const As3Class FlxQuadTree_class = {
	"FlxQuadTree", &FlxRect_class, NULL,
	.gcRefs = FlxQuadTree_gcRefs,
	.gcRefCount = 8,
	.qualified = "org.flixel::FlxQuadTree",
};

FlxQuadTree *FlxQuadTree_new(Number param1, Number param2, Number param3, Number param4, FlxQuadTree *param5)
{
	FlxQuadTree *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxQuadTree_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->_l = NAN;
	self->_r = NAN;
	self->_t = NAN;
	self->_b = NAN;
	self->_hw = NAN;
	self->_hh = NAN;
	self->_mx = NAN;
	self->_my = NAN;
	FlxQuadTree_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void FlxQuadTree_ctor(FlxQuadTree *self, Number param1, Number param2, Number param3, Number param4, FlxQuadTree *param5)
{
	FlxList *_loc6_ = NULL;
	FlxList *_loc7_ = NULL;
	FlxQuadTree *_t1;
	FlxQuadTree *_t2;
	FlxQuadTree *_t3;
	FlxQuadTree *_t4;
	FlxQuadTree *_t5;
	FlxQuadTree *_t6;
	_loc6_ = NULL;
	_loc7_ = NULL;
	SUPER(FlxRect_ctor((FlxRect *)self, param1, param2, param3, param4));
	_t1 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t1), AS3_NN(FlxQuadTree *, _t1)->_headA, ((_t2 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t2), AS3_NN(FlxQuadTree *, _t2)->_tailA, FlxList_new()))));
	_t3 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t3), AS3_NN(FlxQuadTree *, _t3)->_headB, ((_t4 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t4), AS3_NN(FlxQuadTree *, _t4)->_tailB, FlxList_new()))));
	if (param5 != NULL) {
		if (AS3_NN(FlxList *, AS3_NN(FlxQuadTree *, param5)->_headA)->object != NULL) {
			_loc6_ = AS3_NN(FlxQuadTree *, param5)->_headA;
			while (_loc6_ != NULL) {
				if (AS3_NN(FlxList *, self->_tailA)->object != NULL) {
					_loc7_ = self->_tailA;
					_t5 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t5), AS3_NN(FlxQuadTree *, _t5)->_tailA, FlxList_new());
					AS3_STORE_FIELD(FlxList *, AS3_NN(FlxList *, _loc7_), AS3_NN(FlxList *, _loc7_)->next, self->_tailA);
				}
				AS3_STORE_WB(FlxObject *, AS3_NN(FlxList *, self->_tailA)->object, AS3_NN(FlxList *, _loc6_)->object);
				_loc6_ = AS3_NN(FlxList *, _loc6_)->next;
			}
		}
		if (AS3_NN(FlxList *, AS3_NN(FlxQuadTree *, param5)->_headB)->object != NULL) {
			_loc6_ = AS3_NN(FlxQuadTree *, param5)->_headB;
			while (_loc6_ != NULL) {
				if (AS3_NN(FlxList *, self->_tailB)->object != NULL) {
					_loc7_ = self->_tailB;
					_t6 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t6), AS3_NN(FlxQuadTree *, _t6)->_tailB, FlxList_new());
					AS3_STORE_FIELD(FlxList *, AS3_NN(FlxList *, _loc7_), AS3_NN(FlxList *, _loc7_)->next, self->_tailB);
				}
				AS3_STORE_WB(FlxObject *, AS3_NN(FlxList *, self->_tailB)->object, AS3_NN(FlxList *, _loc6_)->object);
				_loc6_ = AS3_NN(FlxList *, _loc6_)->next;
			}
		}
	} else {
		FlxQuadTree__min = AS3_UINT(((Number)((self->width + self->height)) / (((Number)2 * FlxQuadTree_divisions))));
	}
	self->_canSubdivide = ((self->width > FlxQuadTree__min) || (self->height > FlxQuadTree__min));
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_nw, NULL);
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_ne, NULL);
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_se, NULL);
	AS3_STORE_FIELD(FlxQuadTree *, self, self->_sw, NULL);
	self->_l = self->x;
	self->_r = (self->x + self->width);
	self->_hw = ((Number)self->width / 2);
	self->_mx = (self->_l + self->_hw);
	self->_t = self->y;
	self->_b = (self->y + self->height);
	self->_hh = ((Number)self->height / 2);
	self->_my = (self->_t + self->_hh);
}

void FlxQuadTree_add(FlxQuadTree *self, FlxObject *param1, uint32_t param2)
{
	uint32_t _loc3_ = 0;
	FlxObject *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	uint32_t _loc6_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = 0;
	FlxQuadTree__oa = param2;
	if (AS3_NN(FlxObject *, param1)->_group) {
		_loc3_ = 0;
		_loc5_ = AS3_NN(FlxGroup *, (AS3_AS((void *)param1, FlxGroup)))->members;
		_loc6_ = List_length(AS3_NN(As3List *, _loc5_));
		while (_loc3_ < _loc6_) {
			_loc4_ = AS3_AS(any_to_inst((_t1 = _loc5_, _t2 = _loc3_++, List_getU(_t1, _t2))), FlxObject);
			if ((_loc4_ != NULL) && AS3_NN(FlxObject *, _loc4_)->exists) {
				if (AS3_NN(FlxObject *, _loc4_)->_group) {
					FlxQuadTree_add((FlxQuadTree *)self, _loc4_, param2);
				} else if (FlxObject_get_solid(_loc4_)) {
					FlxQuadTree__o = _loc4_;
					FlxQuadTree__ol = AS3_NN(FlxObject *, FlxQuadTree__o)->x;
					FlxQuadTree__ot = AS3_NN(FlxObject *, FlxQuadTree__o)->y;
					FlxQuadTree__or = (AS3_NN(FlxObject *, FlxQuadTree__o)->x + AS3_NN(FlxObject *, FlxQuadTree__o)->width);
					FlxQuadTree__ob = (AS3_NN(FlxObject *, FlxQuadTree__o)->y + AS3_NN(FlxObject *, FlxQuadTree__o)->height);
					FlxQuadTree_addObject((FlxQuadTree *)self);
				}
			}
		}
	}
	if (FlxObject_get_solid(param1)) {
		FlxQuadTree__o = param1;
		FlxQuadTree__ol = AS3_NN(FlxObject *, FlxQuadTree__o)->x;
		FlxQuadTree__ot = AS3_NN(FlxObject *, FlxQuadTree__o)->y;
		FlxQuadTree__or = (AS3_NN(FlxObject *, FlxQuadTree__o)->x + AS3_NN(FlxObject *, FlxQuadTree__o)->width);
		FlxQuadTree__ob = (AS3_NN(FlxObject *, FlxQuadTree__o)->y + AS3_NN(FlxObject *, FlxQuadTree__o)->height);
		FlxQuadTree_addObject((FlxQuadTree *)self);
	}
}

void FlxQuadTree_addObject(FlxQuadTree *self)
{
	FlxQuadTree *_t1;
	FlxQuadTree *_t2;
	FlxQuadTree *_t3;
	FlxQuadTree *_t4;
	FlxQuadTree *_t5;
	FlxQuadTree *_t6;
	FlxQuadTree *_t7;
	FlxQuadTree *_t8;
	AS3_SELF(self);
	if (!self->_canSubdivide || ((((self->_l >= FlxQuadTree__ol) && (self->_r <= FlxQuadTree__or)) && (self->_t >= FlxQuadTree__ot)) && (self->_b <= FlxQuadTree__ob))) {
		FlxQuadTree_addToList((FlxQuadTree *)self);
		return;
	}
	if ((FlxQuadTree__ol > self->_l) && (FlxQuadTree__or < self->_mx)) {
		if ((FlxQuadTree__ot > self->_t) && (FlxQuadTree__ob < self->_my)) {
			if (self->_nw == NULL) {
				_t1 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t1), AS3_NN(FlxQuadTree *, _t1)->_nw, FlxQuadTree_new(self->_l, self->_t, self->_hw, self->_hh, self));
			}
			FlxQuadTree_addObject((FlxQuadTree *)self->_nw);
			return;
		}
		if ((FlxQuadTree__ot > self->_my) && (FlxQuadTree__ob < self->_b)) {
			if (self->_sw == NULL) {
				_t2 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t2), AS3_NN(FlxQuadTree *, _t2)->_sw, FlxQuadTree_new(self->_l, self->_my, self->_hw, self->_hh, self));
			}
			FlxQuadTree_addObject((FlxQuadTree *)self->_sw);
			return;
		}
	}
	if ((FlxQuadTree__ol > self->_mx) && (FlxQuadTree__or < self->_r)) {
		if ((FlxQuadTree__ot > self->_t) && (FlxQuadTree__ob < self->_my)) {
			if (self->_ne == NULL) {
				_t3 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t3), AS3_NN(FlxQuadTree *, _t3)->_ne, FlxQuadTree_new(self->_mx, self->_t, self->_hw, self->_hh, self));
			}
			FlxQuadTree_addObject((FlxQuadTree *)self->_ne);
			return;
		}
		if ((FlxQuadTree__ot > self->_my) && (FlxQuadTree__ob < self->_b)) {
			if (self->_se == NULL) {
				_t4 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t4), AS3_NN(FlxQuadTree *, _t4)->_se, FlxQuadTree_new(self->_mx, self->_my, self->_hw, self->_hh, self));
			}
			FlxQuadTree_addObject((FlxQuadTree *)self->_se);
			return;
		}
	}
	if ((((FlxQuadTree__or > self->_l) && (FlxQuadTree__ol < self->_mx)) && (FlxQuadTree__ob > self->_t)) && (FlxQuadTree__ot < self->_my)) {
		if (self->_nw == NULL) {
			_t5 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t5), AS3_NN(FlxQuadTree *, _t5)->_nw, FlxQuadTree_new(self->_l, self->_t, self->_hw, self->_hh, self));
		}
		FlxQuadTree_addObject((FlxQuadTree *)self->_nw);
	}
	if ((((FlxQuadTree__or > self->_mx) && (FlxQuadTree__ol < self->_r)) && (FlxQuadTree__ob > self->_t)) && (FlxQuadTree__ot < self->_my)) {
		if (self->_ne == NULL) {
			_t6 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t6), AS3_NN(FlxQuadTree *, _t6)->_ne, FlxQuadTree_new(self->_mx, self->_t, self->_hw, self->_hh, self));
		}
		FlxQuadTree_addObject((FlxQuadTree *)self->_ne);
	}
	if ((((FlxQuadTree__or > self->_mx) && (FlxQuadTree__ol < self->_r)) && (FlxQuadTree__ob > self->_my)) && (FlxQuadTree__ot < self->_b)) {
		if (self->_se == NULL) {
			_t7 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t7), AS3_NN(FlxQuadTree *, _t7)->_se, FlxQuadTree_new(self->_mx, self->_my, self->_hw, self->_hh, self));
		}
		FlxQuadTree_addObject((FlxQuadTree *)self->_se);
	}
	if ((((FlxQuadTree__or > self->_l) && (FlxQuadTree__ol < self->_mx)) && (FlxQuadTree__ob > self->_my)) && (FlxQuadTree__ot < self->_b)) {
		if (self->_sw == NULL) {
			_t8 = self, AS3_STORE_FIELD(FlxQuadTree *, AS3_NN(FlxQuadTree *, _t8), AS3_NN(FlxQuadTree *, _t8)->_sw, FlxQuadTree_new(self->_l, self->_my, self->_hw, self->_hh, self));
		}
		FlxQuadTree_addObject((FlxQuadTree *)self->_sw);
	}
}

void FlxQuadTree_addToList(FlxQuadTree *self)
{
	FlxList *_loc1_ = NULL;
	FlxQuadTree *_t1;
	FlxQuadTree *_t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (FlxQuadTree__oa == FlxQuadTree_A_LIST) {
		if (AS3_NN(FlxList *, self->_tailA)->object != NULL) {
			_loc1_ = self->_tailA;
			_t1 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t1), AS3_NN(FlxQuadTree *, _t1)->_tailA, FlxList_new());
			AS3_STORE_FIELD(FlxList *, AS3_NN(FlxList *, _loc1_), AS3_NN(FlxList *, _loc1_)->next, self->_tailA);
		}
		AS3_STORE_WB(FlxObject *, AS3_NN(FlxList *, self->_tailA)->object, FlxQuadTree__o);
	} else {
		if (AS3_NN(FlxList *, self->_tailB)->object != NULL) {
			_loc1_ = self->_tailB;
			_t2 = self, AS3_STORE_FIELD(FlxList *, AS3_NN(FlxQuadTree *, _t2), AS3_NN(FlxQuadTree *, _t2)->_tailB, FlxList_new());
			AS3_STORE_FIELD(FlxList *, AS3_NN(FlxList *, _loc1_), AS3_NN(FlxList *, _loc1_)->next, self->_tailB);
		}
		AS3_STORE_WB(FlxObject *, AS3_NN(FlxList *, self->_tailB)->object, FlxQuadTree__o);
	}
	if (!self->_canSubdivide) {
		return;
	}
	if (self->_nw != NULL) {
		FlxQuadTree_addToList((FlxQuadTree *)self->_nw);
	}
	if (self->_ne != NULL) {
		FlxQuadTree_addToList((FlxQuadTree *)self->_ne);
	}
	if (self->_se != NULL) {
		FlxQuadTree_addToList((FlxQuadTree *)self->_se);
	}
	if (self->_sw != NULL) {
		FlxQuadTree_addToList((FlxQuadTree *)self->_sw);
	}
}

bool FlxQuadTree_overlap(FlxQuadTree *self, bool param1, Any param2)
{
	FlxList *_loc4_ = NULL;
	bool _loc3_ = false;
	AS3_SELF(self);
	_loc4_ = NULL;
	FlxQuadTree__oc = param2;
	_loc3_ = false;
	if (param1) {
		FlxQuadTree__oa = FlxQuadTree_B_LIST;
		if (AS3_NN(FlxList *, self->_headA)->object != NULL) {
			_loc4_ = self->_headA;
			while (_loc4_ != NULL) {
				FlxQuadTree__o = AS3_NN(FlxList *, _loc4_)->object;
				if ((AS3_NN(FlxObject *, FlxQuadTree__o)->exists && FlxObject_get_solid(FlxQuadTree__o)) && FlxQuadTree_overlapNode((FlxQuadTree *)self, NULL)) {
					_loc3_ = true;
				}
				_loc4_ = AS3_NN(FlxList *, _loc4_)->next;
			}
		}
		FlxQuadTree__oa = FlxQuadTree_A_LIST;
		if (AS3_NN(FlxList *, self->_headB)->object != NULL) {
			_loc4_ = self->_headB;
			while (_loc4_ != NULL) {
				FlxQuadTree__o = AS3_NN(FlxList *, _loc4_)->object;
				if (AS3_NN(FlxObject *, FlxQuadTree__o)->exists && FlxObject_get_solid(FlxQuadTree__o)) {
					if ((self->_nw != NULL) && FlxQuadTree_overlapNode((FlxQuadTree *)self->_nw, NULL)) {
						_loc3_ = true;
					}
					if ((self->_ne != NULL) && FlxQuadTree_overlapNode((FlxQuadTree *)self->_ne, NULL)) {
						_loc3_ = true;
					}
					if ((self->_se != NULL) && FlxQuadTree_overlapNode((FlxQuadTree *)self->_se, NULL)) {
						_loc3_ = true;
					}
					if ((self->_sw != NULL) && FlxQuadTree_overlapNode((FlxQuadTree *)self->_sw, NULL)) {
						_loc3_ = true;
					}
				}
				_loc4_ = AS3_NN(FlxList *, _loc4_)->next;
			}
		}
	} else if (AS3_NN(FlxList *, self->_headA)->object != NULL) {
		_loc4_ = self->_headA;
		while (_loc4_ != NULL) {
			FlxQuadTree__o = AS3_NN(FlxList *, _loc4_)->object;
			if ((AS3_NN(FlxObject *, FlxQuadTree__o)->exists && FlxObject_get_solid(FlxQuadTree__o)) && FlxQuadTree_overlapNode((FlxQuadTree *)self, AS3_NN(FlxList *, _loc4_)->next)) {
				_loc3_ = true;
			}
			_loc4_ = AS3_NN(FlxList *, _loc4_)->next;
		}
	}
	if ((self->_nw != NULL) && FlxQuadTree_overlap((FlxQuadTree *)self->_nw, param1, FlxQuadTree__oc)) {
		_loc3_ = true;
	}
	if ((self->_ne != NULL) && FlxQuadTree_overlap((FlxQuadTree *)self->_ne, param1, FlxQuadTree__oc)) {
		_loc3_ = true;
	}
	if ((self->_se != NULL) && FlxQuadTree_overlap((FlxQuadTree *)self->_se, param1, FlxQuadTree__oc)) {
		_loc3_ = true;
	}
	if ((self->_sw != NULL) && FlxQuadTree_overlap((FlxQuadTree *)self->_sw, param1, FlxQuadTree__oc)) {
		_loc3_ = true;
	}
	return _loc3_;
	return false;
}

bool FlxQuadTree_overlapNode(FlxQuadTree *self, FlxList *param1)
{
	FlxObject *_loc3_ = NULL;
	bool _loc2_ = false;
	FlxList *_loc4_ = NULL;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = false;
	_loc4_ = param1;
	if (_loc4_ == NULL) {
		if (FlxQuadTree__oa == FlxQuadTree_A_LIST) {
			_loc4_ = self->_headA;
		} else {
			_loc4_ = self->_headB;
		}
	}
	if (AS3_NN(FlxList *, _loc4_)->object != NULL) {
		while (_loc4_ != NULL) {
			_loc3_ = AS3_NN(FlxList *, _loc4_)->object;
			if (((((((((FlxQuadTree__o == _loc3_) || !(AS3_NN(FlxObject *, _loc3_)->exists)) || !(AS3_NN(FlxObject *, FlxQuadTree__o)->exists)) || !(FlxObject_get_solid(_loc3_))) || !(FlxObject_get_solid(FlxQuadTree__o))) || ((AS3_NN(FlxObject *, FlxQuadTree__o)->x + AS3_NN(FlxObject *, FlxQuadTree__o)->width) < (AS3_NN(FlxObject *, _loc3_)->x + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))))) || ((AS3_NN(FlxObject *, FlxQuadTree__o)->x + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))) > (AS3_NN(FlxObject *, _loc3_)->x + AS3_NN(FlxObject *, _loc3_)->width))) || ((AS3_NN(FlxObject *, FlxQuadTree__o)->y + AS3_NN(FlxObject *, FlxQuadTree__o)->height) < (AS3_NN(FlxObject *, _loc3_)->y + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))))) || ((AS3_NN(FlxObject *, FlxQuadTree__o)->y + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))) > (AS3_NN(FlxObject *, _loc3_)->y + AS3_NN(FlxObject *, _loc3_)->height))) {
				_loc4_ = AS3_NN(FlxList *, _loc4_)->next;
			} else {
				if (any_is_null(FlxQuadTree__oc)) {
					V_FlxObject_kill(FlxQuadTree__o);
					V_FlxObject_kill(_loc3_);
					_loc2_ = true;
				} else if (any_to_bool(any_callv(FlxQuadTree__oc, 2, (Any[]){any_obj(FlxQuadTree__o), any_obj(_loc3_)}))) {
					_loc2_ = true;
				}
				_loc4_ = AS3_NN(FlxList *, _loc4_)->next;
			}
		}
	}
	return _loc2_;
	return false;
}

void FlxQuadTree_static_init(void)
{
}
