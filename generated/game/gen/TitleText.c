/* TitleText.as (translated by as2c: do not edit, fix the tool) */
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

int32_t TitleText_Y_POS = 15;
int32_t TitleText_SPACING = 4;
Number TitleText_LETTER_DELAY = NAN;
Number TitleText_LETTER_START = (-2.5);
Number TitleText_TIME_SCALE = 0.8;
Number TitleText_X_SCALE = 80;

static const GameVT TitleText_gvt = {
	.FlxObject_update = (void *)TitleText_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)TitleText_destroy,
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
static const As3GcRef TitleText_gcRefs[] = {
	{(uint16_t)offsetof(TitleText, velocity), 0},
	{(uint16_t)offsetof(TitleText, acceleration), 0},
	{(uint16_t)offsetof(TitleText, drag), 0},
	{(uint16_t)offsetof(TitleText, maxVelocity), 0},
	{(uint16_t)offsetof(TitleText, origin), 0},
	{(uint16_t)offsetof(TitleText, scrollFactor), 0},
	{(uint16_t)offsetof(TitleText, _point), 0},
	{(uint16_t)offsetof(TitleText, _rect), 0},
	{(uint16_t)offsetof(TitleText, _flashPoint), 0},
	{(uint16_t)offsetof(TitleText, colHullX), 0},
	{(uint16_t)offsetof(TitleText, colHullY), 0},
	{(uint16_t)offsetof(TitleText, colVector), 0},
	{(uint16_t)offsetof(TitleText, colOffsets), 0},
	{(uint16_t)offsetof(TitleText, members), 0},
	{(uint16_t)offsetof(TitleText, _last), 0},
	{(uint16_t)offsetof(TitleText, _sortIndex), 0},
	{(uint16_t)offsetof(TitleText, _letters), 0},
};
const As3Class TitleText_class = {
	"TitleText", &FlxGroup_class, NULL,
	.gvt = &TitleText_gvt,
	.gcRefs = TitleText_gcRefs,
	.gcRefCount = 17,
};

TitleText *TitleText_new(bool param1)
{
	if (!TitleText_inited)
		TitleText_static_init();
	TitleText *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TitleText_class;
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
	self->_totalWidth = 0;
	self->_targetX = 0;
	self->_elapsed = 0;
	self->_targetY = 0;
	TitleText_ctor(self, param1);
	return self;
}

void TitleText_ctor(TitleText *self, bool param1)
{
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	TitleText *_t1;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(TitleText *, _t1), AS3_NN(TitleText *, _t1)->_letters, List_new());
	List_push(AS3_NN(As3List *, self->_letters), any_obj(TitleLetter_new("S")));
	List_push(AS3_NN(As3List *, self->_letters), any_obj(TitleLetter_new("N")));
	List_push(AS3_NN(As3List *, self->_letters), any_obj(TitleLetter_new("A")));
	List_push(AS3_NN(As3List *, self->_letters), any_obj(TitleLetter_new("I")));
	List_push(AS3_NN(As3List *, self->_letters), any_obj(TitleLetter_new("L")));
	List_push(AS3_NN(As3List *, self->_letters), any_obj(TitleLetter_new("I")));
	List_push(AS3_NN(As3List *, self->_letters), any_obj(TitleLetter_new("A")));
	List_push(AS3_NN(As3List *, self->_letters), any_obj(TitleLetter_new("D")));
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->_letters)))) {
		FlxGroup_add((FlxGroup *)self, AS3_ITEM_TO(FlxObject *, List_get(self->_letters, _loc2_), List_getObj(self->_letters, _loc2_), &FlxObject_class), false);
		self->_totalWidth = AS3_INT(any_to_num(any_add(any_num(self->_totalWidth), dyn_get_site(&_dx1, &TitleText_class, List_get(self->_letters, _loc2_), "width"))));
		_loc2_++;
	}
	self->_totalWidth = AS3_INT((self->_totalWidth + ((Number)TitleText_SPACING * (((int64_t)(List_length(AS3_NN(As3List *, self->_letters))) - 1)))));
	self->_targetX = AS3_INT(((Number)(((int64_t)FlxG_width - self->_totalWidth)) / 2));
	_loc3_ = self->_targetX;
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->_letters)))) {
		dyn_set_site(&_dx2, &TitleText_class, List_get(self->_letters, _loc2_), "targetX", any_num(_loc3_));
		_loc3_ = any_to_num(any_add(any_num(_loc3_), dyn_get_site(&_dx3, &TitleText_class, List_get(self->_letters, _loc2_), "width")));
		_loc3_ += TitleText_SPACING;
		dyn_set_site(&_dx4, &TitleText_class, List_get(self->_letters, _loc2_), "y", any_num(TitleText_Y_POS));
		if (param1) {
			dyn_set_site(&_dx6, &TitleText_class, List_get(self->_letters, _loc2_), "x", dyn_get_site(&_dx5, &TitleText_class, List_get(self->_letters, _loc2_), "targetX"));
		}
		_loc2_++;
	}
	TitleText_setYOffset((TitleText *)self, 0, false);
	self->active = true;
}

