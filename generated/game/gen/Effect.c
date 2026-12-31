/* mx/effects/Effect.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */

const char *Effect_VERSION = "4.1.0.16076";

static const GameVT Effect_gvt = {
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
	.Effect_getAffectedProperties = (void *)Effect_getAffectedProperties,
	.Effect_initInstance = (void *)Effect_initInstance,
	.IEffect_get_className = (void *)Effect_get_className,
	.IEffect_get_customFilter = (void *)Effect_get_customFilter,
	.IEffect_set_customFilter = (void *)Effect_set_customFilter,
	.IEffect_get_duration = (void *)Effect_get_duration,
	.IEffect_set_duration = (void *)Effect_set_duration,
	.IEffect_get_effectTargetHost = (void *)Effect_get_effectTargetHost,
	.IEffect_set_effectTargetHost = (void *)Effect_set_effectTargetHost,
	.IEffect_get_filter = (void *)Effect_get_filter,
	.IEffect_set_filter = (void *)Effect_set_filter,
	.IEffect_get_hideFocusRing = (void *)Effect_get_hideFocusRing,
	.IEffect_set_hideFocusRing = (void *)Effect_set_hideFocusRing,
	.IEffect_get_isPlaying = (void *)Effect_get_isPlaying,
	.IEffect_get_perElementOffset = (void *)Effect_get_perElementOffset,
	.IEffect_set_perElementOffset = (void *)Effect_set_perElementOffset,
	.IEffect_get_relevantProperties = (void *)Effect_get_relevantProperties,
	.IEffect_set_relevantProperties = (void *)Effect_set_relevantProperties,
	.IEffect_get_relevantStyles = (void *)Effect_get_relevantStyles,
	.IEffect_set_relevantStyles = (void *)Effect_set_relevantStyles,
	.IEffect_get_target = (void *)Effect_get_target,
	.IEffect_set_target = (void *)Effect_set_target,
	.IEffect_get_targets = (void *)Effect_get_targets,
	.IEffect_set_targets = (void *)Effect_set_targets,
	.IEffect_get_triggerEvent = (void *)Effect_get_triggerEvent,
	.IEffect_set_triggerEvent = (void *)Effect_set_triggerEvent,
	.IEffect_get_playheadTime = (void *)Effect_get_playheadTime,
	.IEffect_set_playheadTime = (void *)Effect_set_playheadTime,
	.IEffect_getAffectedProperties = (void *)Effect_getAffectedProperties,
	.IEffect_createInstances = (void *)Effect_createInstances,
	.IEffect_createInstance = (void *)Effect_createInstance,
	.IEffect_deleteInstance = (void *)Effect_deleteInstance,
	.IEffect_play = (void *)Effect_play,
	.IEffect_pause = (void *)Effect_pause,
	.IEffect_stop = (void *)Effect_stop,
	.IEffect_resume = (void *)Effect_resume,
	.IEffect_reverse = (void *)Effect_reverse,
	.IEffect_end = (void *)Effect_end,
	.IEffect_captureStartValues = (void *)Effect_captureStartValues,
	.IEffect_captureMoreStartValues = (void *)Effect_captureMoreStartValues,
	.IEffect_captureEndValues = (void *)Effect_captureEndValues,
};
static const As3GcRef Effect_gcRefs[] = {
	{(uint16_t)offsetof(Effect, _listeners), 1},
	{(uint16_t)offsetof(Effect, _dispatchTarget), 1},
	{(uint16_t)offsetof(Effect, _instances), 0},
	{(uint16_t)offsetof(Effect, filterObject), 0},
	{(uint16_t)offsetof(Effect, propertyChangesArray), 0},
	{(uint16_t)offsetof(Effect, parentCompositeEffect), 0},
	{(uint16_t)offsetof(Effect, _customFilter), 0},
	{(uint16_t)offsetof(Effect, _effectTargetHost), 0},
	{(uint16_t)offsetof(Effect, _filter), 0},
	{(uint16_t)offsetof(Effect, instanceClass), 0},
	{(uint16_t)offsetof(Effect, _relevantProperties), 0},
	{(uint16_t)offsetof(Effect, _relevantStyles), 0},
	{(uint16_t)offsetof(Effect, _targets), 0},
	{(uint16_t)offsetof(Effect, _triggerEvent), 0},
};
const As3Class Effect_class = {
	"Effect", &EventDispatcher_class, NULL,
	.gvt = &Effect_gvt,
	.gcRefs = Effect_gcRefs,
	.gcRefCount = 14,
	.qualified = "mx.effects::Effect",
};

Effect *Effect_new(Any param1)
{
	if (!Effect_inited)
		Effect_static_init();
	Effect *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Effect_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->applyEndValuesWhenDone = false;
	self->_callValidateNow = false;
	self->isPaused = false;
	self->applyActualDimensions = true;
	self->_duration = 500;
	self->durationExplicitlySet = false;
	self->endValuesCaptured = false;
	self->_hideFocusRing = false;
	self->_perElementOffset = 0;
	self->repeatCount = 1;
	self->repeatDelay = 0;
	self->startDelay = 0;
	self->suspendBackgroundProcessing = false;
	self->_playheadTime = 0;
	Effect_ctor(self, param1);
	return self;
}

void Effect_ctor(Effect *self, Any param1)
{
	self->applyTransitionEndProperties = ((((FlexVersion_inited ? (void)0 : FlexVersion_static_init()), FlexVersion_get_compatibilityVersion()) < FlexVersion_VERSION_4_0) ? false : true);
	AS3_STORE_FIELD(As3List *, self, self->_instances, List_new());
	AS3_STORE_FIELD(const void *, self, self->instanceClass, &IEffectInstance_class);
	AS3_STORE_FIELD(As3List *, self, self->_relevantStyles, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_targets, List_new());
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	Effect_set_target(self, param1);
}

