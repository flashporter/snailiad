/* mx/styles/CSSCondition.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const As3GcRef CSSCondition_gcRefs[] = {
	{(uint16_t)offsetof(CSSCondition, _kind), 0},
	{(uint16_t)offsetof(CSSCondition, _value), 0},
};
const As3Class CSSCondition_class = {
	"CSSCondition", NULL, NULL,
	.gcRefs = CSSCondition_gcRefs,
	.gcRefCount = 2,
	.qualified = "mx.styles::CSSCondition",
};

CSSCondition *CSSCondition_new(const char *param1, const char *param2)
{
	CSSCondition *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CSSCondition_class;
	CSSCondition_ctor(self, param1, param2);
	return self;
}

void CSSCondition_ctor(CSSCondition *self, const char *param1, const char *param2)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->_kind, param1);
	AS3_STORE_FIELD(const char *, self, self->_value, param2);
}

const char *CSSCondition_get_kind(CSSCondition *self)
{
	AS3_SELF(self);
	return self->_kind;
	return NULL;
}

int32_t CSSCondition_get_specificity(CSSCondition *self)
{
	AS3_SELF(self);
	if (as3_streq(CSSCondition_get_kind(self), CSSConditionKind_ID)) {
		return 100;
	}
	if (as3_streq(CSSCondition_get_kind(self), CSSConditionKind_CLASS)) {
		return 10;
	}
	if (as3_streq(CSSCondition_get_kind(self), CSSConditionKind_PSEUDO)) {
		return 10;
	}
	return 0;
	return 0;
}

const char *CSSCondition_get_value(CSSCondition *self)
{
	AS3_SELF(self);
	return self->_value;
	return NULL;
}

bool CSSCondition_matchesStyleClient(CSSCondition *self, void *param1)
{
	As3List *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc2_ = false;
	if (as3_streq(CSSCondition_get_kind(self), CSSConditionKind_CLASS)) {
		if (!any_is_null(V_ISimpleStyleClient_get_styleName(param1)) && any_is_str(V_ISimpleStyleClient_get_styleName(param1))) {
			_loc3_ = ((As3List *)any_to_obj(dyn_callv_site(&_dx1, &CSSCondition_class, V_ISimpleStyleClient_get_styleName(param1), "split", 1, (Any[]){any_obj(RegExp_new(any_str("\\s+"), any_str("")))})));
			_loc4_ = 0;
			while (_loc4_ < List_length(AS3_NN(As3List *, _loc3_))) {
				if (as3_streq(any_to_str(List_getU(_loc3_, _loc4_)), CSSCondition_get_value(self))) {
					_loc2_ = true;
					break;
				}
				_loc4_++;
			}
		}
	} else if (as3_streq(CSSCondition_get_kind(self), CSSConditionKind_ID)) {
		if (as3_streq(V_IAdvancedStyleClient_get_id(param1), CSSCondition_get_value(self))) {
			_loc2_ = true;
		}
	} else if (as3_streq(CSSCondition_get_kind(self), CSSConditionKind_PSEUDO)) {
		if (V_IAdvancedStyleClient_matchesCSSState(param1, CSSCondition_get_value(self))) {
			_loc2_ = true;
		}
	}
	return _loc2_;
	return false;
}

const char *CSSCondition_toString(CSSCondition *self)
{
	const char *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (as3_streq(CSSCondition_get_kind(self), CSSConditionKind_CLASS)) {
		_loc1_ = AS3_CAT(".", CSSCondition_get_value(self));
	} else if (as3_streq(CSSCondition_get_kind(self), CSSConditionKind_ID)) {
		_loc1_ = AS3_CAT("#", CSSCondition_get_value(self));
	} else if (as3_streq(CSSCondition_get_kind(self), CSSConditionKind_PSEUDO)) {
		_loc1_ = AS3_CAT(":", CSSCondition_get_value(self));
	} else {
		_loc1_ = "";
	}
	return _loc1_;
	return NULL;
}

void CSSCondition_static_init(void)
{
}
