/* mx/utils/MatrixUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

QName *MatrixUtil_fakeDollarParent;
const void *MatrixUtil_uiComponentClass;
Any MatrixUtil_usesMarshalling = {.tag = ANY_T_NULL};
Any MatrixUtil_lastModuleFactory = {.tag = ANY_T_NULL};
QName *MatrixUtil_computedMatrixProperty;
const char *MatrixUtil_VERSION = "4.1.0.16076";
Number MatrixUtil_RADIANS_PER_DEGREES = NAN;
Point *MatrixUtil_staticPoint;

const As3Class MatrixUtil_class = {
	"MatrixUtil", NULL, (void *(*)(void))MatrixUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

MatrixUtil *MatrixUtil_new(void)
{
	if (!MatrixUtil_inited)
		MatrixUtil_static_init();
	MatrixUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MatrixUtil_class;
	MatrixUtil_ctor(self);
	return self;
}

void MatrixUtil_ctor(MatrixUtil *self)
{
	/* super() */ (void)0;
}

Number MatrixUtil_clampRotation(Number param1)
{
	if ((param1 > 180) || (param1 < (-180))) {
		param1 = as3_mod(param1, 360);
		if (param1 > 180) {
			param1 -= 360;
		} else if (param1 < (-180)) {
			param1 += 360;
		}
	}
	return param1;
	return NAN;
}

Point *MatrixUtil_transformPoint(Number param1, Number param2, Matrix *param3)
{
	if (!(param3 != NULL)) {
		MatrixUtil_staticPoint->x = param1;
		MatrixUtil_staticPoint->y = param2;
		return MatrixUtil_staticPoint;
	}
	MatrixUtil_staticPoint->x = (((param3->a * param1) + (param3->c * param2)) + param3->tx);
	MatrixUtil_staticPoint->y = (((param3->b * param1) + (param3->d * param2)) + param3->ty);
	return MatrixUtil_staticPoint;
	return NULL;
}

Matrix *MatrixUtil_composeMatrix(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7)
{
	Matrix *_loc8_ = NULL;
	_loc8_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	Matrix_translate((Matrix *)_loc8_, (-param6), (-param7));
	Matrix_scale((Matrix *)_loc8_, param3, param4);
	if (param5 != 0) {
		Matrix_rotate((Matrix *)_loc8_, (((Number)param5 / 180) * Math_PI));
	}
	Matrix_translate((Matrix *)_loc8_, (param6 + param1), (param7 + param2));
	return _loc8_;
	return NULL;
}

void MatrixUtil_decomposeMatrix(As3List *param1, Matrix *param2, Number param3, Number param4)
{
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Point *_loc10_ = NULL;
	Number _loc9_ = NAN;
	As3List *_t1;
	Number _t2;
	As3List *_t3;
	Number _t4;
	As3List *_t5;
	Number _t6;
	_loc5_ = NAN;
	_loc6_ = NAN;
	_loc7_ = NAN;
	_loc8_ = NAN;
	_loc10_ = NULL;
	_loc5_ = param2->a;
	_loc6_ = param2->b;
	_t1 = param1, _t2 = Math_sqrt(((_loc5_ * _loc5_) + (_loc6_ * _loc6_))), List_set(_t1, 3, any_num(_t2));
	_loc7_ = param2->c;
	_loc8_ = param2->d;
	_t3 = param1, _t4 = Math_sqrt(((_loc7_ * _loc7_) + (_loc8_ * _loc8_))), List_set(_t3, 4, any_num(_t4));
	_loc9_ = ((_loc5_ * _loc8_) - (_loc6_ * _loc7_));
	if (_loc9_ < 0) {
		List_set(param1, 4, any_num((-(any_to_num(List_get(param1, 4))))));
		_loc7_ = (-_loc7_);
		_loc8_ = (-_loc8_);
	}
	_t5 = param1, _t6 = ((Number)(Math_atan2(_loc6_, _loc5_)) / MatrixUtil_RADIANS_PER_DEGREES), List_set(_t5, 2, any_num(_t6));
	if ((param3 != 0) || (param4 != 0)) {
		_loc10_ = Matrix_transformPoint((Matrix *)param2, (const Point *)Point_alloc(param3, param4));
		List_set(param1, 0, any_num((_loc10_->x - param3)));
		List_set(param1, 1, any_num((_loc10_->y - param4)));
	} else {
		List_set(param1, 0, any_num(param2->tx));
		List_set(param1, 1, any_num(param2->ty));
	}
}

Rectangle *MatrixUtil_rectUnion(Number param1, Number param2, Number param3, Number param4, Rectangle *param5)
{
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	if (!(param5 != NULL)) {
		return Rectangle_alloc(param1, param2, (param3 - param1), (param4 - param2));
	}
	_loc6_ = Math_min(Rectangle_get_left(param5), param1);
	_loc7_ = Math_min(Rectangle_get_top(param5), param2);
	_loc8_ = Math_max(Rectangle_get_right(param5), param3);
	_loc9_ = Math_max(Rectangle_get_bottom(param5), param4);
	param5->x = _loc6_;
	param5->y = _loc7_;
	param5->width = (_loc8_ - _loc6_);
	param5->height = (_loc9_ - _loc7_);
	return param5;
	return NULL;
}

