/* mx/geom/CompoundTransform.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

uint32_t CompoundTransform_MATRIX_VALID = 32;
uint32_t CompoundTransform_MATRIX3D_VALID = 64;
uint32_t CompoundTransform_PROPERTIES_VALID = 128;
uint32_t CompoundTransform_IS_3D = 512;
uint32_t CompoundTransform_M3D_FLAGS_VALID = 1024;
uint32_t CompoundTransform_SOURCE_PROPERTIES = 1;
uint32_t CompoundTransform_SOURCE_MATRIX = 2;
uint32_t CompoundTransform_SOURCE_MATRIX3D = 3;
uint32_t CompoundTransform_INVALIDATE_FROM_NONE = 0;
uint32_t CompoundTransform_INVALIDATE_FROM_PROPERTY = 4;
uint32_t CompoundTransform_INVALIDATE_FROM_MATRIX = 5;
uint32_t CompoundTransform_INVALIDATE_FROM_MATRIX3D = 6;
As3List *CompoundTransform_decomposition;
Number CompoundTransform_RADIANS_PER_DEGREES = NAN;
Number CompoundTransform_EPSILON = 0.001;

static const As3GcRef CompoundTransform_gcRefs[] = {
	{(uint16_t)offsetof(CompoundTransform, _matrix), 0},
	{(uint16_t)offsetof(CompoundTransform, _matrix3D), 0},
};
const As3Class CompoundTransform_class = {
	"CompoundTransform", NULL, (void *(*)(void))CompoundTransform_new,
	.gcRefs = CompoundTransform_gcRefs,
	.gcRefCount = 2,
};

CompoundTransform *CompoundTransform_new(void)
{
	if (!CompoundTransform_inited)
		CompoundTransform_static_init();
	CompoundTransform *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CompoundTransform_class;
	self->_rotationX = 0;
	self->_rotationY = 0;
	self->_rotationZ = 0;
	self->_scaleX = 1;
	self->_scaleY = 1;
	self->_scaleZ = 1;
	self->_x = 0;
	self->_y = 0;
	self->_z = 0;
	self->_transformX = 0;
	self->_transformY = 0;
	self->_transformZ = 0;
	self->sourceOfTruth = 1;
	self->_flags = 128;
	CompoundTransform_ctor(self);
	return self;
}

void CompoundTransform_ctor(CompoundTransform *self)
{
	/* super() */ (void)0;
}

void CompoundTransform_set_x(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_x) {
		return;
	}
	CompoundTransform_translateBy((CompoundTransform *)self, (param1 - self->_x), 0, 0);
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_NONE, false);
}

Number CompoundTransform_get_x(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	return self->_x;
	return NAN;
}

void CompoundTransform_set_y(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_y) {
		return;
	}
	CompoundTransform_translateBy((CompoundTransform *)self, 0, (param1 - self->_y), 0);
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_NONE, false);
}

Number CompoundTransform_get_y(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	return self->_y;
	return NAN;
}

void CompoundTransform_set_z(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_z) {
		return;
	}
	CompoundTransform_translateBy((CompoundTransform *)self, 0, 0, (param1 - self->_z));
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_NONE, true);
}

Number CompoundTransform_get_z(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	return self->_z;
	return NAN;
}

void CompoundTransform_set_rotationX(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	param1 = ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_clampRotation(param1));
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_rotationX) {
		return;
	}
	self->_rotationX = param1;
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_PROPERTY, true);
}

Number CompoundTransform_get_rotationX(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	return self->_rotationX;
	return NAN;
}

void CompoundTransform_set_rotationY(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	param1 = ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_clampRotation(param1));
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_rotationY) {
		return;
	}
	self->_rotationY = param1;
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_PROPERTY, true);
}

Number CompoundTransform_get_rotationY(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	return self->_rotationY;
	return NAN;
}

void CompoundTransform_set_rotationZ(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	param1 = ((MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_clampRotation(param1));
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_rotationZ) {
		return;
	}
	self->_rotationZ = param1;
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_PROPERTY, false);
}

Number CompoundTransform_get_rotationZ(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	return self->_rotationZ;
	return NAN;
}

