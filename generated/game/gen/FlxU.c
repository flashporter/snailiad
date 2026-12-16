/* org/flixel/FlxU.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

FlxQuadTree *FlxU_quadTree;
Number FlxU_roundingError = NAN;

const As3Class FlxU_class = {
	"FlxU", NULL, (void *(*)(void))FlxU_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxU *FlxU_new(void)
{
	if (!FlxU_inited)
		FlxU_static_init();
	FlxU *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxU_class;
	FlxU_ctor(self);
	return self;
}

void FlxU_ctor(FlxU *self)
{
	/* super() */ (void)0;
}

void FlxU_openURL(const char *param1)
{
	URLRequest *_t1;
	_t1 = URLRequest_new(param1), pkgfn_navigateToURL_call(_t1, "_blank");
}

Number FlxU_abs(Number param1)
{
	return ((param1 > 0) ? param1 : (-param1));
	return NAN;
}

Number FlxU_floor(Number param1)
{
	Number _loc2_ = NAN;
	_loc2_ = AS3_INT(param1);
	return ((param1 > 0) ? _loc2_ : (((_loc2_ != param1) ? (_loc2_ - 1) : _loc2_)));
	return NAN;
}

Number FlxU_ceil(Number param1)
{
	Number _loc2_ = NAN;
	_loc2_ = AS3_INT(param1);
	return ((param1 > 0) ? (((_loc2_ != param1) ? (_loc2_ + 1) : _loc2_)) : _loc2_);
	return NAN;
}

Number FlxU_min(Number param1, Number param2)
{
	return ((param1 <= param2) ? param1 : param2);
	return NAN;
}

Number FlxU_max(Number param1, Number param2)
{
	return ((param1 >= param2) ? param1 : param2);
	return NAN;
}

Number FlxU_random(Number param1)
{
	if (isnan((Number)param1)) {
		return Math_random();
	}
	if (param1 == 0) {
		param1 = AS3_NUMBER_MIN_VALUE;
	}
	if (param1 >= 1) {
		if (as3_mod(param1, 1) == 0) {
			param1 /= Math_PI;
		}
		param1 = as3_mod(param1, 1);
	} else if (param1 < 0) {
		param1 = (as3_mod(param1, 1) + 1);
	}
	return ((Number)(as3_mod(((Number)69621 * (AS3_INT((param1 * 2147483647)))), 2147483647)) / 2147483647);
	return NAN;
}

uint32_t FlxU_startProfile(void)
{
	return AS3_UINT(as3_getTimer());
	return 0;
}

uint32_t FlxU_endProfile(uint32_t param1, const char *param2, bool param3)
{
	uint32_t _loc4_ = 0;
	_loc4_ = AS3_UINT(as3_getTimer());
	if (param3) {
		FlxG_log(any_str(AS3_CAT(param2, ": ", as3_num_str(((Number)(((int64_t)_loc4_ - param1)) / 1000)), "s")));
	}
	return _loc4_;
	return 0;
}

FlxPoint *FlxU_rotatePoint(Number param1, Number param2, Number param3, Number param4, Number param5, FlxPoint *param6)
{
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc9_ = (param5 * (-0.017453293));
	while (_loc9_ < (-3.14159265)) {
		_loc9_ += 6.28318531;
	}
	while (_loc9_ > 3.14159265) {
		_loc9_ -= 6.28318531;
	}
	if (_loc9_ < 0) {
		_loc7_ = ((1.27323954 * _loc9_) + ((0.405284735 * _loc9_) * _loc9_));
		if (_loc7_ < 0) {
			_loc7_ = ((0.225 * (((_loc7_ * (-_loc7_)) - _loc7_))) + _loc7_);
		} else {
			_loc7_ = ((0.225 * (((_loc7_ * _loc7_) - _loc7_))) + _loc7_);
		}
	} else {
		_loc7_ = ((1.27323954 * _loc9_) - ((0.405284735 * _loc9_) * _loc9_));
		if (_loc7_ < 0) {
			_loc7_ = ((0.225 * (((_loc7_ * (-_loc7_)) - _loc7_))) + _loc7_);
		} else {
			_loc7_ = ((0.225 * (((_loc7_ * _loc7_) - _loc7_))) + _loc7_);
		}
	}
	_loc9_ += 1.57079632;
	if (_loc9_ > 3.14159265) {
		_loc9_ -= 6.28318531;
	}
	if (_loc9_ < 0) {
		_loc8_ = ((1.27323954 * _loc9_) + ((0.405284735 * _loc9_) * _loc9_));
		if (_loc8_ < 0) {
			_loc8_ = ((0.225 * (((_loc8_ * (-_loc8_)) - _loc8_))) + _loc8_);
		} else {
			_loc8_ = ((0.225 * (((_loc8_ * _loc8_) - _loc8_))) + _loc8_);
		}
	} else {
		_loc8_ = ((1.27323954 * _loc9_) - ((0.405284735 * _loc9_) * _loc9_));
		if (_loc8_ < 0) {
			_loc8_ = ((0.225 * (((_loc8_ * (-_loc8_)) - _loc8_))) + _loc8_);
		} else {
			_loc8_ = ((0.225 * (((_loc8_ * _loc8_) - _loc8_))) + _loc8_);
		}
	}
	_loc10_ = (param1 - param3);
	_loc11_ = (param4 - param2);
	if (param6 == NULL) {
		param6 = FlxPoint_new(0, 0);
	}
	AS3_NN(FlxPoint *, param6)->x = ((param3 + (_loc8_ * _loc10_)) - (_loc7_ * _loc11_));
	AS3_NN(FlxPoint *, param6)->y = ((param4 - (_loc7_ * _loc10_)) - (_loc8_ * _loc11_));
	return param6;
	return NULL;
}

