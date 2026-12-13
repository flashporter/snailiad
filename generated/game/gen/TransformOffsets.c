/* mx/geom/TransformOffsets.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t TransformOffsets_IS_3D = 512;
uint32_t TransformOffsets_M3D_FLAGS_VALID = 1024;
Number TransformOffsets_EPSILON = 0.001;

static const GameVT TransformOffsets_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef TransformOffsets_gcRefs[] = {
	{(uint16_t)offsetof(TransformOffsets, _listeners), 1},
	{(uint16_t)offsetof(TransformOffsets, _dispatchTarget), 1},
	{(uint16_t)offsetof(TransformOffsets, owner), 0},
};
const As3Class TransformOffsets_class = {
	"TransformOffsets", &EventDispatcher_class, (void *(*)(void))TransformOffsets_new,
	.gvt = &TransformOffsets_gvt,
	.gcRefs = TransformOffsets_gcRefs,
	.gcRefCount = 3,
};

TransformOffsets *TransformOffsets_new(void)
{
	if (!TransformOffsets_inited)
		TransformOffsets_static_init();
	TransformOffsets *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TransformOffsets_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->_rotationX = 0;
	self->_rotationY = 0;
	self->_rotationZ = 0;
	self->_scaleX = 1;
	self->_scaleY = 1;
	self->_scaleZ = 1;
	self->_x = 0;
	self->_y = 0;
	self->_z = 0;
	self->_flags = 0;
	TransformOffsets_ctor(self);
	return self;
}

void TransformOffsets_ctor(TransformOffsets *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

void TransformOffsets_set_x(TransformOffsets *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_x) {
		return;
	}
	self->_x = param1;
	TransformOffsets_invalidate((TransformOffsets *)self, false, true);
}

Number TransformOffsets_get_x(TransformOffsets *self)
{
	AS3_SELF(self);
	return self->_x;
	return NAN;
}

void TransformOffsets_set_y(TransformOffsets *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_y) {
		return;
	}
	self->_y = param1;
	TransformOffsets_invalidate((TransformOffsets *)self, false, true);
}

Number TransformOffsets_get_y(TransformOffsets *self)
{
	AS3_SELF(self);
	return self->_y;
	return NAN;
}

void TransformOffsets_set_z(TransformOffsets *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_z) {
		return;
	}
	self->_z = param1;
	TransformOffsets_invalidate((TransformOffsets *)self, true, true);
}

Number TransformOffsets_get_z(TransformOffsets *self)
{
	AS3_SELF(self);
	return self->_z;
	return NAN;
}

void TransformOffsets_set_rotationX(TransformOffsets *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_rotationX) {
		return;
	}
	self->_rotationX = param1;
	TransformOffsets_invalidate((TransformOffsets *)self, true, true);
}

Number TransformOffsets_get_rotationX(TransformOffsets *self)
{
	AS3_SELF(self);
	return self->_rotationX;
	return NAN;
}

void TransformOffsets_set_rotationY(TransformOffsets *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_rotationY) {
		return;
	}
	self->_rotationY = param1;
	TransformOffsets_invalidate((TransformOffsets *)self, true, true);
}

Number TransformOffsets_get_rotationY(TransformOffsets *self)
{
	AS3_SELF(self);
	return self->_rotationY;
	return NAN;
}

void TransformOffsets_set_rotationZ(TransformOffsets *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_rotationZ) {
		return;
	}
	self->_rotationZ = param1;
	TransformOffsets_invalidate((TransformOffsets *)self, false, true);
}

Number TransformOffsets_get_rotationZ(TransformOffsets *self)
{
	AS3_SELF(self);
	return self->_rotationZ;
	return NAN;
}

void TransformOffsets_set_scaleX(TransformOffsets *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_scaleX) {
		return;
	}
	self->_scaleX = param1;
	TransformOffsets_invalidate((TransformOffsets *)self, false, true);
}

Number TransformOffsets_get_scaleX(TransformOffsets *self)
{
	AS3_SELF(self);
	return self->_scaleX;
	return NAN;
}

void TransformOffsets_set_scaleY(TransformOffsets *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_scaleY) {
		return;
	}
	self->_scaleY = param1;
	TransformOffsets_invalidate((TransformOffsets *)self, false, true);
}

Number TransformOffsets_get_scaleY(TransformOffsets *self)
{
	AS3_SELF(self);
	return self->_scaleY;
	return NAN;
}

void TransformOffsets_set_scaleZ(TransformOffsets *self, Number param1)
{
	AS3_SELF(self);
	if (param1 == self->_scaleZ) {
		return;
	}
	self->_scaleZ = param1;
	TransformOffsets_invalidate((TransformOffsets *)self, true, true);
}

Number TransformOffsets_get_scaleZ(TransformOffsets *self)
{
	AS3_SELF(self);
	return self->_scaleZ;
	return NAN;
}

bool TransformOffsets_get_is3D(TransformOffsets *self)
{
	AS3_SELF(self);
	if ((((int32_t)(self->_flags) & (int32_t)(TransformOffsets_M3D_FLAGS_VALID))) == 0) {
		TransformOffsets_update3DFlags((TransformOffsets *)self);
	}
	return ((((int32_t)(self->_flags) & (int32_t)(TransformOffsets_IS_3D))) != 0);
	return false;
}

void TransformOffsets_invalidate(TransformOffsets *self, bool param1, bool param2)
{
	Number _t1;
	AS3_SELF(self);
	if (param1) {
		_t1 = ((int32_t)(self->_flags) & (~(int32_t)(TransformOffsets_M3D_FLAGS_VALID))), self->_flags = AS3_UINT(_t1), _t1;
	}
	if (param2) {
		V_EventDispatcher_dispatchEvent(self, Event_new(Event_CHANGE, false, false));
	}
}

void TransformOffsets_update3DFlags(TransformOffsets *self)
{
	bool _loc1_ = false;
	Number _t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	_loc1_ = false;
	if ((((int32_t)(self->_flags) & (int32_t)(TransformOffsets_M3D_FLAGS_VALID))) == 0) {
		_loc1_ = ((((Math_abs((self->_scaleZ - 1)) > TransformOffsets_EPSILON) || (as3_mod(((Math_abs(self->_rotationX) + TransformOffsets_EPSILON)), 360) > (2 * TransformOffsets_EPSILON))) || (as3_mod(((Math_abs(self->_rotationY) + TransformOffsets_EPSILON)), 360) > (2 * TransformOffsets_EPSILON))) || (Math_abs(self->_z) > TransformOffsets_EPSILON));
		if (_loc1_) {
			_t1 = ((int32_t)(self->_flags) | (int32_t)(TransformOffsets_IS_3D)), self->_flags = AS3_UINT(_t1), _t1;
		} else {
			_t2 = ((int32_t)(self->_flags) & (~(int32_t)(TransformOffsets_IS_3D))), self->_flags = AS3_UINT(_t2), _t2;
		}
		_t3 = ((int32_t)(self->_flags) | (int32_t)(TransformOffsets_M3D_FLAGS_VALID)), self->_flags = AS3_UINT(_t3), _t3;
	}
}

bool TransformOffsets_inited;
void TransformOffsets_static_init(void)
{
	if (TransformOffsets_inited)
		return;
	TransformOffsets_inited = true;
	EventDispatcher_static_init();
}