As3List *Effect_mergeArrays(As3List *param1, As3List *param2)
{
	int32_t _loc3_ = 0;
	bool _loc4_ = false;
	int32_t _loc5_ = 0;
	_loc3_ = 0;
	_loc4_ = false;
	_loc5_ = 0;
	if (param2 != NULL) {
		_loc3_ = 0;
		while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, param2)))) {
			_loc4_ = true;
			_loc5_ = 0;
			while ((int64_t)_loc5_ < (int64_t)(List_length(AS3_NN(As3List *, param1)))) {
				if (any_eq(List_get(param1, _loc5_), List_get(param2, _loc3_))) {
					_loc4_ = false;
					break;
				}
				_loc5_++;
			}
			if (_loc4_) {
				List_push(AS3_NN(As3List *, param1), List_get(param2, _loc3_));
			}
			_loc3_++;
		}
	}
	return param1;
	return NULL;
}

As3List *Effect_stripUnchangedValues(As3List *param1)
{
	Any _loc3_ = ANY_NULL;
	int32_t _loc2_ = 0;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	_loc3_ = any_obj(NULL);
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, param1)))) {
		if (!any_eq(dyn_get_site(&_dx1, &Effect_class, List_get(param1, _loc2_), "stripUnchangedValues"), any_bool(false))) {
			for (_o1 = dyn_get_site(&_dx2, &Effect_class, List_get(param1, _loc2_), "start"), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				if (any_key_gone(_o1, _l1, _i1, _d1)) {
					continue;
				}
				_loc3_ = List_get(_l1, _i1);
				if (any_eq(dyn_index_in(&Effect_class, dyn_get_site(&_dx3, &Effect_class, List_get(param1, _loc2_), "start"), _loc3_), dyn_index_in(&Effect_class, dyn_get_site(&_dx4, &Effect_class, List_get(param1, _loc2_), "end"), _loc3_)) || (((as3_streq(any_typeof(dyn_index_in(&Effect_class, dyn_get_site(&_dx5, &Effect_class, List_get(param1, _loc2_), "start"), _loc3_)), "number") && as3_streq(any_typeof(dyn_index_in(&Effect_class, dyn_get_site(&_dx6, &Effect_class, List_get(param1, _loc2_), "end"), _loc3_)), "number")) && isnan((Number)(any_to_num(dyn_index_in(&Effect_class, dyn_get_site(&_dx7, &Effect_class, List_get(param1, _loc2_), "start"), _loc3_))))) && isnan((Number)(any_to_num(dyn_index_in(&Effect_class, dyn_get_site(&_dx8, &Effect_class, List_get(param1, _loc2_), "end"), _loc3_)))))) {
					dyn_delete(dyn_get_site(&_dx9, &Effect_class, List_get(param1, _loc2_), "start"), _loc3_);
					dyn_delete(dyn_get_site(&_dx10, &Effect_class, List_get(param1, _loc2_), "end"), _loc3_);
				}
			}
		}
		_loc2_++;
	}
	return param1;
	return NULL;
}

const char *Effect_get_className(Effect *self)
{
	AS3_SELF(self);
	return NameUtil_getUnqualifiedClassName(any_obj(self));
	return NULL;
}

EffectTargetFilter *Effect_get_customFilter(Effect *self)
{
	AS3_SELF(self);
	return self->_customFilter;
	return NULL;
}

void Effect_set_customFilter(Effect *self, EffectTargetFilter *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(EffectTargetFilter *, self, self->_customFilter, param1);
	AS3_STORE_FIELD(EffectTargetFilter *, self, self->filterObject, param1);
}

Number Effect_get_duration(Effect *self)
{
	AS3_SELF(self);
	if (!self->durationExplicitlySet && (self->parentCompositeEffect != NULL)) {
		return Effect_get_duration(self->parentCompositeEffect);
	}
	return self->_duration;
	return NAN;
}

void Effect_set_duration(Effect *self, Number param1)
{
	AS3_SELF(self);
	self->durationExplicitlySet = true;
	self->_duration = param1;
}

void *Effect_get_effectTargetHost(Effect *self)
{
	AS3_SELF(self);
	return self->_effectTargetHost;
	return NULL;
}

void Effect_set_effectTargetHost(Effect *self, void *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(void *, self, self->_effectTargetHost, param1);
}

const char *Effect_get_filter(Effect *self)
{
	AS3_SELF(self);
	return self->_filter;
	return NULL;
}

