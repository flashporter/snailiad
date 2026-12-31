/* mx/modules/ModuleManager.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT ModuleManagerImpl_gvt = {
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
static const As3GcRef ModuleManagerImpl_gcRefs[] = {
	{(uint16_t)offsetof(ModuleManagerImpl, _listeners), 1},
	{(uint16_t)offsetof(ModuleManagerImpl, _dispatchTarget), 1},
	{(uint16_t)offsetof(ModuleManagerImpl, moduleList), 1},
};
const As3Class ModuleManagerImpl_class = {
	"ModuleManagerImpl", &EventDispatcher_class, (void *(*)(void))ModuleManagerImpl_new,
	.gvt = &ModuleManagerImpl_gvt,
	.gcRefs = ModuleManagerImpl_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.modules::ModuleManagerImpl",
};

ModuleManagerImpl *ModuleManagerImpl_new(void)
{
	if (!ModuleManagerImpl_inited)
		ModuleManagerImpl_static_init();
	ModuleManagerImpl *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ModuleManagerImpl_class;
	EventDispatcher_fields((EventDispatcher *)self);
	ModuleManagerImpl_ctor(self);
	return self;
}

void ModuleManagerImpl_ctor(ModuleManagerImpl *self)
{
	AS3_STORE_WB_ANY(self->moduleList, any_obj(Dict_new()));
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
}

void *ModuleManagerImpl_getAssociatedFactory(ModuleManagerImpl *self, Any volatile param1)
{
	Any volatile m = ANY_NULL;
	ModuleInfo *volatile info = NULL;
	ApplicationDomain *volatile domain = NULL;
	const void *volatile cls = NULL;
	Any volatile object = ANY_NULL;
	const char *volatile className = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	m = any_obj(NULL);
	info = NULL;
	domain = NULL;
	cls = NULL;
	object = param1;
	className = any_qualifiedClassName(object);
	for (_l1 = any_values(self->moduleList), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		m = List_get(_l1, _i1);
		info = AS3_AS(any_to_inst(m), ModuleInfo);
		if (ModuleInfo_get_ready(info)) {
			domain = ModuleInfo_get_applicationDomain(info);
			{
				As3Try _try2;
				bool _try2_pass = false;
				as3_try_enter(&_try2);
				if (setjmp(_try2.jb) == 0) {
					cls = any_to_classref(ApplicationDomain_getDefinition((ApplicationDomain *)domain, className));
					if (as3_is_value(object, any_classref(cls))) {
						{ void *_ret = ModuleInfo_get_factory(info);
						as3_try_leave();
						return _ret; }
					}
					as3_try_leave();
				}
				else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
					Error *error = AS3_ANY_TO(Error *, _try2.error, &Error_class);
					(void)error;
					continue;
				}
				else
					_try2_pass = true; /* no catch for this error: on to the next try, after finally */
				if (_try2_pass)
					as3_throw(_try2.error);
			}
		}
	}
	return NULL;
	return NULL;
}

void *ModuleManagerImpl_getModule(ModuleManagerImpl *self, const char *param1)
{
	ModuleInfo *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = AS3_AS(any_to_inst(dyn_index_in(&ModuleManagerImpl_class, self->moduleList, any_str(param1))), ModuleInfo);
	if (!(_loc2_ != NULL)) {
		_loc2_ = ModuleInfo_new(param1);
		dyn_index_set_in(&ModuleManagerImpl_class, self->moduleList, any_str(param1), any_obj(_loc2_));
	}
	return (void *)ModuleInfoProxy_new(_loc2_);
	return NULL;
}

bool ModuleManagerImpl_inited;
void ModuleManagerImpl_static_init(void)
{
	if (ModuleManagerImpl_inited)
		return;
	ModuleManagerImpl_inited = true;
	EventDispatcher_static_init();
}
