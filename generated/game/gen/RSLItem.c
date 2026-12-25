/* mx/core/RSLItem.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *RSLItem_VERSION = "4.1.0.16076";

static const GameVT RSLItem_gvt = {
	.RSLItem_load = (void *)RSLItem_load,
};
static const As3GcRef RSLItem_gcRefs[] = {
	{(uint16_t)offsetof(RSLItem, urlRequest), 0},
	{(uint16_t)offsetof(RSLItem, rootURL), 0},
	{(uint16_t)offsetof(RSLItem, chainedProgressHandler), 1},
	{(uint16_t)offsetof(RSLItem, chainedCompleteHandler), 1},
	{(uint16_t)offsetof(RSLItem, chainedIOErrorHandler), 1},
	{(uint16_t)offsetof(RSLItem, chainedSecurityErrorHandler), 1},
	{(uint16_t)offsetof(RSLItem, chainedRSLErrorHandler), 1},
	{(uint16_t)offsetof(RSLItem, errorText), 0},
	{(uint16_t)offsetof(RSLItem, moduleFactory), 0},
	{(uint16_t)offsetof(RSLItem, url), 0},
};
const As3Class RSLItem_class = {
	"RSLItem", NULL, NULL,
	.gvt = &RSLItem_gvt,
	.gcRefs = RSLItem_gcRefs,
	.gcRefCount = 10,
	.qualified = "mx.core::RSLItem",
};

RSLItem *RSLItem_new(const char *param1, const char *param2, void *param3)
{
	RSLItem *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &RSLItem_class;
	self->total = 0;
	self->loaded = 0;
	AS3_STORE_WB_ANY(self->chainedProgressHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedCompleteHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedIOErrorHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedSecurityErrorHandler, ANY_NULL);
	AS3_STORE_WB_ANY(self->chainedRSLErrorHandler, ANY_NULL);
	self->completed = false;
	RSLItem_ctor(self, param1, param2, param3);
	return self;
}

void RSLItem_ctor(RSLItem *self, const char *param1, const char *param2, void *param3)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->url, param1);
	AS3_STORE_FIELD(const char *, self, self->rootURL, param2);
	AS3_STORE_FIELD(void *, self, self->moduleFactory, param3);
}

void RSLItem_load(RSLItem *self, Any param1, Any param2, Any param3, Any param4, Any param5)
{
	Loader *_loc6_ = NULL;
	LoaderContext *_loc7_ = NULL;
	RSLItem *_t1;
	LoaderContext *_t2;
	AS3_SELF(self);
	_loc6_ = NULL;
	AS3_STORE_WB_ANY(self->chainedProgressHandler, param1);
	AS3_STORE_WB_ANY(self->chainedCompleteHandler, param2);
	AS3_STORE_WB_ANY(self->chainedIOErrorHandler, param3);
	AS3_STORE_WB_ANY(self->chainedSecurityErrorHandler, param4);
	AS3_STORE_WB_ANY(self->chainedRSLErrorHandler, param5);
	_loc6_ = Loader_new();
	_loc7_ = LoaderContext_new(false, NULL, NULL);
	_t1 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(RSLItem *, _t1), AS3_NN(RSLItem *, _t1)->urlRequest, URLRequest_new(((LoaderUtil_inited ? (void)0 : LoaderUtil_static_init()), LoaderUtil_createAbsoluteURL(self->rootURL, self->url))));
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(_loc6_), ProgressEvent_PROGRESS, any_fn(self, (void *)RSLItem_itemProgressHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(_loc6_), Event_COMPLETE, any_fn(self, (void *)RSLItem_itemCompleteHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(_loc6_), IOErrorEvent_IO_ERROR, any_fn(self, (void *)RSLItem_itemErrorHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(_loc6_), SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)RSLItem_itemErrorHandler), false, 0, false);
	if (self->moduleFactory != NULL) {
		_t2 = _loc7_, AS3_STORE_FIELD(ApplicationDomain *, AS3_NN(LoaderContext *, _t2), AS3_NN(LoaderContext *, _t2)->applicationDomain, AS3_ANY_TO(ApplicationDomain *, dyn_index_in(&RSLItem_class, V_IFlexModuleFactory_info(self->moduleFactory), any_str("currentDomain")), &ApplicationDomain_class));
	} else {
		AS3_STORE_FIELD(ApplicationDomain *, AS3_NN(LoaderContext *, _loc7_), AS3_NN(LoaderContext *, _loc7_)->applicationDomain, ApplicationDomain_get_currentDomain());
	}
	Loader_load((Loader *)_loc6_, self->urlRequest, any_obj(_loc7_));
}

void RSLItem_itemProgressHandler(RSLItem *self, ProgressEvent *param1)
{
	AS3_SELF(self);
	self->loaded = AS3_UINT(AS3_NN(ProgressEvent *, param1)->bytesLoaded);
	self->total = AS3_UINT(AS3_NN(ProgressEvent *, param1)->bytesTotal);
	if (!any_is_null(self->chainedProgressHandler)) {
		any_callv(self->chainedProgressHandler, 1, (Any[]){any_obj(param1)});
	}
}

void RSLItem_itemCompleteHandler(RSLItem *self, Event *param1)
{
	AS3_SELF(self);
	self->completed = true;
	if (!any_is_null(self->chainedCompleteHandler)) {
		any_callv(self->chainedCompleteHandler, 1, (Any[]){any_obj(param1)});
	}
}

void RSLItem_itemErrorHandler(RSLItem *self, ErrorEvent *param1)
{
	RSLItem *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(const char *, AS3_NN(RSLItem *, _t1), AS3_NN(RSLItem *, _t1)->errorText, pkgfn_decodeURI_call(AS3_NN(ErrorEvent *, param1)->text));
	self->completed = true;
	self->loaded = 0;
	self->total = 0;
	As3_traceOn ? as3_trace(self->errorText) : (void)0;
	if (as3_streq(AS3_NN(ErrorEvent *, param1)->type, IOErrorEvent_IO_ERROR) && !any_is_null(self->chainedIOErrorHandler)) {
		any_callv(self->chainedIOErrorHandler, 1, (Any[]){any_obj(param1)});
	} else if (as3_streq(AS3_NN(ErrorEvent *, param1)->type, SecurityErrorEvent_SECURITY_ERROR) && !any_is_null(self->chainedSecurityErrorHandler)) {
		any_callv(self->chainedSecurityErrorHandler, 1, (Any[]){any_obj(param1)});
	} else if (as3_streq(AS3_NN(ErrorEvent *, param1)->type, RSLEvent_RSL_ERROR) && !any_is_null(self->chainedRSLErrorHandler)) {
		any_callv(self->chainedRSLErrorHandler, 1, (Any[]){any_obj(param1)});
	}
}

void RSLItem_static_init(void)
{
}
