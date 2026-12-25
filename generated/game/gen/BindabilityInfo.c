/* mx/binding/BindabilityInfo.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *BindabilityInfo_VERSION = "4.1.0.16076";
const char *BindabilityInfo_BINDABLE = "Bindable";
const char *BindabilityInfo_MANAGED = "Managed";
const char *BindabilityInfo_CHANGE_EVENT = "ChangeEvent";
const char *BindabilityInfo_NON_COMMITTING_CHANGE_EVENT = "NonCommittingChangeEvent";
const char *BindabilityInfo_ACCESSOR = "accessor";
const char *BindabilityInfo_METHOD = "method";

static const As3GcRef BindabilityInfo_gcRefs[] = {
	{(uint16_t)offsetof(BindabilityInfo, typeDescription), 0},
	{(uint16_t)offsetof(BindabilityInfo, classChangeEvents), 1},
	{(uint16_t)offsetof(BindabilityInfo, childChangeEvents), 1},
};
const As3Class BindabilityInfo_class = {
	"BindabilityInfo", NULL, NULL,
	.gcRefs = BindabilityInfo_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.binding::BindabilityInfo",
};

BindabilityInfo *BindabilityInfo_new(As3Xml *param1)
{
	BindabilityInfo *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BindabilityInfo_class;
	AS3_STORE_WB_ANY(self->classChangeEvents, ANY_NULL);
	BindabilityInfo_ctor(self, param1);
	return self;
}

void BindabilityInfo_ctor(BindabilityInfo *self, As3Xml *param1)
{
	AS3_STORE_WB_ANY(self->childChangeEvents, any_obj(Dict_new()));
	/* super() */ (void)0;
	AS3_STORE_FIELD(As3Xml *, self, self->typeDescription, param1);
}

Any BindabilityInfo_getChangeEvents(BindabilityInfo *self, const char *param1)
{
	As3List *childDesc = NULL;
	int32_t numChildren = 0;
	const char *childName = NULL;
	Any changeEvents = ANY_NULL;
	Any _t1;
	As3List *_t2;
	uint32_t _t3;
	As3Xml *_t4;
	As3List *_t5;
	As3List *_t6;
	uint32_t _t7;
	As3Xml *_t8;
	As3List *_t9;
	AS3_SELF(self);
	childDesc = NULL;
	numChildren = 0;
	childName = param1;
	changeEvents = dyn_index_in(&BindabilityInfo_class, self->childChangeEvents, any_str(childName));
	if (!(any_to_bool(changeEvents))) {
		changeEvents = (_t1 = BindabilityInfo_getClassChangeEvents((BindabilityInfo *)self), BindabilityInfo_copyProps((BindabilityInfo *)self, _t1, any_obj(Dict_new())));
		_t2 = Xml_child(self->typeDescription, "accessor");
		_t5 = List_new();
		for (_t3 = 0; _t2 != NULL && _t3 < _t2->length; _t3++) {
			_t4 = (As3Xml *)any_to_obj(List_get(_t2, (int32_t)_t3));
			if (_t4 != NULL && as3_streq(Xml_attr(_t4, "name"), childName))
				List_push(_t5, any_obj(_t4));
		}
		_t6 = Xml_child(self->typeDescription, "method");
		_t9 = List_new();
		for (_t7 = 0; _t6 != NULL && _t7 < _t6->length; _t7++) {
			_t8 = (As3Xml *)any_to_obj(List_get(_t6, (int32_t)_t7));
			if (_t8 != NULL && as3_streq(Xml_attr(_t8, "name"), childName))
				List_push(_t9, any_obj(_t8));
		}
		childDesc = ((As3List *)any_to_obj(as3_xml_add(any_obj(_t5), any_obj(_t9))));
		numChildren = (int32_t)AS3_NN(As3List *, childDesc)->length;
		if (numChildren == 0) {
			if (!(as3_str_truthy(Xml_attr(self->typeDescription, "dynamic")))) {
				As3_traceOn ? as3_trace(AS3_CAT("warning: no describeType entry for '", childName, "' on non-dynamic type '", Xml_attr(self->typeDescription, "name"), "'")) : (void)0;
			}
		} else {
			if (numChildren > 1) {
				As3_traceOn ? as3_trace(AS3_CAT("warning: multiple describeType entries for '", childName, "' on type '", Xml_attr(self->typeDescription, "name"), "':\n", XmlList_toString(childDesc))) : (void)0;
			}
			BindabilityInfo_addBindabilityEvents((BindabilityInfo *)self, XmlList_child(childDesc, "metadata"), changeEvents);
		}
		dyn_index_set_in(&BindabilityInfo_class, self->childChangeEvents, any_str(childName), changeEvents);
	}
	return changeEvents;
	return ANY_NULL;
}