Number FlxU_getAngle(Number param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	_loc3_ = ((Number)3.14159265 / 4);
	_loc4_ = (3 * _loc3_);
	_loc5_ = ((param2 < 0) ? (-param2) : param2);
	_loc6_ = 0;
	if (param1 >= 0) {
		_loc6_ = (_loc3_ - (_loc3_ * (((Number)((param1 - _loc5_)) / ((param1 + _loc5_))))));
	} else {
		_loc6_ = (_loc4_ - (_loc3_ * (((Number)((param1 + _loc5_)) / ((_loc5_ - param1))))));
	}
	return ((((param2 < 0) ? (-_loc6_) : _loc6_)) * 57.2957796);
	return NAN;
}

uint32_t FlxU_getColor(uint32_t param1, uint32_t param2, uint32_t param3, Number param4)
{
	return AS3_UINT((((((int32_t)((uint32_t)((AS3_INT((((param4 > 1) ? param4 : (param4 * 255)))) & 0xFF)) << (24 & 31))) | ((int32_t)((uint32_t)(((int32_t)(param1) & 0xFF)) << (16 & 31)))) | ((int32_t)((uint32_t)(((int32_t)(param2) & 0xFF)) << (8 & 31)))) | ((int32_t)(param3) & 0xFF)));
	return 0;
}

uint32_t FlxU_getColorHSB(Number param1, Number param2, Number param3, Number param4)
{
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	int32_t _loc8_ = 0;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	int32_t _t1;
	int32_t _t2;
	int32_t _t3;
	_loc5_ = NAN;
	_loc6_ = NAN;
	_loc7_ = NAN;
	_loc8_ = 0;
	_loc9_ = NAN;
	_loc10_ = NAN;
	_loc11_ = NAN;
	_loc12_ = NAN;
	if (param2 == 0) {
		_loc5_ = param3;
		_loc6_ = param3;
		_loc7_ = param3;
	} else {
		if (param1 == 360) {
			param1 = 0;
		}
		_loc8_ = AS3_INT(((Number)param1 / 60));
		_loc9_ = (((Number)param1 / 60) - _loc8_);
		_loc10_ = (param3 * ((1 - param2)));
		_loc11_ = (param3 * ((1 - (param2 * _loc9_))));
		_loc12_ = (param3 * ((1 - (param2 * ((1 - _loc9_))))));
		switch (_loc8_) {
		case 0:
			_loc5_ = param3;
			_loc6_ = _loc12_;
			_loc7_ = _loc10_;
			break;
		case 1:
			_loc5_ = _loc11_;
			_loc6_ = param3;
			_loc7_ = _loc10_;
			break;
		case 2:
			_loc5_ = _loc10_;
			_loc6_ = param3;
			_loc7_ = _loc12_;
			break;
		case 3:
			_loc5_ = _loc10_;
			_loc6_ = _loc11_;
			_loc7_ = param3;
			break;
		case 4:
			_loc5_ = _loc12_;
			_loc6_ = _loc10_;
			_loc7_ = param3;
			break;
		case 5:
			_loc5_ = param3;
			_loc6_ = _loc10_;
			_loc7_ = _loc11_;
			break;
		default:
			_loc5_ = 0;
			_loc6_ = 0;
			_loc7_ = 0;
			;
		}
	}
	return AS3_UINT((_t3 = (_t2 = (_t1 = ((int32_t)((uint32_t)((AS3_INT((((param4 > 1) ? param4 : (param4 * 255)))) & 0xFF)) << (24 & 31))), (_t1 | ((int32_t)((uint32_t)(int32_t)(AS3_UINT((_loc5_ * 255))) << (16 & 31))))), (_t2 | ((int32_t)((uint32_t)(int32_t)(AS3_UINT((_loc6_ * 255))) << (8 & 31))))), (_t3 | (int32_t)(AS3_UINT((_loc7_ * 255))))));
	return 0;
}

As3List *FlxU_getRGBA(uint32_t param1, As3List *param2)
{
	As3List *_t1;
	Number _t2;
	if (param2 == NULL) {
		param2 = List_new();
	}
	List_set(param2, 0, any_num((AS3_SAR((int32_t)(param1), 16) & 0xFF)));
	List_set(param2, 1, any_num((AS3_SAR((int32_t)(param1), 8) & 0xFF)));
	List_set(param2, 2, any_num(((int32_t)(param1) & 0xFF)));
	_t1 = param2, _t2 = ((Number)(AS3_SAR((int32_t)(param1), 24) & 0xFF) / 255), List_set(_t1, 3, any_num(_t2));
	return param2;
	return NULL;
}

