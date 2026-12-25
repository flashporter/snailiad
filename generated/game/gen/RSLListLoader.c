/* mx/core/RSLListLoader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

const char *RSLListLoader_VERSION = "4.1.0.16076";

static const As3GcRef RSLListLoader_gcRefs[] = {
	{(uint16_t)offsetof(RSLListLoader, rslList), 0},
	{(uint16_t)offsetof(RSLListLoader, chainedProgressHandler), 1},
	{(uint16_t)offsetof(RSLListLoader, chainedCompleteHandler), 1},
	{(uint16_t)offsetof(RSLListLoader, chainedIOErrorHandler), 1},
	{(uint16_t)offsetof(RSLListLoader, chainedSecurityErrorHandler), 1},
	{(uint16_t)offsetof(RSLListLoader, chainedRSLErrorHandler), 1},
};
const As3Class RSLListLoader_class = {
	"RSLListLoader", NULL, NULL,
	.gcRefs = RSLListLoader_gcRefs,
	.gcRefCount = 6,
	.qualified = "mx.core::RSLListLoader",
};

RSLListLoader *RSLListLoader_new(As3List *param1)
{
	RSLListLoader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &RSLListLoader_class;
	self->currentIndex = 0;
	AS3_STORE_WB_ANY(self->chainedProgressHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedCompleteHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedIOErrorHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedSecurityErrorHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedRSLErrorHandler, ANY_NULL);
	RSLListLoader_ctor(self, param1);
	return self;
}

void RSLListLoader_ctor(RSLListLoader *self, As3List *param1)
{
	AS3_STORE_FIELD(As3List *, self, self->rslList, List_new());
	/* super() */ (void)0;
	AS3_STORE_FIELD(As3List *, self, self->rslList, param1);
}

void RSLListLoader_load(RSLListLoader *self, Any param1, Any param2, Any param3, Any param4, Any param5)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->chainedProgressHandler, param1);
	AS3_STORE_WB_ANY(self->chainedCompleteHandler, param2);
	AS3_STORE_WB_ANY(self->chainedIOErrorHandler, param3);
	AS3_STORE_WB_ANY(self->chainedSecurityErrorHandler, param4);
	AS3_STORE_WB_ANY(self->chainedRSLErrorHandler, param5);
	self->currentIndex = (-1);
	RSLListLoader_loadNext((RSLListLoader *)self);
}

void RSLListLoader_loadNext(RSLListLoader *self)
{
	AS3_SELF(self);
	if (!(RSLListLoader_isDone((RSLListLoader *)self))) {
		++self->currentIndex;
		if ((int64_t)self->currentIndex < (int64_t)(List_length(AS3_NN(As3List *, self->rslList)))) {
			dyn_callv_site(&_dx1, &RSLListLoader_class, List_get(self->rslList, self->currentIndex), "load", 5, (Any[]){self->chainedProgressHandler, any_fn(self, (void *)RSLListLoader_listCompleteHandler), any_fn(self, (void *)RSLListLoader_listIOErrorHandler), any_fn(self, (void *)RSLListLoader_listSecurityErrorHandler), self->chainedRSLErrorHandler});
		}
	}
}

RSLItem *RSLListLoader_getItem(RSLListLoader *self, int32_t param1)
{
	AS3_SELF(self);
	if ((param1 < 0) || ((int64_t)param1 >= (int64_t)(List_length(AS3_NN(As3List *, self->rslList))))) {
		return NULL;
	}
	return AS3_ITEM_TO(RSLItem *, List_get(self->rslList, param1), List_getObj(self->rslList, param1), &RSLItem_class);
	return NULL;
}

int32_t RSLListLoader_getIndex(RSLListLoader *self)
{
	AS3_SELF(self);
	return self->currentIndex;
	return 0;
}

int32_t RSLListLoader_getItemCount(RSLListLoader *self)
{
	AS3_SELF(self);
	return (int32_t)(List_length(AS3_NN(As3List *, self->rslList)));
	return 0;
}

bool RSLListLoader_isDone(RSLListLoader *self)
{
	AS3_SELF(self);
	return ((int64_t)self->currentIndex >= (int64_t)(List_length(AS3_NN(As3List *, self->rslList))));
	return false;
}

void RSLListLoader_listCompleteHandler(RSLListLoader *self, Event *param1)
{
	AS3_SELF(self);
	if (!any_is_null(self->chainedCompleteHandler)) {
		any_callv(self->chainedCompleteHandler, 1, (Any[]){any_obj(param1)});
	}
	RSLListLoader_loadNext((RSLListLoader *)self);
}

void RSLListLoader_listIOErrorHandler(RSLListLoader *self, Event *param1)
{
	AS3_SELF(self);
	if (!any_is_null(self->chainedIOErrorHandler)) {
		any_callv(self->chainedIOErrorHandler, 1, (Any[]){any_obj(param1)});
	}
}

void RSLListLoader_listSecurityErrorHandler(RSLListLoader *self, Event *param1)
{
	AS3_SELF(self);
	if (!any_is_null(self->chainedSecurityErrorHandler)) {
		any_callv(self->chainedSecurityErrorHandler, 1, (Any[]){any_obj(param1)});
	}
}

void RSLListLoader_static_init(void)
{
}