Rectangle *MatrixUtil_getEllipseBoundingBox(Number param1, Number param2, Number param3, Number param4, Matrix *param5, Rectangle *param6)
{
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Point *_loc17_ = NULL;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	Number _t10;
	_loc11_ = NAN;
	_loc12_ = NAN;
	_loc17_ = NULL;
	_loc7_ = param5->a;
	_loc8_ = param5->b;
	_loc9_ = param5->c;
	_loc10_ = param5->d;
	if ((param3 == 0) && (param4 == 0)) {
		_loc17_ = Point_alloc(param1, param2);
		_loc17_ = Matrix_transformPoint((Matrix *)param5, (const Point *)_loc17_);
		return MatrixUtil_rectUnion(_loc17_->x, _loc17_->y, _loc17_->x, _loc17_->y, param6);
	}
	if ((_loc7_ * param3) == 0) {
		_loc11_ = ((Number)Math_PI / 2);
	} else {
		_loc11_ = atan(((Number)(_loc9_ * param4) / ((_loc7_ * param3))));
	}
	if ((_loc8_ * param3) == 0) {
		_loc12_ = ((Number)Math_PI / 2);
	} else {
		_loc12_ = atan(((Number)(_loc10_ * param4) / ((_loc8_ * param3))));
	}
	_loc13_ = (_t2 = ((_t1 = _loc7_, (_t1 * cos(_loc11_))) * param3), (_t2 + ((_t3 = _loc9_, (_t3 * sin(_loc11_))) * param4)));
	_loc14_ = (-_loc13_);
	_loc13_ += (((_loc7_ * param1) + (_loc9_ * param2)) + param5->tx);
	_loc14_ += (((_loc7_ * param1) + (_loc9_ * param2)) + param5->tx);
	_loc15_ = (_t5 = ((_t4 = _loc8_, (_t4 * cos(_loc12_))) * param3), (_t5 + ((_t6 = _loc10_, (_t6 * sin(_loc12_))) * param4)));
	_loc16_ = (-_loc15_);
	_loc15_ += (((_loc8_ * param1) + (_loc10_ * param2)) + param5->ty);
	_loc16_ += (((_loc8_ * param1) + (_loc10_ * param2)) + param5->ty);
	return (_t7 = Math_min(_loc13_, _loc14_), _t8 = Math_min(_loc15_, _loc16_), _t9 = Math_max(_loc13_, _loc14_), _t10 = Math_max(_loc15_, _loc16_), MatrixUtil_rectUnion(_t7, _t8, _t9, _t10, param6));
	return NULL;
}

Rectangle *MatrixUtil_getQBezierSegmentBBox(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7, Number param8, Matrix *param9, Rectangle *param10)
{
	Point *_loc11_ = NULL;
	Number _loc18_ = NAN;
	Number _loc19_ = NAN;
	Number _loc20_ = NAN;
	Number _loc21_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc17_ = NAN;
	_loc11_ = NULL;
	_loc18_ = NAN;
	_loc19_ = NAN;
	_loc20_ = NAN;
	_loc21_ = NAN;
	_loc11_ = MatrixUtil_transformPoint((param1 * param7), (param2 * param8), param9);
	param1 = _loc11_->x;
	param2 = _loc11_->y;
	_loc11_ = MatrixUtil_transformPoint((param3 * param7), (param4 * param8), param9);
	param3 = _loc11_->x;
	param4 = _loc11_->y;
	_loc11_ = MatrixUtil_transformPoint((param5 * param7), (param6 * param8), param9);
	param5 = _loc11_->x;
	param6 = _loc11_->y;
	_loc12_ = Math_min(param1, param5);
	_loc13_ = Math_max(param1, param5);
	_loc14_ = Math_min(param2, param6);
	_loc15_ = Math_max(param2, param6);
	_loc16_ = ((param1 - (2 * param3)) + param5);
	if (_loc16_ != 0) {
		_loc18_ = ((Number)((param1 - param3)) / _loc16_);
		if ((0 <= _loc18_) && (_loc18_ <= 1)) {
			_loc19_ = ((((((1 - _loc18_)) * ((1 - _loc18_))) * param1) + (((2 * _loc18_) * ((1 - _loc18_))) * param3)) + ((_loc18_ * _loc18_) * param5));
			_loc12_ = Math_min(_loc19_, _loc12_);
			_loc13_ = Math_max(_loc19_, _loc13_);
		}
	}
	_loc17_ = ((param2 - (2 * param4)) + param6);
	if (_loc17_ != 0) {
		_loc20_ = ((Number)((param2 - param4)) / _loc17_);
		if ((0 <= _loc20_) && (_loc20_ <= 1)) {
			_loc21_ = ((((((1 - _loc20_)) * ((1 - _loc20_))) * param2) + (((2 * _loc20_) * ((1 - _loc20_))) * param4)) + ((_loc20_ * _loc20_) * param6));
			_loc14_ = Math_min(_loc21_, _loc14_);
			_loc15_ = Math_max(_loc21_, _loc15_);
		}
	}
	return MatrixUtil_rectUnion(_loc12_, _loc14_, _loc13_, _loc15_, param10);
	return NULL;
}

