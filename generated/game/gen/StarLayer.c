/* StarLayer.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT StarLayer_gvt = {
	.FlxObject_update = (void *)FlxGroup_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)StarLayer_destroy,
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
static const As3GcRef StarLayer_gcRefs[] = {
	{(uint16_t)offsetof(StarLayer, velocity), 0},
	{(uint16_t)offsetof(StarLayer, acceleration), 0},
	{(uint16_t)offsetof(StarLayer, drag), 0},
	{(uint16_t)offsetof(StarLayer, maxVelocity), 0},
	{(uint16_t)offsetof(StarLayer, origin), 0},
	{(uint16_t)offsetof(StarLayer, scrollFactor), 0},
	{(uint16_t)offsetof(StarLayer, _point), 0},
	{(uint16_t)offsetof(StarLayer, _rect), 0},
	{(uint16_t)offsetof(StarLayer, _flashPoint), 0},
	{(uint16_t)offsetof(StarLayer, colHullX), 0},
	{(uint16_t)offsetof(StarLayer, colHullY), 0},
	{(uint16_t)offsetof(StarLayer, colVector), 0},
	{(uint16_t)offsetof(StarLayer, colOffsets), 0},
	{(uint16_t)offsetof(StarLayer, members), 0},
	{(uint16_t)offsetof(StarLayer, _last), 0},
	{(uint16_t)offsetof(StarLayer, _sortIndex), 0},
	{(uint16_t)offsetof(StarLayer, stars), 0},
};
const As3Class StarLayer_class = {
	"StarLayer", &FlxGroup_class, (void *(*)(void))StarLayer_new,
	.gvt = &StarLayer_gvt,
	.gcRefs = StarLayer_gcRefs,
	.gcRefCount = 17,
};

StarLayer *StarLayer_new(void)
{
	if (!StarLayer_inited)
		StarLayer_static_init();
	StarLayer *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StarLayer_class;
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
	self->MAX_STARS = 15;
	StarLayer_ctor(self);
	return self;
}

void StarLayer_ctor(StarLayer *self)
{
	AS3_STORE_FIELD(As3List *, self, self->stars, List_new());
	SUPER(FlxGroup_ctor((FlxGroup *)self));
}

void StarLayer_destroy(StarLayer *self)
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
		dyn_index_set_in(&StarLayer_class, any_obj(self->stars), any_str(_loc1_), any_obj(NULL));
	}
	AS3_STORE_FIELD(As3List *, self, self->stars, NULL);
}

void StarLayer_destroyAll(StarLayer *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	if (!(any_to_bool(List_get(self->stars, 0)))) {
		return;
	}
	_loc1_ = 0;
	while (_loc1_ < self->MAX_STARS) {
		dyn_callv_site(&_dx1, &StarLayer_class, List_get(self->stars, _loc1_), "kill", 0, NULL);
		FlxGroup_remove((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->stars, _loc1_), List_getObj(self->stars, _loc1_), &FlxObject_class), true);
		_loc1_++;
	}
}

void StarLayer_makeStars(StarLayer *self)
{
	int32_t _loc1_ = 0;
	As3List *_t1;
	int32_t _t2;
	Star *_t3;
	AS3_SELF(self);
	_loc1_ = 0;
	while (_loc1_ < self->MAX_STARS) {
		_t1 = self->stars, _t2 = _loc1_, _t3 = Star_new(), List_set(_t1, _t2, any_obj(_t3));
		FlxGroup_add((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->stars, _loc1_), List_getObj(self->stars, _loc1_), &FlxObject_class), false);
		_loc1_++;
	}
}

bool StarLayer_inited;
void StarLayer_static_init(void)
{
	if (StarLayer_inited)
		return;
	StarLayer_inited = true;
	FlxGroup_static_init();
}