void Effect_set_filter(Effect *self, const char *param1)
{
	int _s1;
	const char *_t2;
	Effect *_t3;
	Effect *_t4;
	Effect *_t5;
	Effect *_t6;
	Effect *_t7;
	Effect *_t8;
	Effect *_t9;
	Effect *_t10;
	AS3_SELF(self);
	if (!(Effect_get_customFilter(self) != NULL)) {
		AS3_STORE_FIELD(const char *, self, self->_filter, param1);
		_t2 = param1;
		_s1 = as3_streq(_t2, "add") ? 0 : as3_streq(_t2, "remove") ? 1 : as3_streq(_t2, "hide") ? 2 : as3_streq(_t2, "show") ? 3 : as3_streq(_t2, "move") ? 4 : as3_streq(_t2, "resize") ? 5 : as3_streq(_t2, "addItem") ? 6 : as3_streq(_t2, "removeItem") ? 7 : as3_streq(_t2, "replacedItem") ? 8 : as3_streq(_t2, "replacementItem") ? 9 : 10;
		switch (_s1) {
		case 0:
		case 1:
			_t3 = self, AS3_STORE_FIELD(EffectTargetFilter *, AS3_NN(Effect *, _t3), AS3_NN(Effect *, _t3)->filterObject, (EffectTargetFilter *)AddRemoveEffectTargetFilter_new());
			AS3_NN(AddRemoveEffectTargetFilter *, ((AddRemoveEffectTargetFilter *)as3_cast((void *)self->filterObject, &AddRemoveEffectTargetFilter_class)))->add = as3_streq(param1, "add");
			break;
		case 2:
		case 3:
			_t4 = self, AS3_STORE_FIELD(EffectTargetFilter *, AS3_NN(Effect *, _t4), AS3_NN(Effect *, _t4)->filterObject, (EffectTargetFilter *)HideShowEffectTargetFilter_new());
			AS3_NN(HideShowEffectTargetFilter *, ((HideShowEffectTargetFilter *)as3_cast((void *)self->filterObject, &HideShowEffectTargetFilter_class)))->show = as3_streq(param1, "show");
			break;
		case 4:
			_t5 = self, AS3_STORE_FIELD(EffectTargetFilter *, AS3_NN(Effect *, _t5), AS3_NN(Effect *, _t5)->filterObject, EffectTargetFilter_new());
			AS3_STORE_WB(As3List *, AS3_NN(EffectTargetFilter *, self->filterObject)->filterProperties, LIST(any_str("x"), any_str("y")));
			break;
		case 5:
			_t6 = self, AS3_STORE_FIELD(EffectTargetFilter *, AS3_NN(Effect *, _t6), AS3_NN(Effect *, _t6)->filterObject, EffectTargetFilter_new());
			AS3_STORE_WB(As3List *, AS3_NN(EffectTargetFilter *, self->filterObject)->filterProperties, LIST(any_str("width"), any_str("height")));
			break;
		case 6:
			_t7 = self, AS3_STORE_FIELD(EffectTargetFilter *, AS3_NN(Effect *, _t7), AS3_NN(Effect *, _t7)->filterObject, EffectTargetFilter_new());
			AS3_STORE_WB_ANY(AS3_NN(EffectTargetFilter *, self->filterObject)->requiredSemantics, any_obj(Dict_of(1, "added", any_bool(true))));
			break;
		case 7:
			_t8 = self, AS3_STORE_FIELD(EffectTargetFilter *, AS3_NN(Effect *, _t8), AS3_NN(Effect *, _t8)->filterObject, EffectTargetFilter_new());
			AS3_STORE_WB_ANY(AS3_NN(EffectTargetFilter *, self->filterObject)->requiredSemantics, any_obj(Dict_of(1, "removed", any_bool(true))));
			break;
		case 8:
			_t9 = self, AS3_STORE_FIELD(EffectTargetFilter *, AS3_NN(Effect *, _t9), AS3_NN(Effect *, _t9)->filterObject, EffectTargetFilter_new());
			AS3_STORE_WB_ANY(AS3_NN(EffectTargetFilter *, self->filterObject)->requiredSemantics, any_obj(Dict_of(1, "replaced", any_bool(true))));
			break;
		case 9:
			_t10 = self, AS3_STORE_FIELD(EffectTargetFilter *, AS3_NN(Effect *, _t10), AS3_NN(Effect *, _t10)->filterObject, EffectTargetFilter_new());
			AS3_STORE_WB_ANY(AS3_NN(EffectTargetFilter *, self->filterObject)->requiredSemantics, any_obj(Dict_of(1, "replacement", any_bool(true))));
			break;
		case 10:
			AS3_STORE_FIELD(EffectTargetFilter *, self, self->filterObject, NULL);
			;
		}
	}
}

bool Effect_get_hideFocusRing(Effect *self)
{
	AS3_SELF(self);
	return self->_hideFocusRing;
	return false;
}

void Effect_set_hideFocusRing(Effect *self, bool param1)
{
	AS3_SELF(self);
	self->_hideFocusRing = param1;
}

bool Effect_get_isPlaying(Effect *self)
{
	AS3_SELF(self);
	return ((self->_instances != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_instances))) > (int64_t)0));
	return false;
}

Number Effect_get_perElementOffset(Effect *self)
{
	AS3_SELF(self);
	return self->_perElementOffset;
	return NAN;
}

void Effect_set_perElementOffset(Effect *self, Number param1)
{
	AS3_SELF(self);
	self->_perElementOffset = param1;
}

As3List *Effect_get_relevantProperties(Effect *self)
{
	AS3_SELF(self);
	if (self->_relevantProperties != NULL) {
		return self->_relevantProperties;
	}
	return V_Effect_getAffectedProperties(self);
	return NULL;
}

void Effect_set_relevantProperties(Effect *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_relevantProperties, param1);
}

As3List *Effect_get_relevantStyles(Effect *self)
{
	AS3_SELF(self);
	return self->_relevantStyles;
	return NULL;
}

void Effect_set_relevantStyles(Effect *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_relevantStyles, param1);
}

Any Effect_get_target(Effect *self)
{
	AS3_SELF(self);
	if ((int64_t)(List_length(AS3_NN(As3List *, self->_targets))) > (int64_t)0) {
		return List_get(self->_targets, 0);
	}
	return any_obj(NULL);
	return ANY_NULL;
}

void Effect_set_target(Effect *self, Any param1)
{
	AS3_SELF(self);
	List_spliceDrop(AS3_NN(As3List *, self->_targets), 0, 16777215, NULL);
	if (any_to_bool(param1)) {
		List_set(self->_targets, 0, param1);
	}
}

As3List *Effect_get_targets(Effect *self)
{
	AS3_SELF(self);
	return self->_targets;
	return NULL;
}

void Effect_set_targets(Effect *self, As3List *param1)
{
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	AS3_SELF(self);
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
	_loc3_ = (int32_t)(uint32_t)(((int64_t)_loc2_ - 1));
	while (_loc3_ >= 0) {
		if (any_is_null(List_getN(param1, _loc3_))) {
			List_spliceDrop(AS3_NN(As3List *, param1), AS3_INT(_loc3_), 1, NULL);
		}
		_loc3_--;
	}
	AS3_STORE_FIELD(As3List *, self, self->_targets, param1);
}

Event *Effect_get_triggerEvent(Effect *self)
{
	AS3_SELF(self);
	return self->_triggerEvent;
	return NULL;
}

void Effect_set_triggerEvent(Effect *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Event *, self, self->_triggerEvent, param1);
}

Number Effect_get_playheadTime(Effect *self)
{
	int32_t _loc1_ = 0;
	void *_t1;
	AS3_SELF(self);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->_instances)))) {
		if (any_to_bool(List_get(self->_instances, _loc1_))) {
			return V_IEffectInstance_get_playheadTime((_t1 = ((void *)List_getObj(self->_instances, _loc1_)), _t1 == NULL || as3_is_IEffectInstance(_t1) ? (IEffectInstance *)_t1 : (IEffectInstance *)as3_cast_fail(any_obj(_t1), "IEffectInstance")));
		}
		_loc1_++;
	}
	return self->_playheadTime;
	return NAN;
}