As3List *FlxU_getHSB(uint32_t param1, As3List *param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	As3List *_t1;
	Number _t2;
	if (param2 == NULL) {
		param2 = List_new();
	}
	_loc3_ = ((Number)(AS3_SAR((int32_t)(param1), 16) & 0xFF) / 255);
	_loc4_ = ((Number)(AS3_SAR((int32_t)(param1), 8) & 0xFF) / 255);
	_loc5_ = ((Number)((int32_t)(param1) & 0xFF) / 255);
	_loc6_ = ((_loc3_ > _loc4_) ? _loc3_ : _loc4_);
	_loc7_ = ((_loc6_ > _loc5_) ? _loc6_ : _loc5_);
	_loc6_ = ((_loc3_ > _loc4_) ? _loc4_ : _loc3_);
	_loc8_ = ((_loc6_ > _loc5_) ? _loc5_ : _loc6_);
	_loc9_ = (_loc7_ - _loc8_);
	List_set(param2, 2, any_num(_loc7_));
	List_set(param2, 1, any_num(0));
	List_set(param2, 0, any_num(0));
	if (_loc7_ != 0) {
		List_set(param2, 1, any_num(((Number)_loc9_ / _loc7_)));
	}
	if (!any_eq(List_get(param2, 1), any_num(0))) {
		if (_loc3_ == _loc7_) {
			List_set(param2, 0, any_num(((Number)((_loc4_ - _loc5_)) / _loc9_)));
		} else if (_loc4_ == _loc7_) {
			List_set(param2, 0, any_num((2 + ((Number)((_loc5_ - _loc3_)) / _loc9_))));
		} else if (_loc5_ == _loc7_) {
			List_set(param2, 0, any_num((4 + ((Number)((_loc3_ - _loc4_)) / _loc9_))));
		}
		List_set(param2, 0, any_num((any_to_num(List_get(param2, 0)) * 60)));
		if (any_to_num(List_get(param2, 0)) < 0) {
			List_set(param2, 0, any_add(List_get(param2, 0), any_num(360)));
		}
	}
	_t1 = param2, _t2 = ((Number)(AS3_SAR((int32_t)(param1), 24) & 0xFF) / 255), List_set(_t1, 3, any_num(_t2));
	return param2;
	return NULL;
}

const char *FlxU_getClassName(Any param1, bool param2)
{
	const char *_loc3_ = NULL;
	_loc3_ = any_className(param1);
	_loc3_ = as3_str_replace(AS3_NN(const char *, _loc3_), any_str("::"), any_str("."));
	if (param2) {
		_loc3_ = as3_str_substr(AS3_NN(const char *, _loc3_), (Number)(((int64_t)(as3_str_lastIndexOf(AS3_NN(const char *, _loc3_), ".", 0x7fffffff)) + 1)), 0x7fffffff);
	}
	return _loc3_;
	return NULL;
}

const void *FlxU_getClass(const char *param1)
{
	Any _t1;
	return ((_t1 = any_classref(as3_getDefinitionByName(param1))), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL);
	return NULL;
}

Number FlxU_computeVelocity(Number param1, Number param2, Number param3, Number param4)
{
	Number _loc5_ = NAN;
	_loc5_ = NAN;
	if (param2 != 0) {
		param1 += (param2 * FlxG_elapsed);
	} else if (param3 != 0) {
		_loc5_ = (param3 * FlxG_elapsed);
		if ((param1 - _loc5_) > 0) {
			param1 -= _loc5_;
		} else if ((param1 + _loc5_) < 0) {
			param1 += _loc5_;
		} else {
			param1 = 0;
		}
	}
	if ((param1 != 0) && (param4 != 10000)) {
		if (param1 > param4) {
			param1 = param4;
		} else if (param1 < (-param4)) {
			param1 = (-param4);
		}
	}
	return param1;
	return NAN;
}

void FlxU_setWorldBounds(Number param1, Number param2, Number param3, Number param4, uint32_t param5)
{
	const void *_t1;
	if (FlxQuadTree_bounds == NULL) {
		_t1 = &FlxQuadTree_class, AS3_STORE_WB(FlxRect *, FlxQuadTree_bounds, FlxRect_new(0, 0, 0, 0));
	}
	AS3_NN(FlxRect *, FlxQuadTree_bounds)->x = param1;
	AS3_NN(FlxRect *, FlxQuadTree_bounds)->y = param2;
	if (param3 > 0) {
		AS3_NN(FlxRect *, FlxQuadTree_bounds)->width = param3;
	}
	if (param4 > 0) {
		AS3_NN(FlxRect *, FlxQuadTree_bounds)->height = param4;
	}
	if ((int64_t)param5 > (int64_t)0) {
		FlxQuadTree_divisions = param5;
	}
}

