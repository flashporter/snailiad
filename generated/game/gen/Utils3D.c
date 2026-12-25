/* flash/geom/Utils3D.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Utils3D_class = {
	"Utils3D", NULL, (void *(*)(void))Utils3D_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.geom::Utils3D",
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
		p = (_t1 = m, Utils3D_projectVector(_t1, Vector3D_new(List_getNum(verts, i), List_getNum(verts, (int32_t)(uint32_t)(((int64_t)i + 1))), List_getNum(verts, (int32_t)(uint32_t)(((int64_t)i + 2))), 1)));
		List_setNum(projectedVerts, AS3_INT(((((Number)i / 3)) * 2)), AS3_NN(Vector3D *, p)->x);
		List_setNum(projectedVerts, AS3_INT((((((Number)i / 3)) * 2) + 1)), AS3_NN(Vector3D *, p)->y);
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

/* mat turned towards the place pos, so far of the way (0: as it is, 1: it faces it), its place and scale kept. at: which */
/* way of the object's own is its front, up: which is its top (Flash's defaults: the front is -z, the top -y) */
Matrix3D *Utils3D_pointTowards(Number percent, Matrix3D *mat, Vector3D *pos, Vector3D *at, Vector3D *up)
{
	Matrix3D *out = NULL;
	As3List *now = NULL;
	Vector3D *way = NULL;
	Matrix3D *from = NULL;
	Matrix3D *to = NULL;
	As3List *_t1;
	Vector3D *_t2;
	Vector3D *_t3;
	Vector3D *_t4;
	if (at == NULL) {
		at = Vector3D_new(0, 0, (-1), 0);
	}
	if (up == NULL) {
		up = Vector3D_new(0, (-1), 0, 0);
	}
	out = Matrix3D_clone((Matrix3D *)mat);
	now = Matrix3D_decompose((Matrix3D *)mat, Orientation3D_QUATERNION);
	way = Vector3D_subtract((Vector3D *)pos, AS3_ITEM_TO(Vector3D *, List_get(now, 0), List_getObj(now, 0), &Vector3D_class));
	if ((Vector3D_get_length(way) == 0) || (Vector3D_get_length(at) == 0)) {
		return out;
	}
	/* it is there: no direction to turn to */
	from = Utils3D_frame(at, up);
	Matrix3D_transpose((Matrix3D *)from);
	/* (of a turn: the inverse) */
	to = Utils3D_frame(way, up);
	Matrix3D_prepend((Matrix3D *)to, from);
	_t1 = now, _t4 = (_t2 = AS3_ITEM_TO(Vector3D *, List_get(now, 1), List_getObj(now, 1), &Vector3D_class), _t3 = AS3_ITEM_TO(Vector3D *, List_get(Matrix3D_decompose((Matrix3D *)to, Orientation3D_QUATERNION), 1), List_getObj(Matrix3D_decompose((Matrix3D *)to, Orientation3D_QUATERNION), 1), &Vector3D_class), Matrix3D_turn(_t2, _t3, percent)), List_set(_t1, 1, any_obj(_t4));
	Matrix3D_recompose((Matrix3D *)out, now, Orientation3D_QUATERNION);
	return out;
	return NULL;
}

/* the turn that takes the z axis to `front` and the y axis as near to `top` as that allows */
Matrix3D *Utils3D_frame(Vector3D *front, Vector3D *top)
{
	Vector3D *z = NULL;
	Vector3D *x = NULL;
	Vector3D *y = NULL;
	z = Vector3D_clone((Vector3D *)front);
	Vector3D_normalize((Vector3D *)z);
	x = Vector3D_crossProduct((Vector3D *)top, z);
	if (Vector3D_get_length(x) < 1e-6) {
		/* (straight up or down: any side will do) */
		x = ((Math_abs(AS3_NN(Vector3D *, z)->x) < 0.9) ? Vector3D_crossProduct((Vector3D *)(Vector3D_new(1, 0, 0, 0)), z) : Vector3D_crossProduct((Vector3D *)(Vector3D_new(0, 1, 0, 0)), z));
	}
	Vector3D_normalize((Vector3D *)x);
	y = Vector3D_crossProduct((Vector3D *)z, x);
	return Matrix3D_new(Vector_make(LIST(any_num(AS3_NN(Vector3D *, x)->x), any_num(AS3_NN(Vector3D *, x)->y), any_num(AS3_NN(Vector3D *, x)->z), any_num(0), any_num(AS3_NN(Vector3D *, y)->x), any_num(AS3_NN(Vector3D *, y)->y), any_num(AS3_NN(Vector3D *, y)->z), any_num(0), any_num(AS3_NN(Vector3D *, z)->x), any_num(AS3_NN(Vector3D *, z)->y), any_num(AS3_NN(Vector3D *, z)->z), any_num(0), any_num(0), any_num(0), any_num(0), any_num(1)), false));
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void Utils3D_fields(Utils3D *self)
{
}

void Utils3D_static_init(void)
{
}