void Effect_set_playheadTime(Effect *self, Number param1)
{
	bool _loc2_ = false;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = false;
	if ((int64_t)(List_length(AS3_NN(As3List *, self->_instances))) == (int64_t)0) {
		Effect_play((Effect *)self, NULL, false);
		_loc2_ = true;
	}
	_loc3_ = 0;
	while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, self->_instances)))) {
		if (any_to_bool(List_get(self->_instances, _loc3_))) {
			V_EffectInstance_set_playheadTime(((EffectInstance *)any_cast(List_get(self->_instances, _loc3_), &EffectInstance_class)), param1);
		}
		_loc3_++;
	}
	if (_loc2_) {
		Effect_pause((Effect *)self);
	}
	self->_playheadTime = param1;
}

As3List *Effect_getAffectedProperties(Effect *self)
{
	AS3_SELF(self);
	return List_new();
	return NULL;
}

As3List *Effect_createInstances(Effect *self, As3List *param1)
{
	void *_loc6_ = NULL;
	As3List *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	Number _loc4_ = NAN;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc6_ = NULL;
	if (!(param1 != NULL)) {
		param1 = Effect_get_targets(self);
	}
	_loc2_ = List_new();
	_loc3_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
	_loc4_ = 0;
	_loc5_ = 0;
	while (_loc5_ < _loc3_) {
		_loc6_ = Effect_createInstance((Effect *)self, List_get(param1, _loc5_));
		if (_loc6_ != NULL) {
			V_IEffectInstance_set_startDelay(_loc6_, AS3_INT((V_IEffectInstance_get_startDelay(_loc6_) + _loc4_)));
			_loc4_ += Effect_get_perElementOffset(self);
			List_push(AS3_NN(As3List *, _loc2_), any_obj(_loc6_));
		}
		_loc5_++;
	}
	Effect_set_triggerEvent(self, NULL);
	return _loc2_;
	return NULL;
}

void *Effect_createInstance(Effect *self, Any param1)
{
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	void *_loc2_ = NULL;
	PropertyChanges *_loc3_ = NULL;
	bool _loc4_ = false;
	bool _loc5_ = false;
	void *_t1;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc7_ = 0;
	if (!(any_to_bool(param1))) {
		param1 = Effect_get_target(self);
	}
	_loc2_ = NULL;
	_loc3_ = NULL;
	_loc4_ = true;
	_loc5_ = false;
	if (self->propertyChangesArray != NULL) {
		_loc5_ = true;
		_loc4_ = Effect_filterInstance((Effect *)self, self->propertyChangesArray, param1);
	}
	if (_loc4_) {
		_loc2_ = (void *)(_t1 = ((void *)any_to_obj(as3_newv(self->instanceClass, 1, (Any[]){param1}))), _t1 == NULL || as3_is_IEffectInstance(_t1) ? (IEffectInstance *)_t1 : (IEffectInstance *)as3_cast_fail(any_obj(_t1), "IEffectInstance"));
		V_Effect_initInstance(self, _loc2_);
		if (_loc5_) {
			_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, self->propertyChangesArray)));
			_loc7_ = 0;
			while (_loc7_ < _loc6_) {
				if (any_eq(dyn_get_site(&_dx11, &Effect_class, List_get(self->propertyChangesArray, _loc7_), "target"), param1)) {
					V_IEffectInstance_set_propertyChanges(_loc2_, AS3_ITEM_TO(PropertyChanges *, List_get(self->propertyChangesArray, _loc7_), List_getObj(self->propertyChangesArray, _loc7_), &PropertyChanges_class));
				}
				_loc7_++;
			}
		}
		V_EventDispatcher_addEventListener(((EventDispatcher *)as3_cast((void *)_loc2_, &EventDispatcher_class)), EffectEvent_EFFECT_START, any_fn(self, (void *)Effect_effectStartHandler), false, 0, false);
		V_EventDispatcher_addEventListener(((EventDispatcher *)as3_cast((void *)_loc2_, &EventDispatcher_class)), EffectEvent_EFFECT_STOP, any_fn(self, (void *)Effect_effectStopHandler), false, 0, false);
		V_EventDispatcher_addEventListener(((EventDispatcher *)as3_cast((void *)_loc2_, &EventDispatcher_class)), EffectEvent_EFFECT_END, any_fn(self, (void *)Effect_effectEndHandler), false, 0, false);
		List_push(AS3_NN(As3List *, self->_instances), any_obj(_loc2_));
		if (Effect_get_triggerEvent(self) != NULL) {
			V_IEffectInstance_initEffect(_loc2_, Effect_get_triggerEvent(self));
		}
	}
	return _loc2_;
	return NULL;
}

void Effect_initInstance(Effect *self, void *param1)
{
	AS3_SELF(self);
	V_IEffectInstance_set_duration(param1, Effect_get_duration(self));
	dyn_set_site(&_dx12, &Effect_class, any_obj(param1), "durationExplicitlySet", any_bool(self->durationExplicitlySet));
	V_IEffectInstance_set_effect(param1, (void *)self);
	V_IEffectInstance_set_effectTargetHost(param1, Effect_get_effectTargetHost(self));
	V_IEffectInstance_set_hideFocusRing(param1, Effect_get_hideFocusRing(self));
	V_IEffectInstance_set_repeatCount(param1, self->repeatCount);
	V_IEffectInstance_set_repeatDelay(param1, self->repeatDelay);
	V_IEffectInstance_set_startDelay(param1, self->startDelay);
	V_IEffectInstance_set_suspendBackgroundProcessing(param1, self->suspendBackgroundProcessing);
}

void Effect_deleteInstance(Effect *self, void *param1)
{
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(((EventDispatcher *)as3_cast((void *)param1, &EventDispatcher_class)), EffectEvent_EFFECT_START, any_fn(self, (void *)Effect_effectStartHandler), false);
	V_EventDispatcher_removeEventListener(((EventDispatcher *)as3_cast((void *)param1, &EventDispatcher_class)), EffectEvent_EFFECT_STOP, any_fn(self, (void *)Effect_effectStopHandler), false);
	V_EventDispatcher_removeEventListener(((EventDispatcher *)as3_cast((void *)param1, &EventDispatcher_class)), EffectEvent_EFFECT_END, any_fn(self, (void *)Effect_effectEndHandler), false);
	_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_instances)));
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		if (any_strict_eq(List_get(self->_instances, _loc3_), any_obj(param1))) {
			List_spliceDrop(AS3_NN(As3List *, self->_instances), _loc3_, 1, NULL);
		}
		_loc3_++;
	}
}

