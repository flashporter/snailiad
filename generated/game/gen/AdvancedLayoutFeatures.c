/* mx/core/AdvancedLayoutFeatures.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

Vector3D *AdvancedLayoutFeatures_tempLocalPosition;
uint32_t AdvancedLayoutFeatures_COMPUTED_MATRIX_VALID = 1;
uint32_t AdvancedLayoutFeatures_COMPUTED_MATRIX3D_VALID = 2;
Vector3D *AdvancedLayoutFeatures_reVT;
Vector3D *AdvancedLayoutFeatures_reVR;
Vector3D *AdvancedLayoutFeatures_reVS;
As3List *AdvancedLayoutFeatures_reV;
Number AdvancedLayoutFeatures_RADIANS_PER_DEGREES = NAN;
Number AdvancedLayoutFeatures_ZERO_REPLACEMENT_IN_3D = NAN;
Any AdvancedLayoutFeatures_transformVector = {.tag = ANY_T_NULL};
Vector3D *AdvancedLayoutFeatures_staticTranslation;
Vector3D *AdvancedLayoutFeatures_staticOffsetTranslation;

static const GameVT AdvancedLayoutFeatures_gvt = {
	.IAssetLayoutFeatures_set_layoutX = (void *)AdvancedLayoutFeatures_set_layoutX,
	.IAssetLayoutFeatures_get_layoutX = (void *)AdvancedLayoutFeatures_get_layoutX,
	.IAssetLayoutFeatures_set_layoutY = (void *)AdvancedLayoutFeatures_set_layoutY,
	.IAssetLayoutFeatures_get_layoutY = (void *)AdvancedLayoutFeatures_get_layoutY,
	.IAssetLayoutFeatures_set_layoutZ = (void *)AdvancedLayoutFeatures_set_layoutZ,
	.IAssetLayoutFeatures_get_layoutZ = (void *)AdvancedLayoutFeatures_get_layoutZ,
	.IAssetLayoutFeatures_get_layoutWidth = (void *)AdvancedLayoutFeatures_get_layoutWidth,
	.IAssetLayoutFeatures_set_layoutWidth = (void *)AdvancedLayoutFeatures_set_layoutWidth,
	.IAssetLayoutFeatures_set_transformX = (void *)AdvancedLayoutFeatures_set_transformX,
	.IAssetLayoutFeatures_get_transformX = (void *)AdvancedLayoutFeatures_get_transformX,
	.IAssetLayoutFeatures_set_transformY = (void *)AdvancedLayoutFeatures_set_transformY,
	.IAssetLayoutFeatures_get_transformY = (void *)AdvancedLayoutFeatures_get_transformY,
	.IAssetLayoutFeatures_set_transformZ = (void *)AdvancedLayoutFeatures_set_transformZ,
	.IAssetLayoutFeatures_get_transformZ = (void *)AdvancedLayoutFeatures_get_transformZ,
	.IAssetLayoutFeatures_set_layoutRotationX = (void *)AdvancedLayoutFeatures_set_layoutRotationX,
	.IAssetLayoutFeatures_get_layoutRotationX = (void *)AdvancedLayoutFeatures_get_layoutRotationX,
	.IAssetLayoutFeatures_set_layoutRotationY = (void *)AdvancedLayoutFeatures_set_layoutRotationY,
	.IAssetLayoutFeatures_get_layoutRotationY = (void *)AdvancedLayoutFeatures_get_layoutRotationY,
	.IAssetLayoutFeatures_set_layoutRotationZ = (void *)AdvancedLayoutFeatures_set_layoutRotationZ,
	.IAssetLayoutFeatures_get_layoutRotationZ = (void *)AdvancedLayoutFeatures_get_layoutRotationZ,
	.IAssetLayoutFeatures_set_layoutScaleX = (void *)AdvancedLayoutFeatures_set_layoutScaleX,
	.IAssetLayoutFeatures_get_layoutScaleX = (void *)AdvancedLayoutFeatures_get_layoutScaleX,
	.IAssetLayoutFeatures_set_layoutScaleY = (void *)AdvancedLayoutFeatures_set_layoutScaleY,
	.IAssetLayoutFeatures_get_layoutScaleY = (void *)AdvancedLayoutFeatures_get_layoutScaleY,
	.IAssetLayoutFeatures_set_layoutScaleZ = (void *)AdvancedLayoutFeatures_set_layoutScaleZ,
	.IAssetLayoutFeatures_get_layoutScaleZ = (void *)AdvancedLayoutFeatures_get_layoutScaleZ,
	.IAssetLayoutFeatures_set_layoutMatrix = (void *)AdvancedLayoutFeatures_set_layoutMatrix,
	.IAssetLayoutFeatures_get_layoutMatrix = (void *)AdvancedLayoutFeatures_get_layoutMatrix,
	.IAssetLayoutFeatures_set_layoutMatrix3D = (void *)AdvancedLayoutFeatures_set_layoutMatrix3D,
	.IAssetLayoutFeatures_get_layoutMatrix3D = (void *)AdvancedLayoutFeatures_get_layoutMatrix3D,
	.IAssetLayoutFeatures_get_is3D = (void *)AdvancedLayoutFeatures_get_is3D,
	.IAssetLayoutFeatures_get_layoutIs3D = (void *)AdvancedLayoutFeatures_get_layoutIs3D,
	.IAssetLayoutFeatures_get_mirror = (void *)AdvancedLayoutFeatures_get_mirror,
	.IAssetLayoutFeatures_set_mirror = (void *)AdvancedLayoutFeatures_set_mirror,
	.IAssetLayoutFeatures_get_stretchX = (void *)AdvancedLayoutFeatures_get_stretchX,
	.IAssetLayoutFeatures_set_stretchX = (void *)AdvancedLayoutFeatures_set_stretchX,
	.IAssetLayoutFeatures_get_stretchY = (void *)AdvancedLayoutFeatures_get_stretchY,
	.IAssetLayoutFeatures_set_stretchY = (void *)AdvancedLayoutFeatures_set_stretchY,
	.IAssetLayoutFeatures_get_computedMatrix = (void *)AdvancedLayoutFeatures_get_computedMatrix,
	.IAssetLayoutFeatures_get_computedMatrix3D = (void *)AdvancedLayoutFeatures_get_computedMatrix3D,
};
static const As3GcRef AdvancedLayoutFeatures_gcRefs[] = {
	{(uint16_t)offsetof(AdvancedLayoutFeatures, _computedMatrix), 0},
	{(uint16_t)offsetof(AdvancedLayoutFeatures, _computedMatrix3D), 0},
	{(uint16_t)offsetof(AdvancedLayoutFeatures, layout), 0},
	{(uint16_t)offsetof(AdvancedLayoutFeatures, _postLayoutTransformOffsets), 0},
};
const As3Class AdvancedLayoutFeatures_class = {
	"AdvancedLayoutFeatures", NULL, (void *(*)(void))AdvancedLayoutFeatures_new,
	.gvt = &AdvancedLayoutFeatures_gvt,
	.gcRefs = AdvancedLayoutFeatures_gcRefs,
	.gcRefCount = 4,
};

AdvancedLayoutFeatures *AdvancedLayoutFeatures_new(void)
{
	if (!AdvancedLayoutFeatures_inited)
		AdvancedLayoutFeatures_static_init();
	AdvancedLayoutFeatures *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AdvancedLayoutFeatures_class;
	self->updatePending = false;
	self->depth = 0;
	self->_flags = 0;
	self->_layoutWidth = 0;
	self->_mirror = false;
	self->_stretchX = 1;
	self->_stretchY = 1;
	AdvancedLayoutFeatures_ctor(self);
	return self;
}

void AdvancedLayoutFeatures_ctor(AdvancedLayoutFeatures *self)
{
	AdvancedLayoutFeatures *_t1;
	/* super() */ (void)0;
	_t1 = self, AS3_STORE_FIELD(CompoundTransform *, AS3_NN(AdvancedLayoutFeatures *, _t1), AS3_NN(AdvancedLayoutFeatures *, _t1)->layout, CompoundTransform_new());
}