Any BindabilityInfo_getClassChangeEvents(BindabilityInfo *self)
{
	As3List *_t1;
	uint32_t _t2;
	As3Xml *_t3;
	As3List *_t4;
	AS3_SELF(self);
	if (!(any_to_bool(self->classChangeEvents))) {
		AS3_STORE_WB_ANY(self->classChangeEvents, any_obj(Dict_new()));
		BindabilityInfo_addBindabilityEvents((BindabilityInfo *)self, Xml_child(self->typeDescription, "metadata"), self->classChangeEvents);
		_t1 = Xml_child(self->typeDescription, "metadata");
		_t4 = List_new();
		for (_t2 = 0; _t1 != NULL && _t2 < _t1->length; _t2++) {
			_t3 = (As3Xml *)any_to_obj(List_get(_t1, (int32_t)_t2));
			if (_t3 != NULL && as3_streq(Xml_attr(_t3, "name"), BindabilityInfo_MANAGED))
				List_push(_t4, any_obj(_t3));
		}
		if ((int32_t)AS3_NN(As3List *, _t4)->length > 0) {
			dyn_index_set_in(&BindabilityInfo_class, self->classChangeEvents, any_str(PropertyChangeEvent_PROPERTY_CHANGE), any_bool(true));
		}
	}
	return self->classChangeEvents;
	return ANY_NULL;
}

void BindabilityInfo_addBindabilityEvents(BindabilityInfo *self, As3List *param1, Any param2)
{
	As3List *metadata = NULL;
	Any eventListObj = ANY_NULL;
	As3List *_t1;
	uint32_t _t2;
	As3Xml *_t3;
	As3List *_t4;
	As3List *_t5;
	uint32_t _t6;
	As3Xml *_t7;
	As3List *_t8;
	As3List *_t9;
	uint32_t _t10;
	As3Xml *_t11;
	As3List *_t12;
	AS3_SELF(self);
	metadata = param1;
	eventListObj = param2;
	_t1 = metadata;
	_t4 = List_new();
	for (_t2 = 0; _t1 != NULL && _t2 < _t1->length; _t2++) {
		_t3 = (As3Xml *)any_to_obj(List_get(_t1, (int32_t)_t2));
		if (_t3 != NULL && as3_streq(Xml_attr(_t3, "name"), BindabilityInfo_BINDABLE))
			List_push(_t4, any_obj(_t3));
	}
	BindabilityInfo_addChangeEvents((BindabilityInfo *)self, _t4, eventListObj, true);
	_t5 = metadata;
	_t8 = List_new();
	for (_t6 = 0; _t5 != NULL && _t6 < _t5->length; _t6++) {
		_t7 = (As3Xml *)any_to_obj(List_get(_t5, (int32_t)_t6));
		if (_t7 != NULL && as3_streq(Xml_attr(_t7, "name"), BindabilityInfo_CHANGE_EVENT))
			List_push(_t8, any_obj(_t7));
	}
	BindabilityInfo_addChangeEvents((BindabilityInfo *)self, _t8, eventListObj, true);
	_t9 = metadata;
	_t12 = List_new();
	for (_t10 = 0; _t9 != NULL && _t10 < _t9->length; _t10++) {
		_t11 = (As3Xml *)any_to_obj(List_get(_t9, (int32_t)_t10));
		if (_t11 != NULL && as3_streq(Xml_attr(_t11, "name"), BindabilityInfo_NON_COMMITTING_CHANGE_EVENT))
			List_push(_t12, any_obj(_t11));
	}
	BindabilityInfo_addChangeEvents((BindabilityInfo *)self, _t12, eventListObj, false);
}

void BindabilityInfo_addChangeEvents(BindabilityInfo *self, As3List *param1, Any param2, bool param3)
{
	As3Xml *_loc4_ = NULL;
	As3List *_loc5_ = NULL;
	const char *_loc6_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NULL;
	for (_l1 = param1, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc4_ = any_to_xml(List_get(_l1, _i1));
		_loc5_ = Xml_child(_loc4_, "arg");
		if ((int32_t)AS3_NN(As3List *, _loc5_)->length > 0) {
			_loc6_ = Xml_attr(((As3Xml *)any_to_obj(List_get(_loc5_, 0))), "value");
			dyn_index_set_in(&BindabilityInfo_class, param2, any_str(_loc6_), any_bool(param3));
		} else {
			As3_traceOn ? as3_trace(AS3_CAT("warning: unconverted Bindable metadata in class '", Xml_attr(self->typeDescription, "name"), "'")) : (void)0;
		}
	}
}

Any BindabilityInfo_copyProps(BindabilityInfo *self, Any param1, Any param2)
{
	const char *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc3_ = NULL;
	for (_o1 = param1, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&BindabilityInfo_class, param2, any_str(_loc3_), dyn_index_in(&BindabilityInfo_class, param1, any_str(_loc3_)));
	}
	return param2;
	return ANY_NULL;
}

void BindabilityInfo_static_init(void)
{
}
