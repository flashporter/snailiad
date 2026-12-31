/* mx/core/DesignLayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT DesignLayer_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.IMXMLObject_initialized = (void *)DesignLayer_initialized,
};
static const As3GcRef DesignLayer_gcRefs[] = {
	{(uint16_t)offsetof(DesignLayer, _listeners), 1},
	{(uint16_t)offsetof(DesignLayer, _dispatchTarget), 1},
	{(uint16_t)offsetof(DesignLayer, _id), 0},
	{(uint16_t)offsetof(DesignLayer, _parent), 0},
	{(uint16_t)offsetof(DesignLayer, layerChildren), 0},
};
const As3Class DesignLayer_class = {
	"DesignLayer", &EventDispatcher_class, (void *(*)(void))DesignLayer_new,
	.gvt = &DesignLayer_gvt,
	.gcRefs = DesignLayer_gcRefs,
	.gcRefCount = 5,
	.qualified = "mx.core::DesignLayer",
};

DesignLayer *DesignLayer_new(void)
{
	if (!DesignLayer_inited)
		DesignLayer_static_init();
	DesignLayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DesignLayer_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->_visible = true;
	self->_alpha = 1;
	DesignLayer_ctor(self);
	return self;
}

void DesignLayer_ctor(DesignLayer *self)
{
	AS3_STORE_FIELD(As3List *, self, self->layerChildren, List_new());
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

const char *DesignLayer_get_id(DesignLayer *self)
{
	AS3_SELF(self);
	return self->_id;
	return NULL;
}

void DesignLayer_set_id(DesignLayer *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_id, param1);
}

DesignLayer *DesignLayer_get_parent(DesignLayer *self)
{
	AS3_SELF(self);
	return self->_parent;
	return NULL;
}

void DesignLayer_parentChanged(DesignLayer *self, DesignLayer *param1)
{
	AS3_SELF(self);
	if ((self->_parent != NULL) && (param1 != NULL)) {
		DesignLayer_removeLayer((DesignLayer *)self->_parent, self);
	}
	AS3_STORE_FIELD(DesignLayer *, self, self->_parent, param1);
	DesignLayer_effectiveVisibilityChanged((DesignLayer *)self, self->_visible);
	DesignLayer_effectiveAlphaChanged((DesignLayer *)self, self->_alpha);
}

bool DesignLayer_get_visible(DesignLayer *self)
{
	AS3_SELF(self);
	return self->_visible;
	return false;
}

void DesignLayer_set_visible(DesignLayer *self, bool param1)
{
	AS3_SELF(self);
	if (self->_visible != param1) {
		self->_visible = param1;
		DesignLayer_effectiveVisibilityChanged((DesignLayer *)self, DesignLayer_get_effectiveVisibility(self));
	}
}

bool DesignLayer_get_effectiveVisibility(DesignLayer *self)
{
	bool _loc1_ = false;
	DesignLayer *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = self->_visible;
	_loc2_ = self;
	while (_loc1_ && (DesignLayer_get_parent(_loc2_) != NULL)) {
		_loc2_ = DesignLayer_get_parent(_loc2_);
		_loc1_ = DesignLayer_get_visible(_loc2_);
	}
	return _loc1_;
	return false;
}

void DesignLayer_effectiveVisibilityChanged(DesignLayer *self, bool param1)
{
	DesignLayer *_loc3_ = NULL;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc3_ = NULL;
	V_EventDispatcher_dispatchEvent(self, (Event *)PropertyChangeEvent_new("layerPropertyChange", false, false, PropertyChangeEventKind_UPDATE, any_str("effectiveVisibility"), any_bool(!(DesignLayer_get_effectiveVisibility(self))), any_bool(DesignLayer_get_effectiveVisibility(self)), any_obj(NULL)));
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->layerChildren)))) {
		_loc3_ = AS3_ITEM_TO(DesignLayer *, List_get(self->layerChildren, _loc2_), List_getObj(self->layerChildren, _loc2_), &DesignLayer_class);
		if (DesignLayer_get_visible(_loc3_)) {
			DesignLayer_effectiveVisibilityChanged((DesignLayer *)_loc3_, param1);
		}
		_loc2_++;
	}
}

Number DesignLayer_get_alpha(DesignLayer *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

void DesignLayer_set_alpha(DesignLayer *self, Number param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = NAN;
	if (self->_alpha != param1) {
		_loc2_ = self->_alpha;
		self->_alpha = param1;
		DesignLayer_effectiveAlphaChanged((DesignLayer *)self, _loc2_);
	}
}

Number DesignLayer_get_effectiveAlpha(DesignLayer *self)
{
	Number _loc1_ = NAN;
	DesignLayer *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = self->_alpha;
	_loc2_ = self;
	while (DesignLayer_get_parent(_loc2_) != NULL) {
		_loc2_ = DesignLayer_get_parent(_loc2_);
		_loc1_ *= DesignLayer_get_alpha(_loc2_);
	}
	return _loc1_;
	return NAN;
}

void DesignLayer_effectiveAlphaChanged(DesignLayer *self, Number param1)
{
	DesignLayer *_loc3_ = NULL;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc3_ = NULL;
	V_EventDispatcher_dispatchEvent(self, (Event *)PropertyChangeEvent_new("layerPropertyChange", false, false, PropertyChangeEventKind_UPDATE, any_str("effectiveAlpha"), any_num(param1), any_num(DesignLayer_get_effectiveAlpha(self)), any_obj(NULL)));
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->layerChildren)))) {
		_loc3_ = AS3_ITEM_TO(DesignLayer *, List_get(self->layerChildren, _loc2_), List_getObj(self->layerChildren, _loc2_), &DesignLayer_class);
		DesignLayer_effectiveAlphaChanged((DesignLayer *)_loc3_, DesignLayer_get_alpha(_loc3_));
		_loc2_++;
	}
}

int32_t DesignLayer_get_numLayers(DesignLayer *self)
{
	AS3_SELF(self);
	return (int32_t)(List_length(AS3_NN(As3List *, self->layerChildren)));
	return 0;
}

void DesignLayer_addLayer(DesignLayer *self, DesignLayer *param1)
{
	AS3_SELF(self);
	DesignLayer_parentChanged((DesignLayer *)param1, self);
	List_push(AS3_NN(As3List *, self->layerChildren), any_obj(param1));
}

DesignLayer *DesignLayer_getLayerAt(DesignLayer *self, int32_t param1)
{
	AS3_SELF(self);
	return AS3_ANY_TO(DesignLayer *, ((((int64_t)param1 < (int64_t)(List_length(AS3_NN(As3List *, self->layerChildren)))) && (param1 >= 0)) ? List_get(self->layerChildren, param1) : any_obj(NULL)), &DesignLayer_class);
	return NULL;
}

void DesignLayer_initialized(DesignLayer *self, Any param1, const char *param2)
{
	AS3_SELF(self);
	DesignLayer_set_id(self, param2);
}

void DesignLayer_removeLayer(DesignLayer *self, DesignLayer *param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->layerChildren)))) {
		if (any_eq(List_get(self->layerChildren, _loc2_), any_obj(param1))) {
			DesignLayer_parentChanged((DesignLayer *)param1, NULL);
			List_spliceDrop(AS3_NN(As3List *, self->layerChildren), _loc2_, 1, NULL);
			return;
		}
		_loc2_++;
	}
}

bool DesignLayer_inited;
void DesignLayer_static_init(void)
{
	if (DesignLayer_inited)
		return;
	DesignLayer_inited = true;
	EventDispatcher_static_init();
}
