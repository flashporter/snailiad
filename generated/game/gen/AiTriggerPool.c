/* AiTriggerPool.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT AiTriggerPool_gvt = {
	.FlxObject_update = (void *)AiTriggerPool_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)AiTriggerPool_destroy,
	.FlxObject_kill = (void *)FlxGroup_kill,
	.FlxObject_reset = (void *)FlxGroup_reset,
	.FlxObject_set_solid = (void *)FlxObject_set_solid,
	.FlxObject_set_fixed = (void *)FlxObject_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
};
static const As3GcRef AiTriggerPool_gcRefs[] = {
	{(uint16_t)offsetof(AiTriggerPool, velocity), 0},
	{(uint16_t)offsetof(AiTriggerPool, acceleration), 0},
	{(uint16_t)offsetof(AiTriggerPool, drag), 0},
	{(uint16_t)offsetof(AiTriggerPool, maxVelocity), 0},
	{(uint16_t)offsetof(AiTriggerPool, origin), 0},
	{(uint16_t)offsetof(AiTriggerPool, scrollFactor), 0},
	{(uint16_t)offsetof(AiTriggerPool, _point), 0},
	{(uint16_t)offsetof(AiTriggerPool, _rect), 0},
	{(uint16_t)offsetof(AiTriggerPool, _flashPoint), 0},
	{(uint16_t)offsetof(AiTriggerPool, colHullX), 0},
	{(uint16_t)offsetof(AiTriggerPool, colHullY), 0},
	{(uint16_t)offsetof(AiTriggerPool, colVector), 0},
	{(uint16_t)offsetof(AiTriggerPool, colOffsets), 0},
	{(uint16_t)offsetof(AiTriggerPool, members), 0},
	{(uint16_t)offsetof(AiTriggerPool, _last), 0},
	{(uint16_t)offsetof(AiTriggerPool, _sortIndex), 0},
	{(uint16_t)offsetof(AiTriggerPool, triggers), 0},
};
const As3Class AiTriggerPool_class = {
	"AiTriggerPool", &FlxGroup_class, (void *(*)(void))AiTriggerPool_new,
	.gvt = &AiTriggerPool_gvt,
	.gcRefs = AiTriggerPool_gcRefs,
	.gcRefCount = 17,
};

AiTriggerPool *AiTriggerPool_new(void)
{
	if (!AiTriggerPool_inited)
		AiTriggerPool_static_init();
	AiTriggerPool *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AiTriggerPool_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->angle = NAN;
	self->angularVelocity = NAN;
	self->angularAcceleration = NAN;
	self->angularDrag = NAN;
	self->maxAngular = NAN;
	self->thrust = NAN;
	self->maxThrust = NAN;
	self->_flickerTimer = NAN;
	self->health = NAN;
	self->MAX_TRIGGERS = 250;
	AiTriggerPool_ctor(self);
	return self;
}

void AiTriggerPool_ctor(AiTriggerPool *self)
{
	int32_t _loc1_ = 0;
	As3List *_t1;
	int32_t _t2;
	AiTrigger *_t3;
	AS3_STORE_FIELD(As3List *, self, self->triggers, List_new());
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_loc1_ = 0;
	while (_loc1_ < self->MAX_TRIGGERS) {
		_t1 = self->triggers, _t2 = _loc1_, _t3 = AiTrigger_new(), List_set(_t1, _t2, any_obj(_t3));
		FlxGroup_add((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->triggers, _loc1_), List_getObj(self->triggers, _loc1_), &FlxObject_class), false);
		_loc1_++;
	}
}

void AiTriggerPool_destroy(AiTriggerPool *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc1_ = NULL;
	for (_o1 = any_obj(self->triggers), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		dyn_callv_site(&_dx1, &AiTriggerPool_class, dyn_index_in(&AiTriggerPool_class, any_obj(self->triggers), any_str(_loc1_)), "destroy", 0, NULL);
	}
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void AiTriggerPool_destroyAll(AiTriggerPool *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	while (_loc1_ < self->MAX_TRIGGERS) {
		dyn_callv_site(&_dx2, &AiTriggerPool_class, List_get(self->triggers, _loc1_), "kill", 0, NULL);
		_loc1_++;
	}
}

void AiTriggerPool_addNew(AiTriggerPool *self, int32_t param1, int32_t param2, int32_t param3)
{
	AiTrigger *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = AS3_AS((void *)FlxGroup_getFirstAvail((FlxGroup *)self), AiTrigger);
	if (_loc4_ != NULL) {
		AiTrigger_create((AiTrigger *)_loc4_, param1, param2, param3);
	}
}

void AiTriggerPool_update(AiTriggerPool *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool AiTriggerPool_inited;
void AiTriggerPool_static_init(void)
{
	if (AiTriggerPool_inited)
		return;
	AiTriggerPool_inited = true;
	FlxGroup_static_init();
}