Vector3D *AdvancedLayoutFeatures_pre10_0_22_87_transformVector(Matrix3D *param1, Vector3D *param2)
{
	As3List *_loc3_ = NULL;
	_loc3_ = Matrix3D_get_rawData(param1);
	return Vector3D_new(((((any_to_num(List_get(_loc3_, 0)) * AS3_NN(Vector3D *, param2)->x) + (any_to_num(List_get(_loc3_, 4)) * AS3_NN(Vector3D *, param2)->y)) + (any_to_num(List_get(_loc3_, 8)) * AS3_NN(Vector3D *, param2)->z)) + any_to_num(List_get(_loc3_, 12))), ((((any_to_num(List_get(_loc3_, 1)) * AS3_NN(Vector3D *, param2)->x) + (any_to_num(List_get(_loc3_, 5)) * AS3_NN(Vector3D *, param2)->y)) + (any_to_num(List_get(_loc3_, 9)) * AS3_NN(Vector3D *, param2)->z)) + any_to_num(List_get(_loc3_, 13))), ((((any_to_num(List_get(_loc3_, 2)) * AS3_NN(Vector3D *, param2)->x) + (any_to_num(List_get(_loc3_, 6)) * AS3_NN(Vector3D *, param2)->y)) + (any_to_num(List_get(_loc3_, 10)) * AS3_NN(Vector3D *, param2)->z)) + any_to_num(List_get(_loc3_, 14))), 1);
	return NULL;
}

Vector3D *AdvancedLayoutFeatures_nativeTransformVector(Matrix3D *param1, Vector3D *param2)
{
	return Matrix3D_transformVector((Matrix3D *)param1, param2);
	return NULL;
}

