/* mx/managers/SystemRawChildrenList.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *SystemRawChildrenList_VERSION = "4.1.0.16076";

static const GameVT SystemRawChildrenList_gvt = {
	.IChildList_get_numChildren = (void *)SystemRawChildrenList_get_numChildren,
	.IChildList_addChild = (void *)SystemRawChildrenList_addChild,
	.IChildList_addChildAt = (void *)SystemRawChildrenList_addChildAt,
	.IChildList_removeChild = (void *)SystemRawChildrenList_removeChild,
	.IChildList_removeChildAt = (void *)SystemRawChildrenList_removeChildAt,
	.IChildList_getChildAt = (void *)SystemRawChildrenList_getChildAt,
	.IChildList_getChildByName = (void *)SystemRawChildrenList_getChildByName,
	.IChildList_getChildIndex = (void *)SystemRawChildrenList_getChildIndex,
	.IChildList_setChildIndex = (void *)SystemRawChildrenList_setChildIndex,
	.IChildList_getObjectsUnderPoint = (void *)SystemRawChildrenList_getObjectsUnderPoint,
	.IChildList_contains = (void *)SystemRawChildrenList_contains,
};
static const As3GcRef SystemRawChildrenList_gcRefs[] = {
	{(uint16_t)offsetof(SystemRawChildrenList, owner), 0},
};
const As3Class SystemRawChildrenList_class = {
	"SystemRawChildrenList", NULL, NULL,
	.gvt = &SystemRawChildrenList_gvt,
	.gcRefs = SystemRawChildrenList_gcRefs,
	.gcRefCount = 1,
	.qualified = "mx.managers::SystemRawChildrenList",
};

SystemRawChildrenList *SystemRawChildrenList_new(SystemManager *param1)
{
	SystemRawChildrenList *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SystemRawChildrenList_class;
	SystemRawChildrenList_ctor(self, param1);
	return self;
}

void SystemRawChildrenList_ctor(SystemRawChildrenList *self, SystemManager *param1)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(SystemManager *, self, self->owner, param1);
}

int32_t SystemRawChildrenList_get_numChildren(SystemRawChildrenList *self)
{
	AS3_SELF(self);
	return SystemManager_get_$numChildren(self->owner);
	return 0;
}

DisplayObject *SystemRawChildrenList_getChildAt(SystemRawChildrenList *self, int32_t param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_getChildAt((SystemManager *)self->owner, param1);
	return NULL;
}

DisplayObject *SystemRawChildrenList_addChild(SystemRawChildrenList *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_addChild((SystemManager *)self->owner, param1);
	return NULL;
}

DisplayObject *SystemRawChildrenList_addChildAt(SystemRawChildrenList *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_addChildAt((SystemManager *)self->owner, param1, param2);
	return NULL;
}

DisplayObject *SystemRawChildrenList_removeChild(SystemRawChildrenList *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_removeChild((SystemManager *)self->owner, param1);
	return NULL;
}

DisplayObject *SystemRawChildrenList_removeChildAt(SystemRawChildrenList *self, int32_t param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_removeChildAt((SystemManager *)self->owner, param1);
	return NULL;
}

DisplayObject *SystemRawChildrenList_getChildByName(SystemRawChildrenList *self, const char *param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_getChildByName((SystemManager *)self->owner, param1);
	return NULL;
}

int32_t SystemRawChildrenList_getChildIndex(SystemRawChildrenList *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_getChildIndex((SystemManager *)self->owner, param1);
	return 0;
}

void SystemRawChildrenList_setChildIndex(SystemRawChildrenList *self, DisplayObject *param1, int32_t param2)
{
	AS3_SELF(self);
	SystemManager_rawChildren_setChildIndex((SystemManager *)self->owner, param1, param2);
}

As3List *SystemRawChildrenList_getObjectsUnderPoint(SystemRawChildrenList *self, Point *param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_getObjectsUnderPoint((SystemManager *)self->owner, param1);
	return NULL;
}

bool SystemRawChildrenList_contains(SystemRawChildrenList *self, DisplayObject *param1)
{
	AS3_SELF(self);
	return SystemManager_rawChildren_contains((SystemManager *)self->owner, param1);
	return false;
}

void SystemRawChildrenList_static_init(void)
{
}
