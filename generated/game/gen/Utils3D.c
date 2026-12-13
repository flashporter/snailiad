/* flash/geom/Utils3D.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Utils3D_class = {
	"Utils3D", NULL, (void *(*)(void))Utils3D_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Utils3D *Utils3D_new(void)
{
	Utils3D *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Utils3D_class;
	Utils3D_fields((Utils3D *)self);
	Utils3D_ctor(self);
	return self;
}

void Utils3D_ctor(Utils3D *self)
{
}

Vector3D *Utils3D_projectVector(Matrix3D *m, Vector3D *v)
{
	Vector3D *p = NULL;
	p = Matrix3D_transformVector((Matrix3D *)m, v);
	if (AS3_NN(Vector3D *, p)->w != 0) {
		AS3_NN(Vector3D *, p)->x /= AS3_NN(Vector3D *, p)->w;
		AS3_NN(Vector3D *, p)->y /= AS3_NN(Vector3D *, p)->w;
		AS3_NN(Vector3D *, p)->z /= AS3_NN(Vector3D *, p)->w;
	}
	return p;
	return NULL;
}

void Utils3D_projectVectors(Matrix3D *m, As3List *verts, As3List *projectedVerts, As3List *uvts)
{
	int32_t i = 0;
	Vector3D *p = NULL;
	Matrix3D *_t1;
	for (i = 0; (int64_t)((int64_t)i + 2) < (int64_t)(AS3_NN(As3List *, verts)->length); i += 3) {
		p = (_t1 = m, Utils3D_projectVector(_t1, Vector3D_new(any_to_num(List_get(verts, i)), any_to_num(List_get(verts, (int32_t)(uint32_t)(((int64_t)i + 1)))), any_to_num(List_get(verts, (int32_t)(uint32_t)(((int64_t)i + 2)))), 1)));
		List_set(projectedVerts, AS3_INT(((((Number)i / 3)) * 2)), any_num(AS3_NN(Vector3D *, p)->x));
		List_set(projectedVerts, AS3_INT((((((Number)i / 3)) * 2) + 1)), any_num(AS3_NN(Vector3D *, p)->y));
		if (uvts != NULL) {
			/* the t value of the vertex: a Vector grows only at its end, and a 3D engine */
			/* passes an empty one (Away3D's screen uvt store) - Flash fills it too */
			while ((int64_t)(AS3_NN(As3List *, uvts)->length) < (int64_t)((int64_t)i + 3)) {
				List_push(AS3_NN(As3List *, uvts), any_num(0));
			}
			List_set(uvts, (int32_t)(uint32_t)(((int64_t)i + 2)), any_num(((Number)1 / (AS3_NN(Vector3D *, p)->w))));
		}
	}
}

Matrix3D *Utils3D_pointTowards(Number percent, Matrix3D *mat, Vector3D *pos, Vector3D *at, Vector3D *up)
{
	return Matrix3D_clone((Matrix3D *)mat);
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Utils3D_fields(Utils3D *self)
{
}

void Utils3D_static_init(void)
{
}