Vector3D *AdvancedLayoutFeatures_initTransformVectorFunction(Matrix3D *param1, Vector3D *param2)
{
	bool _loc3_ = false;
	As3List *_loc4_ = NULL;
	_loc3_ = false;
	_loc4_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx1, &AdvancedLayoutFeatures_class, List_get(as3_str_split(AS3_NN(const char *, Capabilities_version), " ", 0x7fffffff), 1), "split", 1, (Any[]){any_str(",")})));
	if (as3_parseFloat(any_to_str(List_get(_loc4_, 0))) > 10) {
		_loc3_ = true;
	} else if (as3_parseFloat(any_to_str(List_get(_loc4_, 1))) > 0) {
		_loc3_ = true;
	} else if (as3_parseFloat(any_to_str(List_get(_loc4_, 2))) > 22) {
		_loc3_ = true;
	} else if (as3_parseFloat(any_to_str(List_get(_loc4_, 3))) >= 87) {
		_loc3_ = true;
	}
	if (_loc3_) {
		AdvancedLayoutFeatures_transformVector = any_fn(NULL, (void *)AdvancedLayoutFeatures_nativeTransformVector);
	} else {
		AdvancedLayoutFeatures_transformVector = any_fn(NULL, (void *)AdvancedLayoutFeatures_pre10_0_22_87_transformVector);
	}
	return AS3_ANY_TO(Vector3D *, any_callv(AdvancedLayoutFeatures_transformVector, 2, (Any[]){any_obj(param1), any_obj(param2)}), &Vector3D_class);
	return NULL;
}

void AdvancedLayoutFeatures_build2DMatrix(Matrix *param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7, Number param8)
{
	Matrix_translate((Matrix *)param1, (-param2), (-param3));
	Matrix_scale((Matrix *)param1, param4, param5);
	Matrix_rotate((Matrix *)param1, (param6 * AdvancedLayoutFeatures_RADIANS_PER_DEGREES));
	Matrix_translate((Matrix *)param1, (param7 + param2), (param8 + param3));
}

void AdvancedLayoutFeatures_build3DMatrix(Matrix3D *param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7, Number param8, Number param9, Number param10, Number param11, Number param12, Number param13)
{
	AS3_NN(Vector3D *, AdvancedLayoutFeatures_reVR)->x = (param8 * AdvancedLayoutFeatures_RADIANS_PER_DEGREES);
	AS3_NN(Vector3D *, AdvancedLayoutFeatures_reVR)->y = (param9 * AdvancedLayoutFeatures_RADIANS_PER_DEGREES);
	AS3_NN(Vector3D *, AdvancedLayoutFeatures_reVR)->z = (param10 * AdvancedLayoutFeatures_RADIANS_PER_DEGREES);
	dyn_callv_site(&_dx2, &AdvancedLayoutFeatures_class, any_obj(param1), "recompose", 1, (Any[]){any_obj(AdvancedLayoutFeatures_reV)});
	if (param5 == 0) {
		param5 = AdvancedLayoutFeatures_ZERO_REPLACEMENT_IN_3D;
	}
	if (param6 == 0) {
		param6 = AdvancedLayoutFeatures_ZERO_REPLACEMENT_IN_3D;
	}
	if (param7 == 0) {
		param7 = AdvancedLayoutFeatures_ZERO_REPLACEMENT_IN_3D;
	}
	Matrix3D_prependScale((Matrix3D *)param1, param5, param6, param7);
	Matrix3D_prependTranslation((Matrix3D *)param1, (-param2), (-param3), (-param4));
	Matrix3D_appendTranslation((Matrix3D *)param1, (param2 + param11), (param3 + param12), (param4 + param13));
}

