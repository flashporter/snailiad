/* mx/utils/ObjectProxy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT ObjectProxy_gvt = {
	.IEventDispatcher_addEventListener = (void *)ObjectProxy_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)ObjectProxy_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)ObjectProxy_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)ObjectProxy_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)ObjectProxy_willTrigger,
	.Proxy_getProperty = (void *)ObjectProxy_getProperty,
	.Proxy_setProperty = (void *)ObjectProxy_setProperty,
	.Proxy_callProperty = (void *)ObjectProxy_callProperty,
	.Proxy_hasProperty = (void *)ObjectProxy_hasProperty,
	.Proxy_deleteProperty = (void *)ObjectProxy_deleteProperty,
	.Proxy_nextNameIndex = (void *)ObjectProxy_nextNameIndex,
	.Proxy_nextName = (void *)ObjectProxy_nextName,
	.Proxy_nextValue = (void *)ObjectProxy_nextValue,
	.IUID_get_uid = (void *)ObjectProxy_get_uid,
	.IUID_set_uid = (void *)ObjectProxy_set_uid,
};
static const As3GcRef ObjectProxy_gcRefs[] = {
	{(uint16_t)offsetof(ObjectProxy, _dyn), 0},
	{(uint16_t)offsetof(ObjectProxy, dispatcher), 0},
	{(uint16_t)offsetof(ObjectProxy, notifiers), 1},
	{(uint16_t)offsetof(ObjectProxy, proxyClass), 0},
	{(uint16_t)offsetof(ObjectProxy, propertyList), 0},
	{(uint16_t)offsetof(ObjectProxy, _item), 1},
	{(uint16_t)offsetof(ObjectProxy, _type), 0},
	{(uint16_t)offsetof(ObjectProxy, _id), 0},
};
const As3Class ObjectProxy_class = {
	"ObjectProxy", &Proxy_class, NULL,
	.gvt = &ObjectProxy_gvt,
	.gcRefs = ObjectProxy_gcRefs,
	.gcRefCount = 8,
	.qualified = "mx.utils::ObjectProxy",
};

ObjectProxy *ObjectProxy_new(Any param1, const char *param2, int32_t param3)
{
	ObjectProxy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ObjectProxy_class;
	Proxy_fields((Proxy *)self);
	AS3_STORE_WB_ANY(self->notifiers, ANY_NULL);
	AS3_STORE_WB_ANY(self->_item, ANY_NULL);
	ObjectProxy_ctor(self, param1, param2, param3);
	return self;
}

void ObjectProxy_ctor(ObjectProxy *self, Any param1, const char *param2, int32_t param3)
{
	ObjectProxy *_t1;
	AS3_STORE_FIELD(const void *, self, self->proxyClass, &ObjectProxy_class);
	SUPER(Proxy_ctor((Proxy *)self));
	if (!(any_to_bool(param1))) {
		param1 = any_obj(Dict_new());
	}
	AS3_STORE_WB_ANY(self->_item, param1);
	self->_proxyLevel = param3;
	AS3_STORE_WB_ANY(self->notifiers, any_obj(Dict_new()));
	_t1 = self, AS3_STORE_FIELD(EventDispatcher *, AS3_NN(ObjectProxy *, _t1), AS3_NN(ObjectProxy *, _t1)->dispatcher, EventDispatcher_new((void *)self));
	if (as3_str_truthy(param2)) {
		AS3_STORE_FIELD(const char *, self, self->_id, param2);
	}
}

Any ObjectProxy_get_object(ObjectProxy *self)
{
	AS3_SELF(self);
	return self->_item;
	return ANY_NULL;
}

QName *ObjectProxy_get_type(ObjectProxy *self)
{
	AS3_SELF(self);
	return self->_type;
	return NULL;
}

void ObjectProxy_set_type(ObjectProxy *self, QName *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(QName *, self, self->_type, param1);
}

const char *ObjectProxy_get_uid(ObjectProxy *self)
{
	ObjectProxy *_t1;
	AS3_SELF(self);
	if (self->_id == NULL) {
		_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(ObjectProxy *, _t1), AS3_NN(ObjectProxy *, _t1)->_id, ((UIDUtil_inited ? (void)0 : UIDUtil_static_init()), UIDUtil_createUID()));
	}
	return self->_id;
	return NULL;
}

void ObjectProxy_set_uid(ObjectProxy *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_id, param1);
}

Any ObjectProxy_getProperty(ObjectProxy *self, Any param1)
{
	Any _loc2_ = ANY_UNDEF;
	Any _t1;
	const char *_t2;
	AS3_SELF(self);
	_loc2_ = ANY_UNDEF;
	if (any_to_bool((_t1 = self->notifiers, _t2 = any_to_str(param1), dyn_index_in(&ObjectProxy_class, _t1, any_str(_t2))))) {
		return dyn_index_in(&ObjectProxy_class, self->notifiers, param1);
	}
	_loc2_ = dyn_index_in(&ObjectProxy_class, self->_item, param1);
	if (any_to_bool(_loc2_)) {
		if ((self->_proxyLevel == 0) || ((ObjectUtil_inited ? (void)0 : ObjectUtil_static_init()), ObjectUtil_isSimple(_loc2_))) {
			return _loc2_;
		}
		_loc2_ = ObjectProxy_getComplexProperty((ObjectProxy *)self, param1, _loc2_);
	}
	return _loc2_;
	return ANY_UNDEF;
}

Any ObjectProxy_callProperty(ObjectProxy *self, Any param1, As3List *rest)
{
	AS3_SELF(self);
	return dyn_callv_site(&_dx1, &ObjectProxy_class, dyn_index_in(&ObjectProxy_class, self->_item, param1), "apply", 2, (Any[]){self->_item, any_obj(rest)});
	return ANY_UNDEF;
}

bool ObjectProxy_deleteProperty(ObjectProxy *self, Any param1)
{
	PropertyChangeEvent *_loc5_ = NULL;
	void *_loc2_ = NULL;
	Any _loc3_ = ANY_UNDEF;
	bool _loc4_ = false;
	void *_t1;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc2_ = (void *)(_t1 = ((void *)any_to_obj(dyn_index_in(&ObjectProxy_class, self->notifiers, param1))), _t1 == NULL || as3_is_IPropertyChangeNotifier(_t1) ? (IPropertyChangeNotifier *)_t1 : (IPropertyChangeNotifier *)as3_cast_fail(any_obj(_t1), "IPropertyChangeNotifier"));
	if (_loc2_ != NULL) {
		V_IEventDispatcher_removeEventListener(_loc2_, PropertyChangeEvent_PROPERTY_CHANGE, any_fn(self, (void *)ObjectProxy_propertyChangeHandler), false);
		dyn_delete(self->notifiers, param1);
	}
	_loc3_ = dyn_index_in(&ObjectProxy_class, self->_item, param1);
	_loc4_ = dyn_delete(self->_item, param1);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self->dispatcher, PropertyChangeEvent_PROPERTY_CHANGE)) {
		_loc5_ = PropertyChangeEvent_new(PropertyChangeEvent_PROPERTY_CHANGE, false, false, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
		AS3_STORE_FIELD(const char *, AS3_NN(PropertyChangeEvent *, _loc5_), AS3_NN(PropertyChangeEvent *, _loc5_)->kind, PropertyChangeEventKind_DELETE);
		AS3_STORE_WB_ANY(AS3_NN(PropertyChangeEvent *, _loc5_)->property, param1);
		AS3_STORE_WB_ANY(AS3_NN(PropertyChangeEvent *, _loc5_)->oldValue, _loc3_);
		AS3_STORE_WB_ANY(AS3_NN(PropertyChangeEvent *, _loc5_)->source, any_obj(self));
		V_EventDispatcher_dispatchEvent(self->dispatcher, (Event *)_loc5_);
	}
	return _loc4_;
	return false;
}

bool ObjectProxy_hasProperty(ObjectProxy *self, Any param1)
{
	AS3_SELF(self);
	return dyn_has_in(AS3_SCOPE_PUBLIC, self->_item, param1);
	return false;
}

const char *ObjectProxy_nextName(ObjectProxy *self, int32_t param1)
{
	AS3_SELF(self);
	return any_coerce_str(List_getN(self->propertyList, (Number)(((int64_t)param1 - 1))));
	return NULL;
}

int32_t ObjectProxy_nextNameIndex(ObjectProxy *self, int32_t param1)
{
	AS3_SELF(self);
	if (param1 == 0) {
		ObjectProxy_setupPropertyList((ObjectProxy *)self);
	}
	if ((int64_t)param1 < (int64_t)(List_length(AS3_NN(As3List *, self->propertyList)))) {
		return (int32_t)(uint32_t)(((int64_t)param1 + 1));
	}
	return 0;
	return 0;
}

Any ObjectProxy_nextValue(ObjectProxy *self, int32_t param1)
{
	AS3_SELF(self);
	return dyn_index_in(&ObjectProxy_class, self->_item, List_getN(self->propertyList, (Number)(((int64_t)param1 - 1))));
	return ANY_UNDEF;
}

void ObjectProxy_setProperty(ObjectProxy *self, Any param1, Any param2)
{
	void *_loc4_ = NULL;
	PropertyChangeEvent *_loc5_ = NULL;
	Any _loc3_ = ANY_UNDEF;
	void *_t1;
	Any _t2;
	Any _t3;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc3_ = dyn_index_in(&ObjectProxy_class, self->_item, param1);
	if (!any_strict_eq(_loc3_, param2)) {
		dyn_index_set_in(&ObjectProxy_class, self->_item, param1, param2);
		_loc4_ = (void *)(_t1 = ((void *)any_to_obj(dyn_index_in(&ObjectProxy_class, self->notifiers, param1))), _t1 == NULL || as3_is_IPropertyChangeNotifier(_t1) ? (IPropertyChangeNotifier *)_t1 : (IPropertyChangeNotifier *)as3_cast_fail(any_obj(_t1), "IPropertyChangeNotifier"));
		if (_loc4_ != NULL) {
			V_IEventDispatcher_removeEventListener(_loc4_, PropertyChangeEvent_PROPERTY_CHANGE, any_fn(self, (void *)ObjectProxy_propertyChangeHandler), false);
			dyn_delete(self->notifiers, param1);
		}
		if (EventDispatcher_hasEventListener((EventDispatcher *)self->dispatcher, PropertyChangeEvent_PROPERTY_CHANGE)) {
			if (as3_is(any_to_inst(param1), &QName_class)) {
				param1 = any_str(AS3_NN(QName *, ((QName *)any_cast(param1, &QName_class)))->localName);
			}
			_loc5_ = (_t2 = any_obj(self), _t3 = any_str(any_to_str(param1)), PropertyChangeEvent_createUpdateEvent(_t2, _t3, _loc3_, param2));
			V_EventDispatcher_dispatchEvent(self->dispatcher, (Event *)_loc5_);
		}
	}
}

Any ObjectProxy_getComplexProperty(ObjectProxy *self, Any param1, Any param2)
{
	AS3_SELF(self);
	if (as3_is_IPropertyChangeNotifier(any_to_inst(param2))) {
		dyn_callv_site(&_dx2, &ObjectProxy_class, param2, "addEventListener", 2, (Any[]){any_str(PropertyChangeEvent_PROPERTY_CHANGE), any_fn(self, (void *)ObjectProxy_propertyChangeHandler)});
		dyn_index_set_in(&ObjectProxy_class, self->notifiers, param1, param2);
		return param2;
	}
	if (as3_streq(any_qualifiedClassName(param2), "Object")) {
		param2 = as3_newv(self->proxyClass, 3, (Any[]){dyn_index_in(&ObjectProxy_class, self->_item, param1), any_obj(NULL), any_num(((self->_proxyLevel > 0) ? (Number)(((int64_t)self->_proxyLevel - 1)) : self->_proxyLevel))});
		dyn_callv_site(&_dx3, &ObjectProxy_class, param2, "addEventListener", 2, (Any[]){any_str(PropertyChangeEvent_PROPERTY_CHANGE), any_fn(self, (void *)ObjectProxy_propertyChangeHandler)});
		dyn_index_set_in(&ObjectProxy_class, self->notifiers, param1, param2);
		return param2;
	}
	return param2;
	return ANY_UNDEF;
}

void ObjectProxy_readExternal(ObjectProxy *self, Any param1)
{
	Any _loc2_ = ANY_NULL;
	AS3_SELF(self);
	_loc2_ = dyn_callv_site(&_dx4, &ObjectProxy_class, param1, "readObject", 0, NULL);
	AS3_STORE_WB_ANY(self->_item, _loc2_);
}

void ObjectProxy_writeExternal(ObjectProxy *self, Any param1)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx5, &ObjectProxy_class, param1, "writeObject", 1, (Any[]){self->_item});
}

void ObjectProxy_addEventListener(ObjectProxy *self, const char *param1, Any param2, bool param3, int32_t param4, bool param5)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->dispatcher, param1, param2, param3, param4, param5);
}

void ObjectProxy_removeEventListener(ObjectProxy *self, const char *param1, Any param2, bool param3)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->dispatcher, param1, param2, param3);
}

bool ObjectProxy_dispatchEvent(ObjectProxy *self, Event *param1)
{
	AS3_SELF(self);
	return V_EventDispatcher_dispatchEvent(self->dispatcher, param1);
	return false;
}

bool ObjectProxy_hasEventListener(ObjectProxy *self, const char *param1)
{
	AS3_SELF(self);
	return EventDispatcher_hasEventListener((EventDispatcher *)self->dispatcher, param1);
	return false;
}

bool ObjectProxy_willTrigger(ObjectProxy *self, const char *param1)
{
	AS3_SELF(self);
	return EventDispatcher_willTrigger((EventDispatcher *)self->dispatcher, param1);
	return false;
}

void ObjectProxy_propertyChangeHandler(ObjectProxy *self, PropertyChangeEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self->dispatcher, (Event *)param1);
}

void ObjectProxy_setupPropertyList(ObjectProxy *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	ObjectProxy *_t2;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (as3_streq(any_qualifiedClassName(self->_item), "Object")) {
		AS3_STORE_FIELD(As3List *, self, self->propertyList, List_new());
		for (_o1 = self->_item, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (any_key_gone(_o1, _l1, _i1, _d1)) {
				continue;
			}
			_loc1_ = any_coerce_str(List_get(_l1, _i1));
			List_push(AS3_NN(As3List *, self->propertyList), any_str(_loc1_));
		}
	} else {
		_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(ObjectProxy *, _t2), AS3_NN(ObjectProxy *, _t2)->propertyList, ((As3List *)any_to_obj(dyn_get_site(&_dx6, &ObjectProxy_class, ((ObjectUtil_inited ? (void)0 : ObjectUtil_static_init()), ObjectUtil_getClassInfo(self->_item, NULL, any_obj(Dict_of(2, "includeReadOnly", any_bool(true), "uris", any_obj(LIST(any_str("*"))))))), "properties"))));
	}
}

void ObjectProxy_static_init(void)
{
}
