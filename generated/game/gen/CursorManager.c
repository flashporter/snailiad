/* mx/managers/CursorManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

CursorManagerImpl *CursorManager_implClassDependency;
void *CursorManager__impl;
const char *CursorManager_VERSION = "4.1.0.16076";
int32_t CursorManager_NO_CURSOR = 0;

const As3Class CursorManager_class = {
	"CursorManager", NULL, (void *(*)(void))CursorManager_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.managers::CursorManager",
};

CursorManager *CursorManager_new(void)
{
	CursorManager *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &CursorManager_class;
	CursorManager_ctor(self);
	return self;
}

void CursorManager_ctor(CursorManager *self)
{
	/* super() */ (void)0;
}

void *CursorManager_get_impl(void)
{
	void *_t1;
	if (!(CursorManager__impl != NULL)) {
		CursorManager__impl = (void *)(_t1 = ((void *)any_to_obj(((Singleton_inited ? (void)0 : Singleton_static_init()), Singleton_getInstance("mx.managers::ICursorManager")))), _t1 == NULL || as3_is_ICursorManager(_t1) ? (ICursorManager *)_t1 : (ICursorManager *)as3_cast_fail(any_obj(_t1), "ICursorManager"));
	}
	return CursorManager__impl;
	return NULL;
}

void *CursorManager_getInstance(void)
{
	return CursorManager_get_impl();
	return NULL;
}

int32_t CursorManager_get_currentCursorID(void)
{
	return V_ICursorManager_get_currentCursorID(CursorManager_get_impl());
	return 0;
}

void CursorManager_set_currentCursorID(int32_t param1)
{
	V_ICursorManager_set_currentCursorID(CursorManager_get_impl(), param1);
}

Number CursorManager_get_currentCursorXOffset(void)
{
	return V_ICursorManager_get_currentCursorXOffset(CursorManager_get_impl());
	return NAN;
}

void CursorManager_set_currentCursorXOffset(Number param1)
{
	V_ICursorManager_set_currentCursorXOffset(CursorManager_get_impl(), param1);
}

Number CursorManager_get_currentCursorYOffset(void)
{
	return V_ICursorManager_get_currentCursorYOffset(CursorManager_get_impl());
	return NAN;
}

void CursorManager_set_currentCursorYOffset(Number param1)
{
	V_ICursorManager_set_currentCursorYOffset(CursorManager_get_impl(), param1);
}

void CursorManager_showCursor(void)
{
	V_ICursorManager_showCursor(CursorManager_get_impl());
}

void CursorManager_hideCursor(void)
{
	V_ICursorManager_hideCursor(CursorManager_get_impl());
}

int32_t CursorManager_setCursor(const void *param1, int32_t param2, Number param3, Number param4)
{
	return V_ICursorManager_setCursor(CursorManager_get_impl(), param1, param2, param3, param4);
	return 0;
}

void CursorManager_removeCursor(int32_t param1)
{
	V_ICursorManager_removeCursor(CursorManager_get_impl(), param1);
}

void CursorManager_removeAllCursors(void)
{
	V_ICursorManager_removeAllCursors(CursorManager_get_impl());
}

void CursorManager_setBusyCursor(void)
{
	V_ICursorManager_setBusyCursor(CursorManager_get_impl());
}

void CursorManager_removeBusyCursor(void)
{
	V_ICursorManager_removeBusyCursor(CursorManager_get_impl());
}

void CursorManager_registerToUseBusyCursor(Any param1)
{
	V_ICursorManager_registerToUseBusyCursor(CursorManager_get_impl(), param1);
}

void CursorManager_unRegisterToUseBusyCursor(Any param1)
{
	V_ICursorManager_unRegisterToUseBusyCursor(CursorManager_get_impl(), param1);
}

void CursorManager_static_init(void)
{
}