As3List *Effect_play(Effect *self, As3List *param1, bool param2)
{
	void *_loc6_ = NULL;
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	Effect *_t1;
	Effect *_t2;
	void *_t3;
	AS3_SELF(self);
	_loc6_ = NULL;
	self->effectStopped = false;
	self->isPaused = false;
	if ((param1 == NULL) && (self->propertyChangesArray != NULL)) {
		if (self->_callValidateNow) {
			LayoutManager_validateNow((LayoutManager *)((LayoutManager_inited ? (void)0 : LayoutManager_static_init()), LayoutManager_getInstance()));
		}
		if (!self->endValuesCaptured) {
			_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Effect *, _t1), AS3_NN(Effect *, _t1)->propertyChangesArray, Effect_captureValues((Effect *)self, self->propertyChangesArray, false, NULL));
		}
		_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Effect *, _t2), AS3_NN(Effect *, _t2)->propertyChangesArray, Effect_stripUnchangedValues(self->propertyChangesArray));
		Effect_applyStartValues((Effect *)self, self->propertyChangesArray, Effect_get_targets(self));
		LayoutManager_validateNow((LayoutManager *)((LayoutManager_inited ? (void)0 : LayoutManager_static_init()), LayoutManager_getInstance()));
		self->applyEndValuesWhenDone = true;
	}
	_loc3_ = Effect_createInstances((Effect *)self, param1);
	_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, _loc3_)));
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc6_ = (void *)(_t3 = ((void *)List_getObj(_loc3_, _loc5_)), _t3 == NULL || as3_is_IEffectInstance(_t3) ? (IEffectInstance *)_t3 : (IEffectInstance *)as3_cast_fail(any_obj(_t3), "IEffectInstance"));
		dyn_set_site(&_dx13, &Effect_class, any_obj(_loc6_), "playReversed", any_bool(param2));
		V_IEffectInstance_startEffect(_loc6_);
		_loc5_++;
	}
	return _loc3_;
	return NULL;
}

void Effect_pause(Effect *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	void *_t1;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if (Effect_get_isPlaying(self) && !self->isPaused) {
		self->isPaused = true;
		_loc1_ = (int32_t)(List_length(AS3_NN(As3List *, self->_instances)));
		_loc2_ = 0;
		while (_loc2_ < _loc1_) {
			V_IEffectInstance_pause((_t1 = ((void *)List_getObj(self->_instances, _loc2_)), _t1 == NULL || as3_is_IEffectInstance(_t1) ? (IEffectInstance *)_t1 : (IEffectInstance *)as3_cast_fail(any_obj(_t1), "IEffectInstance")));
			_loc2_++;
		}
	}
}

void Effect_stop(Effect *self)
{
	void *_loc3_ = NULL;
	int32_t _loc1_ = 0;
	Number _loc2_ = NAN;
	void *_t1;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc1_ = (int32_t)(List_length(AS3_NN(As3List *, self->_instances)));
	_loc2_ = _loc1_;
	while (_loc2_ >= 0) {
		_loc3_ = (void *)(_t1 = ((void *)any_to_obj(List_getN(self->_instances, _loc2_))), _t1 == NULL || as3_is_IEffectInstance(_t1) ? (IEffectInstance *)_t1 : (IEffectInstance *)as3_cast_fail(any_obj(_t1), "IEffectInstance"));
		if (_loc3_ != NULL) {
			V_IEffectInstance_stop(_loc3_);
		}
		_loc2_--;
	}
}

void Effect_resume(Effect *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	void *_t1;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if (Effect_get_isPlaying(self) && self->isPaused) {
		self->isPaused = false;
		_loc1_ = (int32_t)(List_length(AS3_NN(As3List *, self->_instances)));
		_loc2_ = 0;
		while (_loc2_ < _loc1_) {
			V_IEffectInstance_resume((_t1 = ((void *)List_getObj(self->_instances, _loc2_)), _t1 == NULL || as3_is_IEffectInstance(_t1) ? (IEffectInstance *)_t1 : (IEffectInstance *)as3_cast_fail(any_obj(_t1), "IEffectInstance")));
			_loc2_++;
		}
	}
}

void Effect_reverse(Effect *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	void *_t1;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if (Effect_get_isPlaying(self)) {
		_loc1_ = (int32_t)(List_length(AS3_NN(As3List *, self->_instances)));
		_loc2_ = 0;
		while (_loc2_ < _loc1_) {
			V_IEffectInstance_reverse((_t1 = ((void *)List_getObj(self->_instances, _loc2_)), _t1 == NULL || as3_is_IEffectInstance(_t1) ? (IEffectInstance *)_t1 : (IEffectInstance *)as3_cast_fail(any_obj(_t1), "IEffectInstance")));
			_loc2_++;
		}
	}
}

void Effect_end(Effect *self, void *param1)
{
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	void *_loc4_ = NULL;
	void *_t1;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = NULL;
	if (param1 != NULL) {
		V_IEffectInstance_end(param1);
	} else {
		_loc2_ = (int32_t)(List_length(AS3_NN(As3List *, self->_instances)));
		_loc3_ = (int32_t)(uint32_t)(((int64_t)_loc2_ - 1));
		while (_loc3_ >= 0) {
			_loc4_ = (void *)(_t1 = ((void *)any_to_obj(List_getN(self->_instances, _loc3_))), _t1 == NULL || as3_is_IEffectInstance(_t1) ? (IEffectInstance *)_t1 : (IEffectInstance *)as3_cast_fail(any_obj(_t1), "IEffectInstance"));
			if (_loc4_ != NULL) {
				V_IEffectInstance_end(_loc4_);
			}
			_loc3_--;
		}
	}
}

bool Effect_filterInstance(Effect *self, As3List *param1, Any param2)
{
	AS3_SELF(self);
	if (self->filterObject != NULL) {
		return EffectTargetFilter_filterInstance((EffectTargetFilter *)self->filterObject, param1, Effect_get_effectTargetHost(self), param2);
	}
	return true;
	return false;
}