Point *MatrixUtil_transformSize(Number param1, Number param2, Matrix *param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc17_ = NAN;
	Number _loc18_ = NAN;
	Number _loc19_ = NAN;
	_loc4_ = param3->a;
	_loc5_ = param3->b;
	_loc6_ = param3->c;
	_loc7_ = param3->d;
	_loc8_ = 0;
	_loc9_ = 0;
	_loc10_ = (param1 * _loc4_);
	_loc11_ = (param1 * _loc5_);
	_loc12_ = (param2 * _loc6_);
	_loc13_ = (param2 * _loc7_);
	_loc14_ = (_loc10_ + _loc12_);
	_loc15_ = (_loc11_ + _loc13_);
	_loc16_ = Math_min(Math_min(_loc8_, _loc10_), Math_min(_loc12_, _loc14_));
	_loc17_ = Math_max(Math_max(_loc8_, _loc10_), Math_max(_loc12_, _loc14_));
	_loc18_ = Math_min(Math_min(_loc9_, _loc11_), Math_min(_loc13_, _loc15_));
	_loc19_ = Math_max(Math_max(_loc9_, _loc11_), Math_max(_loc13_, _loc15_));
	MatrixUtil_staticPoint->x = (_loc17_ - _loc16_);
	MatrixUtil_staticPoint->y = (_loc19_ - _loc18_);
	return MatrixUtil_staticPoint;
	return NULL;
}

Point *MatrixUtil_transformBounds(Number param1, Number param2, Matrix *param3, Point *param4)
{
	Number _loc21_ = NAN;
	Number _loc22_ = NAN;
	Number _loc23_ = NAN;
	Number _loc24_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc17_ = NAN;
	Number _loc18_ = NAN;
	Number _loc19_ = NAN;
	Number _loc20_ = NAN;
	_loc21_ = NAN;
	_loc22_ = NAN;
	_loc23_ = NAN;
	_loc24_ = NAN;
	_loc5_ = param3->a;
	_loc6_ = param3->b;
	_loc7_ = param3->c;
	_loc8_ = param3->d;
	_loc9_ = 0;
	_loc10_ = 0;
	_loc11_ = (param1 * _loc5_);
	_loc12_ = (param1 * _loc6_);
	_loc13_ = (param2 * _loc7_);
	_loc14_ = (param2 * _loc8_);
	_loc15_ = (_loc11_ + _loc13_);
	_loc16_ = (_loc12_ + _loc14_);
	_loc17_ = Math_min(Math_min(_loc9_, _loc11_), Math_min(_loc13_, _loc15_));
	_loc18_ = Math_max(Math_max(_loc9_, _loc11_), Math_max(_loc13_, _loc15_));
	_loc19_ = Math_min(Math_min(_loc10_, _loc12_), Math_min(_loc14_, _loc16_));
	_loc20_ = Math_max(Math_max(_loc10_, _loc12_), Math_max(_loc14_, _loc16_));
	MatrixUtil_staticPoint->x = (_loc18_ - _loc17_);
	MatrixUtil_staticPoint->y = (_loc20_ - _loc19_);
	if (param4 != NULL) {
		_loc21_ = param3->tx;
		_loc22_ = param3->ty;
		_loc23_ = param4->x;
		_loc24_ = param4->y;
		param4->x = (((_loc17_ + (_loc5_ * _loc23_)) + (_loc6_ * _loc24_)) + _loc21_);
		param4->y = (((_loc19_ + (_loc7_ * _loc23_)) + (_loc8_ * _loc24_)) + _loc22_);
	}
	return MatrixUtil_staticPoint;
	return NULL;
}

Rectangle *MatrixUtil_projectBounds(Rectangle *param1, Matrix3D *param2, PerspectiveProjection *param3)
{
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Vector3D *_loc6_ = NULL;
	Vector3D *_loc7_ = NULL;
	Vector3D *_loc8_ = NULL;
	Vector3D *_loc9_ = NULL;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	_loc4_ = (AS3_NN(PerspectiveProjection *, param3)->projectionCenter)->x;
	_loc5_ = (AS3_NN(PerspectiveProjection *, param3)->projectionCenter)->y;
	Matrix3D_appendTranslation((Matrix3D *)param2, (-_loc4_), (-_loc5_), PerspectiveProjection_get_focalLength(param3));
	Matrix3D_append((Matrix3D *)param2, PerspectiveProjection_toMatrix3D((PerspectiveProjection *)param3));
	_loc6_ = Vector3D_new(Rectangle_get_left(param1), Rectangle_get_top(param1), 0, 0);
	_loc7_ = Vector3D_new(Rectangle_get_right(param1), Rectangle_get_top(param1), 0, 0);
	_loc8_ = Vector3D_new(Rectangle_get_left(param1), Rectangle_get_bottom(param1), 0, 0);
	_loc9_ = Vector3D_new(Rectangle_get_right(param1), Rectangle_get_bottom(param1), 0, 0);
	_loc6_ = Utils3D_projectVector(param2, _loc6_);
	_loc7_ = Utils3D_projectVector(param2, _loc7_);
	_loc8_ = Utils3D_projectVector(param2, _loc8_);
	_loc9_ = Utils3D_projectVector(param2, _loc9_);
	_loc10_ = Math_max(Math_max(AS3_NN(Vector3D *, _loc6_)->x, AS3_NN(Vector3D *, _loc7_)->x), Math_max(AS3_NN(Vector3D *, _loc8_)->x, AS3_NN(Vector3D *, _loc9_)->x));
	_loc11_ = Math_min(Math_min(AS3_NN(Vector3D *, _loc6_)->x, AS3_NN(Vector3D *, _loc7_)->x), Math_min(AS3_NN(Vector3D *, _loc8_)->x, AS3_NN(Vector3D *, _loc9_)->x));
	_loc12_ = Math_max(Math_max(AS3_NN(Vector3D *, _loc6_)->y, AS3_NN(Vector3D *, _loc7_)->y), Math_max(AS3_NN(Vector3D *, _loc8_)->y, AS3_NN(Vector3D *, _loc9_)->y));
	_loc13_ = Math_min(Math_min(AS3_NN(Vector3D *, _loc6_)->y, AS3_NN(Vector3D *, _loc7_)->y), Math_min(AS3_NN(Vector3D *, _loc8_)->y, AS3_NN(Vector3D *, _loc9_)->y));
	param1->x = (_loc11_ + _loc4_);
	param1->y = (_loc13_ + _loc5_);
	param1->width = (_loc10_ - _loc11_);
	param1->height = (_loc12_ - _loc13_);
	return param1;
	return NULL;
}

