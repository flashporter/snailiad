/* spark/components/supportClasses/DisplayLayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT DisplayLayer_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef DisplayLayer_gcRefs[] = {
	{(uint16_t)offsetof(DisplayLayer, _listeners), 1},
	{(uint16_t)offsetof(DisplayLayer, _dispatchTarget), 1},
	{(uint16_t)offsetof(DisplayLayer, _depth), 0},
	{(uint16_t)offsetof(DisplayLayer, _objects), 0},
};
const As3Class DisplayLayer_class = {
	"DisplayLayer", &EventDispatcher_class, (void *(*)(void))DisplayLayer_new,
	.gvt = &DisplayLayer_gvt,
	.gcRefs = DisplayLayer_gcRefs,
	.gcRefCount = 4,
	.qualified = "spark.components.supportClasses::DisplayLayer",
};

DisplayLayer *DisplayLayer_new(void)
{
	if (!DisplayLayer_inited)
		DisplayLayer_static_init();
	DisplayLayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DisplayLayer_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayLayer_ctor(self);
	return self;
}

void DisplayLayer_ctor(DisplayLayer *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

int32_t DisplayLayer_get_numDisplayObjects(DisplayLayer *self)
{
	AS3_SELF(self);
	return ((self->_objects != NULL) ? (int32_t)(AS3_NN(As3List *, self->_objects)->length) : 0);
	return 0;
}

DisplayObject *DisplayLayer_getDisplayObjectAt(DisplayLayer *self, int32_t param1)
{
	AS3_SELF(self);
	if ((!(self->_objects != NULL) || (param1 < 0)) || ((int64_t)param1 >= (int64_t)(AS3_NN(As3List *, self->_objects)->length))) {
		as3_throw(any_obj(RangeError_new(V_IResourceManager_getString(ResourceManager_getInstance(), "components", "indexOutOfRange", LIST_NUMS(param1), NULL), 0)));
	}
	return AS3_ITEM_TO(DisplayObject *, List_get(self->_objects, param1), List_getObj(self->_objects, param1), &DisplayObject_class);
	return NULL;
}

Number DisplayLayer_getDisplayObjectDepth(DisplayLayer *self, DisplayObject *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = List_indexOf(AS3_NN(As3List *, self->_objects), any_obj(param1));
	if (_loc2_ == (-1)) {
		as3_throw(any_obj(RangeError_new(V_IResourceManager_getString(ResourceManager_getInstance(), "components", "objectNotFoundInDisplayLayer", LIST(any_obj(param1)), NULL), 0)));
	}
	return List_getNum(self->_depth, _loc2_);
	return NAN;
}

DisplayObject *DisplayLayer_addDisplayObject(DisplayLayer *self, DisplayObject *param1, Number param2)
{
	int32_t _loc4_ = 0;
	int32_t _loc3_ = 0;
	DisplayLayer *_t1;
	DisplayLayer *_t2;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc3_ = 0;
	if (!(self->_depth != NULL)) {
		_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(DisplayLayer *, _t1), AS3_NN(DisplayLayer *, _t1)->_depth, Vector_make(List_newNums(), false));
		_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(DisplayLayer *, _t2), AS3_NN(DisplayLayer *, _t2)->_objects, Vector_make(List_new(), false));
	} else {
		_loc4_ = (int32_t)(AS3_NN(As3List *, self->_depth)->length);
		{
			const As3NumRo _nr0 = List_numRo(self->_depth);
			if (_nr0.compact == 5) {
				const float *_nf0 = (const float *)_nr0.items;
				const uint32_t _nl0 = _nr0.length;
				while (_loc3_ < _loc4_) {
					if (param2 < List_f32Get(_nf0, _nl0, self->_depth, _loc3_)) {
						break;
					}
					_loc3_++;
				}
			} else if (_nr0.compact == 2) {
				const double *_nd0 = (const double *)_nr0.items;
				const uint32_t _nl0 = _nr0.length;
				while (_loc3_ < _loc4_) {
					if (param2 < List_f64Get(_nd0, _nl0, self->_depth, _loc3_)) {
						break;
					}
					_loc3_++;
				}
			} else {
				while (_loc3_ < _loc4_) {
					if (param2 < List_getNum(self->_depth, _loc3_)) {
						break;
					}
					_loc3_++;
				}
			}
		}
	}
	List_spliceDrop(AS3_NN(As3List *, self->_depth), _loc3_, 0, LIST(any_num(param2)));
	List_spliceDrop(AS3_NN(As3List *, self->_objects), _loc3_, 0, LIST(any_obj(param1)));
	V_EventDispatcher_dispatchEvent(self, (Event *)DisplayLayerObjectExistenceEvent_new(DisplayLayerObjectExistenceEvent_OBJECT_ADD, false, false, param1, _loc3_));
	return param1;
	return NULL;
}

DisplayObject *DisplayLayer_removeDisplayObject(DisplayLayer *self, DisplayObject *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = List_indexOf(AS3_NN(As3List *, self->_objects), any_obj(param1));
	if (_loc2_ == (-1)) {
		as3_throw(any_obj(RangeError_new(V_IResourceManager_getString(ResourceManager_getInstance(), "components", "objectNotFoundInDisplayLayer", LIST(any_obj(param1)), NULL), 0)));
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)DisplayLayerObjectExistenceEvent_new(DisplayLayerObjectExistenceEvent_OBJECT_REMOVE, false, false, param1, _loc2_));
	List_spliceDrop(AS3_NN(As3List *, self->_depth), _loc2_, 1, NULL);
	List_spliceDrop(AS3_NN(As3List *, self->_objects), _loc2_, 1, NULL);
	return param1;
	return NULL;
}

bool DisplayLayer_inited;
void DisplayLayer_static_init(void)
{
	if (DisplayLayer_inited)
		return;
	DisplayLayer_inited = true;
	EventDispatcher_static_init();
}