void CompoundTransform_set_scaleX(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_scaleX) {
		return;
	}
	self->_scaleX = param1;
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_PROPERTY, false);
}

Number CompoundTransform_get_scaleX(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	return self->_scaleX;
	return NAN;
}

void CompoundTransform_set_scaleY(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_scaleY) {
		return;
	}
	self->_scaleY = param1;
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_PROPERTY, false);
}

Number CompoundTransform_get_scaleY(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	return self->_scaleY;
	return NAN;
}

void CompoundTransform_set_scaleZ(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_scaleZ) {
		return;
	}
	self->_scaleZ = param1;
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_PROPERTY, true);
}

Number CompoundTransform_get_scaleZ(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	return self->_scaleZ;
	return NAN;
}

bool CompoundTransform_get_is3D(CompoundTransform *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_M3D_FLAGS_VALID))) == 0) {
		CompoundTransform_update3DFlags((CompoundTransform *)self);
	}
	return ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_IS_3D))) != 0);
	return false;
}

void CompoundTransform_set_transformX(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_transformX) {
		return;
	}
	self->_transformX = param1;
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_PROPERTY, true);
}

Number CompoundTransform_get_transformX(CompoundTransform *self)
{
	AS3_SELF(self);
	return self->_transformX;
	return NAN;
}

void CompoundTransform_set_transformY(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_transformY) {
		return;
	}
	self->_transformY = param1;
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_PROPERTY, true);
}

Number CompoundTransform_get_transformY(CompoundTransform *self)
{
	AS3_SELF(self);
	return self->_transformY;
	return NAN;
}

void CompoundTransform_set_transformZ(CompoundTransform *self, Number param1)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	if (param1 == self->_transformZ) {
		return;
	}
	self->_transformZ = param1;
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_PROPERTY, true);
}

Number CompoundTransform_get_transformZ(CompoundTransform *self)
{
	AS3_SELF(self);
	return self->_transformZ;
	return NAN;
}

void CompoundTransform_invalidate(CompoundTransform *self, uint32_t param1, bool param2)
{
	int _s1;
	uint32_t _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	Number _t10;
	Number _t11;
	Number _t12;
	AS3_SELF(self);
	_t2 = param1;
	_s1 = (_t2 == CompoundTransform_INVALIDATE_FROM_PROPERTY) ? 0 : (_t2 == CompoundTransform_INVALIDATE_FROM_MATRIX) ? 1 : (_t2 == CompoundTransform_INVALIDATE_FROM_MATRIX3D) ? 2 : -1;
	switch (_s1) {
	case 0:
		self->sourceOfTruth = CompoundTransform_SOURCE_PROPERTIES;
		_t3 = ((int32_t)(self->_flags) | (int32_t)(CompoundTransform_PROPERTIES_VALID)), self->_flags = AS3_UINT(_t3), _t3;
		_t4 = ((int32_t)(self->_flags) & (~(int32_t)(CompoundTransform_MATRIX_VALID))), self->_flags = AS3_UINT(_t4), _t4;
		_t5 = ((int32_t)(self->_flags) & (~(int32_t)(CompoundTransform_MATRIX3D_VALID))), self->_flags = AS3_UINT(_t5), _t5;
		break;
	case 1:
		self->sourceOfTruth = CompoundTransform_SOURCE_MATRIX;
		_t6 = ((int32_t)(self->_flags) | (int32_t)(CompoundTransform_MATRIX_VALID)), self->_flags = AS3_UINT(_t6), _t6;
		_t7 = ((int32_t)(self->_flags) & (~(int32_t)(CompoundTransform_PROPERTIES_VALID))), self->_flags = AS3_UINT(_t7), _t7;
		_t8 = ((int32_t)(self->_flags) & (~(int32_t)(CompoundTransform_MATRIX3D_VALID))), self->_flags = AS3_UINT(_t8), _t8;
		break;
	case 2:
		self->sourceOfTruth = CompoundTransform_SOURCE_MATRIX3D;
		_t9 = ((int32_t)(self->_flags) | (int32_t)(CompoundTransform_MATRIX3D_VALID)), self->_flags = AS3_UINT(_t9), _t9;
		_t10 = ((int32_t)(self->_flags) & (~(int32_t)(CompoundTransform_PROPERTIES_VALID))), self->_flags = AS3_UINT(_t10), _t10;
		_t11 = ((int32_t)(self->_flags) & (~(int32_t)(CompoundTransform_MATRIX_VALID))), self->_flags = AS3_UINT(_t11), _t11;
		;
	}
	if (param2) {
		_t12 = ((int32_t)(self->_flags) & (~(int32_t)(CompoundTransform_M3D_FLAGS_VALID))), self->_flags = AS3_UINT(_t12), _t12;
	}
}

