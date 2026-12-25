/* mx/core/FlexVersion.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Any FlexVersion__compatibilityErrorFunction = {.tag = ANY_T_NULL};
const char *FlexVersion_VERSION = "4.1.0.16076";
uint32_t FlexVersion_CURRENT_VERSION = 67108864;
uint32_t FlexVersion_VERSION_4_0 = 67108864;
uint32_t FlexVersion_VERSION_3_0 = 50331648;
uint32_t FlexVersion_VERSION_2_0_1 = 33554433;
uint32_t FlexVersion_VERSION_2_0 = 33554432;
const char *FlexVersion_VERSION_ALREADY_SET = "versionAlreadySet";
const char *FlexVersion_VERSION_ALREADY_READ = "versionAlreadyRead";
uint32_t FlexVersion__compatibilityVersion;
bool FlexVersion_compatibilityVersionChanged = false;
bool FlexVersion_compatibilityVersionRead = false;

const As3Class FlexVersion_class = {
	"FlexVersion", NULL, (void *(*)(void))FlexVersion_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "mx.core::FlexVersion",
};

FlexVersion *FlexVersion_new(void)
{
	if (!FlexVersion_inited)
		FlexVersion_static_init();
	FlexVersion *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlexVersion_class;
	FlexVersion_ctor(self);
	return self;
}

void FlexVersion_ctor(FlexVersion *self)
{
	/* super() */ (void)0;
}

Any FlexVersion_get_compatibilityErrorFunction(void)
{
	return FlexVersion__compatibilityErrorFunction;
	return ANY_NULL;
}

void FlexVersion_set_compatibilityErrorFunction(Any param1)
{
	FlexVersion__compatibilityErrorFunction = param1;
}

uint32_t FlexVersion_get_compatibilityVersion(void)
{
	FlexVersion_compatibilityVersionRead = true;
	return FlexVersion__compatibilityVersion;
	return 0;
}

void FlexVersion_set_compatibilityVersion(uint32_t param1)
{
	const char *_loc2_ = NULL;
	_loc2_ = NULL;
	if (param1 == FlexVersion__compatibilityVersion) {
		return;
	}
	if (FlexVersion_compatibilityVersionChanged) {
		if (any_is_null(FlexVersion_get_compatibilityErrorFunction())) {
			_loc2_ = V_IResourceManager_getString(ResourceManager_getInstance(), "core", FlexVersion_VERSION_ALREADY_SET, NULL, NULL);
			as3_throw(any_obj(Error_new(_loc2_, 0)));
		}
		any_callv(FlexVersion_get_compatibilityErrorFunction(), 2, (Any[]){any_num(param1), any_str(FlexVersion_VERSION_ALREADY_SET)});
	}
	if (FlexVersion_compatibilityVersionRead) {
		if (any_is_null(FlexVersion_get_compatibilityErrorFunction())) {
			_loc2_ = V_IResourceManager_getString(ResourceManager_getInstance(), "core", FlexVersion_VERSION_ALREADY_READ, NULL, NULL);
			as3_throw(any_obj(Error_new(_loc2_, 0)));
		}
		any_callv(FlexVersion_get_compatibilityErrorFunction(), 2, (Any[]){any_num(param1), any_str(FlexVersion_VERSION_ALREADY_READ)});
	}
	FlexVersion__compatibilityVersion = param1;
	FlexVersion_compatibilityVersionChanged = true;
}

const char *FlexVersion_get_compatibilityVersionString(void)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	_loc1_ = AS3_UINT((AS3_SAR((int32_t)(FlexVersion_get_compatibilityVersion()), 24) & 0xFF));
	_loc2_ = AS3_UINT((AS3_SAR((int32_t)(FlexVersion_get_compatibilityVersion()), 16) & 0xFF));
	_loc3_ = AS3_UINT(((int32_t)(FlexVersion_get_compatibilityVersion()) & 0xFFFF));
	return AS3_CAT(as3_num_toString(_loc1_, 10), ".", as3_num_toString(_loc2_, 10), ".", as3_num_toString(_loc3_, 10));
	return NULL;
}

void FlexVersion_set_compatibilityVersionString(const char *param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	_loc2_ = as3_str_split(AS3_NN(const char *, param1), ".", 0x7fffffff);
	_loc3_ = AS3_UINT(parseInt(any_coerce_str(List_get(_loc2_, 0))));
	_loc4_ = AS3_UINT(parseInt(any_coerce_str(List_get(_loc2_, 1))));
	_loc5_ = AS3_UINT(parseInt(any_coerce_str(List_get(_loc2_, 2))));
	FlexVersion_set_compatibilityVersion((uint32_t)(((int64_t)((int64_t)(((int32_t)((uint32_t)(int32_t)(_loc3_) << (24 & 31)))) + (((int32_t)((uint32_t)(int32_t)(_loc4_) << (16 & 31))))) + _loc5_)));
}

void FlexVersion_changeCompatibilityVersionString(const char *param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	_loc2_ = as3_str_split(AS3_NN(const char *, param1), ".", 0x7fffffff);
	_loc3_ = AS3_UINT(parseInt(any_coerce_str(List_get(_loc2_, 0))));
	_loc4_ = AS3_UINT(parseInt(any_coerce_str(List_get(_loc2_, 1))));
	_loc5_ = AS3_UINT(parseInt(any_coerce_str(List_get(_loc2_, 2))));
	FlexVersion__compatibilityVersion = (uint32_t)(((int64_t)((int64_t)(((int32_t)((uint32_t)(int32_t)(_loc3_) << (24 & 31)))) + (((int32_t)((uint32_t)(int32_t)(_loc4_) << (16 & 31))))) + _loc5_));
}

bool FlexVersion_inited;
void FlexVersion_static_init(void)
{
	if (FlexVersion_inited)
		return;
	FlexVersion_inited = true;
	FlexVersion__compatibilityVersion = FlexVersion_CURRENT_VERSION;
}