void TitleText_destroy(TitleText *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_letters, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void TitleText_setYOffset(TitleText *self, int32_t param1, bool param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = 0;
	self->_targetY = (Number)(((int64_t)param1 + TitleText_Y_POS));
	if (param2) {
		_loc3_ = 0;
		while ((int64_t)_loc3_ < (int64_t)(List_length(AS3_NN(As3List *, self->_letters)))) {
			dyn_set_site(&_dx7, &TitleText_class, List_get(self->_letters, _loc3_), "y", any_num(self->_targetY));
			_loc3_++;
		}
	}
}

void TitleText_update(TitleText *self)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	int32_t _loc1_ = 0;
	Any _t1;
	Any _t2;
	AS3_SELF(self);
	_loc2_ = NAN;
	_loc3_ = NAN;
	self->_elapsed += (FlxG_elapsed * TitleText_TIME_SCALE);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->_letters)))) {
		_loc2_ = ((self->_elapsed - (TitleText_LETTER_DELAY * _loc1_)) + TitleText_LETTER_START);
		if (_loc2_ < TitleText_LETTER_START) {
			dyn_set_site(&_dx8, &TitleText_class, List_get(self->_letters, _loc1_), "visible", any_bool(false));
		} else if (_loc2_ < 0) {
			dyn_set_site(&_dx9, &TitleText_class, List_get(self->_letters, _loc1_), "visible", any_bool(true));
			_loc3_ = (((-(sin(((-_loc2_) * Math_PI)))) * _loc2_) * TitleText_X_SCALE);
			dyn_set_site(&_dx11, &TitleText_class, List_get(self->_letters, _loc1_), "x", any_add(dyn_get_site(&_dx10, &TitleText_class, List_get(self->_letters, _loc1_), "targetX"), any_num(_loc3_)));
		} else {
			_t1 = List_get(self->_letters, _loc1_), dyn_set_site(&_dx14, &TitleText_class, _t1, "x", any_num(Utility_integrate(any_to_num(dyn_get_site(&_dx12, &TitleText_class, List_get(self->_letters, _loc1_), "x")), any_to_num(dyn_get_site(&_dx13, &TitleText_class, List_get(self->_letters, _loc1_), "targetX")), 4, FlxG_elapsed, 0.1)));
		}
		_t2 = List_get(self->_letters, _loc1_), dyn_set_site(&_dx16, &TitleText_class, _t2, "y", any_num(Utility_integrate(any_to_num(dyn_get_site(&_dx15, &TitleText_class, List_get(self->_letters, _loc1_), "y")), self->_targetY, 4, FlxG_elapsed, 0.1)));
		_loc1_++;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool TitleText_inited;
void TitleText_static_init(void)
{
	if (TitleText_inited)
		return;
	TitleText_inited = true;
	FlxGroup_static_init();
	TitleText_LETTER_DELAY = ((Number)Math_PI / 11);
}