void CompoundTransform_update3DFlags(CompoundTransform *self)
{
	bool _loc1_ = false;
	As3List *_loc2_ = NULL;
	int _s1;
	uint32_t _t2;
	Number _t3;
	Number _t4;
	Number _t5;
	AS3_SELF(self);
	_loc1_ = false;
	_loc2_ = NULL;
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_M3D_FLAGS_VALID))) == 0) {
		_loc1_ = false;
		_t2 = self->sourceOfTruth;
		_s1 = (_t2 == CompoundTransform_SOURCE_PROPERTIES) ? 0 : (_t2 == CompoundTransform_SOURCE_MATRIX) ? 1 : (_t2 == CompoundTransform_SOURCE_MATRIX3D) ? 2 : -1;
		switch (_s1) {
		case 0:
			_loc1_ = ((((Math_abs((self->_scaleZ - 1)) > CompoundTransform_EPSILON) || (as3_mod(((Math_abs(self->_rotationX) + CompoundTransform_EPSILON)), 360) > (2 * CompoundTransform_EPSILON))) || (as3_mod(((Math_abs(self->_rotationY) + CompoundTransform_EPSILON)), 360) > (2 * CompoundTransform_EPSILON))) || (Math_abs(self->_z) > CompoundTransform_EPSILON));
			break;
		case 1:
			_loc1_ = false;
			break;
		case 2:
			_loc2_ = Matrix3D_get_rawData(self->_matrix3D);
			_loc1_ = (((((any_to_num(List_get(_loc2_, 2)) != 0) || (any_to_num(List_get(_loc2_, 6)) != 0)) || (any_to_num(List_get(_loc2_, 8)) != 0)) || (any_to_num(List_get(_loc2_, 10)) != 1)) || (any_to_num(List_get(_loc2_, 14)) != 0));
			;
		}
		if (_loc1_) {
			_t3 = ((int32_t)(self->_flags) | (int32_t)(CompoundTransform_IS_3D)), self->_flags = AS3_UINT(_t3), _t3;
		} else {
			_t4 = ((int32_t)(self->_flags) & (~(int32_t)(CompoundTransform_IS_3D))), self->_flags = AS3_UINT(_t4), _t4;
		}
		_t5 = ((int32_t)(self->_flags) | (int32_t)(CompoundTransform_M3D_FLAGS_VALID)), self->_flags = AS3_UINT(_t5), _t5;
	}
}

void CompoundTransform_translateBy(CompoundTransform *self, Number param1, Number param2, Number param3)
{
	As3List *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	if (((int32_t)(self->_flags) & (int32_t)(CompoundTransform_MATRIX_VALID)) != 0) {
		self->_matrix->tx += param1;
		self->_matrix->ty += param2;
	}
	if (((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID)) != 0) {
		self->_x += param1;
		self->_y += param2;
		self->_z += param3;
	}
	if (((int32_t)(self->_flags) & (int32_t)(CompoundTransform_MATRIX3D_VALID)) != 0) {
		_loc4_ = Matrix3D_get_rawData(self->_matrix3D);
		List_set(_loc4_, 12, any_num((any_to_num(List_get(_loc4_, 12)) + param1)));
		List_set(_loc4_, 13, any_num((any_to_num(List_get(_loc4_, 13)) + param2)));
		List_set(_loc4_, 14, any_num((any_to_num(List_get(_loc4_, 14)) + param3)));
		Matrix3D_set_rawData(self->_matrix3D, _loc4_);
	}
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_NONE, (param3 != 0));
}