bool FlxU_overlap(FlxObject *param1, FlxObject *param2, Any param3)
{
	if ((((param1 == NULL) || !(AS3_NN(FlxObject *, param1)->exists)) || (param2 == NULL)) || !(AS3_NN(FlxObject *, param2)->exists)) {
		return false;
	}
	FlxU_quadTree = FlxQuadTree_new(AS3_NN(FlxRect *, FlxQuadTree_bounds)->x, AS3_NN(FlxRect *, FlxQuadTree_bounds)->y, AS3_NN(FlxRect *, FlxQuadTree_bounds)->width, AS3_NN(FlxRect *, FlxQuadTree_bounds)->height, NULL);
	FlxQuadTree_add((FlxQuadTree *)FlxU_quadTree, param1, FlxQuadTree_A_LIST);
	if (param1 == param2) {
		return FlxQuadTree_overlap((FlxQuadTree *)FlxU_quadTree, false, param3);
	}
	FlxQuadTree_add((FlxQuadTree *)FlxU_quadTree, param2, FlxQuadTree_B_LIST);
	return FlxQuadTree_overlap((FlxQuadTree *)FlxU_quadTree, true, param3);
	return false;
}

bool FlxU_collide(FlxObject *param1, FlxObject *param2)
{
	bool _loc3_ = false;
	bool _loc4_ = false;
	bool _loc5_ = false;
	if ((((param1 == NULL) || !(AS3_NN(FlxObject *, param1)->exists)) || (param2 == NULL)) || !(AS3_NN(FlxObject *, param2)->exists)) {
		return false;
	}
	FlxU_quadTree = FlxQuadTree_new(AS3_NN(FlxRect *, FlxQuadTree_bounds)->x, AS3_NN(FlxRect *, FlxQuadTree_bounds)->y, AS3_NN(FlxRect *, FlxQuadTree_bounds)->width, AS3_NN(FlxRect *, FlxQuadTree_bounds)->height, NULL);
	FlxQuadTree_add((FlxQuadTree *)FlxU_quadTree, param1, FlxQuadTree_A_LIST);
	_loc3_ = (param1 == param2);
	if (!_loc3_) {
		FlxQuadTree_add((FlxQuadTree *)FlxU_quadTree, param2, FlxQuadTree_B_LIST);
	}
	_loc4_ = FlxQuadTree_overlap((FlxQuadTree *)FlxU_quadTree, !_loc3_, any_fn(NULL, (void *)FlxU_solveXCollision));
	_loc5_ = FlxQuadTree_overlap((FlxQuadTree *)FlxU_quadTree, !_loc3_, any_fn(NULL, (void *)FlxU_solveYCollision));
	return (_loc4_ || _loc5_);
	return false;
}