bool MatrixUtil_isDeltaIdentity(Matrix *param1)
{
	return ((((param1->a == 1) && (param1->d == 1)) && (param1->b == 0)) && (param1->c == 0));
	return false;
}

Point *MatrixUtil_fitBounds(Number param1, Number param2, Matrix *param3, Number param4, Number param5, Number param6, Number param7, Number param8, Number param9)
{
	Point *_loc10_ = NULL;
	_loc10_ = NULL;
	if (isnan((Number)param1) && isnan((Number)param2)) {
		return Point_alloc(param4, param5);
	}
	if (!(isnan((Number)param1)) && !(isnan((Number)param2))) {
		_loc10_ = MatrixUtil_calcUBoundsToFitTBounds(param1, param2, param3, param6, param7, param8, param9);
		if (!(_loc10_ != NULL)) {
			_loc10_ = MatrixUtil_calcUBoundsToFitTBoundsWidth(param1, param3, param4, param5, param6, param7, param8, param9);
			if (((_loc10_ != NULL)) && ((MatrixUtil_transformSize(_loc10_->x, _loc10_->y, param3))->y > param2)) {
				_loc10_ = MatrixUtil_calcUBoundsToFitTBoundsHeight(param2, param3, param4, param5, param6, param7, param8, param9);
				if (((_loc10_ != NULL)) && ((MatrixUtil_transformSize(_loc10_->x, _loc10_->y, param3))->x > param1)) {
					_loc10_ = NULL;
				}
			}
		}
		return _loc10_;
	}
	if (!(isnan((Number)param1))) {
		return MatrixUtil_calcUBoundsToFitTBoundsWidth(param1, param3, param4, param5, param6, param7, param8, param9);
	}
	return MatrixUtil_calcUBoundsToFitTBoundsHeight(param2, param3, param4, param5, param6, param7, param8, param9);
	return NULL;
}

Point *MatrixUtil_calcUBoundsToFitTBoundsHeight(Number param1, Matrix *param2, Number param3, Number param4, Number param5, Number param6, Number param7, Number param8)
{
	Point *_loc12_ = NULL;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc18_ = NAN;
	Number _loc19_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc17_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	_loc12_ = NULL;
	_loc13_ = NAN;
	_loc14_ = NAN;
	_loc15_ = NAN;
	_loc16_ = NAN;
	_loc18_ = NAN;
	_loc19_ = NAN;
	param3 = Math_max(param5, Math_min(param7, param3));
	param4 = Math_max(param6, Math_min(param8, param4));
	_loc9_ = param2->b;
	_loc10_ = param2->d;
	if (((-1e-9) < _loc9_) && (_loc9_ < 1e-9)) {
		_loc9_ = 0;
	}
	if (((-1e-9) < _loc10_) && (_loc10_ < 1e-9)) {
		_loc10_ = 0;
	}
	if (_loc9_ == 0) {
		return (_t1 = param3, Point_alloc(_t1, (_t2 = param1, ((Number)_t2 / (Math_abs(_loc10_))))));
	}
	if (_loc10_ == 0) {
		return (_t4 = (_t3 = param1, ((Number)_t3 / (Math_abs(_loc9_)))), Point_alloc(_t4, param4));
	}
	_loc11_ = (((_loc9_ * _loc10_) >= 0) ? _loc10_ : (-_loc10_));
	if (_loc11_ != 0) {
		_loc18_ = ((Number)1 / _loc11_);
		_loc13_ = param3;
		_loc14_ = (((param1 - (_loc9_ * _loc13_))) * _loc18_);
		if (((param6 <= _loc14_) && (_loc14_ <= param8)) && (((_loc9_ * _loc13_) + (_loc11_ * _loc14_)) >= 0)) {
			_loc12_ = Point_alloc(_loc13_, _loc14_);
		}
		_loc14_ = ((((-param1) - (_loc9_ * _loc13_))) * _loc18_);
		if (((param6 <= _loc14_) && (_loc14_ <= param8)) && (((_loc9_ * _loc13_) + (_loc11_ * _loc14_)) < 0)) {
			if (!(_loc12_ != NULL) || (_t5 = (MatrixUtil_transformSize(_loc12_->x, _loc12_->y, param2))->x, (_t5 > (MatrixUtil_transformSize(_loc13_, _loc14_, param2))->x))) {
				_loc12_ = Point_alloc(_loc13_, _loc14_);
			}
		}
	}
	if (_loc9_ != 0) {
		_loc19_ = ((Number)1 / _loc9_);
		_loc14_ = param4;
		_loc13_ = (((param1 - (_loc11_ * _loc14_))) * _loc19_);
		if (((param5 <= _loc13_) && (_loc13_ <= param7)) && (((_loc9_ * _loc13_) + (_loc11_ * _loc14_)) >= 0)) {
			if (!(_loc12_ != NULL) || (_t6 = (MatrixUtil_transformSize(_loc12_->x, _loc12_->y, param2))->x, (_t6 > (MatrixUtil_transformSize(_loc13_, _loc14_, param2))->x))) {
				_loc12_ = Point_alloc(_loc13_, _loc14_);
			}
		}
		_loc13_ = ((((-param1) - (_loc11_ * _loc14_))) * _loc19_);
		if (((param5 <= _loc13_) && (_loc13_ <= param7)) && (((_loc9_ * _loc13_) + (_loc11_ * _loc14_)) < 0)) {
			if (!(_loc12_ != NULL) || (_t7 = (MatrixUtil_transformSize(_loc12_->x, _loc12_->y, param2))->x, (_t7 > (MatrixUtil_transformSize(_loc13_, _loc14_, param2))->x))) {
				_loc12_ = Point_alloc(_loc13_, _loc14_);
			}
		}
	}
	if (_loc12_ != NULL) {
		return _loc12_;
	}
	_loc15_ = param2->a;
	_loc16_ = param2->c;
	_loc17_ = (((_loc15_ * _loc16_) >= 0) ? _loc16_ : (-_loc16_));
	return MatrixUtil_solveEquation(_loc9_, _loc11_, param1, param5, param6, param7, param8, _loc15_, _loc17_);
	return NULL;
}

