/* StarOutwardLayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT StarOutwardLayer_gvt = {
	.FlxObject_update = (void *)FlxGroup_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)StarOutwardLayer_destroy,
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
static const As3GcRef StarOutwardLayer_gcRefs[] = {
	{(uint16_t)offsetof(StarOutwardLayer, velocity), 0},
	{(uint16_t)offsetof(StarOutwardLayer, acceleration), 0},
	{(uint16_t)offsetof(StarOutwardLayer, drag), 0},
	{(uint16_t)offsetof(StarOutwardLayer, maxVelocity), 0},
	{(uint16_t)offsetof(StarOutwardLayer, origin), 0},
	{(uint16_t)offsetof(StarOutwardLayer, scrollFactor), 0},
	{(uint16_t)offsetof(StarOutwardLayer, _point), 0},
	{(uint16_t)offsetof(StarOutwardLayer, _rect), 0},
	{(uint16_t)offsetof(StarOutwardLayer, _flashPoint), 0},
	{(uint16_t)offsetof(StarOutwardLayer, colHullX), 0},
	{(uint16_t)offsetof(StarOutwardLayer, colHullY), 0},
	{(uint16_t)offsetof(StarOutwardLayer, colVector), 0},
	{(uint16_t)offsetof(StarOutwardLayer, colOffsets), 0},
	{(uint16_t)offsetof(StarOutwardLayer, members), 0},
	{(uint16_t)offsetof(StarOutwardLayer, _last), 0},
	{(uint16_t)offsetof(StarOutwardLayer, _sortIndex), 0},
	{(uint16_t)offsetof(StarOutwardLayer, stars), 0},
};
const As3Class StarOutwardLayer_class = {
	"StarOutwardLayer", &FlxGroup_class, (void *(*)(void))StarOutwardLayer_new,
	.gvt = &StarOutwardLayer_gvt,
	.gcRefs = StarOutwardLayer_gcRefs,
	.gcRefCount = 17,
};

StarOutwardLayer *StarOutwardLayer_new(void)
{
	if (!StarOutwardLayer_inited)
		StarOutwardLayer_static_init();
	StarOutwardLayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StarOutwardLayer_class;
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
	self->MAX_STARS = 24;
	StarOutwardLayer_ctor(self);
	return self;
}

void StarOutwardLayer_ctor(StarOutwardLayer *self)
{
	AS3_STORE_FIELD(As3List *, self, self->stars, List_new());
	SUPER(FlxGroup_ctor((FlxGroup *)self));
}

void StarOutwardLayer_destroy(StarOutwardLayer *self)
{
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	Any _o1;
	uint32_t _d1;
	AS3_SELF(self);
	_loc1_ = NULL;
	SUPER(FlxGroup_destroy((FlxGroup *)self));
	for (_o1 = any_obj(self->stars), _d1 = as3_dictDeletes, _l1 = any_keys(_o1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (any_key_gone(_o1, _l1, _i1, _d1)) {
			continue;
		}
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&StarOutwardLayer_class, any_obj(self->stars), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->stars, NULL);
}

void StarOutwardLayer_destroyAll(StarOutwardLayer *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	if (!(any_to_bool(List_get(self->stars, 0)))) {
		return;
	}
	_loc1_ = 0;
	while (_loc1_ < self->MAX_STARS) {
		dyn_callv_site(&_dx1, &StarOutwardLayer_class, List_get(self->stars, _loc1_), "kill", 0, NULL);
		FlxGroup_remove((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->stars, _loc1_), List_getObj(self->stars, _loc1_), &FlxObject_class), true);
		_loc1_++;
	}
}

void StarOutwardLayer_setAlpha(StarOutwardLayer *self, Number param1)
{
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < self->MAX_STARS) {
		dyn_set_site(&_dx2, &StarOutwardLayer_class, List_get(self->stars, _loc2_), "alpha", any_num(param1));
		_loc2_++;
	}
}

void StarOutwardLayer_makeStars(StarOutwardLayer *self)
{
	int32_t _loc1_ = 0;
	As3List *_t1;
	int32_t _t2;
	StarOutward *_t3;
	AS3_SELF(self);
	_loc1_ = 0;
	while (_loc1_ < self->MAX_STARS) {
		_t1 = self->stars, _t2 = _loc1_, _t3 = StarOutward_new(), List_set(_t1, _t2, any_obj(_t3));
		FlxGroup_add((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->stars, _loc1_), List_getObj(self->stars, _loc1_), &FlxObject_class), false);
		_loc1_++;
	}
}

bool StarOutwardLayer_inited;
void StarOutwardLayer_static_init(void)
{
	if (StarOutwardLayer_inited)
		return;
	StarOutwardLayer_inited = true;
	FlxGroup_static_init();
}
