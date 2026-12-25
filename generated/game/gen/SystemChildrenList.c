/* mx/managers/SystemChildrenList.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *SystemChildrenList_VERSION = "4.1.0.16076";

static const GameVT SystemChildrenList_gvt = {
	.IChildList_get_numChildren = (void *)SystemChildrenList_get_numChildren,
	.IChildList_addChild = (void *)SystemChildrenList_addChild,
	.IChildList_addChildAt = (void *)SystemChildrenList_addChildAt,
	.IChildList_removeChild = (void *)SystemChildrenList_removeChild,
	.IChildList_removeChildAt = (void *)SystemChildrenList_removeChildAt,
	.IChildList_getChildAt = (void *)SystemChildrenList_getChildAt,
	.IChildList_getChildByName = (void *)SystemChildrenList_getChildByName,
	.IChildList_getChildIndex = (void *)SystemChildrenList_getChildIndex,
	.IChildList_setChildIndex = (void *)SystemChildrenList_setChildIndex,
	.IChildList_getObjectsUnderPoint = (void *)SystemChildrenList_getObjectsUnderPoint,
	.IChildList_contains = (void *)SystemChildrenList_contains,
};
static const As3GcRef SystemChildrenList_gcRefs[] = {
	{(uint16_t)offsetof(SystemChildrenList, owner), 0},
	{(uint16_t)offsetof(SystemChildrenList, lowerBoundReference), 0},
	{(uint16_t)offsetof(SystemChildrenList, upperBoundReference), 0},
};
const As3Class SystemChildrenList_class = {
	"SystemChildrenList", NULL, NULL,
	.gvt = &SystemChildrenList_gvt,
	.gcRefs = SystemChildrenList_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.managers::SystemChildrenList",
};

SystemChildrenList *SystemChildrenList_new(SystemManager *param1, QName *param2, QName *param3)
{
	SystemChildrenList *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SystemChildrenList_class;
	SystemChildrenList_ctor(self, param1, param2, param3);
	return self;
}

void SystemChildrenList_ctor(SystemChildrenList *self, SystemManager *param1, QName *param2, QName *param3)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(SystemManager *, self, self->owner, param1);
	AS3_STORE_FIELD(QName *, self, self->lowerBoundReference, param2);
	AS3_STORE_FIELD(QName *, self, self->upperBoundReference, param3);
}

int32_t SystemChildrenList_get_numChildren(SystemChildrenList *self)
{
	AS3_SELF(self);
	return AS3_INT((any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference))) - any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->lowerBoundReference)))));
	return 0;
}

DisplayObject *SystemChildrenList_addChild(SystemChildrenList *self, DisplayObject *param1)
{
	AS3_SELF(self);
	SystemManager_rawChildren_addChildAt((SystemManager *)self->owner, param1, AS3_INT(any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference)))));
	dyn_index_set_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference), any_num(((+(any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference))))) + 1)));
	return param1;
	return NULL;
}

DisplayObject *SystemChildrenList_addChildAt(SystemChildrenList *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	SystemManager_rawChildren_addChildAt((SystemManager *)self->owner, param1, AS3_INT(any_to_num(any_add(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->lowerBoundReference)), any_num(param2)))));
	dyn_index_set_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference), any_num(((+(any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference))))) + 1)));
	return param1;
	return NULL;
}

DisplayObject *SystemChildrenList_removeChild(SystemChildrenList *self, DisplayObject *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = SystemManager_rawChildren_getChildIndex((SystemManager *)self->owner, param1);
	if ((any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->lowerBoundReference))) <= _loc2_) && (_loc2_ < any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference))))) {
		SystemManager_rawChildren_removeChild((SystemManager *)self->owner, param1);
		dyn_index_set_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference), any_num(((+(any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference))))) - 1)));
	}
	return param1;
	return NULL;
}

DisplayObject *SystemChildrenList_removeChildAt(SystemChildrenList *self, int32_t param1)
{
	DisplayObject *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = SystemManager_rawChildren_removeChildAt((SystemManager *)self->owner, AS3_INT(any_to_num(any_add(any_num(param1), dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->lowerBoundReference))))));
	dyn_index_set_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference), any_num(((+(any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference))))) - 1)));
	return _loc2_;
	return NULL;
}

DisplayObject *SystemChildrenList_getChildAt(SystemChildrenList *self, int32_t param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_getChildAt((SystemManager *)self->owner, AS3_INT(any_to_num(any_add(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->lowerBoundReference)), any_num(param1)))));
	return NULL;
}

DisplayObject *SystemChildrenList_getChildByName(SystemChildrenList *self, const char *param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_getChildByName((SystemManager *)self->owner, param1);
	return NULL;
}

int32_t SystemChildrenList_getChildIndex(SystemChildrenList *self, DisplayObject *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = SystemManager_rawChildren_getChildIndex((SystemManager *)self->owner, param1);
	return AS3_INT((_loc2_ - any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->lowerBoundReference)))));
	return 0;
}

void SystemChildrenList_setChildIndex(SystemChildrenList *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	SystemManager_rawChildren_setChildIndex((SystemManager *)self->owner, param1, AS3_INT(any_to_num(any_add(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->lowerBoundReference)), any_num(param2)))));
}

As3List *SystemChildrenList_getObjectsUnderPoint(SystemChildrenList *self, Point *param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_getObjectsUnderPoint((SystemManager *)self->owner, param1);
	return NULL;
}

bool SystemChildrenList_contains(SystemChildrenList *self, DisplayObject *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	if (((void *)param1 != (void *)self->owner) && SystemManager_rawChildren_contains((SystemManager *)self->owner, param1)) {
		while ((void *)V_DisplayObject_get_parent(param1) != (void *)self->owner) {
			param1 = (DisplayObject *)V_DisplayObject_get_parent(param1);
		}
		_loc2_ = SystemManager_rawChildren_getChildIndex((SystemManager *)self->owner, param1);
		if ((_loc2_ >= any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->lowerBoundReference)))) && (_loc2_ < any_to_num(dyn_index_in(&SystemChildrenList_class, any_obj(self->owner), any_obj(self->upperBoundReference))))) {
			return true;
		}
	}
	return false;
	return false;
}

void SystemChildrenList_static_init(void)
{
}