void Effect_captureStartValues(Effect *self)
{
	Effect *_t1;
	AS3_SELF(self);
	if ((int64_t)(List_length(AS3_NN(As3List *, Effect_get_targets(self)))) > (int64_t)0) {
		_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Effect *, _t1), AS3_NN(Effect *, _t1)->propertyChangesArray, Effect_captureValues((Effect *)self, NULL, true, NULL));
		self->_callValidateNow = true;
	}
	self->endValuesCaptured = false;
}

void Effect_captureMoreStartValues(Effect *self, As3List *param1)
{
	As3List *_loc2_ = NULL;
	Effect *_t1;
	AS3_SELF(self);
	_loc2_ = NULL;
	if ((int64_t)(List_length(AS3_NN(As3List *, param1))) > (int64_t)0) {
		_loc2_ = Effect_captureValues((Effect *)self, NULL, true, NULL);
		_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Effect *, _t1), AS3_NN(Effect *, _t1)->propertyChangesArray, ((self->propertyChangesArray != NULL) ? List_concat(AS3_NN(As3List *, self->propertyChangesArray), any_obj(_loc2_)) : _loc2_));
	}
}

void Effect_captureEndValues(Effect *self)
{
	Effect *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Effect *, _t1), AS3_NN(Effect *, _t1)->propertyChangesArray, Effect_captureValues((Effect *)self, self->propertyChangesArray, false, NULL));
	self->endValuesCaptured = true;
}

As3List *Effect_captureValues(Effect *self, As3List *param1, bool param2, As3List *param3)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	Any _loc7_ = ANY_NULL;
	Any _loc8_ = ANY_NULL;
	int32_t _loc9_ = 0;
	int32_t _loc10_ = 0;
	Any _loc12_ = ANY_UNDEF;
	As3List *_loc6_ = NULL;
	As3List *_loc11_ = NULL;
	Any _t1;
	Any _t2;
	Any _t3;
	AS3_SELF(self);
	_loc4_ = 0;
	_loc5_ = 0;
	_loc7_ = any_obj(NULL);
	_loc8_ = any_obj(NULL);
	_loc9_ = 0;
	_loc10_ = 0;
	_loc12_ = ANY_UNDEF;
	if (!(param1 != NULL)) {
		param1 = List_new();
		_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, Effect_get_targets(self))));
		_loc5_ = 0;
		while (_loc5_ < _loc4_) {
			List_push(AS3_NN(As3List *, param1), any_obj(PropertyChanges_new(List_get(Effect_get_targets(self), _loc5_))));
			_loc5_++;
		}
	}
	_loc6_ = (!(self->filterObject != NULL) ? Effect_get_relevantProperties(self) : Effect_mergeArrays(Effect_get_relevantProperties(self), AS3_NN(EffectTargetFilter *, self->filterObject)->filterProperties));
	if (((_loc6_ != NULL)) && ((int64_t)(List_length(AS3_NN(As3List *, _loc6_))) > (int64_t)0)) {
		_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
		_loc5_ = 0;
		while (_loc5_ < _loc4_) {
			_loc8_ = dyn_get_site(&_dx14, &Effect_class, List_get(param1, _loc5_), "target");
			if (((param3 == NULL) || ((int64_t)(List_length(AS3_NN(As3List *, param3))) == (int64_t)0)) || (List_indexOf(AS3_NN(As3List *, param3), _loc8_) >= 0)) {
				_loc7_ = (param2 ? dyn_get_site(&_dx15, &Effect_class, List_get(param1, _loc5_), "start") : dyn_get_site(&_dx16, &Effect_class, List_get(param1, _loc5_), "end"));
				_loc9_ = (int32_t)(List_length(AS3_NN(As3List *, _loc6_)));
				_loc10_ = 0;
				while (_loc10_ < _loc9_) {
					if (any_strict_eq(dyn_index_in(&Effect_class, _loc7_, List_get(_loc6_, _loc10_)), ANY_UNDEF)) {
						_t1 = _loc7_, _t2 = List_get(_loc6_, _loc10_), _t3 = Effect_getValueFromTarget((Effect *)self, _loc8_, any_coerce_str(List_get(_loc6_, _loc10_))), dyn_index_set_in(&Effect_class, _t1, _t2, _t3);
					}
					_loc10_++;
				}
			}
			_loc5_++;
		}
	}
	_loc11_ = (!(self->filterObject != NULL) ? Effect_get_relevantStyles(self) : Effect_mergeArrays(Effect_get_relevantStyles(self), AS3_NN(EffectTargetFilter *, self->filterObject)->filterStyles));
	if (((_loc11_ != NULL)) && ((int64_t)(List_length(AS3_NN(As3List *, _loc11_))) > (int64_t)0)) {
		_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
		_loc5_ = 0;
		while (_loc5_ < _loc4_) {
			_loc8_ = dyn_get_site(&_dx17, &Effect_class, List_get(param1, _loc5_), "target");
			if (((param3 == NULL) || ((int64_t)(List_length(AS3_NN(As3List *, param3))) == (int64_t)0)) || (List_indexOf(AS3_NN(As3List *, param3), _loc8_) >= 0)) {
				if (as3_is_IStyleClient(any_to_inst(_loc8_))) {
					_loc7_ = (param2 ? dyn_get_site(&_dx18, &Effect_class, List_get(param1, _loc5_), "start") : dyn_get_site(&_dx19, &Effect_class, List_get(param1, _loc5_), "end"));
					_loc9_ = (int32_t)(List_length(AS3_NN(As3List *, _loc11_)));
					_loc10_ = 0;
					while (_loc10_ < _loc9_) {
						if (any_strict_eq(dyn_index_in(&Effect_class, _loc7_, List_get(_loc11_, _loc10_)), ANY_UNDEF)) {
							_loc12_ = dyn_callv_site(&_dx20, &Effect_class, _loc8_, "getStyle", 1, (Any[]){List_get(_loc11_, _loc10_)});
							dyn_index_set_in(&Effect_class, _loc7_, List_get(_loc11_, _loc10_), _loc12_);
						}
						_loc10_++;
					}
				}
			}
			_loc5_++;
		}
	}
	return param1;
	return NULL;
}