Point *MatrixUtil_calcUBoundsToFitTBoundsWidth(Number param1, Matrix *param2, Number param3, Number param4, Number param5, Number param6, Number param7, Number param8)
{
	Point *_loc12_ = NULL;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc18_ = NAN;
	Number _loc19_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc17_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	_loc12_ = NULL;
	_loc13_ = NAN;
	_loc14_ = NAN;
	_loc15_ = NAN;
	_loc16_ = NAN;
	_loc18_ = NAN;
	_loc19_ = NAN;
	param3 = Math_max(param5, Math_min(param7, param3));
	param4 = Math_max(param6, Math_min(param8, param4));
	_loc9_ = param2->a;
	_loc10_ = param2->c;
	if (((-1e-9) < _loc9_) && (_loc9_ < 1e-9)) {
		_loc9_ = 0;
	}
	if (((-1e-9) < _loc10_) && (_loc10_ < 1e-9)) {
		_loc10_ = 0;
	}
	if (_loc9_ == 0) {
		return (_t1 = param3, Point_alloc(_t1, (_t2 = param1, ((Number)_t2 / (Math_abs(_loc10_))))));
	}
	if (_loc10_ == 0) {
		return (_t4 = (_t3 = param1, ((Number)_t3 / (Math_abs(_loc9_)))), Point_alloc(_t4, param4));
	}
	_loc11_ = (((_loc9_ * _loc10_) >= 0) ? _loc10_ : (-_loc10_));
	if (_loc11_ != 0) {
		_loc18_ = ((Number)1 / _loc11_);
		_loc13_ = param3;
		_loc14_ = (((param1 - (_loc9_ * _loc13_))) * _loc18_);
		if (((param6 <= _loc14_) && (_loc14_ <= param8)) && (((_loc9_ * _loc13_) + (_loc11_ * _loc14_)) >= 0)) {
			_loc12_ = Point_alloc(_loc13_, _loc14_);
		}
		_loc14_ = ((((-param1) - (_loc9_ * _loc13_))) * _loc18_);
		if (((param6 <= _loc14_) && (_loc14_ <= param8)) && (((_loc9_ * _loc13_) + (_loc11_ * _loc14_)) < 0)) {
			if (!(_loc12_ != NULL) || (_t5 = (MatrixUtil_transformSize(_loc12_->x, _loc12_->y, param2))->y, (_t5 > (MatrixUtil_transformSize(_loc13_, _loc14_, param2))->y))) {
				_loc12_ = Point_alloc(_loc13_, _loc14_);
			}
		}
	}
	if (_loc9_ != 0) {
		_loc19_ = ((Number)1 / _loc9_);
		_loc14_ = param4;
		_loc13_ = (((param1 - (_loc11_ * _loc14_))) * _loc19_);
		if (((param5 <= _loc13_) && (_loc13_ <= param7)) && (((_loc9_ * _loc13_) + (_loc11_ * _loc14_)) >= 0)) {
			if (!(_loc12_ != NULL) || (_t6 = (MatrixUtil_transformSize(_loc12_->x, _loc12_->y, param2))->y, (_t6 > (MatrixUtil_transformSize(_loc13_, _loc14_, param2))->y))) {
				_loc12_ = Point_alloc(_loc13_, _loc14_);
			}
		}
		_loc13_ = ((((-param1) - (_loc11_ * _loc14_))) * _loc19_);
		if (((param5 <= _loc13_) && (_loc13_ <= param7)) && (((_loc9_ * _loc13_) + (_loc11_ * _loc14_)) < 0)) {
			if (!(_loc12_ != NULL) || (_t7 = (MatrixUtil_transformSize(_loc12_->x, _loc12_->y, param2))->y, (_t7 > (MatrixUtil_transformSize(_loc13_, _loc14_, param2))->y))) {
				_loc12_ = Point_alloc(_loc13_, _loc14_);
			}
		}
	}
	if (_loc12_ != NULL) {
		return _loc12_;
	}
	_loc15_ = param2->b;
	_loc16_ = param2->d;
	_loc17_ = (((_loc15_ * _loc16_) >= 0) ? _loc16_ : (-_loc16_));
	return MatrixUtil_solveEquation(_loc9_, _loc11_, param1, param5, param6, param7, param8, _loc15_, _loc17_);
	return NULL;
}

