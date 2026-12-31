/* flash/net/LocalConnection.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

typedef struct LocalConnection_send_env LocalConnection_send_env;
struct LocalConnection_send_env {
	void *up;
	LocalConnection *self;
	const char *methodName;
	As3Bytes *sent;
	LocalConnection *self_;
	const char *name;
};
static void LocalConnection_fn1(LocalConnection_send_env *_penv);
static Any LocalConnection_fn1_thunk(void *_penv, int argc, const Any *argv);

Any LocalConnection__connected = {.tag = ANY_T_NULL};
bool LocalConnection_isSupported = true;

static const GameVT LocalConnection_gvt = {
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
static const As3GcRef LocalConnection_gcRefs[] = {
	{(uint16_t)offsetof(LocalConnection, _listeners), 1},
	{(uint16_t)offsetof(LocalConnection, _dispatchTarget), 1},
	{(uint16_t)offsetof(LocalConnection, _client), 1},
	{(uint16_t)offsetof(LocalConnection, _name), 0},
};
const As3Class LocalConnection_class = {
	"LocalConnection", &EventDispatcher_class, (void *(*)(void))LocalConnection_new,
	.gvt = &LocalConnection_gvt,
	.gcRefs = LocalConnection_gcRefs,
	.gcRefCount = 4,
	.qualified = "flash.net::LocalConnection",
};

LocalConnection *LocalConnection_new(void)
{
	if (!LocalConnection_inited)
		LocalConnection_static_init();
	LocalConnection *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LocalConnection_class;
	EventDispatcher_fields((EventDispatcher *)self);
	LocalConnection_fields((LocalConnection *)self);
	LocalConnection_ctor(self);
	return self;
}

void LocalConnection_ctor(LocalConnection *self)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_WB_ANY(self->_client, any_obj(self));
}

/* whose methods the other side calls */
Any LocalConnection_get_client(LocalConnection *self)
{
	AS3_SELF(self);
	return self->_client;
	return ANY_NULL;
}

/* whose methods the other side calls */
void LocalConnection_set_client(LocalConnection *self, Any value)
{
	AS3_SELF(self);
	if (any_is_null(value)) {
		as3_throw(any_obj(TypeError_new("Error #2007: Parameter client must be non-null.", 2007)));
	}
	AS3_STORE_WB_ANY(self->_client, value);
}

const char *LocalConnection_get_domain(LocalConnection *self)
{
	const char *host = NULL;
	AS3_SELF(self);
	host = ((LoaderInfo_inited ? (void)0 : LoaderInfo_static_init()), LoaderInfo_gameHost());
	return (as3_streq(host, "") ? "localhost" : host);
	return NULL;
}

void LocalConnection_allowDomain(LocalConnection *self, As3List *domains)
{
	AS3_SELF(self);
}

void LocalConnection_allowInsecureDomain(LocalConnection *self, As3List *domains)
{
	AS3_SELF(self);
}

void LocalConnection_check(const char *name, const char *value)
{
	if (value == NULL) {
		as3_throw(any_obj(TypeError_new(AS3_CAT("Error #2007: Parameter ", name, " must be non-null."), 2007)));
	}
	if (as3_streq(value, "")) {
		as3_throw(any_obj(ArgumentError_new(AS3_CAT("Error #2085: Parameter ", name, " must be non-empty string."), 2085)));
	}
}

/* a name is of the program's own domain, one that begins with "_" of none */
const char *LocalConnection_full(LocalConnection *self, const char *name)
{
	AS3_SELF(self);
	return ((as3_streq(as3_str_charAt(AS3_NN(const char *, name), 0), "_") || (as3_str_indexOf(AS3_NN(const char *, name), ":", 0) >= 0)) ? as3_str_toLowerCase(AS3_NN(const char *, name)) : AS3_CAT(LocalConnection_get_domain(self), ":", as3_str_toLowerCase(AS3_NN(const char *, name))));
	return NULL;
}

void LocalConnection_connect(LocalConnection *self, const char *connectionName)
{
	Any _t1;
	const char *_t2;
	AS3_SELF(self);
	LocalConnection_check("connectionName", connectionName);
	if ((self->_name != NULL) || !any_is_null((_t1 = LocalConnection__connected, _t2 = LocalConnection_full((LocalConnection *)self, connectionName), dyn_index_in(&LocalConnection_class, _t1, any_str(_t2))))) {
		as3_throw(any_obj(ArgumentError_new("Error #2082: Connect failed because the object is already connected.", 2082)));
	}
	AS3_STORE_FIELD(const char *, self, self->_name, LocalConnection_full((LocalConnection *)self, connectionName));
	dyn_index_set_in(&LocalConnection_class, LocalConnection__connected, any_str(self->_name), any_obj(self));
}