Any Effect_getValueFromTarget(Effect *self, Any param1, const char *param2)
{
	AS3_SELF(self);
	if (dyn_has_in(AS3_SCOPE_PUBLIC, param1, any_str(param2))) {
		return dyn_index_in(&Effect_class, param1, any_str(param2));
	}
	return ANY_UNDEF;
	return ANY_UNDEF;
}

void Effect_applyStartValues(Effect *self, As3List *param1, As3List *param2)
{
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	Any _loc8_ = ANY_NULL;
	bool _loc9_ = false;
	const char *_loc10_ = NULL;
	Any _loc11_ = ANY_UNDEF;
	Any _loc12_ = ANY_UNDEF;
	const char *_loc13_ = NULL;
	Any _loc14_ = ANY_UNDEF;
	Any _loc15_ = ANY_UNDEF;
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = any_obj(NULL);
	_loc9_ = false;
	_loc10_ = NULL;
	_loc11_ = ANY_UNDEF;
	_loc12_ = ANY_UNDEF;
	_loc13_ = NULL;
	_loc14_ = ANY_UNDEF;
	_loc15_ = ANY_UNDEF;
	_loc3_ = Effect_get_relevantProperties(self);
	_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc8_ = dyn_get_site(&_dx21, &Effect_class, List_get(param1, _loc5_), "target");
		_loc9_ = false;
		_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, param2)));
		_loc7_ = 0;
		while (_loc7_ < _loc6_) {
			if (any_eq(List_get(param2, _loc7_), _loc8_)) {
				_loc9_ = Effect_filterInstance((Effect *)self, param1, _loc8_);
				break;
			}
			_loc7_++;
		}
		if (_loc9_) {
			_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, _loc3_)));
			_loc7_ = 0;
			while (_loc7_ < _loc6_) {
				_loc10_ = any_coerce_str(List_get(_loc3_, _loc7_));
				_loc11_ = dyn_index_in(&Effect_class, dyn_get_site(&_dx22, &Effect_class, List_get(param1, _loc5_), "start"), any_str(_loc10_));
				_loc12_ = dyn_index_in(&Effect_class, dyn_get_site(&_dx23, &Effect_class, List_get(param1, _loc5_), "end"), any_str(_loc10_));
				if ((dyn_has_in(AS3_SCOPE_PUBLIC, dyn_get_site(&_dx24, &Effect_class, List_get(param1, _loc5_), "start"), any_str(_loc10_)) && !any_eq(_loc12_, _loc11_)) && ((!(any_is_num(_loc11_)) || !((isnan((Number)(any_to_num(_loc12_))) && isnan((Number)(any_to_num(_loc11_)))))))) {
					Effect_applyValueToTarget((Effect *)self, _loc8_, any_coerce_str(List_get(_loc3_, _loc7_)), dyn_index_in(&Effect_class, dyn_get_site(&_dx25, &Effect_class, List_get(param1, _loc5_), "start"), List_get(_loc3_, _loc7_)), dyn_get_site(&_dx26, &Effect_class, List_get(param1, _loc5_), "start"));
				}
				_loc7_++;
			}
			_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, Effect_get_relevantStyles(self))));
			_loc7_ = 0;
			while (_loc7_ < _loc6_) {
				_loc13_ = any_coerce_str(List_get(Effect_get_relevantStyles(self), _loc7_));
				_loc14_ = dyn_index_in(&Effect_class, dyn_get_site(&_dx27, &Effect_class, List_get(param1, _loc5_), "start"), any_str(_loc13_));
				_loc15_ = dyn_index_in(&Effect_class, dyn_get_site(&_dx28, &Effect_class, List_get(param1, _loc5_), "end"), any_str(_loc13_));
				if (((dyn_has_in(AS3_SCOPE_PUBLIC, dyn_get_site(&_dx29, &Effect_class, List_get(param1, _loc5_), "start"), any_str(_loc13_)) && !any_eq(_loc15_, _loc14_)) && ((!(any_is_num(_loc14_)) || !((isnan((Number)(any_to_num(_loc15_))) && isnan((Number)(any_to_num(_loc14_)))))))) && as3_is_IStyleClient(any_to_inst(_loc8_))) {
					if (!any_strict_eq(dyn_index_in(&Effect_class, dyn_get_site(&_dx30, &Effect_class, List_get(param1, _loc5_), "end"), List_get(Effect_get_relevantStyles(self), _loc7_)), ANY_UNDEF)) {
						dyn_callv_site(&_dx31, &Effect_class, _loc8_, "setStyle", 2, (Any[]){List_get(Effect_get_relevantStyles(self), _loc7_), dyn_index_in(&Effect_class, dyn_get_site(&_dx32, &Effect_class, List_get(param1, _loc5_), "start"), List_get(Effect_get_relevantStyles(self), _loc7_))});
					} else {
						dyn_callv_site(&_dx33, &Effect_class, _loc8_, "clearStyle", 1, (Any[]){List_get(Effect_get_relevantStyles(self), _loc7_)});
					}
				}
				_loc7_++;
			}
		}
		_loc5_++;
	}
}