Point *MatrixUtil_solveEquation(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7, Number param8, Number param9)
{
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Point *_loc12_ = NULL;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _loc16_ = NAN;
	Number _loc17_ = NAN;
	_loc10_ = NAN;
	_loc11_ = NAN;
	_loc12_ = NULL;
	if ((param1 == 0) || (param2 == 0)) {
		return NULL;
	}
	_loc13_ = ((Number)((param3 - (param4 * param1))) / param2);
	_loc14_ = ((Number)((param3 - (param6 * param1))) / param2);
	_loc15_ = Math_max(param5, Math_min(_loc13_, _loc14_));
	_loc16_ = Math_min(param7, Math_max(_loc13_, _loc14_));
	_loc17_ = ((param8 * param2) - (param1 * param9));
	if (_loc15_ <= _loc16_) {
		if (Math_abs(_loc17_) < 1e-9) {
			_loc11_ = ((Number)param3 / ((param1 + param2)));
		} else {
			_loc11_ = ((Number)(param8 * param3) / _loc17_);
		}
		_loc11_ = Math_max(_loc15_, Math_min(_loc11_, _loc16_));
		_loc10_ = ((Number)((param3 - (param2 * _loc11_))) / param1);
		return Point_alloc(_loc10_, _loc11_);
	}
	_loc13_ = ((Number)(-(((param4 * param1) + param3))) / param2);
	_loc14_ = ((Number)(-(((param6 * param1) + param3))) / param2);
	_loc15_ = Math_max(param5, Math_min(_loc13_, _loc14_));
	_loc16_ = Math_min(param7, Math_max(_loc13_, _loc14_));
	if (_loc15_ <= _loc16_) {
		if (Math_abs(_loc17_) < 1e-9) {
			_loc11_ = ((Number)(-param3) / ((param1 + param2)));
		} else {
			_loc11_ = ((Number)((-param8) * param3) / _loc17_);
		}
		_loc11_ = Math_max(_loc15_, Math_min(_loc11_, _loc16_));
		_loc10_ = ((Number)(((-param3) - (param2 * _loc11_))) / param1);
		return Point_alloc(_loc10_, _loc11_);
	}
	return NULL;
	return NULL;
}

Point *MatrixUtil_calcUBoundsToFitTBounds(Number param1, Number param2, Matrix *param3, Number param4, Number param5, Number param6, Number param7)
{
	Point *_loc16_ = NULL;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	Number _loc13_ = NAN;
	Number _loc14_ = NAN;
	Number _loc15_ = NAN;
	Number _t1;
	Number _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	_loc16_ = NULL;
	_loc8_ = param3->a;
	_loc9_ = param3->b;
	_loc10_ = param3->c;
	_loc11_ = param3->d;
	if (((-1e-9) < _loc8_) && (_loc8_ < 1e-9)) {
		_loc8_ = 0;
	}
	if (((-1e-9) < _loc9_) && (_loc9_ < 1e-9)) {
		_loc9_ = 0;
	}
	if (((-1e-9) < _loc10_) && (_loc10_ < 1e-9)) {
		_loc10_ = 0;
	}
	if (((-1e-9) < _loc11_) && (_loc11_ < 1e-9)) {
		_loc11_ = 0;
	}
	if ((_loc9_ == 0) && (_loc10_ == 0)) {
		if ((_loc8_ == 0) || (_loc11_ == 0)) {
			return NULL;
		}
		return (_t2 = (_t1 = param1, ((Number)_t1 / (Math_abs(_loc8_)))), Point_alloc(_t2, (_t3 = param2, ((Number)_t3 / (Math_abs(_loc11_))))));
	}
	if ((_loc8_ == 0) && (_loc11_ == 0)) {
		if ((_loc9_ == 0) || (_loc10_ == 0)) {
			return NULL;
		}
		return (_t5 = (_t4 = param2, ((Number)_t4 / (Math_abs(_loc9_)))), Point_alloc(_t5, (_t6 = param1, ((Number)_t6 / (Math_abs(_loc10_))))));
	}
	_loc12_ = (((_loc8_ * _loc10_) >= 0) ? _loc10_ : (-_loc10_));
	_loc13_ = (((_loc9_ * _loc11_) >= 0) ? _loc11_ : (-_loc11_));
	_loc14_ = ((_loc8_ * _loc13_) - (_loc9_ * _loc12_));
	if (Math_abs(_loc14_) < 1e-9) {
		if (((_loc12_ == 0) || (_loc8_ == 0)) || (_loc8_ == (-_loc12_))) {
			return NULL;
		}
		if ((_t7 = Math_abs((_loc8_ * param2)), (_t7 - Math_abs((_loc9_ * param1)))) > 1e-9) {
			return NULL;
		}
		return MatrixUtil_solveEquation(_loc8_, _loc12_, param1, param4, param4, param6, param7, _loc9_, _loc13_);
	}
	_loc15_ = ((Number)1 / _loc14_);
	param1 *= _loc15_;
	param2 *= _loc15_;
	_loc16_ = MatrixUtil_solveSystem(_loc8_, _loc12_, _loc9_, _loc13_, param1, param2);
	if ((((((((_loc16_) != NULL) && (param4 <= _loc16_->x)) && (_loc16_->x <= param6)) && (param5 <= _loc16_->y)) && (_loc16_->y <= param7)) && (((_loc8_ * _loc16_->x) + (_loc12_ * _loc16_->x)) >= 0)) && (((_loc9_ * _loc16_->x) + (_loc13_ * _loc16_->y)) >= 0)) {
		return _loc16_;
	}
	_loc16_ = MatrixUtil_solveSystem(_loc8_, _loc12_, _loc9_, _loc13_, param1, (-param2));
	if ((((((((_loc16_) != NULL) && (param4 <= _loc16_->x)) && (_loc16_->x <= param6)) && (param5 <= _loc16_->y)) && (_loc16_->y <= param7)) && (((_loc8_ * _loc16_->x) + (_loc12_ * _loc16_->x)) >= 0)) && (((_loc9_ * _loc16_->x) + (_loc13_ * _loc16_->y)) < 0)) {
		return _loc16_;
	}
	_loc16_ = MatrixUtil_solveSystem(_loc8_, _loc12_, _loc9_, _loc13_, (-param1), param2);
	if ((((((((_loc16_) != NULL) && (param4 <= _loc16_->x)) && (_loc16_->x <= param6)) && (param5 <= _loc16_->y)) && (_loc16_->y <= param7)) && (((_loc8_ * _loc16_->x) + (_loc12_ * _loc16_->x)) < 0)) && (((_loc9_ * _loc16_->x) + (_loc13_ * _loc16_->y)) >= 0)) {
		return _loc16_;
	}
	_loc16_ = MatrixUtil_solveSystem(_loc8_, _loc12_, _loc9_, _loc13_, (-param1), (-param2));
	if ((((((((_loc16_) != NULL) && (param4 <= _loc16_->x)) && (_loc16_->x <= param6)) && (param5 <= _loc16_->y)) && (_loc16_->y <= param7)) && (((_loc8_ * _loc16_->x) + (_loc12_ * _loc16_->x)) < 0)) && (((_loc9_ * _loc16_->x) + (_loc13_ * _loc16_->y)) < 0)) {
		return _loc16_;
	}
	return NULL;
	return NULL;
}