bool FlxU_solveXCollision(FlxObject *param1, FlxObject *param2)
{
	bool _loc5_ = false;
	bool _loc6_ = false;
	Number _loc7_ = NAN;
	bool _loc9_ = false;
	uint32_t _loc16_ = 0;
	uint32_t _loc17_ = 0;
	FlxRect *_loc18_ = NULL;
	Number _loc24_ = NAN;
	Number _loc25_ = NAN;
	Number _loc26_ = NAN;
	Number _loc27_ = NAN;
	Number _loc28_ = NAN;
	Number _loc29_ = NAN;
	Number _loc30_ = NAN;
	Number _loc31_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	bool _loc8_ = false;
	bool _loc10_ = false;
	bool _loc11_ = false;
	bool _loc12_ = false;
	bool _loc13_ = false;
	bool _loc14_ = false;
	bool _loc15_ = false;
	FlxRect *_loc19_ = NULL;
	As3List *_loc20_ = NULL;
	As3List *_loc21_ = NULL;
	uint32_t _loc22_ = 0;
	uint32_t _loc23_ = 0;
	_loc5_ = false;
	_loc6_ = false;
	_loc7_ = NAN;
	_loc9_ = false;
	_loc16_ = 0;
	_loc17_ = 0;
	_loc18_ = NULL;
	_loc24_ = NAN;
	_loc25_ = NAN;
	_loc26_ = NAN;
	_loc27_ = NAN;
	_loc28_ = NAN;
	_loc29_ = NAN;
	_loc30_ = NAN;
	_loc31_ = NAN;
	_loc3_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->colVector)->x;
	_loc4_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->colVector)->x;
	if (_loc3_ == _loc4_) {
		return false;
	}
	V_FlxObject_preCollide(param1, param2);
	V_FlxObject_preCollide(param2, param1);
	_loc8_ = false;
	_loc10_ = (_loc3_ == 0);
	_loc11_ = (_loc3_ < 0);
	_loc12_ = (_loc3_ > 0);
	_loc13_ = (_loc4_ == 0);
	_loc14_ = (_loc4_ < 0);
	_loc15_ = (_loc4_ > 0);
	_loc18_ = AS3_NN(FlxObject *, param1)->colHullX;
	_loc19_ = AS3_NN(FlxObject *, param2)->colHullX;
	_loc20_ = AS3_NN(FlxObject *, param1)->colOffsets;
	_loc21_ = AS3_NN(FlxObject *, param2)->colOffsets;
	_loc22_ = AS3_NN(As3List *, _loc20_)->length;
	_loc23_ = AS3_NN(As3List *, _loc21_)->length;
	_loc9_ = (((((_loc10_ && _loc14_) || (_loc12_ && _loc13_)) || (_loc12_ && _loc14_)) || ((_loc11_ && _loc14_) && ((((_loc3_ > 0) ? _loc3_ : (-_loc3_))) < (((_loc4_ > 0) ? _loc4_ : (-_loc4_)))))) || ((_loc12_ && _loc15_) && ((((_loc3_ > 0) ? _loc3_ : (-_loc3_))) > (((_loc4_ > 0) ? _loc4_ : (-_loc4_))))));
	if (_loc9_ ? (!(AS3_NN(FlxObject *, param1)->collideRight) || !(AS3_NN(FlxObject *, param2)->collideLeft)) : (!(AS3_NN(FlxObject *, param1)->collideLeft) || !(AS3_NN(FlxObject *, param2)->collideRight))) {
		return false;
	}
	_loc16_ = 0;
	while (_loc16_ < _loc22_) {
		_loc24_ = any_to_num(dyn_get_site(&_dx1, NULL, List_get(_loc20_, (int32_t)(_loc16_)), "x"));
		_loc25_ = any_to_num(dyn_get_site(&_dx2, NULL, List_get(_loc20_, (int32_t)(_loc16_)), "y"));
		AS3_NN(FlxRect *, _loc18_)->x += _loc24_;
		AS3_NN(FlxRect *, _loc18_)->y += _loc25_;
		_loc17_ = 0;
		while (_loc17_ < _loc23_) {
			_loc26_ = any_to_num(dyn_get_site(&_dx3, NULL, List_get(_loc21_, (int32_t)(_loc17_)), "x"));
			_loc27_ = any_to_num(dyn_get_site(&_dx4, NULL, List_get(_loc21_, (int32_t)(_loc17_)), "y"));
			AS3_NN(FlxRect *, _loc19_)->x += _loc26_;
			AS3_NN(FlxRect *, _loc19_)->y += _loc27_;
			if (((((AS3_NN(FlxRect *, _loc18_)->x + AS3_NN(FlxRect *, _loc18_)->width) < (AS3_NN(FlxRect *, _loc19_)->x + FlxU_roundingError)) || ((AS3_NN(FlxRect *, _loc18_)->x + FlxU_roundingError) > (AS3_NN(FlxRect *, _loc19_)->x + AS3_NN(FlxRect *, _loc19_)->width))) || ((AS3_NN(FlxRect *, _loc18_)->y + AS3_NN(FlxRect *, _loc18_)->height) < (AS3_NN(FlxRect *, _loc19_)->y + FlxU_roundingError))) || ((AS3_NN(FlxRect *, _loc18_)->y + FlxU_roundingError) > (AS3_NN(FlxRect *, _loc19_)->y + AS3_NN(FlxRect *, _loc19_)->height))) {
				AS3_NN(FlxRect *, _loc19_)->x -= _loc26_;
				AS3_NN(FlxRect *, _loc19_)->y -= _loc27_;
				_loc17_++;
			} else {
				if (_loc9_) {
					if (_loc11_) {
						_loc28_ = (AS3_NN(FlxRect *, _loc18_)->x + AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullY)->width);
					} else {
						_loc28_ = (AS3_NN(FlxRect *, _loc18_)->x + AS3_NN(FlxRect *, _loc18_)->width);
					}
					if (_loc14_) {
						_loc29_ = AS3_NN(FlxRect *, _loc19_)->x;
					} else {
						_loc29_ = ((AS3_NN(FlxRect *, _loc19_)->x + AS3_NN(FlxRect *, _loc19_)->width) - AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullY)->width);
					}
				} else {
					if (_loc14_) {
						_loc28_ = ((-(AS3_NN(FlxRect *, _loc19_)->x)) - AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullY)->width);
					} else {
						_loc28_ = ((-(AS3_NN(FlxRect *, _loc19_)->x)) - AS3_NN(FlxRect *, _loc19_)->width);
					}
					if (_loc11_) {
						_loc29_ = (-(AS3_NN(FlxRect *, _loc18_)->x));
					} else {
						_loc29_ = (((-(AS3_NN(FlxRect *, _loc18_)->x)) - AS3_NN(FlxRect *, _loc18_)->width) + AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullY)->width);
					}
				}
				_loc7_ = (_loc28_ - _loc29_);
				_loc5_ = FlxObject_get_fixed(param1);
				_loc6_ = FlxObject_get_fixed(param2);
				if (_loc5_ && _loc6_) {
					_loc5_ = (_loc5_ && ((AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->colVector)->x == 0) && (_loc3_ == 0)));
					_loc6_ = (_loc6_ && ((AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->colVector)->x == 0) && (_loc4_ == 0)));
				}
				if (((_loc7_ == 0) || (!_loc5_ && ((((_loc7_ > 0) ? _loc7_ : (-_loc7_))) > (AS3_NN(FlxRect *, _loc18_)->width * 0.8)))) || (!_loc6_ && ((((_loc7_ > 0) ? _loc7_ : (-_loc7_))) > (AS3_NN(FlxRect *, _loc19_)->width * 0.8)))) {
					AS3_NN(FlxRect *, _loc19_)->x -= _loc26_;
					AS3_NN(FlxRect *, _loc19_)->y -= _loc27_;
					_loc17_++;
				} else {
					_loc8_ = true;
					_loc30_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->x;
					_loc31_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->x;
					if (!_loc5_ && _loc6_) {
						if (AS3_NN(FlxObject *, param1)->_group) {
							V_FlxObject_reset(param1, (AS3_NN(FlxObject *, param1)->x - _loc7_), AS3_NN(FlxObject *, param1)->y);
						} else {
							AS3_NN(FlxObject *, param1)->x -= _loc7_;
						}
					} else if (_loc5_ && !_loc6_) {
						if (AS3_NN(FlxObject *, param2)->_group) {
							V_FlxObject_reset(param2, (AS3_NN(FlxObject *, param2)->x + _loc7_), AS3_NN(FlxObject *, param2)->y);
						} else {
							AS3_NN(FlxObject *, param2)->x += _loc7_;
						}
					} else if (!_loc5_ && !_loc6_) {
						_loc7_ /= 2;
						if (AS3_NN(FlxObject *, param1)->_group) {
							V_FlxObject_reset(param1, (AS3_NN(FlxObject *, param1)->x - _loc7_), AS3_NN(FlxObject *, param1)->y);
						} else {
							AS3_NN(FlxObject *, param1)->x -= _loc7_;
						}
						if (AS3_NN(FlxObject *, param2)->_group) {
							V_FlxObject_reset(param2, (AS3_NN(FlxObject *, param2)->x + _loc7_), AS3_NN(FlxObject *, param2)->y);
						} else {
							AS3_NN(FlxObject *, param2)->x += _loc7_;
						}
						_loc30_ *= 0.5;
						_loc31_ *= 0.5;
					}
					if (_loc9_) {
						V_FlxObject_hitRight(param1, param2, _loc30_);
						V_FlxObject_hitLeft(param2, param1, _loc31_);
					} else {
						V_FlxObject_hitLeft(param1, param2, _loc30_);
						V_FlxObject_hitRight(param2, param1, _loc31_);
					}
					if (!_loc5_ && (_loc7_ != 0)) {
						if (_loc9_) {
							AS3_NN(FlxRect *, _loc18_)->width -= _loc7_;
						} else {
							AS3_NN(FlxRect *, _loc18_)->x -= _loc7_;
							AS3_NN(FlxRect *, _loc18_)->width += _loc7_;
						}
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullY)->x -= _loc7_;
					}
					if (!_loc6_ && (_loc7_ != 0)) {
						if (_loc9_) {
							AS3_NN(FlxRect *, _loc19_)->x += _loc7_;
							AS3_NN(FlxRect *, _loc19_)->width -= _loc7_;
						} else {
							AS3_NN(FlxRect *, _loc19_)->width += _loc7_;
						}
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullY)->x += _loc7_;
					}
					AS3_NN(FlxRect *, _loc19_)->x -= _loc26_;
					AS3_NN(FlxRect *, _loc19_)->y -= _loc27_;
					_loc17_++;
				}
			}
		}
		AS3_NN(FlxRect *, _loc18_)->x -= _loc24_;
		AS3_NN(FlxRect *, _loc18_)->y -= _loc25_;
		_loc16_++;
	}
	return _loc8_;
	return false;
}

