/* mx/states/State.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *State_VERSION = "4.1.0.16076";

static const GameVT State_gvt = {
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
};
static const As3GcRef State_gcRefs[] = {
	{(uint16_t)offsetof(State, _listeners), 1},
	{(uint16_t)offsetof(State, _dispatchTarget), 1},
	{(uint16_t)offsetof(State, basedOn), 0},
	{(uint16_t)offsetof(State, name), 0},
	{(uint16_t)offsetof(State, overrides), 0},
	{(uint16_t)offsetof(State, stateGroups), 0},
};
const As3Class State_class = {
	"State", &EventDispatcher_class, NULL,
	.gvt = &State_gvt,
	.gcRefs = State_gcRefs,
	.gcRefCount = 6,
	.qualified = "mx.states::State",
};

State *State_new(Any param1)
{
	if (!State_inited)
		State_static_init();
	State *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &State_class;
	EventDispatcher_fields((EventDispatcher *)self);
	self->initialized = false;
	State_ctor(self, param1);
	return self;
}

void State_ctor(State *self, Any param1)
{
	const char *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_STORE_FIELD(As3List *, self, self->overrides, List_new());
	AS3_STORE_FIELD(As3List *, self, self->stateGroups, List_new());
	_loc2_ = NULL;
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	for (_o1 = param1, _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&State_class, any_obj(self), any_str(_loc2_), dyn_index_in(&State_class, param1, any_str(_loc2_)));
	}
}

void State_initialize(State *self)
{
	int32_t _loc1_ = 0;
	void *_t1;
	AS3_SELF(self);
	_loc1_ = 0;
	if (!self->initialized) {
		self->initialized = true;
		_loc1_ = 0;
		while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->overrides)))) {
			V_IOverride_initialize((_t1 = ((void *)List_getObj(self->overrides, _loc1_)), _t1 == NULL || as3_is_IOverride(_t1) ? (IOverride *)_t1 : (IOverride *)as3_cast_fail(any_obj(_t1), "IOverride")));
			_loc1_++;
		}
	}
}

void State_dispatchEnterState(State *self)
{
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, FlexEvent_ENTER_STATE)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_ENTER_STATE, false, false));
	}
}

void State_dispatchExitState(State *self)
{
	AS3_SELF(self);
	if (EventDispatcher_hasEventListener((EventDispatcher *)self, FlexEvent_EXIT_STATE)) {
		V_EventDispatcher_dispatchEvent(self, (Event *)FlexEvent_new(FlexEvent_EXIT_STATE, false, false));
	}
}

bool State_inited;
void State_static_init(void)
{
	if (State_inited)
		return;
	State_inited = true;
	EventDispatcher_static_init();
}