void LocalConnection_close(LocalConnection *self)
{
	AS3_SELF(self);
	if (self->_name == NULL) {
		as3_throw(any_obj(ArgumentError_new("Error #2083: Close failed because the object is not connected.", 2083)));
	}
	dyn_delete(LocalConnection__connected, any_str(self->_name));
	AS3_STORE_FIELD(const char *, self, self->_name, NULL);
}

/* the other side has it with the next frame; what is sent is a copy, as it was at the call */
void LocalConnection_send(LocalConnection *self, const char *connectionName, const char *methodName, As3List *args)
{
	AS3_SELF(self);
	LocalConnection_send_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	_env->methodName = methodName;
	_env->sent = NULL;
	_env->self_ = NULL;
	_env->name = NULL;
	LocalConnection_check("connectionName", connectionName);
	LocalConnection_check("methodName", _env->methodName);
	AS3_STORE_WB(As3Bytes *, _env->sent, As3Bytes_new());
	As3Bytes_writeObject(_env->sent, any_obj(args));
	AS3_NN(As3Bytes *, _env->sent)->position = 0;
	AS3_STORE_WB(LocalConnection *, _env->self_, self);
	AS3_STORE_WB(const char *, _env->name, LocalConnection_full((LocalConnection *)self, connectionName));
	(TimerQueue_inited ? (void)0 : TimerQueue_static_init()), TimerQueue_add(any_fn4(_env, (void *)LocalConnection_fn1, LocalConnection_fn1_thunk, 0), 0, List_new(), false);
}

void LocalConnection_take(LocalConnection *self, const char *volatile methodName, As3List *volatile args)
{
	Error *volatile error = NULL;
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (dyn_has_in(AS3_SCOPE_PUBLIC, self->_client, any_str(methodName)) && as3_is(any_to_inst(dyn_index_in(&LocalConnection_class, self->_client, any_str(methodName))), &As3Closure_class)) {
				dyn_callv_site(&_dx1, &LocalConnection_class, (as3_as_value(dyn_index_in(&LocalConnection_class, self->_client, any_str(methodName)), any_class(&As3Closure_class))), "apply", 2, (Any[]){self->_client, any_obj(args)});
				as3_try_leave();
				return;
			}
			error = (Error *)ReferenceError_new(AS3_CAT("Error #1069: Property ", methodName, " not found on ", any_to_str(self->_client), " and there is no default value."), 1069);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			error = e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	V_EventDispatcher_dispatchEvent(self, (Event *)AsyncErrorEvent_new(AsyncErrorEvent_ASYNC_ERROR, false, false, AS3_CAT("Error #2095: flash.net.LocalConnection was unable to invoke callback ", methodName, "."), error));
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void LocalConnection_fields(LocalConnection *self)
{
	self->_client = ANY_NULL;
	self->isPerUser = false;
}

bool LocalConnection_inited;
void LocalConnection_static_init(void)
{
	if (LocalConnection_inited)
		return;
	LocalConnection_inited = true;
	EventDispatcher_static_init();
	LocalConnection__connected = any_obj(Dict_new());
}

static void LocalConnection_fn1(LocalConnection_send_env *_penv)
{
	(void)_penv;
	LocalConnection *to = NULL;
	const char *_t1;
	LocalConnection *self = _penv->self;
	(void)self;
	to = AS3_ANY_TO(LocalConnection *, dyn_index_in(&LocalConnection_class, LocalConnection__connected, any_str(_penv->name)), &LocalConnection_class);
	V_EventDispatcher_dispatchEvent(_penv->self_, (Event *)StatusEvent_new(StatusEvent_STATUS, false, false, NULL, ((to == NULL) ? "error" : "status")));
	if (to != NULL) {
		_t1 = _penv->methodName, LocalConnection_take((LocalConnection *)to, _t1, (As3List *)as3_as(any_to_inst(As3Bytes_readObject(_penv->sent)), &As3List_class));
	}
}

static Any LocalConnection_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	LocalConnection_fn1(_penv);
	return ANY_UNDEF;
}

