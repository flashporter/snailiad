/* mx/styles/CSSSelector.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef CSSSelector_gcRefs[] = {
	{(uint16_t)offsetof(CSSSelector, _ancestor), 0},
	{(uint16_t)offsetof(CSSSelector, _conditions), 0},
	{(uint16_t)offsetof(CSSSelector, _subject), 0},
};
const As3Class CSSSelector_class = {
	"CSSSelector", NULL, NULL,
	.gcRefs = CSSSelector_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.styles::CSSSelector",
};

CSSSelector *CSSSelector_new(const char *param1, As3List *param2, CSSSelector *param3)
{
	CSSSelector *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CSSSelector_class;
	CSSSelector_ctor(self, param1, param2, param3);
	return self;
}

void CSSSelector_ctor(CSSSelector *self, const char *param1, As3List *param2, CSSSelector *param3)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->_subject, param1);
	AS3_STORE_FIELD(As3List *, self, self->_conditions, param2);
	AS3_STORE_FIELD(CSSSelector *, self, self->_ancestor, param3);
}

CSSSelector *CSSSelector_get_ancestor(CSSSelector *self)
{
	AS3_SELF(self);
	return self->_ancestor;
	return NULL;
}

As3List *CSSSelector_get_conditions(CSSSelector *self)
{
	AS3_SELF(self);
	return self->_conditions;
	return NULL;
}

int32_t CSSSelector_get_specificity(CSSSelector *self)
{
	CSSCondition *_loc2_ = NULL;
	int32_t _loc1_ = 0;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = 0;
	if ((!as3_streq("*", CSSSelector_get_subject(self)) && !as3_streq("global", CSSSelector_get_subject(self))) && !as3_streq("", CSSSelector_get_subject(self))) {
		_loc1_ = 1;
	}
	if (CSSSelector_get_conditions(self) != NULL) {
		for (_l1 = list_values(CSSSelector_get_conditions(self)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			_loc2_ = AS3_ITEM_TO(CSSCondition *, List_get(_l1, _i1), List_getObj(_l1, _i1), &CSSCondition_class);
			_loc1_ += CSSCondition_get_specificity(_loc2_);
		}
	}
	if (CSSSelector_get_ancestor(self) != NULL) {
		_loc1_ += CSSSelector_get_specificity(CSSSelector_get_ancestor(self));
	}
	return _loc1_;
	return 0;
}

const char *CSSSelector_get_subject(CSSSelector *self)
{
	AS3_SELF(self);
	return self->_subject;
	return NULL;
}

bool CSSSelector_matchesStyleClient(CSSSelector *self, void *param1)
{
	void *_loc4_ = NULL;
	bool _loc2_ = false;
	CSSCondition *_loc3_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc2_ = false;
	_loc3_ = NULL;
	if (CSSSelector_get_ancestor(self) != NULL) {
		if (CSSSelector_get_conditions(self) != NULL) {
			for (_l1 = list_values(CSSSelector_get_conditions(self)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (!list_has_item(_l1, _i1))
					continue;
				_loc3_ = AS3_ITEM_TO(CSSCondition *, List_get(_l1, _i1), List_getObj(_l1, _i1), &CSSCondition_class);
				_loc2_ = CSSCondition_matchesStyleClient((CSSCondition *)_loc3_, param1);
				if (!_loc2_) {
					return false;
				}
			}
		}
		_loc2_ = false;
		_loc4_ = V_IAdvancedStyleClient_get_styleParent(param1);
		while (_loc4_ != NULL) {
			if (V_IAdvancedStyleClient_matchesCSSType(_loc4_, CSSSelector_get_subject(CSSSelector_get_ancestor(self))) || as3_streq("*", CSSSelector_get_subject(CSSSelector_get_ancestor(self)))) {
				_loc2_ = CSSSelector_matchesStyleClient((CSSSelector *)(CSSSelector_get_ancestor(self)), _loc4_);
				if (_loc2_) {
					break;
				}
			}
			_loc4_ = V_IAdvancedStyleClient_get_styleParent(_loc4_);
		}
	} else {
		if ((as3_streq(CSSSelector_get_subject(self), "*") || as3_streq(CSSSelector_get_subject(self), "")) || V_IAdvancedStyleClient_matchesCSSType(param1, CSSSelector_get_subject(self))) {
			_loc2_ = true;
		}
		if (_loc2_ && (CSSSelector_get_conditions(self) != NULL)) {
			for (_l2 = list_values(CSSSelector_get_conditions(self)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
				if (!list_has_item(_l2, _i2))
					continue;
				_loc3_ = AS3_ITEM_TO(CSSCondition *, List_get(_l2, _i2), List_getObj(_l2, _i2), &CSSCondition_class);
				_loc2_ = CSSCondition_matchesStyleClient((CSSCondition *)_loc3_, param1);
				if (!_loc2_) {
					return false;
				}
			}
		}
	}
	return _loc2_;
	return false;
}

const char *CSSSelector_getPseudoCondition(CSSSelector *self)
{
	CSSCondition *_loc2_ = NULL;
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = NULL;
	if (CSSSelector_get_conditions(self) != NULL) {
		for (_l1 = list_values(CSSSelector_get_conditions(self)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			_loc2_ = AS3_ITEM_TO(CSSCondition *, List_get(_l1, _i1), List_getObj(_l1, _i1), &CSSCondition_class);
			if (as3_streq(CSSCondition_get_kind(_loc2_), CSSConditionKind_PSEUDO)) {
				_loc1_ = CSSCondition_get_value(_loc2_);
				break;
			}
		}
	}
	return _loc1_;
	return NULL;
}

const char *CSSSelector_toString(CSSSelector *self)
{
	const char *_loc1_ = NULL;
	CSSCondition *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	As3StrOwn _loc1__own = {0};
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	if (CSSSelector_get_ancestor(self) != NULL) {
		_loc1_ = AS3_CAT(CSSSelector_toString((CSSSelector *)(CSSSelector_get_ancestor(self))), " ", CSSSelector_get_subject(self));
	} else {
		_loc1_ = CSSSelector_get_subject(self);
	}
	if (CSSSelector_get_conditions(self) != NULL) {
		for (_l1 = list_values(CSSSelector_get_conditions(self)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			if (!list_has_item(_l1, _i1))
				continue;
			_loc2_ = AS3_ITEM_TO(CSSCondition *, List_get(_l1, _i1), List_getObj(_l1, _i1), &CSSCondition_class);
			_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, CSSCondition_toString((CSSCondition *)_loc2_));
		}
	}
	return _loc1_;
	return NULL;
}

void CSSSelector_static_init(void)
{
}