bool FlxU_solveYCollision(FlxObject *param1, FlxObject *param2)
{
	bool _loc5_ = false;
	bool _loc6_ = false;
	Number _loc7_ = NAN;
	bool _loc9_ = false;
	uint32_t _loc16_ = 0;
	uint32_t _loc17_ = 0;
	Number _loc24_ = NAN;
	Number _loc25_ = NAN;
	Number _loc26_ = NAN;
	Number _loc27_ = NAN;
	Number _loc28_ = NAN;
	Number _loc29_ = NAN;
	Number _loc30_ = NAN;
	Number _loc31_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	bool _loc8_ = false;
	bool _loc10_ = false;
	bool _loc11_ = false;
	bool _loc12_ = false;
	bool _loc13_ = false;
	bool _loc14_ = false;
	bool _loc15_ = false;
	FlxRect *_loc18_ = NULL;
	FlxRect *_loc19_ = NULL;
	As3List *_loc20_ = NULL;
	As3List *_loc21_ = NULL;
	uint32_t _loc22_ = 0;
	uint32_t _loc23_ = 0;
	_loc5_ = false;
	_loc6_ = false;
	_loc7_ = NAN;
	_loc9_ = false;
	_loc16_ = 0;
	_loc17_ = 0;
	_loc24_ = NAN;
	_loc25_ = NAN;
	_loc26_ = NAN;
	_loc27_ = NAN;
	_loc28_ = NAN;
	_loc29_ = NAN;
	_loc30_ = NAN;
	_loc31_ = NAN;
	_loc3_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->colVector)->y;
	_loc4_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->colVector)->y;
	if (_loc3_ == _loc4_) {
		return false;
	}
	V_FlxObject_preCollide(param1, param2);
	V_FlxObject_preCollide(param2, param1);
	_loc8_ = false;
	_loc10_ = (_loc3_ == 0);
	_loc11_ = (_loc3_ < 0);
	_loc12_ = (_loc3_ > 0);
	_loc13_ = (_loc4_ == 0);
	_loc14_ = (_loc4_ < 0);
	_loc15_ = (_loc4_ > 0);
	_loc18_ = AS3_NN(FlxObject *, param1)->colHullY;
	_loc19_ = AS3_NN(FlxObject *, param2)->colHullY;
	_loc20_ = AS3_NN(FlxObject *, param1)->colOffsets;
	_loc21_ = AS3_NN(FlxObject *, param2)->colOffsets;
	_loc22_ = AS3_NN(As3List *, _loc20_)->length;
	_loc23_ = AS3_NN(As3List *, _loc21_)->length;
	_loc9_ = (((((_loc10_ && _loc14_) || (_loc12_ && _loc13_)) || (_loc12_ && _loc14_)) || ((_loc11_ && _loc14_) && ((((_loc3_ > 0) ? _loc3_ : (-_loc3_))) < (((_loc4_ > 0) ? _loc4_ : (-_loc4_)))))) || ((_loc12_ && _loc15_) && ((((_loc3_ > 0) ? _loc3_ : (-_loc3_))) > (((_loc4_ > 0) ? _loc4_ : (-_loc4_))))));
	if (_loc9_ ? (!(AS3_NN(FlxObject *, param1)->collideBottom) || !(AS3_NN(FlxObject *, param2)->collideTop)) : (!(AS3_NN(FlxObject *, param1)->collideTop) || !(AS3_NN(FlxObject *, param2)->collideBottom))) {
		return false;
	}
	_loc16_ = 0;
	while (_loc16_ < _loc22_) {
		_loc24_ = any_to_num(dyn_get_site(&_dx5, NULL, List_get(_loc20_, (int32_t)(_loc16_)), "x"));
		_loc25_ = any_to_num(dyn_get_site(&_dx6, NULL, List_get(_loc20_, (int32_t)(_loc16_)), "y"));
		AS3_NN(FlxRect *, _loc18_)->x += _loc24_;
		AS3_NN(FlxRect *, _loc18_)->y += _loc25_;
		_loc17_ = 0;
		while (_loc17_ < _loc23_) {
			_loc26_ = any_to_num(dyn_get_site(&_dx7, NULL, List_get(_loc21_, (int32_t)(_loc17_)), "x"));
			_loc27_ = any_to_num(dyn_get_site(&_dx8, NULL, List_get(_loc21_, (int32_t)(_loc17_)), "y"));
			AS3_NN(FlxRect *, _loc19_)->x += _loc26_;
			AS3_NN(FlxRect *, _loc19_)->y += _loc27_;
			if (((((AS3_NN(FlxRect *, _loc18_)->x + AS3_NN(FlxRect *, _loc18_)->width) < (AS3_NN(FlxRect *, _loc19_)->x + FlxU_roundingError)) || ((AS3_NN(FlxRect *, _loc18_)->x + FlxU_roundingError) > (AS3_NN(FlxRect *, _loc19_)->x + AS3_NN(FlxRect *, _loc19_)->width))) || ((AS3_NN(FlxRect *, _loc18_)->y + AS3_NN(FlxRect *, _loc18_)->height) < (AS3_NN(FlxRect *, _loc19_)->y + FlxU_roundingError))) || ((AS3_NN(FlxRect *, _loc18_)->y + FlxU_roundingError) > (AS3_NN(FlxRect *, _loc19_)->y + AS3_NN(FlxRect *, _loc19_)->height))) {
				AS3_NN(FlxRect *, _loc19_)->x -= _loc26_;
				AS3_NN(FlxRect *, _loc19_)->y -= _loc27_;
				_loc17_++;
			} else {
				if (_loc9_) {
					if (_loc11_) {
						_loc28_ = (AS3_NN(FlxRect *, _loc18_)->y + AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullX)->height);
					} else {
						_loc28_ = (AS3_NN(FlxRect *, _loc18_)->y + AS3_NN(FlxRect *, _loc18_)->height);
					}
					if (_loc14_) {
						_loc29_ = AS3_NN(FlxRect *, _loc19_)->y;
					} else {
						_loc29_ = ((AS3_NN(FlxRect *, _loc19_)->y + AS3_NN(FlxRect *, _loc19_)->height) - AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullX)->height);
					}
				} else {
					if (_loc14_) {
						_loc28_ = ((-(AS3_NN(FlxRect *, _loc19_)->y)) - AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullX)->height);
					} else {
						_loc28_ = ((-(AS3_NN(FlxRect *, _loc19_)->y)) - AS3_NN(FlxRect *, _loc19_)->height);
					}
					if (_loc11_) {
						_loc29_ = (-(AS3_NN(FlxRect *, _loc18_)->y));
					} else {
						_loc29_ = (((-(AS3_NN(FlxRect *, _loc18_)->y)) - AS3_NN(FlxRect *, _loc18_)->height) + AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullX)->height);
					}
				}
				_loc7_ = (_loc28_ - _loc29_);
				_loc5_ = FlxObject_get_fixed(param1);
				_loc6_ = FlxObject_get_fixed(param2);
				if (_loc5_ && _loc6_) {
					_loc5_ = (_loc5_ && ((AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->colVector)->x == 0) && (_loc3_ == 0)));
					_loc6_ = (_loc6_ && ((AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->colVector)->x == 0) && (_loc4_ == 0)));
				}
				if (((_loc7_ == 0) || (!_loc5_ && ((((_loc7_ > 0) ? _loc7_ : (-_loc7_))) > (AS3_NN(FlxRect *, _loc18_)->height * 0.8)))) || (!_loc6_ && ((((_loc7_ > 0) ? _loc7_ : (-_loc7_))) > (AS3_NN(FlxRect *, _loc19_)->height * 0.8)))) {
					AS3_NN(FlxRect *, _loc19_)->x -= _loc26_;
					AS3_NN(FlxRect *, _loc19_)->y -= _loc27_;
					_loc17_++;
				} else {
					_loc8_ = true;
					_loc30_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->y;
					_loc31_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->y;
					if (!_loc5_ && _loc6_) {
						if (AS3_NN(FlxObject *, param1)->_group) {
							V_FlxObject_reset(param1, AS3_NN(FlxObject *, param1)->x, (AS3_NN(FlxObject *, param1)->y - _loc7_));
						} else {
							AS3_NN(FlxObject *, param1)->y -= _loc7_;
						}
					} else if (_loc5_ && !_loc6_) {
						if (AS3_NN(FlxObject *, param2)->_group) {
							V_FlxObject_reset(param2, AS3_NN(FlxObject *, param2)->x, (AS3_NN(FlxObject *, param2)->y + _loc7_));
						} else {
							AS3_NN(FlxObject *, param2)->y += _loc7_;
						}
					} else if (!_loc5_ && !_loc6_) {
						_loc7_ /= 2;
						if (AS3_NN(FlxObject *, param1)->_group) {
							V_FlxObject_reset(param1, AS3_NN(FlxObject *, param1)->x, (AS3_NN(FlxObject *, param1)->y - _loc7_));
						} else {
							AS3_NN(FlxObject *, param1)->y -= _loc7_;
						}
						if (AS3_NN(FlxObject *, param2)->_group) {
							V_FlxObject_reset(param2, AS3_NN(FlxObject *, param2)->x, (AS3_NN(FlxObject *, param2)->y + _loc7_));
						} else {
							AS3_NN(FlxObject *, param2)->y += _loc7_;
						}
						_loc30_ *= 0.5;
						_loc31_ *= 0.5;
					}
					if (_loc9_) {
						V_FlxObject_hitBottom(param1, param2, _loc30_);
						V_FlxObject_hitTop(param2, param1, _loc31_);
					} else {
						V_FlxObject_hitTop(param1, param2, _loc30_);
						V_FlxObject_hitBottom(param2, param1, _loc31_);
					}
					if (!_loc5_ && (_loc7_ != 0)) {
						if (_loc9_) {
							AS3_NN(FlxRect *, _loc18_)->y -= _loc7_;
							if (_loc6_ && AS3_NN(FlxObject *, param2)->moves) {
								_loc30_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->colVector)->x;
								AS3_NN(FlxObject *, param1)->x += _loc30_;
								AS3_NN(FlxRect *, _loc18_)->x += _loc30_;
								AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullX)->x += _loc30_;
							}
						} else {
							AS3_NN(FlxRect *, _loc18_)->y -= _loc7_;
							AS3_NN(FlxRect *, _loc18_)->height += _loc7_;
						}
					}
					if (!_loc6_ && (_loc7_ != 0)) {
						if (_loc9_) {
							AS3_NN(FlxRect *, _loc19_)->y += _loc7_;
							AS3_NN(FlxRect *, _loc19_)->height -= _loc7_;
						} else {
							AS3_NN(FlxRect *, _loc19_)->height += _loc7_;
							if (_loc5_ && AS3_NN(FlxObject *, param1)->moves) {
								_loc31_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->colVector)->x;
								AS3_NN(FlxObject *, param2)->x += _loc31_;
								AS3_NN(FlxRect *, _loc19_)->x += _loc31_;
								AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullX)->x += _loc31_;
							}
						}
					}
					AS3_NN(FlxRect *, _loc19_)->x -= _loc26_;
					AS3_NN(FlxRect *, _loc19_)->y -= _loc27_;
					_loc17_++;
				}
			}
		}
		AS3_NN(FlxRect *, _loc18_)->x -= _loc24_;
		AS3_NN(FlxRect *, _loc18_)->y -= _loc25_;
		_loc16_++;
	}
	return _loc8_;
	return false;
}

bool FlxU_inited;
void FlxU_static_init(void)
{
	if (FlxU_inited)
		return;
	FlxU_inited = true;
	FlxU_roundingError = 1e-7;
}