void AdvancedLayoutFeatures_set_layoutX(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_x(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_layoutX(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_x(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutY(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_y(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_layoutY(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_y(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutZ(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_z(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_layoutZ(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_z(self->layout);
	return NAN;
}

Number AdvancedLayoutFeatures_get_layoutWidth(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return self->_layoutWidth;
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutWidth(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_layoutWidth) {
		return;
	}
	self->_layoutWidth = param1;
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

void AdvancedLayoutFeatures_set_transformX(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_transformX(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_transformX(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_transformX(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_transformY(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_transformY(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_transformY(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_transformY(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_transformZ(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_transformZ(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_transformZ(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_transformZ(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutRotationX(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_rotationX(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_layoutRotationX(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_rotationX(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutRotationY(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_rotationY(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_layoutRotationY(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_rotationY(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutRotationZ(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_rotationZ(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_layoutRotationZ(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_rotationZ(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutScaleX(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_scaleX(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_layoutScaleX(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_scaleX(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutScaleY(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_scaleY(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_layoutScaleY(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_scaleY(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutScaleZ(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	CompoundTransform_set_scaleZ(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_layoutScaleZ(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_scaleZ(self->layout);
	return NAN;
}

void AdvancedLayoutFeatures_set_layoutMatrix(AdvancedLayoutFeatures *self, Matrix *param1)
{
	AS3_SELF(self);
	CompoundTransform_set_matrix(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Matrix *AdvancedLayoutFeatures_get_layoutMatrix(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_matrix(self->layout);
	return NULL;
}

void AdvancedLayoutFeatures_set_layoutMatrix3D(AdvancedLayoutFeatures *self, Matrix3D *param1)
{
	AS3_SELF(self);
	CompoundTransform_set_matrix3D(self->layout, param1);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Matrix3D *AdvancedLayoutFeatures_get_layoutMatrix3D(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_matrix3D(self->layout);
	return NULL;
}

bool AdvancedLayoutFeatures_get_is3D(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return (CompoundTransform_get_is3D(self->layout) || ((AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self) != NULL) && TransformOffsets_get_is3D(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self))));
	return false;
}

bool AdvancedLayoutFeatures_get_layoutIs3D(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return CompoundTransform_get_is3D(self->layout);
	return false;
}

void AdvancedLayoutFeatures_set_postLayoutTransformOffsets(AdvancedLayoutFeatures *self, TransformOffsets *param1)
{
	AS3_SELF(self);
	if (self->_postLayoutTransformOffsets != NULL) {
		V_EventDispatcher_removeEventListener(self->_postLayoutTransformOffsets, Event_CHANGE, any_fn(self, (void *)AdvancedLayoutFeatures_postLayoutTransformOffsetsChangedHandler), false);
		AS3_STORE_WB(AdvancedLayoutFeatures *, AS3_NN(TransformOffsets *, self->_postLayoutTransformOffsets)->owner, NULL);
	}
	AS3_STORE_FIELD(TransformOffsets *, self, self->_postLayoutTransformOffsets, param1);
	if (self->_postLayoutTransformOffsets != NULL) {
		V_EventDispatcher_addEventListener(self->_postLayoutTransformOffsets, Event_CHANGE, any_fn(self, (void *)AdvancedLayoutFeatures_postLayoutTransformOffsetsChangedHandler), false, 0, false);
		AS3_STORE_WB(AdvancedLayoutFeatures *, AS3_NN(TransformOffsets *, self->_postLayoutTransformOffsets)->owner, self);
	}
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

TransformOffsets *AdvancedLayoutFeatures_get_postLayoutTransformOffsets(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return self->_postLayoutTransformOffsets;
	return NULL;
}

void AdvancedLayoutFeatures_postLayoutTransformOffsetsChangedHandler(AdvancedLayoutFeatures *self, Event *param1)
{
	AS3_SELF(self);
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

bool AdvancedLayoutFeatures_get_mirror(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return self->_mirror;
	return false;
}

void AdvancedLayoutFeatures_set_mirror(AdvancedLayoutFeatures *self, bool param1)
{
	AS3_SELF(self);
	self->_mirror = param1;
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_stretchX(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return self->_stretchX;
	return NAN;
}

void AdvancedLayoutFeatures_set_stretchX(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_stretchX) {
		return;
	}
	self->_stretchX = param1;
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

Number AdvancedLayoutFeatures_get_stretchY(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	return self->_stretchY;
	return NAN;
}

void AdvancedLayoutFeatures_set_stretchY(AdvancedLayoutFeatures *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_stretchY) {
		return;
	}
	self->_stretchY = param1;
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
}

void AdvancedLayoutFeatures_invalidate(AdvancedLayoutFeatures *self)
{
	AS3_SELF(self);
	self->_flags = AS3_UINT(((int32_t)(self->_flags) & (~(int32_t)(AdvancedLayoutFeatures_COMPUTED_MATRIX_VALID))));
	self->_flags = AS3_UINT(((int32_t)(self->_flags) & (~(int32_t)(AdvancedLayoutFeatures_COMPUTED_MATRIX3D_VALID))));
}

Matrix *AdvancedLayoutFeatures_get_computedMatrix(AdvancedLayoutFeatures *self)
{
	Matrix *_loc1_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	AdvancedLayoutFeatures *_t1;
	AS3_SELF(self);
	if (((int32_t)(self->_flags) & (int32_t)(AdvancedLayoutFeatures_COMPUTED_MATRIX_VALID)) != 0) {
		return self->_computedMatrix;
	}
	if (((!(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self) != NULL) && !(AdvancedLayoutFeatures_get_mirror(self))) && (AdvancedLayoutFeatures_get_stretchX(self) == 1)) && (AdvancedLayoutFeatures_get_stretchY(self) == 1)) {
		return CompoundTransform_get_matrix(self->layout);
	}
	_loc1_ = self->_computedMatrix;
	if (_loc1_ == NULL) {
		_loc1_ = ((_t1 = self, AS3_STORE_FIELD(Matrix *, AS3_NN(AdvancedLayoutFeatures *, _t1), AS3_NN(AdvancedLayoutFeatures *, _t1)->_computedMatrix, as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)))));
	} else {
		Matrix_identity((Matrix *)_loc1_);
	}
	_loc2_ = CompoundTransform_get_transformX(self->layout);
	_loc3_ = CompoundTransform_get_transformY(self->layout);
	_loc4_ = CompoundTransform_get_scaleX(self->layout);
	_loc5_ = CompoundTransform_get_scaleY(self->layout);
	_loc6_ = CompoundTransform_get_rotationZ(self->layout);
	_loc7_ = CompoundTransform_get_x(self->layout);
	_loc8_ = CompoundTransform_get_y(self->layout);
	if (AdvancedLayoutFeatures_get_mirror(self)) {
		_loc4_ *= (-1);
		_loc7_ += AdvancedLayoutFeatures_get_layoutWidth(self);
	}
	if (AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self) != NULL) {
		_loc4_ *= TransformOffsets_get_scaleX(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc5_ *= TransformOffsets_get_scaleY(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc6_ += TransformOffsets_get_rotationZ(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc7_ += TransformOffsets_get_x(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc8_ += TransformOffsets_get_y(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
	}
	if ((AdvancedLayoutFeatures_get_stretchX(self) != 1) || (AdvancedLayoutFeatures_get_stretchY(self) != 1)) {
		Matrix_scale((Matrix *)_loc1_, AdvancedLayoutFeatures_get_stretchX(self), AdvancedLayoutFeatures_get_stretchY(self));
	}
	AdvancedLayoutFeatures_build2DMatrix(_loc1_, _loc2_, _loc3_, _loc4_, _loc5_, _loc6_, _loc7_, _loc8_);
	self->_flags = AS3_UINT(((int32_t)(self->_flags) | (int32_t)(AdvancedLayoutFeatures_COMPUTED_MATRIX_VALID)));
	return _loc1_;
	return NULL;
}

Matrix3D *AdvancedLayoutFeatures_get_computedMatrix3D(AdvancedLayoutFeatures *self)
{
	Matrix3D *_loc1_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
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
	AdvancedLayoutFeatures *_t1;
	AS3_SELF(self);
	if (((int32_t)(self->_flags) & (int32_t)(AdvancedLayoutFeatures_COMPUTED_MATRIX3D_VALID)) != 0) {
		return self->_computedMatrix3D;
	}
	if (((!(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self) != NULL) && !(AdvancedLayoutFeatures_get_mirror(self))) && (AdvancedLayoutFeatures_get_stretchX(self) == 1)) && (AdvancedLayoutFeatures_get_stretchY(self) == 1)) {
		return CompoundTransform_get_matrix3D(self->layout);
	}
	_loc1_ = self->_computedMatrix3D;
	if (_loc1_ == NULL) {
		_loc1_ = ((_t1 = self, AS3_STORE_FIELD(Matrix3D *, AS3_NN(AdvancedLayoutFeatures *, _t1), AS3_NN(AdvancedLayoutFeatures *, _t1)->_computedMatrix3D, Matrix3D_new(NULL))));
	} else {
		Matrix3D_identity((Matrix3D *)_loc1_);
	}
	_loc2_ = CompoundTransform_get_transformX(self->layout);
	_loc3_ = CompoundTransform_get_transformY(self->layout);
	_loc4_ = CompoundTransform_get_transformZ(self->layout);
	_loc5_ = CompoundTransform_get_scaleX(self->layout);
	_loc6_ = CompoundTransform_get_scaleY(self->layout);
	_loc7_ = CompoundTransform_get_scaleZ(self->layout);
	_loc8_ = CompoundTransform_get_rotationX(self->layout);
	_loc9_ = CompoundTransform_get_rotationY(self->layout);
	_loc10_ = CompoundTransform_get_rotationZ(self->layout);
	_loc11_ = CompoundTransform_get_x(self->layout);
	_loc12_ = CompoundTransform_get_y(self->layout);
	_loc13_ = CompoundTransform_get_z(self->layout);
	if (AdvancedLayoutFeatures_get_mirror(self)) {
		_loc5_ *= (-1);
		_loc11_ += AdvancedLayoutFeatures_get_layoutWidth(self);
	}
	if (AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self) != NULL) {
		_loc5_ *= TransformOffsets_get_scaleX(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc6_ *= TransformOffsets_get_scaleY(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc7_ *= TransformOffsets_get_scaleZ(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc8_ += TransformOffsets_get_rotationX(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc9_ += TransformOffsets_get_rotationY(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc10_ += TransformOffsets_get_rotationZ(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc11_ += TransformOffsets_get_x(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc12_ += TransformOffsets_get_y(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
		_loc13_ += TransformOffsets_get_z(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self));
	}
	AdvancedLayoutFeatures_build3DMatrix(_loc1_, _loc2_, _loc3_, _loc4_, _loc5_, _loc6_, _loc7_, _loc8_, _loc9_, _loc10_, _loc11_, _loc12_, _loc13_);
	if ((AdvancedLayoutFeatures_get_stretchX(self) != 1) || (AdvancedLayoutFeatures_get_stretchY(self) != 1)) {
		Matrix3D_prependScale((Matrix3D *)_loc1_, AdvancedLayoutFeatures_get_stretchX(self), AdvancedLayoutFeatures_get_stretchY(self), 1);
	}
	self->_flags = AS3_UINT(((int32_t)(self->_flags) | (int32_t)(AdvancedLayoutFeatures_COMPUTED_MATRIX3D_VALID)));
	return _loc1_;
	return NULL;
}

void AdvancedLayoutFeatures_transformPointToParent(AdvancedLayoutFeatures *self, bool param1, Vector3D *param2, Vector3D *param3, Vector3D *param4)
{
	Vector3D *_loc5_ = NULL;
	Point *_loc6_ = NULL;
	Point *_loc7_ = NULL;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NULL;
	AdvancedLayoutFeatures_tempLocalPosition = ((param2 != NULL) ? Vector3D_clone((Vector3D *)param2) : Vector3D_new(0, 0, 0, 0));
	if (AdvancedLayoutFeatures_get_is3D(self) || param1) {
		if (param3 != NULL) {
			_loc5_ = AS3_ANY_TO(Vector3D *, any_callv(AdvancedLayoutFeatures_transformVector, 2, (Any[]){any_obj(AdvancedLayoutFeatures_get_layoutMatrix3D(self)), any_obj(AdvancedLayoutFeatures_tempLocalPosition)}), &Vector3D_class);
			AS3_NN(Vector3D *, param3)->x = AS3_NN(Vector3D *, _loc5_)->x;
			AS3_NN(Vector3D *, param3)->y = AS3_NN(Vector3D *, _loc5_)->y;
			AS3_NN(Vector3D *, param3)->z = AS3_NN(Vector3D *, _loc5_)->z;
		}
		if (param4 != NULL) {
			AS3_NN(Vector3D *, AdvancedLayoutFeatures_tempLocalPosition)->x /= AdvancedLayoutFeatures_get_stretchX(self);
			AS3_NN(Vector3D *, AdvancedLayoutFeatures_tempLocalPosition)->y /= AdvancedLayoutFeatures_get_stretchY(self);
			_loc5_ = AS3_ANY_TO(Vector3D *, any_callv(AdvancedLayoutFeatures_transformVector, 2, (Any[]){any_obj(AdvancedLayoutFeatures_get_computedMatrix3D(self)), any_obj(AdvancedLayoutFeatures_tempLocalPosition)}), &Vector3D_class);
			AS3_NN(Vector3D *, param4)->x = AS3_NN(Vector3D *, _loc5_)->x;
			AS3_NN(Vector3D *, param4)->y = AS3_NN(Vector3D *, _loc5_)->y;
			AS3_NN(Vector3D *, param4)->z = AS3_NN(Vector3D *, _loc5_)->z;
		}
	} else {
		_loc7_ = Point_alloc(AS3_NN(Vector3D *, AdvancedLayoutFeatures_tempLocalPosition)->x, AS3_NN(Vector3D *, AdvancedLayoutFeatures_tempLocalPosition)->y);
		if (param3 != NULL) {
			_loc6_ = Matrix_transformPoint((Matrix *)(AdvancedLayoutFeatures_get_layoutMatrix(self)), (const Point *)_loc7_);
			AS3_NN(Vector3D *, param3)->x = _loc6_->x;
			AS3_NN(Vector3D *, param3)->y = _loc6_->y;
			AS3_NN(Vector3D *, param3)->z = 0;
		}
		if (param4 != NULL) {
			_loc7_->x /= AdvancedLayoutFeatures_get_stretchX(self);
			_loc7_->y /= AdvancedLayoutFeatures_get_stretchY(self);
			_loc6_ = Matrix_transformPoint((Matrix *)(AdvancedLayoutFeatures_get_computedMatrix(self)), (const Point *)_loc7_);
			AS3_NN(Vector3D *, param4)->x = _loc6_->x;
			AS3_NN(Vector3D *, param4)->y = _loc6_->y;
			AS3_NN(Vector3D *, param4)->z = 0;
		}
	}
}

void AdvancedLayoutFeatures_completeTransformCenterAdjustment(AdvancedLayoutFeatures *self, bool param1, Vector3D *param2, Vector3D *param3, Vector3D *param4)
{
	Vector3D *_loc5_ = NULL;
	Vector3D *_loc6_ = NULL;
	Vector3D *_loc7_ = NULL;
	Point *_loc8_ = NULL;
	Point *_loc9_ = NULL;
	Point *_loc10_ = NULL;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = NULL;
	_loc9_ = NULL;
	_loc10_ = NULL;
	if (AdvancedLayoutFeatures_get_is3D(self) || param1) {
		if (param3 != NULL) {
			_loc5_ = AS3_ANY_TO(Vector3D *, any_callv(AdvancedLayoutFeatures_transformVector, 2, (Any[]){any_obj(AdvancedLayoutFeatures_get_layoutMatrix3D(self)), any_obj(param2)}), &Vector3D_class);
			if (Vector3D_equals((Vector3D *)_loc5_, param3, false) == false) {
				CompoundTransform_translateBy((CompoundTransform *)self->layout, (AS3_NN(Vector3D *, param3)->x - AS3_NN(Vector3D *, _loc5_)->x), (AS3_NN(Vector3D *, param3)->y - AS3_NN(Vector3D *, _loc5_)->y), (AS3_NN(Vector3D *, param3)->z - AS3_NN(Vector3D *, _loc5_)->z));
				AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
			}
		}
		if ((param4 != NULL) && (self->_postLayoutTransformOffsets != NULL)) {
			_loc6_ = Vector3D_new(AS3_NN(Vector3D *, param2)->x, AS3_NN(Vector3D *, param2)->y, AS3_NN(Vector3D *, param2)->z, 0);
			AS3_NN(Vector3D *, _loc6_)->x /= AdvancedLayoutFeatures_get_stretchX(self);
			AS3_NN(Vector3D *, _loc6_)->y /= AdvancedLayoutFeatures_get_stretchY(self);
			_loc7_ = AS3_ANY_TO(Vector3D *, any_callv(AdvancedLayoutFeatures_transformVector, 2, (Any[]){any_obj(AdvancedLayoutFeatures_get_computedMatrix3D(self)), any_obj(_loc6_)}), &Vector3D_class);
			if (Vector3D_equals((Vector3D *)_loc7_, param4, false) == false) {
				TransformOffsets_set_x(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self), (TransformOffsets_get_x(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self)) + (AS3_NN(Vector3D *, param4)->x - AS3_NN(Vector3D *, _loc7_)->x)));
				TransformOffsets_set_y(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self), (TransformOffsets_get_y(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self)) + (AS3_NN(Vector3D *, param4)->y - AS3_NN(Vector3D *, _loc7_)->y)));
				TransformOffsets_set_z(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self), (TransformOffsets_get_z(AdvancedLayoutFeatures_get_postLayoutTransformOffsets(self)) + (AS3_NN(Vector3D *, param4)->z - AS3_NN(Vector3D *, _loc7_)->z)));
				AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
			}
		}
	} else {
		_loc8_ = Point_alloc(AS3_NN(Vector3D *, param2)->x, AS3_NN(Vector3D *, param2)->y);
		if (param3 != NULL) {
			_loc9_ = Matrix_transformPoint((Matrix *)(AdvancedLayoutFeatures_get_layoutMatrix(self)), (const Point *)_loc8_);
			if ((_loc9_->x != AS3_NN(Vector3D *, param3)->x) || (_loc9_->y != AS3_NN(Vector3D *, param3)->y)) {
				CompoundTransform_translateBy((CompoundTransform *)self->layout, (AS3_NN(Vector3D *, param3)->x - _loc9_->x), (AS3_NN(Vector3D *, param3)->y - _loc9_->y), 0);
				AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
			}
		}
		if ((param4 != NULL) && (self->_postLayoutTransformOffsets != NULL)) {
			_loc8_->x /= AdvancedLayoutFeatures_get_stretchX(self);
			_loc8_->y /= AdvancedLayoutFeatures_get_stretchY(self);
			_loc10_ = Matrix_transformPoint((Matrix *)(AdvancedLayoutFeatures_get_computedMatrix(self)), (const Point *)_loc8_);
			if ((_loc10_->x != AS3_NN(Vector3D *, param4)->x) || (_loc10_->y != AS3_NN(Vector3D *, param4)->y)) {
				TransformOffsets_set_x(self->_postLayoutTransformOffsets, (TransformOffsets_get_x(self->_postLayoutTransformOffsets) + (AS3_NN(Vector3D *, param4)->x - _loc10_->x)));
				TransformOffsets_set_y(self->_postLayoutTransformOffsets, (TransformOffsets_get_y(self->_postLayoutTransformOffsets) + (AS3_NN(Vector3D *, param4)->y - _loc10_->y)));
				AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
			}
		}
	}
}

void AdvancedLayoutFeatures_transformAround(AdvancedLayoutFeatures *self, Vector3D *param1, Vector3D *param2, Vector3D *param3, Vector3D *param4, Vector3D *param5, Vector3D *param6, Vector3D *param7)
{
	bool _loc8_ = false;
	bool _loc9_ = false;
	Vector3D *_loc10_ = NULL;
	Vector3D *_loc11_ = NULL;
	AdvancedLayoutFeatures *_t1;
	AS3_SELF(self);
	_loc8_ = (((((((param2 != NULL) && (AS3_NN(Vector3D *, param2)->z != 1)) || ((param3 != NULL) && (((AS3_NN(Vector3D *, param3)->x != 0) || (AS3_NN(Vector3D *, param3)->y != 0))))) || ((param4 != NULL) && (AS3_NN(Vector3D *, param4)->z != 0))) || ((param5 != NULL) && (AS3_NN(Vector3D *, param5)->z != 1))) || ((param6 != NULL) && (((AS3_NN(Vector3D *, param6)->x != 0) || (AS3_NN(Vector3D *, param6)->y != 0))))) || ((param7 != NULL) && (AS3_NN(Vector3D *, param7)->z != 0)));
	_loc9_ = ((self->_postLayoutTransformOffsets == NULL) && ((((param5 != NULL) || (param6 != NULL)) || (param7 != NULL))));
	if (_loc9_) {
		_t1 = self, AS3_STORE_FIELD(TransformOffsets *, AS3_NN(AdvancedLayoutFeatures *, _t1), AS3_NN(AdvancedLayoutFeatures *, _t1)->_postLayoutTransformOffsets, TransformOffsets_new());
	}
	if ((param1 != NULL) && (((param4 == NULL) || (param7 == NULL)))) {
		AdvancedLayoutFeatures_transformPointToParent((AdvancedLayoutFeatures *)self, _loc8_, param1, AdvancedLayoutFeatures_staticTranslation, AdvancedLayoutFeatures_staticOffsetTranslation);
		if ((param7 == NULL) && (param4 != NULL)) {
			AS3_NN(Vector3D *, AdvancedLayoutFeatures_staticOffsetTranslation)->x = ((AS3_NN(Vector3D *, param4)->x + AS3_NN(Vector3D *, AdvancedLayoutFeatures_staticOffsetTranslation)->x) - AS3_NN(Vector3D *, AdvancedLayoutFeatures_staticTranslation)->x);
			AS3_NN(Vector3D *, AdvancedLayoutFeatures_staticOffsetTranslation)->y = ((AS3_NN(Vector3D *, param4)->y + AS3_NN(Vector3D *, AdvancedLayoutFeatures_staticOffsetTranslation)->y) - AS3_NN(Vector3D *, AdvancedLayoutFeatures_staticTranslation)->y);
			AS3_NN(Vector3D *, AdvancedLayoutFeatures_staticOffsetTranslation)->z = ((AS3_NN(Vector3D *, param4)->z + AS3_NN(Vector3D *, AdvancedLayoutFeatures_staticOffsetTranslation)->z) - AS3_NN(Vector3D *, AdvancedLayoutFeatures_staticTranslation)->z);
		}
	}
	_loc10_ = ((param4 == NULL) ? AdvancedLayoutFeatures_staticTranslation : param4);
	_loc11_ = ((param7 == NULL) ? AdvancedLayoutFeatures_staticOffsetTranslation : param7);
	if (param3 != NULL) {
		if (!(isnan((Number)(AS3_NN(Vector3D *, param3)->x)))) {
			CompoundTransform_set_rotationX(self->layout, AS3_NN(Vector3D *, param3)->x);
		}
		if (!(isnan((Number)(AS3_NN(Vector3D *, param3)->y)))) {
			CompoundTransform_set_rotationY(self->layout, AS3_NN(Vector3D *, param3)->y);
		}
		if (!(isnan((Number)(AS3_NN(Vector3D *, param3)->z)))) {
			CompoundTransform_set_rotationZ(self->layout, AS3_NN(Vector3D *, param3)->z);
		}
	}
	if (param2 != NULL) {
		if (!(isnan((Number)(AS3_NN(Vector3D *, param2)->x)))) {
			CompoundTransform_set_scaleX(self->layout, AS3_NN(Vector3D *, param2)->x);
		}
		if (!(isnan((Number)(AS3_NN(Vector3D *, param2)->y)))) {
			CompoundTransform_set_scaleY(self->layout, AS3_NN(Vector3D *, param2)->y);
		}
		if (!(isnan((Number)(AS3_NN(Vector3D *, param2)->z)))) {
			CompoundTransform_set_scaleZ(self->layout, AS3_NN(Vector3D *, param2)->z);
		}
	}
	if (param6 != NULL) {
		TransformOffsets_set_rotationX(self->_postLayoutTransformOffsets, AS3_NN(Vector3D *, param6)->x);
		TransformOffsets_set_rotationY(self->_postLayoutTransformOffsets, AS3_NN(Vector3D *, param6)->y);
		TransformOffsets_set_rotationZ(self->_postLayoutTransformOffsets, AS3_NN(Vector3D *, param6)->z);
	}
	if (param5 != NULL) {
		TransformOffsets_set_scaleX(self->_postLayoutTransformOffsets, AS3_NN(Vector3D *, param5)->x);
		TransformOffsets_set_scaleY(self->_postLayoutTransformOffsets, AS3_NN(Vector3D *, param5)->y);
		TransformOffsets_set_scaleZ(self->_postLayoutTransformOffsets, AS3_NN(Vector3D *, param5)->z);
	}
	if (param1 == NULL) {
		if (param4 != NULL) {
			CompoundTransform_set_x(self->layout, AS3_NN(Vector3D *, param4)->x);
			CompoundTransform_set_y(self->layout, AS3_NN(Vector3D *, param4)->y);
			CompoundTransform_set_z(self->layout, AS3_NN(Vector3D *, param4)->z);
		}
		if (param7 != NULL) {
			TransformOffsets_set_x(self->_postLayoutTransformOffsets, (AS3_NN(Vector3D *, param7)->x - CompoundTransform_get_x(self->layout)));
			TransformOffsets_set_y(self->_postLayoutTransformOffsets, (AS3_NN(Vector3D *, param7)->y - CompoundTransform_get_y(self->layout)));
			TransformOffsets_set_z(self->_postLayoutTransformOffsets, (AS3_NN(Vector3D *, param7)->z - CompoundTransform_get_z(self->layout)));
		}
	}
	AdvancedLayoutFeatures_invalidate((AdvancedLayoutFeatures *)self);
	if (param1 != NULL) {
		AdvancedLayoutFeatures_completeTransformCenterAdjustment((AdvancedLayoutFeatures *)self, _loc8_, param1, _loc10_, _loc11_);
	}
}

bool AdvancedLayoutFeatures_inited;
/* the statements written in the class body (outside any function) */
static void AdvancedLayoutFeatures_static_block(void)
{
	List_push(AS3_NN(As3List *, AdvancedLayoutFeatures_reV), any_obj(AdvancedLayoutFeatures_reVT));
	List_push(AS3_NN(As3List *, AdvancedLayoutFeatures_reV), any_obj(AdvancedLayoutFeatures_reVR));
	List_push(AS3_NN(As3List *, AdvancedLayoutFeatures_reV), any_obj(AdvancedLayoutFeatures_reVS));
}

void AdvancedLayoutFeatures_static_init(void)
{
	if (AdvancedLayoutFeatures_inited)
		return;
	AdvancedLayoutFeatures_inited = true;
	AdvancedLayoutFeatures_reVT = Vector3D_new(0, 0, 0, 0);
	AdvancedLayoutFeatures_reVR = Vector3D_new(0, 0, 0, 0);
	AdvancedLayoutFeatures_reVS = Vector3D_new(1, 1, 1, 0);
	AdvancedLayoutFeatures_reV = Vector_make(List_new(), false);
	AdvancedLayoutFeatures_RADIANS_PER_DEGREES = ((Number)Math_PI / 180);
	AdvancedLayoutFeatures_ZERO_REPLACEMENT_IN_3D = 1e-14;
	AdvancedLayoutFeatures_transformVector = any_fn(NULL, (void *)AdvancedLayoutFeatures_initTransformVectorFunction);
	AdvancedLayoutFeatures_staticTranslation = Vector3D_new(0, 0, 0, 0);
	AdvancedLayoutFeatures_staticOffsetTranslation = Vector3D_new(0, 0, 0, 0);
	AdvancedLayoutFeatures_static_block();
}