bool MatrixUtil_isEqual(Matrix *param1, Matrix *param2)
{
	Matrix *_t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	return any_to_bool(((_t8 = ((_t7 = ((_t6 = ((_t5 = ((_t4 = ((_t3 = ((_t2 = any_raw(((_t1 = param1), (_t1 != NULL) ? param2 : _t1))), any_to_bool(_t2) ? any_bool((param1->a == param2->a)) : _t2)), any_to_bool(_t3) ? any_bool((param1->b == param2->b)) : _t3)), any_to_bool(_t4) ? any_bool((param1->c == param2->c)) : _t4)), any_to_bool(_t5) ? any_bool((param1->d == param2->d)) : _t5)), any_to_bool(_t6) ? any_bool((param1->tx == param2->tx)) : _t6)), any_to_bool(_t7) ? any_bool((param1->ty == param2->ty)) : _t7)), any_to_bool(_t8) ? _t8 : any_bool((!(param1 != NULL) && !(param2 != NULL)))));
	return false;
}

bool MatrixUtil_isEqual3D(Matrix3D *param1, Matrix3D *param2)
{
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (((param1 != NULL) && (param2 != NULL)) && (AS3_NN(As3List *, Matrix3D_get_rawData(param1))->length == AS3_NN(As3List *, Matrix3D_get_rawData(param2))->length)) {
		_loc3_ = Matrix3D_get_rawData(param1);
		_loc4_ = Matrix3D_get_rawData(param2);
		return ((((((((((((((((any_to_num(List_get(_loc3_, 0)) == any_to_num(List_get(_loc4_, 0))) && (any_to_num(List_get(_loc3_, 1)) == any_to_num(List_get(_loc4_, 1)))) && (any_to_num(List_get(_loc3_, 2)) == any_to_num(List_get(_loc4_, 2)))) && (any_to_num(List_get(_loc3_, 3)) == any_to_num(List_get(_loc4_, 3)))) && (any_to_num(List_get(_loc3_, 4)) == any_to_num(List_get(_loc4_, 4)))) && (any_to_num(List_get(_loc3_, 5)) == any_to_num(List_get(_loc4_, 5)))) && (any_to_num(List_get(_loc3_, 6)) == any_to_num(List_get(_loc4_, 6)))) && (any_to_num(List_get(_loc3_, 7)) == any_to_num(List_get(_loc4_, 7)))) && (any_to_num(List_get(_loc3_, 8)) == any_to_num(List_get(_loc4_, 8)))) && (any_to_num(List_get(_loc3_, 9)) == any_to_num(List_get(_loc4_, 9)))) && (any_to_num(List_get(_loc3_, 10)) == any_to_num(List_get(_loc4_, 10)))) && (any_to_num(List_get(_loc3_, 11)) == any_to_num(List_get(_loc4_, 11)))) && (any_to_num(List_get(_loc3_, 12)) == any_to_num(List_get(_loc4_, 12)))) && (any_to_num(List_get(_loc3_, 13)) == any_to_num(List_get(_loc4_, 13)))) && (any_to_num(List_get(_loc3_, 14)) == any_to_num(List_get(_loc4_, 14)))) && (any_to_num(List_get(_loc3_, 15)) == any_to_num(List_get(_loc4_, 15))));
	}
	return (!(param1 != NULL) && !(param2 != NULL));
	return false;
}

