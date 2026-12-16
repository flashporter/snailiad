/* org/flixel/FlxGroup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t FlxGroup_ASCENDING = (-1);
int32_t FlxGroup_DESCENDING = 1;

static const GameVT FlxGroup_gvt = {
	.FlxObject_update = (void *)FlxGroup_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)FlxGroup_destroy,
	.FlxObject_kill = (void *)FlxGroup_kill,
	.FlxObject_reset = (void *)FlxGroup_reset,
	.FlxObject_set_solid = (void *)FlxObject_set_solid,
	.FlxObject_set_fixed = (void *)FlxObject_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
};
static const As3GcRef FlxGroup_gcRefs[] = {
	{(uint16_t)offsetof(FlxGroup, velocity), 0},
	{(uint16_t)offsetof(FlxGroup, acceleration), 0},
	{(uint16_t)offsetof(FlxGroup, drag), 0},
	{(uint16_t)offsetof(FlxGroup, maxVelocity), 0},
	{(uint16_t)offsetof(FlxGroup, origin), 0},
	{(uint16_t)offsetof(FlxGroup, scrollFactor), 0},
	{(uint16_t)offsetof(FlxGroup, _point), 0},
	{(uint16_t)offsetof(FlxGroup, _rect), 0},
	{(uint16_t)offsetof(FlxGroup, _flashPoint), 0},
	{(uint16_t)offsetof(FlxGroup, colHullX), 0},
	{(uint16_t)offsetof(FlxGroup, colHullY), 0},
	{(uint16_t)offsetof(FlxGroup, colVector), 0},
	{(uint16_t)offsetof(FlxGroup, colOffsets), 0},
	{(uint16_t)offsetof(FlxGroup, members), 0},
	{(uint16_t)offsetof(FlxGroup, _last), 0},
	{(uint16_t)offsetof(FlxGroup, _sortIndex), 0},
};
const As3Class FlxGroup_class = {
	"FlxGroup", &FlxObject_class, (void *(*)(void))FlxGroup_new,
	.gvt = &FlxGroup_gvt,
	.gcRefs = FlxGroup_gcRefs,
	.gcRefCount = 16,
};

FlxGroup *FlxGroup_new(void)
{
	if (!FlxGroup_inited)
		FlxGroup_static_init();
	FlxGroup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGroup_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	FlxGroup_ctor(self);
	return self;
}

void FlxGroup_ctor(FlxGroup *self)
{
	FlxGroup *_t1;
	FlxGroup *_t2;
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	self->_group = true;
	V_FlxObject_set_solid((FlxObject *)self, false);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxGroup *, _t1), AS3_NN(FlxGroup *, _t1)->members, List_new());
	_t2 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxGroup *, _t2), AS3_NN(FlxGroup *, _t2)->_last, FlxPoint_new(0, 0));
	self->_first = true;
}

FlxObject *FlxGroup_add(FlxGroup *self, FlxObject *param1, bool param2)
{
	AS3_SELF(self);
	if (List_indexOf(AS3_NN(As3List *, self->members), any_obj(param1)) < 0) {
		List_set(self->members, (int32_t)(AS3_NN(As3List *, self->members)->length), any_obj(param1));
	}
	if (param2) {
		AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, param1), AS3_NN(FlxObject *, param1)->scrollFactor, self->scrollFactor);
	}
	return param1;
	return NULL;
}

FlxObject *FlxGroup_replace(FlxGroup *self, FlxObject *param1, FlxObject *param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = List_indexOf(AS3_NN(As3List *, self->members), any_obj(param1));
	if ((_loc3_ < 0) || ((int64_t)_loc3_ >= (int64_t)(AS3_NN(As3List *, self->members)->length))) {
		return NULL;
	}
	List_set(self->members, _loc3_, any_obj(param2));
	return param2;
	return NULL;
}

FlxObject *FlxGroup_remove(FlxGroup *self, FlxObject *param1, bool param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = List_indexOf(AS3_NN(As3List *, self->members), any_obj(param1));
	if ((_loc3_ < 0) || ((int64_t)_loc3_ >= (int64_t)(AS3_NN(As3List *, self->members)->length))) {
		return NULL;
	}
	if (param2) {
		List_spliceDrop(AS3_NN(As3List *, self->members), _loc3_, 1, NULL);
	} else {
		List_set(self->members, _loc3_, any_obj(NULL));
	}
	return param1;
	return NULL;
}

void FlxGroup_sort(FlxGroup *self, const char *param1, int32_t param2)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_sortIndex, param1);
	self->_sortOrder = param2;
	List_sort(AS3_NN(As3List *, self->members), 1, any_fn(self, (void *)FlxGroup_sortHandler));
}

FlxObject *FlxGroup_getFirstAvail(FlxGroup *self)
{
	FlxObject *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if ((_loc2_ != NULL) && !(AS3_NN(FlxObject *, _loc2_)->exists)) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

int32_t FlxGroup_getFirstNull(FlxGroup *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = AS3_NN(As3List *, self->members)->length;
	while (_loc1_ < _loc2_) {
		if (any_is_null(List_get(self->members, (int32_t)(_loc1_)))) {
			return (int32_t)(_loc1_);
		}
		_loc1_++;
	}
	return (-1);
	return 0;
}

bool FlxGroup_resetFirstAvail(FlxGroup *self, Number param1, Number param2)
{
	FlxObject *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = FlxGroup_getFirstAvail((FlxGroup *)self);
	if (_loc3_ == NULL) {
		return false;
	}
	V_FlxObject_reset(_loc3_, param1, param2);
	return true;
	return false;
}

FlxObject *FlxGroup_getFirstExtant(FlxGroup *self)
{
	FlxObject *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if ((_loc2_ != NULL) && AS3_NN(FlxObject *, _loc2_)->exists) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

void FlxGroup_logMembers(FlxGroup *self, const char *param1)
{
	AS3_SELF(self);
	FlxG_log(any_str(AS3_CAT(param1, ": ", as3_num_toString(FlxGroup_countLiving((FlxGroup *)self), 10), " living, ", as3_num_toString(FlxGroup_countDead((FlxGroup *)self), 10), " dead")));
}

FlxObject *FlxGroup_getFirstAlive(FlxGroup *self)
{
	FlxObject *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if (((_loc2_ != NULL) && AS3_NN(FlxObject *, _loc2_)->exists) && !(AS3_NN(FlxObject *, _loc2_)->dead)) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

FlxObject *FlxGroup_getFirstDead(FlxGroup *self)
{
	FlxObject *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if ((_loc2_ != NULL) && AS3_NN(FlxObject *, _loc2_)->dead) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

int32_t FlxGroup_countLiving(FlxGroup *self)
{
	FlxObject *_loc3_ = NULL;
	int32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc1_ = (-1);
	_loc2_ = 0;
	_loc4_ = AS3_NN(As3List *, self->members)->length;
	while (_loc2_ < _loc4_) {
		_loc3_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if (_loc3_ != NULL) {
			if (_loc1_ < 0) {
				_loc1_ = 0;
			}
			if (AS3_NN(FlxObject *, _loc3_)->exists && !(AS3_NN(FlxObject *, _loc3_)->dead)) {
				_loc1_++;
			}
		}
	}
	return _loc1_;
	return 0;
}

int32_t FlxGroup_countDead(FlxGroup *self)
{
	FlxObject *_loc3_ = NULL;
	int32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc1_ = (-1);
	_loc2_ = 0;
	_loc4_ = AS3_NN(As3List *, self->members)->length;
	while (_loc2_ < _loc4_) {
		_loc3_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if (_loc3_ != NULL) {
			if (_loc1_ < 0) {
				_loc1_ = 0;
			}
			if (AS3_NN(FlxObject *, _loc3_)->dead) {
				_loc1_++;
			}
		}
	}
	return _loc1_;
	return 0;
}

int32_t FlxGroup_countOnScreen(FlxGroup *self)
{
	FlxObject *_loc3_ = NULL;
	int32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc1_ = (-1);
	_loc2_ = 0;
	_loc4_ = AS3_NN(As3List *, self->members)->length;
	while (_loc2_ < _loc4_) {
		_loc3_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc2_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if (_loc3_ != NULL) {
			if (_loc1_ < 0) {
				_loc1_ = 0;
			}
			if (FlxObject_onScreen((FlxObject *)_loc3_)) {
				_loc1_++;
			}
		}
	}
	return _loc1_;
	return 0;
}

FlxObject *FlxGroup_getRandom(FlxGroup *self)
{
	uint32_t _loc1_ = 0;
	FlxObject *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NULL;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	_loc4_ = AS3_UINT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(NAN)) * _loc3_));
	while ((_loc2_ == NULL) && (_loc1_ < AS3_NN(As3List *, self->members)->length)) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = as3_mod(++_loc4_, _loc3_), List_get(_t1, AS3_INT(_t2)))), FlxObject);
		_loc1_++;
	}
	return _loc2_;
	return NULL;
}

void FlxGroup_saveOldPosition(FlxGroup *self)
{
	AS3_SELF(self);
	if (self->_first) {
		self->_first = false;
		AS3_NN(FlxPoint *, self->_last)->x = 0;
		AS3_NN(FlxPoint *, self->_last)->y = 0;
		return;
	}
	AS3_NN(FlxPoint *, self->_last)->x = self->x;
	AS3_NN(FlxPoint *, self->_last)->y = self->y;
}

void FlxGroup_updateMembers(FlxGroup *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	FlxObject *_loc5_ = NULL;
	bool _loc3_ = false;
	uint32_t _loc4_ = 0;
	uint32_t _loc6_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	_loc5_ = NULL;
	_loc3_ = false;
	if ((self->x != AS3_NN(FlxPoint *, self->_last)->x) || (self->y != AS3_NN(FlxPoint *, self->_last)->y)) {
		_loc3_ = true;
		_loc1_ = (self->x - AS3_NN(FlxPoint *, self->_last)->x);
		_loc2_ = (self->y - AS3_NN(FlxPoint *, self->_last)->y);
	}
	_loc4_ = 0;
	_loc6_ = AS3_NN(As3List *, self->members)->length;
	while (_loc4_ < _loc6_) {
		_loc5_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc4_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if ((_loc5_ != NULL) && AS3_NN(FlxObject *, _loc5_)->exists) {
			if (_loc3_) {
				if (AS3_NN(FlxObject *, _loc5_)->_group) {
					V_FlxObject_reset(_loc5_, (AS3_NN(FlxObject *, _loc5_)->x + _loc1_), (AS3_NN(FlxObject *, _loc5_)->y + _loc2_));
				} else {
					AS3_NN(FlxObject *, _loc5_)->x += _loc1_;
					AS3_NN(FlxObject *, _loc5_)->y += _loc2_;
				}
			}
			if (AS3_NN(FlxObject *, _loc5_)->active) {
				V_FlxObject_update(_loc5_);
			}
			if (_loc3_ && FlxObject_get_solid(_loc5_)) {
				AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc5_)->colHullX)->width += ((_loc1_ > 0) ? _loc1_ : (-_loc1_));
				if (_loc1_ < 0) {
					AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc5_)->colHullX)->x += _loc1_;
				}
				AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc5_)->colHullY)->x = self->x;
				AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc5_)->colHullY)->height += ((_loc2_ > 0) ? _loc2_ : (-_loc2_));
				if (_loc2_ < 0) {
					AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc5_)->colHullY)->y += _loc2_;
				}
				AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc5_)->colVector)->x += _loc1_;
				AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc5_)->colVector)->y += _loc2_;
			}
		}
	}
}

void FlxGroup_update(FlxGroup *self)
{
	AS3_SELF(self);
	FlxGroup_saveOldPosition((FlxGroup *)self);
	FlxObject_updateMotion((FlxObject *)self);
	FlxGroup_updateMembers((FlxGroup *)self);
	FlxObject_updateFlickering((FlxObject *)self);
}

void FlxGroup_renderMembers(FlxGroup *self)
{
	FlxObject *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if (((_loc2_ != NULL) && AS3_NN(FlxObject *, _loc2_)->exists) && AS3_NN(FlxObject *, _loc2_)->visible) {
			V_FlxObject_render(_loc2_);
		}
	}
}

void FlxGroup_render(FlxGroup *self)
{
	AS3_SELF(self);
	FlxGroup_renderMembers((FlxGroup *)self);
}

void FlxGroup_killMembers(FlxGroup *self)
{
	FlxObject *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if (_loc2_ != NULL) {
			V_FlxObject_kill(_loc2_);
		}
	}
}

void FlxGroup_kill(FlxGroup *self)
{
	AS3_SELF(self);
	FlxGroup_killMembers((FlxGroup *)self);
	SUPER(FlxObject_kill((FlxObject *)self));
}

void FlxGroup_destroyMembers(FlxGroup *self)
{
	FlxObject *_loc2_ = NULL;
	uint32_t _loc1_ = 0;
	uint32_t _loc3_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = 0;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	while (_loc1_ < _loc3_) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc1_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if (_loc2_ != NULL) {
			V_FlxObject_destroy(_loc2_);
		}
	}
	List_setLength(self->members, 0, ANY_UNDEF);
}

void FlxGroup_destroy(FlxGroup *self)
{
	AS3_SELF(self);
	FlxGroup_destroyMembers((FlxGroup *)self);
	AS3_STORE_FIELD(FlxPoint *, self, self->_last, NULL);
	SUPER(FlxObject_destroy((FlxObject *)self));
}

void FlxGroup_reset(FlxGroup *self, Number param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	FlxObject *_loc7_ = NULL;
	bool _loc5_ = false;
	uint32_t _loc6_ = 0;
	uint32_t _loc8_ = 0;
	As3List *_t1;
	uint32_t _t2;
	AS3_SELF(self);
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc7_ = NULL;
	FlxGroup_saveOldPosition((FlxGroup *)self);
	SUPER(FlxObject_reset((FlxObject *)self, param1, param2));
	_loc5_ = false;
	if ((self->x != AS3_NN(FlxPoint *, self->_last)->x) || (self->y != AS3_NN(FlxPoint *, self->_last)->y)) {
		_loc5_ = true;
		_loc3_ = (self->x - AS3_NN(FlxPoint *, self->_last)->x);
		_loc4_ = (self->y - AS3_NN(FlxPoint *, self->_last)->y);
	}
	_loc6_ = 0;
	_loc8_ = AS3_NN(As3List *, self->members)->length;
	while (_loc6_ < _loc8_) {
		_loc7_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = _loc6_++, List_get(_t1, (int32_t)(_t2)))), FlxObject);
		if ((_loc7_ != NULL) && AS3_NN(FlxObject *, _loc7_)->exists) {
			if (_loc5_) {
				if (AS3_NN(FlxObject *, _loc7_)->_group) {
					V_FlxObject_reset(_loc7_, (AS3_NN(FlxObject *, _loc7_)->x + _loc3_), (AS3_NN(FlxObject *, _loc7_)->y + _loc4_));
				} else {
					AS3_NN(FlxObject *, _loc7_)->x += _loc3_;
					AS3_NN(FlxObject *, _loc7_)->y += _loc4_;
					if (FlxObject_get_solid((FlxObject *)self)) {
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc7_)->colHullX)->width += ((_loc3_ > 0) ? _loc3_ : (-_loc3_));
						if (_loc3_ < 0) {
							AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc7_)->colHullX)->x += _loc3_;
						}
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc7_)->colHullY)->x = self->x;
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc7_)->colHullY)->height += ((_loc4_ > 0) ? _loc4_ : (-_loc4_));
						if (_loc4_ < 0) {
							AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc7_)->colHullY)->y += _loc4_;
						}
						AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc7_)->colVector)->x += _loc3_;
						AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc7_)->colVector)->y += _loc4_;
					}
				}
			}
		}
	}
}

int32_t FlxGroup_sortHandler(FlxGroup *self, FlxObject *param1, FlxObject *param2)
{
	AS3_SELF(self);
	if (any_to_num(dyn_index_in(NULL, any_obj(param1), any_str(self->_sortIndex))) < any_to_num(dyn_index_in(NULL, any_obj(param2), any_str(self->_sortIndex)))) {
		return self->_sortOrder;
	}
	if (any_to_num(dyn_index_in(NULL, any_obj(param1), any_str(self->_sortIndex))) > any_to_num(dyn_index_in(NULL, any_obj(param2), any_str(self->_sortIndex)))) {
		return AS3_INT((-(Number)self->_sortOrder));
	}
	return 0;
	return 0;
}

bool FlxGroup_inited;
void FlxGroup_static_init(void)
{
	if (FlxGroup_inited)
		return;
	FlxGroup_inited = true;
	FlxObject_static_init();
}