void Effect_applyEndValues(Effect *self, As3List *param1, As3List *param2)
{
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	Any _loc8_ = ANY_NULL;
	bool _loc9_ = false;
	const char *_loc10_ = NULL;
	Any _loc11_ = ANY_UNDEF;
	Any _loc12_ = ANY_UNDEF;
	const char *_loc13_ = NULL;
	Any _loc14_ = ANY_UNDEF;
	Any _loc15_ = ANY_UNDEF;
	As3List *_loc3_ = NULL;
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = any_obj(NULL);
	_loc9_ = false;
	_loc10_ = NULL;
	_loc11_ = ANY_UNDEF;
	_loc12_ = ANY_UNDEF;
	_loc13_ = NULL;
	_loc14_ = ANY_UNDEF;
	_loc15_ = ANY_UNDEF;
	if (!self->applyTransitionEndProperties) {
		return;
	}
	_loc3_ = Effect_get_relevantProperties(self);
	_loc4_ = (int32_t)(List_length(AS3_NN(As3List *, param1)));
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc8_ = dyn_get_site(&_dx34, &Effect_class, List_get(param1, _loc5_), "target");
		_loc9_ = false;
		_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, param2)));
		_loc7_ = 0;
		while (_loc7_ < _loc6_) {
			if (any_eq(List_get(param2, _loc7_), _loc8_)) {
				_loc9_ = Effect_filterInstance((Effect *)self, param1, _loc8_);
				break;
			}
			_loc7_++;
		}
		if (_loc9_) {
			_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, _loc3_)));
			_loc7_ = 0;
			while (_loc7_ < _loc6_) {
				_loc10_ = any_coerce_str(List_get(_loc3_, _loc7_));
				_loc11_ = dyn_index_in(&Effect_class, dyn_get_site(&_dx35, &Effect_class, List_get(param1, _loc5_), "start"), any_str(_loc10_));
				_loc12_ = dyn_index_in(&Effect_class, dyn_get_site(&_dx36, &Effect_class, List_get(param1, _loc5_), "end"), any_str(_loc10_));
				if ((dyn_has_in(AS3_SCOPE_PUBLIC, dyn_get_site(&_dx37, &Effect_class, List_get(param1, _loc5_), "end"), any_str(_loc10_)) && !any_eq(_loc12_, _loc11_)) && ((!(any_is_num(_loc12_)) || !((isnan((Number)(any_to_num(_loc12_))) && isnan((Number)(any_to_num(_loc11_)))))))) {
					Effect_applyValueToTarget((Effect *)self, _loc8_, _loc10_, dyn_index_in(&Effect_class, dyn_get_site(&_dx38, &Effect_class, List_get(param1, _loc5_), "end"), any_str(_loc10_)), dyn_get_site(&_dx39, &Effect_class, List_get(param1, _loc5_), "end"));
				}
				_loc7_++;
			}
			_loc6_ = (int32_t)(List_length(AS3_NN(As3List *, Effect_get_relevantStyles(self))));
			_loc7_ = 0;
			while (_loc7_ < _loc6_) {
				_loc13_ = any_coerce_str(List_get(Effect_get_relevantStyles(self), _loc7_));
				_loc14_ = dyn_index_in(&Effect_class, dyn_get_site(&_dx40, &Effect_class, List_get(param1, _loc5_), "start"), any_str(_loc13_));
				_loc15_ = dyn_index_in(&Effect_class, dyn_get_site(&_dx41, &Effect_class, List_get(param1, _loc5_), "end"), any_str(_loc13_));
				if (((dyn_has_in(AS3_SCOPE_PUBLIC, dyn_get_site(&_dx42, &Effect_class, List_get(param1, _loc5_), "end"), any_str(_loc13_)) && !any_eq(_loc15_, _loc14_)) && ((!(any_is_num(_loc15_)) || !((isnan((Number)(any_to_num(_loc15_))) && isnan((Number)(any_to_num(_loc14_)))))))) && as3_is_IStyleClient(any_to_inst(_loc8_))) {
					if (!any_strict_eq(dyn_index_in(&Effect_class, dyn_get_site(&_dx43, &Effect_class, List_get(param1, _loc5_), "end"), any_str(_loc13_)), ANY_UNDEF)) {
						dyn_callv_site(&_dx44, &Effect_class, _loc8_, "setStyle", 2, (Any[]){any_str(_loc13_), dyn_index_in(&Effect_class, dyn_get_site(&_dx45, &Effect_class, List_get(param1, _loc5_), "end"), any_str(_loc13_))});
					} else {
						dyn_callv_site(&_dx46, &Effect_class, _loc8_, "clearStyle", 1, (Any[]){any_str(_loc13_)});
					}
				}
				_loc7_++;
			}
		}
		_loc5_++;
	}
}

void Effect_applyValueToTarget(Effect *self, Any volatile param1, const char *volatile param2, Any volatile param3, Any volatile param4)
{
	Any volatile target = ANY_NULL;
	const char *volatile property = NULL;
	Any volatile value = ANY_UNDEF;
	Any volatile props = ANY_NULL;
	AS3_SELF(self);
	target = param1;
	property = param2;
	value = param3;
	props = param4;
	if (dyn_has_in(AS3_SCOPE_PUBLIC, target, any_str(property))) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				if ((self->applyActualDimensions && as3_is_IFlexDisplayObject(any_to_inst(target))) && as3_streq(property, "height")) {
					dyn_callv_site(&_dx47, &Effect_class, target, "setActualSize", 2, (Any[]){dyn_get_site(&_dx48, &Effect_class, target, "width"), value});
				} else if ((self->applyActualDimensions && as3_is_IFlexDisplayObject(any_to_inst(target))) && as3_streq(property, "width")) {
					dyn_callv_site(&_dx49, &Effect_class, target, "setActualSize", 2, (Any[]){value, dyn_get_site(&_dx50, &Effect_class, target, "height")});
				} else {
					dyn_index_set_in(&Effect_class, target, any_str(property), value);
				}
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)e;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	}
}

void Effect_effectStartHandler(Effect *self, EffectEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
}

void Effect_effectStopHandler(Effect *self, EffectEvent *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
	self->effectStopped = true;
}

void Effect_effectEndHandler(Effect *self, EffectEvent *param1)
{
	bool _loc2_ = false;
	void *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = (!(self->_instances != NULL) || ((int64_t)(List_length(AS3_NN(As3List *, self->_instances))) == (int64_t)1));
	if ((self->applyEndValuesWhenDone && !self->effectStopped) && _loc2_) {
		Effect_applyEndValues((Effect *)self, self->propertyChangesArray, Effect_get_targets(self));
	}
	_loc3_ = (void *)((IEffectInstance *)AS3_NN(EffectEvent *, param1)->effectInstance);
	Effect_deleteInstance((Effect *)self, _loc3_);
	V_EventDispatcher_dispatchEvent(self, (Event *)param1);
	if (_loc2_) {
		AS3_STORE_FIELD(As3List *, self, self->propertyChangesArray, NULL);
		self->applyEndValuesWhenDone = false;
	}
}

bool Effect_inited;
void Effect_static_init(void)
{
	if (Effect_inited)
		return;
	Effect_inited = true;
	EventDispatcher_static_init();
}