Point *MatrixUtil_solveSystem(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6)
{
	return Point_alloc(((param4 * param5) - (param2 * param6)), ((param1 * param6) - (param3 * param5)));
	return NULL;
}

Matrix *MatrixUtil_getConcatenatedMatrix(DisplayObject *param1)
{
	return MatrixUtil_getConcatenatedMatrixHelper(param1, false);
	return NULL;
}

Matrix *MatrixUtil_getConcatenatedComputedMatrix(DisplayObject *param1)
{
	return MatrixUtil_getConcatenatedMatrixHelper(param1, true);
	return NULL;
}

Matrix *MatrixUtil_getConcatenatedMatrixHelper(DisplayObject *param1, bool param2)
{
	Rectangle *_loc4_ = NULL;
	bool _loc5_ = false;
	Any _loc6_ = ANY_NULL;
	ApplicationDomain *_loc7_ = NULL;
	Matrix *_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = false;
	_loc6_ = any_obj(NULL);
	_loc7_ = NULL;
	_loc3_ = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix));
	if (any_is_null(MatrixUtil_usesMarshalling)) {
		MatrixUtil_usesMarshalling = any_bool(ApplicationDomain_hasDefinition((ApplicationDomain *)(ApplicationDomain_get_currentDomain()), "mx.managers.systemClasses.MarshallingSupport"));
		if (!(any_to_bool(MatrixUtil_usesMarshalling)) && ApplicationDomain_hasDefinition((ApplicationDomain *)(ApplicationDomain_get_currentDomain()), "mx.core.UIComponent")) {
			MatrixUtil_uiComponentClass = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)(ApplicationDomain_get_currentDomain()), "mx.core.UIComponent"));
		}
	}
	if (MatrixUtil_fakeDollarParent == NULL) {
		MatrixUtil_fakeDollarParent = QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("$parent")));
	}
	if (param2 && (MatrixUtil_computedMatrixProperty == NULL)) {
		MatrixUtil_computedMatrixProperty = QName_new(LIST(any_str("http://www.adobe.com/2006/flex/mx/internal"), any_str("computedMatrix")));
	}
	while ((param1 != NULL) && (V_Transform_get_matrix(V_DisplayObject_get_transform(param1)) != NULL)) {
		_loc4_ = AS3_NN(DisplayObject *, param1)->scrollRect;
		if (_loc4_ != NULL) {
			Matrix_translate((Matrix *)_loc3_, (-_loc4_->x), (-_loc4_->y));
		}
		if (any_to_bool(MatrixUtil_usesMarshalling) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(param1), any_str("moduleFactory"))) {
			_loc6_ = dyn_index_in(&MatrixUtil_class, any_obj(param1), any_str("moduleFactory"));
			if (((any_to_bool(_loc6_)) && !any_strict_eq(_loc6_, MatrixUtil_lastModuleFactory)) && dyn_has_in(AS3_SCOPE_PUBLIC, _loc6_, any_str("info"))) {
				_loc7_ = AS3_ANY_TO(ApplicationDomain *, dyn_index_in(&MatrixUtil_class, dyn_call_index_in(&MatrixUtil_class, _loc6_, any_str("info"), 0, NULL), any_str("currentDomain")), &ApplicationDomain_class);
				if (((_loc7_ != NULL)) && ApplicationDomain_hasDefinition((ApplicationDomain *)_loc7_, "mx.core.UIComponent")) {
					MatrixUtil_uiComponentClass = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)_loc7_, "mx.core.UIComponent"));
				}
				MatrixUtil_lastModuleFactory = _loc6_;
			}
		}
		_loc5_ = ((MatrixUtil_uiComponentClass != NULL) && as3_is_value(any_obj(param1), any_classref(MatrixUtil_uiComponentClass)));
		if (param2 && _loc5_) {
			Matrix_concat((Matrix *)_loc3_, ((const Matrix *)any_to_obj(dyn_index_in(&MatrixUtil_class, any_obj(param1), any_obj(MatrixUtil_computedMatrixProperty)))));
		} else {
			Matrix_concat((Matrix *)_loc3_, (const Matrix *)V_Transform_get_matrix(V_DisplayObject_get_transform(param1)));
		}
		if (_loc5_) {
			param1 = AS3_AS(any_to_inst(dyn_index_in(&MatrixUtil_class, any_obj(param1), any_obj(MatrixUtil_fakeDollarParent))), DisplayObject);
		} else {
			param1 = AS3_AS((void *)V_DisplayObject_get_parent(param1), DisplayObject);
		}
	}
	return _loc3_;
	return NULL;
}

bool MatrixUtil_inited;
void MatrixUtil_static_init(void)
{
	if (MatrixUtil_inited)
		return;
	MatrixUtil_inited = true;
	MatrixUtil_RADIANS_PER_DEGREES = ((Number)Math_PI / 180);
	MatrixUtil_staticPoint = Point_alloc(0, 0);
}
