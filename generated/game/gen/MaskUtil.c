/* spark/utils/MaskUtil.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *MaskUtil_VERSION = "4.1.0.16076";

const As3Class MaskUtil_class = {
	"MaskUtil", NULL, (void *(*)(void))MaskUtil_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

MaskUtil *MaskUtil_new(void)
{
	MaskUtil *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MaskUtil_class;
	MaskUtil_ctor(self);
	return self;
}

void MaskUtil_ctor(MaskUtil *self)
{
	/* super() */ (void)0;
}

void MaskUtil_applyLuminositySettings(DisplayObject *param1, const char *param2, bool param3, bool param4)
{
	int32_t _loc5_ = 0;
	ShaderFilter *_loc6_ = NULL;
	int32_t _loc7_ = 0;
	LuminosityMaskShader *_t1;
	int32_t _t2;
	_loc5_ = 0;
	_loc6_ = NULL;
	if ((!(param1 != NULL) || !as3_streq(param2, MaskType_LUMINOSITY)) || ((int64_t)(List_length(AS3_NN(As3List *, AS3_NN(DisplayObject *, param1)->filters))) == (int64_t)0)) {
		return;
	}
	_loc7_ = (int32_t)(List_length(AS3_NN(As3List *, AS3_NN(DisplayObject *, param1)->filters)));
	_loc5_ = 0;
	while (_loc5_ < _loc7_) {
		if (as3_is(any_to_inst(List_get(AS3_NN(DisplayObject *, param1)->filters, _loc5_)), &ShaderFilter_class) && as3_is((void *)AS3_NN(ShaderFilter *, ((ShaderFilter *)any_cast(List_get(AS3_NN(DisplayObject *, param1)->filters, _loc5_), &ShaderFilter_class)))->shader, &LuminosityMaskShader_class)) {
			_loc6_ = AS3_ITEM_TO(ShaderFilter *, List_get(AS3_NN(DisplayObject *, param1)->filters, _loc5_), List_getObj(AS3_NN(DisplayObject *, param1)->filters, _loc5_), &ShaderFilter_class);
			break;
		}
		_loc5_++;
	}
	if (_loc6_ != NULL) {
		_t1 = ((LuminosityMaskShader *)as3_cast((void *)(AS3_NN(ShaderFilter *, _loc6_)->shader), &LuminosityMaskShader_class)), LuminosityMaskShader_set_mode(_t1, (_t2 = MaskUtil_calculateLuminositySettings(param3, param4)));
		List_set(AS3_NN(DisplayObject *, param1)->filters, _loc5_, any_obj(_loc6_));
		AS3_STORE_FIELD(As3List *, AS3_NN(DisplayObject *, param1), AS3_NN(DisplayObject *, param1)->filters, AS3_NN(DisplayObject *, param1)->filters);
	}
}

void MaskUtil_applyMask(DisplayObject *param1, DisplayObjectContainer *param2)
{
	UIComponent *_loc3_ = NULL;
	Number _t1;
	if (!(param1 != NULL)) {
		return;
	}
	_loc3_ = AS3_AS((void *)param1, UIComponent);
	if (_loc3_ != NULL) {
		if (param2 != NULL) {
			UIComponent_addingChild((UIComponent *)((UIComponent *)as3_cast((void *)param2, &UIComponent_class)), (DisplayObject *)_loc3_);
			UIComponent_childAdded((UIComponent *)((UIComponent *)as3_cast((void *)param2, &UIComponent_class)), (DisplayObject *)_loc3_);
		}
		V_ILayoutManager_validateClient(UIComponentGlobals_layoutManager, (void *)_loc3_, true);
		V_UIComponent_invalidateDisplayList(_loc3_);
		_t1 = UIComponent_getExplicitOrMeasuredWidth((UIComponent *)_loc3_), V_UIComponent_setActualSize(_loc3_, _t1, UIComponent_getExplicitOrMeasuredHeight((UIComponent *)_loc3_));
	}
}

void MaskUtil_applyMaskType(DisplayObject *param1, const char *param2, bool param3, bool param4, DisplayObject *param5)
{
	LuminosityMaskShader *_loc6_ = NULL;
	ShaderFilter *_loc7_ = NULL;
	LuminosityMaskShader *_t1;
	int32_t _t2;
	_loc6_ = NULL;
	_loc7_ = NULL;
	if (!(param1 != NULL)) {
		return;
	}
	if (as3_streq(param2, MaskType_CLIP)) {
		AS3_NN(DisplayObject *, param1)->cacheAsBitmap = false;
		AS3_STORE_FIELD(As3List *, AS3_NN(DisplayObject *, param1), AS3_NN(DisplayObject *, param1)->filters, List_new());
	} else if (as3_streq(param2, MaskType_ALPHA)) {
		AS3_NN(DisplayObject *, param1)->cacheAsBitmap = true;
		AS3_NN(DisplayObject *, param5)->cacheAsBitmap = true;
	} else if (as3_streq(param2, MaskType_LUMINOSITY)) {
		AS3_NN(DisplayObject *, param1)->cacheAsBitmap = true;
		AS3_NN(DisplayObject *, param5)->cacheAsBitmap = true;
		_loc6_ = LuminosityMaskShader_new();
		_t1 = _loc6_, LuminosityMaskShader_set_mode(_t1, (_t2 = MaskUtil_calculateLuminositySettings(param3, param4)));
		_loc7_ = ShaderFilter_new((Shader *)_loc6_);
		AS3_STORE_FIELD(As3List *, AS3_NN(DisplayObject *, param1), AS3_NN(DisplayObject *, param1)->filters, LIST(any_obj(_loc7_)));
	}
}

int32_t MaskUtil_calculateLuminositySettings(bool param1, bool param2)
{
	int32_t _loc3_ = 0;
	_loc3_ = 0;
	if (param1) {
		_loc3_ += 1;
	}
	if (param2) {
		_loc3_ += 2;
	}
	return _loc3_;
	return 0;
}

void MaskUtil_static_init(void)
{
}
