/* mx/geom/Transform.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT mx_geom_Transform_gvt = {
	.Transform_get_matrix3D = (void *)mx_geom_Transform_get_matrix3D,
	.Transform_set_matrix3D = (void *)mx_geom_Transform_set_matrix3D,
	.Transform_get_perspectiveProjection = (void *)mx_geom_Transform_get_perspectiveProjection,
	.Transform_set_perspectiveProjection = (void *)mx_geom_Transform_set_perspectiveProjection,
	.Transform_getRelativeMatrix3D = (void *)mx_geom_Transform_getRelativeMatrix3D,
	.Transform_get_matrix = (void *)mx_geom_Transform_get_matrix,
	.Transform_set_matrix = (void *)mx_geom_Transform_set_matrix,
	.Transform_get_colorTransform = (void *)mx_geom_Transform_get_colorTransform,
	.Transform_set_colorTransform = (void *)mx_geom_Transform_set_colorTransform,
	.Transform_get_concatenatedMatrix = (void *)mx_geom_Transform_get_concatenatedMatrix,
	.Transform_get_concatenatedColorTransform = (void *)mx_geom_Transform_get_concatenatedColorTransform,
	.Transform_get_pixelBounds = (void *)mx_geom_Transform_get_pixelBounds,
};
static const As3GcRef mx_geom_Transform_gcRefs[] = {
	{(uint16_t)offsetof(mx_geom_Transform, _o), 0},
	{(uint16_t)offsetof(mx_geom_Transform, _m3), 0},
	{(uint16_t)offsetof(mx_geom_Transform, _pp), 0},
	{(uint16_t)offsetof(mx_geom_Transform, _target), 0},
};
const As3Class mx_geom_Transform_class = {
	"Transform", &Transform_class, NULL,
	.gvt = &mx_geom_Transform_gvt,
	.gcRefs = mx_geom_Transform_gcRefs,
	.gcRefCount = 4,
	.qualified = "mx.geom::Transform",
};

mx_geom_Transform *mx_geom_Transform_new(DisplayObject *param1)
{
	mx_geom_Transform *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &mx_geom_Transform_class;
	Transform_fields((Transform *)self);
	self->applyColorTransformAlpha = false;
	self->applyMatrix = false;
	self->applyMatrix3D = false;
	mx_geom_Transform_ctor(self, param1);
	return self;
}

void mx_geom_Transform_ctor(mx_geom_Transform *self, DisplayObject *param1)
{
	if (param1 == NULL) {
		param1 = (DisplayObject *)Shape_new();
	}
	SUPER(Transform_ctor((Transform *)self, param1));
}

void mx_geom_Transform_set_colorTransform(mx_geom_Transform *self, ColorTransform *param1)
{
	AS3_SELF(self);
	if ((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform"))) {
		dyn_index_set_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform")), any_str("colorTransform"), any_colorTransform(param1));
	} else if ((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("setColorTransform"))) {
		dyn_call_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("setColorTransform"), 1, (Any[]){any_colorTransform(param1)});
	} else {
		Transform_set_colorTransform((Transform *)self, param1);
	}
	self->applyColorTransformAlpha = true;
}

ColorTransform *mx_geom_Transform_get_colorTransform(mx_geom_Transform *self)
{
	AS3_SELF(self);
	if ((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform"))) {
		return ((ColorTransform *)any_to_obj(dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform")), any_str("colorTransform"))));
	}
	if (((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject"))) && !any_is_null(dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")))) {
		return ((ColorTransform *)any_to_obj(dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")), any_str("transform")), any_str("colorTransform"))));
	}
	return Transform_get_colorTransform((Transform *)self);
	return NULL;
}

ColorTransform *mx_geom_Transform_get_concatenatedColorTransform(mx_geom_Transform *self)
{
	AS3_SELF(self);
	if ((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform"))) {
		return ((ColorTransform *)any_to_obj(dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform")), any_str("concatenatedColorTransform"))));
	}
	if (((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject"))) && !any_is_null(dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")))) {
		return ((ColorTransform *)any_to_obj(dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")), any_str("transform")), any_str("concatenatedColorTransform"))));
	}
	return Transform_get_concatenatedColorTransform((Transform *)self);
	return NULL;
}

Matrix *mx_geom_Transform_get_concatenatedMatrix(mx_geom_Transform *self)
{
	AS3_SELF(self);
	if ((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform"))) {
		return ((Matrix *)any_to_obj(dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform")), any_str("concatenatedMatrix"))));
	}
	if (((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject"))) && !any_is_null(dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")))) {
		return ((Matrix *)any_to_obj(dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")), any_str("transform")), any_str("concatenatedMatrix"))));
	}
	return Transform_get_concatenatedMatrix((Transform *)self);
	return NULL;
}

void mx_geom_Transform_set_matrix(mx_geom_Transform *self, Matrix *param1)
{
	AS3_SELF(self);
	if (as3_is_ILayoutElement(mx_geom_Transform_get_target(self)) && (param1 != NULL)) {
		V_ILayoutElement_setLayoutMatrix(((ILayoutElement *)mx_geom_Transform_get_target(self)), param1, true);
	} else {
		Transform_set_matrix((Transform *)self, param1);
	}
	self->applyMatrix = (param1 != NULL);
	self->applyMatrix3D = false;
}

Matrix *mx_geom_Transform_get_matrix(mx_geom_Transform *self)
{
	AS3_SELF(self);
	if (as3_is_ILayoutElement(mx_geom_Transform_get_target(self))) {
		return V_ILayoutElement_getLayoutMatrix(((ILayoutElement *)mx_geom_Transform_get_target(self)));
	}
	return Transform_get_matrix((Transform *)self);
	return NULL;
}

void mx_geom_Transform_set_matrix3D(mx_geom_Transform *self, Matrix3D *param1)
{
	AS3_SELF(self);
	if (as3_is_ILayoutElement(mx_geom_Transform_get_target(self)) && (param1 != NULL)) {
		V_ILayoutElement_setLayoutMatrix3D(((ILayoutElement *)mx_geom_Transform_get_target(self)), param1, true);
	} else {
		Transform_set_matrix3D((Transform *)self, param1);
	}
	self->applyMatrix3D = (param1 != NULL);
	self->applyMatrix = false;
}

Matrix3D *mx_geom_Transform_get_matrix3D(mx_geom_Transform *self)
{
	AS3_SELF(self);
	if (as3_is_ILayoutElement(mx_geom_Transform_get_target(self))) {
		return V_ILayoutElement_getLayoutMatrix3D(((ILayoutElement *)mx_geom_Transform_get_target(self)));
	}
	return Transform_get_matrix3D((Transform *)self);
	return NULL;
}

void mx_geom_Transform_set_perspectiveProjection(mx_geom_Transform *self, PerspectiveProjection *param1)
{
	PerspectiveProjection *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = Transform_get_perspectiveProjection((Transform *)self);
	Transform_set_perspectiveProjection((Transform *)self, param1);
}

PerspectiveProjection *mx_geom_Transform_get_perspectiveProjection(mx_geom_Transform *self)
{
	AS3_SELF(self);
	if ((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform"))) {
		return AS3_ANY_TO(PerspectiveProjection *, dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform")), any_str("perspectiveProjection")), &PerspectiveProjection_class);
	}
	if (((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject"))) && !any_is_null(dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")))) {
		return AS3_ANY_TO(PerspectiveProjection *, dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")), any_str("transform")), any_str("perspectiveProjection")), &PerspectiveProjection_class);
	}
	return Transform_get_perspectiveProjection((Transform *)self);
	return NULL;
}

Rectangle *mx_geom_Transform_get_pixelBounds(mx_geom_Transform *self)
{
	AS3_SELF(self);
	if ((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform"))) {
		return ((Rectangle *)any_to_Rectangle(dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform")), any_str("pixelBounds"))));
	}
	if (((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject"))) && !any_is_null(dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")))) {
		return ((Rectangle *)any_to_Rectangle(dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")), any_str("transform")), any_str("pixelBounds"))));
	}
	return Transform_get_pixelBounds((Transform *)self);
	return NULL;
}

void mx_geom_Transform_set_target(mx_geom_Transform *self, void *param1)
{
	AS3_SELF(self);
	if (param1 != self->_target) {
		AS3_STORE_FIELD(void *, self, self->_target, param1);
	}
}

void *mx_geom_Transform_get_target(mx_geom_Transform *self)
{
	AS3_SELF(self);
	return self->_target;
	return NULL;
}

Matrix3D *mx_geom_Transform_getRelativeMatrix3D(mx_geom_Transform *self, DisplayObject *param1)
{
	AS3_SELF(self);
	if ((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform"))) {
		return AS3_ANY_TO(Matrix3D *, dyn_call_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("$transform")), any_str("getRelativeMatrix3D"), 1, (Any[]){any_obj(param1)}), &Matrix3D_class);
	}
	if (((mx_geom_Transform_get_target(self) != NULL) && dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject"))) && !any_is_null(dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")))) {
		return AS3_ANY_TO(Matrix3D *, dyn_call_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, dyn_index_in(&mx_geom_Transform_class, any_obj(mx_geom_Transform_get_target(self)), any_str("displayObject")), any_str("transform")), any_str("getRelativeMatrix3D"), 1, (Any[]){any_obj(param1)}), &Matrix3D_class);
	}
	return SUPER(Transform_getRelativeMatrix3D((Transform *)self, param1));
	return NULL;
}

void mx_geom_Transform_static_init(void)
{
}