Matrix *CompoundTransform_get_matrix(CompoundTransform *self)
{
	Matrix *_loc1_ = NULL;
	Number _t1;
	AS3_SELF(self);
	if (((int32_t)(self->_flags) & (int32_t)(CompoundTransform_MATRIX_VALID)) != 0) {
		return self->_matrix;
	}
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	_loc1_ = self->_matrix;
	if (_loc1_ == NULL) {
		_loc1_ = (AS3_STORE_FIELD(Matrix *, self, self->_matrix, as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix))));
	} else {
		Matrix_identity((Matrix *)_loc1_);
	}
	(AdvancedLayoutFeatures_inited ? (void)0 : AdvancedLayoutFeatures_static_init()), AdvancedLayoutFeatures_build2DMatrix(_loc1_, self->_transformX, self->_transformY, self->_scaleX, self->_scaleY, self->_rotationZ, self->_x, self->_y);
	_t1 = ((int32_t)(self->_flags) | (int32_t)(CompoundTransform_MATRIX_VALID)), self->_flags = AS3_UINT(_t1), _t1;
	return _loc1_;
	return NULL;
}

void CompoundTransform_set_matrix(CompoundTransform *self, Matrix *param1)
{
	AS3_SELF(self);
	if (self->_matrix == NULL) {
		AS3_STORE_FIELD(Matrix *, self, self->_matrix, Matrix_clone((Matrix *)param1));
	} else {
		Matrix_identity((Matrix *)self->_matrix);
		Matrix_concat((Matrix *)self->_matrix, (const Matrix *)param1);
	}
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_MATRIX, false);
}

void CompoundTransform_validatePropertiesFromMatrix(CompoundTransform *self)
{
	As3List *_loc1_ = NULL;
	Vector3D *_loc2_ = NULL;
	Number _t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	if (self->sourceOfTruth == CompoundTransform_SOURCE_MATRIX3D) {
		_loc1_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx1, &CompoundTransform_class, any_obj(self->_matrix3D), "decompose", 0, NULL)));
		self->_rotationX = ((Number)(AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(_loc1_, 1), List_getObj(_loc1_, 1), &Vector3D_class))->x) / CompoundTransform_RADIANS_PER_DEGREES);
		self->_rotationY = ((Number)(AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(_loc1_, 1), List_getObj(_loc1_, 1), &Vector3D_class))->y) / CompoundTransform_RADIANS_PER_DEGREES);
		self->_rotationZ = ((Number)(AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(_loc1_, 1), List_getObj(_loc1_, 1), &Vector3D_class))->z) / CompoundTransform_RADIANS_PER_DEGREES);
		self->_scaleX = AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(_loc1_, 2), List_getObj(_loc1_, 2), &Vector3D_class))->x;
		self->_scaleY = AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(_loc1_, 2), List_getObj(_loc1_, 2), &Vector3D_class))->y;
		self->_scaleZ = AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(_loc1_, 2), List_getObj(_loc1_, 2), &Vector3D_class))->z;
		if (((self->_transformX != 0) || (self->_transformY != 0)) || (self->_transformZ != 0)) {
			_loc2_ = Matrix3D_transformVector((Matrix3D *)self->_matrix3D, Vector3D_new(self->_transformX, self->_transformY, self->_transformZ, 0));
			self->_x = (AS3_NN(Vector3D *, _loc2_)->x - self->_transformX);
			self->_y = (AS3_NN(Vector3D *, _loc2_)->y - self->_transformY);
			self->_z = (AS3_NN(Vector3D *, _loc2_)->z - self->_transformZ);
		} else {
			self->_x = AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(_loc1_, 0), List_getObj(_loc1_, 0), &Vector3D_class))->x;
			self->_y = AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(_loc1_, 0), List_getObj(_loc1_, 0), &Vector3D_class))->y;
			self->_z = AS3_NN(Vector3D *, AS3_ITEM_TO(Vector3D *, List_get(_loc1_, 0), List_getObj(_loc1_, 0), &Vector3D_class))->z;
		}
	} else if (self->sourceOfTruth == CompoundTransform_SOURCE_MATRIX) {
		(MatrixUtil_inited ? (void)0 : MatrixUtil_static_init()), MatrixUtil_decomposeMatrix(CompoundTransform_decomposition, self->_matrix, self->_transformX, self->_transformY);
		self->_x = any_to_num(List_get(CompoundTransform_decomposition, 0));
		self->_y = any_to_num(List_get(CompoundTransform_decomposition, 1));
		self->_z = 0;
		self->_rotationX = 0;
		self->_rotationY = 0;
		self->_rotationZ = any_to_num(List_get(CompoundTransform_decomposition, 2));
		self->_scaleX = any_to_num(List_get(CompoundTransform_decomposition, 3));
		self->_scaleY = any_to_num(List_get(CompoundTransform_decomposition, 4));
		self->_scaleZ = 1;
	}
	_t1 = ((int32_t)(self->_flags) | (int32_t)(CompoundTransform_PROPERTIES_VALID)), self->_flags = AS3_UINT(_t1), _t1;
}

Matrix3D *CompoundTransform_get_matrix3D(CompoundTransform *self)
{
	Matrix3D *_loc1_ = NULL;
	Number _t1;
	AS3_SELF(self);
	if (((int32_t)(self->_flags) & (int32_t)(CompoundTransform_MATRIX3D_VALID)) != 0) {
		return self->_matrix3D;
	}
	if ((((int32_t)(self->_flags) & (int32_t)(CompoundTransform_PROPERTIES_VALID))) == (Number)(false)) {
		CompoundTransform_validatePropertiesFromMatrix((CompoundTransform *)self);
	}
	_loc1_ = self->_matrix3D;
	if (_loc1_ == NULL) {
		_loc1_ = (AS3_STORE_FIELD(Matrix3D *, self, self->_matrix3D, Matrix3D_new(NULL)));
	} else {
		Matrix3D_identity((Matrix3D *)_loc1_);
	}
	(AdvancedLayoutFeatures_inited ? (void)0 : AdvancedLayoutFeatures_static_init()), AdvancedLayoutFeatures_build3DMatrix(_loc1_, CompoundTransform_get_transformX(self), CompoundTransform_get_transformY(self), CompoundTransform_get_transformZ(self), self->_scaleX, self->_scaleY, self->_scaleZ, self->_rotationX, self->_rotationY, self->_rotationZ, self->_x, self->_y, self->_z);
	_t1 = ((int32_t)(self->_flags) | (int32_t)(CompoundTransform_MATRIX3D_VALID)), self->_flags = AS3_UINT(_t1), _t1;
	return _loc1_;
	return NULL;
}

void CompoundTransform_set_matrix3D(CompoundTransform *self, Matrix3D *param1)
{
	AS3_SELF(self);
	if (self->_matrix3D == NULL) {
		AS3_STORE_FIELD(Matrix3D *, self, self->_matrix3D, Matrix3D_clone((Matrix3D *)param1));
	} else {
		Matrix3D_identity((Matrix3D *)self->_matrix3D);
		Matrix3D_append((Matrix3D *)self->_matrix3D, param1);
	}
	CompoundTransform_invalidate((CompoundTransform *)self, CompoundTransform_INVALIDATE_FROM_MATRIX3D, true);
}

bool CompoundTransform_inited;
/* the statements written in the class body (outside any function) */
static void CompoundTransform_static_block(void)
{
	List_push(AS3_NN(As3List *, CompoundTransform_decomposition), any_num(0));
	List_push(AS3_NN(As3List *, CompoundTransform_decomposition), any_num(0));
	List_push(AS3_NN(As3List *, CompoundTransform_decomposition), any_num(0));
	List_push(AS3_NN(As3List *, CompoundTransform_decomposition), any_num(0));
	List_push(AS3_NN(As3List *, CompoundTransform_decomposition), any_num(0));
}

void CompoundTransform_static_init(void)
{
	if (CompoundTransform_inited)
		return;
	CompoundTransform_inited = true;
	CompoundTransform_decomposition = Vector_make(List_new(), false);
	CompoundTransform_RADIANS_PER_DEGREES = ((Number)Math_PI / 180);
	CompoundTransform_static_block();
}
