/* org/flixel/FlxObject.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

FlxPoint *FlxObject__pZero;

static const GameVT FlxObject_gvt = {
	.FlxObject_update = (void *)FlxObject_update,
	.FlxObject_render = (void *)FlxObject_render,
	.FlxObject_destroy = (void *)FlxObject_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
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
static const As3GcRef FlxObject_gcRefs[] = {
	{(uint16_t)offsetof(FlxObject, velocity), 0},
	{(uint16_t)offsetof(FlxObject, acceleration), 0},
	{(uint16_t)offsetof(FlxObject, drag), 0},
	{(uint16_t)offsetof(FlxObject, maxVelocity), 0},
	{(uint16_t)offsetof(FlxObject, origin), 0},
	{(uint16_t)offsetof(FlxObject, scrollFactor), 0},
	{(uint16_t)offsetof(FlxObject, _point), 0},
	{(uint16_t)offsetof(FlxObject, _rect), 0},
	{(uint16_t)offsetof(FlxObject, _flashPoint), 0},
	{(uint16_t)offsetof(FlxObject, colHullX), 0},
	{(uint16_t)offsetof(FlxObject, colHullY), 0},
	{(uint16_t)offsetof(FlxObject, colVector), 0},
	{(uint16_t)offsetof(FlxObject, colOffsets), 0},
};
const As3Class FlxObject_class = {
	"FlxObject", &FlxRect_class, NULL,
	.gvt = &FlxObject_gvt,
	.gcRefs = FlxObject_gcRefs,
	.gcRefCount = 13,
	.qualified = "org.flixel::FlxObject",
};

FlxObject *FlxObject_new(Number param1, Number param2, Number param3, Number param4)
{
	if (!FlxObject_inited)
		FlxObject_static_init();
	FlxObject *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxObject_class;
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
	FlxObject_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxObject_ctor(FlxObject *self, Number param1, Number param2, Number param3, Number param4)
{
	FlxObject *_t1;
	FlxObject *_t2;
	FlxObject *_t3;
	FlxObject *_t4;
	FlxObject *_t5;
	FlxObject *_t6;
	FlxObject *_t7;
	FlxObject *_t8;
	FlxObject *_t9;
	FlxObject *_t10;
	FlxObject *_t11;
	FlxObject *_t12;
	FlxObject *_t13;
	SUPER(FlxRect_ctor((FlxRect *)self, param1, param2, param3, param4));
	self->exists = true;
	self->active = true;
	self->visible = true;
	self->_solid = true;
	self->_fixed = false;
	self->moves = true;
	self->collideLeft = true;
	self->collideRight = true;
	self->collideTop = true;
	self->collideBottom = true;
	_t1 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t1), AS3_NN(FlxObject *, _t1)->origin, FlxPoint_new(0, 0));
	_t2 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t2), AS3_NN(FlxObject *, _t2)->velocity, FlxPoint_new(0, 0));
	_t3 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t3), AS3_NN(FlxObject *, _t3)->acceleration, FlxPoint_new(0, 0));
	_t4 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t4), AS3_NN(FlxObject *, _t4)->drag, FlxPoint_new(0, 0));
	_t5 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t5), AS3_NN(FlxObject *, _t5)->maxVelocity, FlxPoint_new(10000, 10000));
	self->angle = 0;
	self->angularVelocity = 0;
	self->angularAcceleration = 0;
	self->angularDrag = 0;
	self->maxAngular = 10000;
	self->thrust = 0;
	_t6 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t6), AS3_NN(FlxObject *, _t6)->scrollFactor, FlxPoint_new(1, 1));
	self->_flicker = false;
	self->_flickerTimer = (-1);
	self->health = 1;
	self->dead = false;
	_t7 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t7), AS3_NN(FlxObject *, _t7)->_point, FlxPoint_new(0, 0));
	_t8 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxObject *, _t8), AS3_NN(FlxObject *, _t8)->_rect, FlxRect_new(0, 0, 0, 0));
	_t9 = self, AS3_STORE_FIELD(Point *, AS3_NN(FlxObject *, _t9), AS3_NN(FlxObject *, _t9)->_flashPoint, Point_alloc(0, 0));
	_t10 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxObject *, _t10), AS3_NN(FlxObject *, _t10)->colHullX, FlxRect_new(0, 0, 0, 0));
	_t11 = self, AS3_STORE_FIELD(FlxRect *, AS3_NN(FlxObject *, _t11), AS3_NN(FlxObject *, _t11)->colHullY, FlxRect_new(0, 0, 0, 0));
	_t12 = self, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, _t12), AS3_NN(FlxObject *, _t12)->colVector, FlxPoint_new(0, 0));
	_t13 = self, AS3_STORE_FIELD(As3List *, AS3_NN(FlxObject *, _t13), AS3_NN(FlxObject *, _t13)->colOffsets, LIST(any_obj(FlxPoint_new(0, 0))));
	self->_group = false;
}

void FlxObject_destroy(FlxObject *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxPoint *, self, self->velocity, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->acceleration, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->drag, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->maxVelocity, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->origin, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->scrollFactor, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->_point, NULL);
	AS3_STORE_FIELD(FlxRect *, self, self->_rect, NULL);
	AS3_STORE_FIELD(Point *, self, self->_flashPoint, NULL);
	AS3_STORE_FIELD(FlxRect *, self, self->colHullX, NULL);
	AS3_STORE_FIELD(FlxRect *, self, self->colHullY, NULL);
	AS3_STORE_FIELD(FlxPoint *, self, self->colVector, NULL);
	_loc1_ = (int32_t)(List_length(AS3_NN(As3List *, self->colOffsets)));
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		List_set(self->colOffsets, _loc2_, any_obj(NULL));
		_loc2_++;
	}
	List_setLength(self->colOffsets, 0, ANY_UNDEF);
	AS3_STORE_FIELD(As3List *, self, self->colOffsets, NULL);
}

bool FlxObject_get_solid(FlxObject *self)
{
	AS3_SELF(self);
	return self->_solid;
	return false;
}

void FlxObject_set_solid(FlxObject *self, bool param1)
{
	AS3_SELF(self);
	self->_solid = param1;
}

bool FlxObject_get_fixed(FlxObject *self)
{
	AS3_SELF(self);
	return self->_fixed;
	return false;
}

void FlxObject_set_fixed(FlxObject *self, bool param1)
{
	AS3_SELF(self);
	self->_fixed = param1;
}

void FlxObject_refreshHulls(FlxObject *self)
{
	AS3_SELF(self);
	AS3_NN(FlxRect *, self->colHullX)->x = self->x;
	AS3_NN(FlxRect *, self->colHullX)->y = self->y;
	AS3_NN(FlxRect *, self->colHullX)->width = self->width;
	AS3_NN(FlxRect *, self->colHullX)->height = self->height;
	AS3_NN(FlxRect *, self->colHullY)->x = self->x;
	AS3_NN(FlxRect *, self->colHullY)->y = self->y;
	AS3_NN(FlxRect *, self->colHullY)->width = self->width;
	AS3_NN(FlxRect *, self->colHullY)->height = self->height;
}

void FlxObject_updateMotion(FlxObject *self)
{
	Number _loc1_ = NAN;
	FlxPoint *_loc2_ = NULL;
	FlxPoint *_loc5_ = NULL;
	Number _loc6_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	FlxPoint *_t1;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NULL;
	_loc5_ = NULL;
	_loc6_ = NAN;
	if (!self->moves) {
		return;
	}
	if (self->_solid) {
		V_FlxObject_refreshHulls(self);
	}
	self->onFloor = false;
	_loc1_ = ((Number)((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_computeVelocity(self->angularVelocity, self->angularAcceleration, self->angularDrag, self->maxAngular)) - self->angularVelocity)) / 2);
	self->angularVelocity += _loc1_;
	self->angle += (self->angularVelocity * FlxG_elapsed);
	self->angularVelocity += _loc1_;
	if (self->thrust != 0) {
		_loc2_ = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_rotatePoint((-self->thrust), 0, 0, 0, self->angle, NULL));
		_loc5_ = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_rotatePoint((-self->maxThrust), 0, 0, 0, self->angle, NULL));
		_loc6_ = ((AS3_NN(FlxPoint *, _loc5_)->x > 0) ? AS3_NN(FlxPoint *, _loc5_)->x : (-(AS3_NN(FlxPoint *, _loc5_)->x)));
		if (_loc6_ > (((AS3_NN(FlxPoint *, _loc5_)->y > 0) ? AS3_NN(FlxPoint *, _loc5_)->y : (-(AS3_NN(FlxPoint *, _loc5_)->y))))) {
			AS3_NN(FlxPoint *, _loc5_)->y = _loc6_;
		} else {
			_loc6_ = ((AS3_NN(FlxPoint *, _loc5_)->y > 0) ? AS3_NN(FlxPoint *, _loc5_)->y : (-(AS3_NN(FlxPoint *, _loc5_)->y)));
		}
		_t1 = self->maxVelocity, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->maxVelocity)->y = ((_loc6_ > 0) ? _loc6_ : (-_loc6_)));
	} else {
		_loc2_ = FlxObject__pZero;
	}
	_loc1_ = ((Number)((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_computeVelocity(AS3_NN(FlxPoint *, self->velocity)->x, (AS3_NN(FlxPoint *, self->acceleration)->x + AS3_NN(FlxPoint *, _loc2_)->x), AS3_NN(FlxPoint *, self->drag)->x, AS3_NN(FlxPoint *, self->maxVelocity)->x)) - AS3_NN(FlxPoint *, self->velocity)->x)) / 2);
	AS3_NN(FlxPoint *, self->velocity)->x += _loc1_;
	_loc3_ = (AS3_NN(FlxPoint *, self->velocity)->x * FlxG_elapsed);
	AS3_NN(FlxPoint *, self->velocity)->x += _loc1_;
	_loc1_ = ((Number)((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_computeVelocity(AS3_NN(FlxPoint *, self->velocity)->y, (AS3_NN(FlxPoint *, self->acceleration)->y + AS3_NN(FlxPoint *, _loc2_)->y), AS3_NN(FlxPoint *, self->drag)->y, AS3_NN(FlxPoint *, self->maxVelocity)->y)) - AS3_NN(FlxPoint *, self->velocity)->y)) / 2);
	AS3_NN(FlxPoint *, self->velocity)->y += _loc1_;
	_loc4_ = (AS3_NN(FlxPoint *, self->velocity)->y * FlxG_elapsed);
	AS3_NN(FlxPoint *, self->velocity)->y += _loc1_;
	self->x += _loc3_;
	self->y += _loc4_;
	if (!self->_solid) {
		return;
	}
	AS3_NN(FlxPoint *, self->colVector)->x = _loc3_;
	AS3_NN(FlxPoint *, self->colVector)->y = _loc4_;
	AS3_NN(FlxRect *, self->colHullX)->width += ((AS3_NN(FlxPoint *, self->colVector)->x > 0) ? AS3_NN(FlxPoint *, self->colVector)->x : (-(AS3_NN(FlxPoint *, self->colVector)->x)));
	if (AS3_NN(FlxPoint *, self->colVector)->x < 0) {
		AS3_NN(FlxRect *, self->colHullX)->x += AS3_NN(FlxPoint *, self->colVector)->x;
	}
	AS3_NN(FlxRect *, self->colHullY)->x = self->x;
	AS3_NN(FlxRect *, self->colHullY)->height += ((AS3_NN(FlxPoint *, self->colVector)->y > 0) ? AS3_NN(FlxPoint *, self->colVector)->y : (-(AS3_NN(FlxPoint *, self->colVector)->y)));
	if (AS3_NN(FlxPoint *, self->colVector)->y < 0) {
		AS3_NN(FlxRect *, self->colHullY)->y += AS3_NN(FlxPoint *, self->colVector)->y;
	}
}

void FlxObject_updateFlickering(FlxObject *self)
{
	AS3_SELF(self);
	if (FlxObject_flickering((FlxObject *)self)) {
		if (self->_flickerTimer > 0) {
			self->_flickerTimer -= FlxG_elapsed;
			if (self->_flickerTimer == 0) {
				self->_flickerTimer = (-1);
			}
		}
		if (self->_flickerTimer < 0) {
			FlxObject_flicker((FlxObject *)self, (-1));
		} else {
			self->_flicker = !self->_flicker;
			self->visible = !self->_flicker;
		}
	}
}

void FlxObject_update(FlxObject *self)
{
	AS3_SELF(self);
	FlxObject_updateMotion((FlxObject *)self);
	FlxObject_updateFlickering((FlxObject *)self);
}

void FlxObject_render(FlxObject *self)
{
	AS3_SELF(self);
}

bool FlxObject_overlaps(FlxObject *self, FlxObject *param1)
{
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	AS3_SELF(self);
	V_FlxObject_getScreenXY(self, self->_point);
	_loc2_ = AS3_NN(FlxPoint *, self->_point)->x;
	_loc3_ = AS3_NN(FlxPoint *, self->_point)->y;
	V_FlxObject_getScreenXY(param1, self->_point);
	if ((((AS3_NN(FlxPoint *, self->_point)->x <= (_loc2_ - AS3_NN(FlxObject *, param1)->width)) || (AS3_NN(FlxPoint *, self->_point)->x >= (_loc2_ + self->width))) || (AS3_NN(FlxPoint *, self->_point)->y <= (_loc3_ - AS3_NN(FlxObject *, param1)->height))) || (AS3_NN(FlxPoint *, self->_point)->y >= (_loc3_ + self->height))) {
		return false;
	}
	return true;
	return false;
}

bool FlxObject_overlapsPoint(FlxObject *self, Number param1, Number param2, bool param3)
{
	AS3_SELF(self);
	param1 += ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(FlxG_scroll->x));
	param2 += ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(FlxG_scroll->y));
	V_FlxObject_getScreenXY(self, self->_point);
	if ((((param1 <= AS3_NN(FlxPoint *, self->_point)->x) || (param1 >= (AS3_NN(FlxPoint *, self->_point)->x + self->width))) || (param2 <= AS3_NN(FlxPoint *, self->_point)->y)) || (param2 >= (AS3_NN(FlxPoint *, self->_point)->y + self->height))) {
		return false;
	}
	return true;
	return false;
}

bool FlxObject_collide(FlxObject *self, FlxObject *param1)
{
	AS3_SELF(self);
	return ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide(self, ((param1 == NULL) ? self : param1)));
	return false;
}

void FlxObject_preCollide(FlxObject *self, FlxObject *param1)
{
	AS3_SELF(self);
}

void FlxObject_hitLeft(FlxObject *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_hitSide(self, param1, param2);
}

void FlxObject_hitRight(FlxObject *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_hitSide(self, param1, param2);
}

void FlxObject_hitSide(FlxObject *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	if (!(FlxObject_get_fixed(self)) || (FlxObject_get_fixed(param1) && (((AS3_NN(FlxPoint *, self->velocity)->y != 0) || (AS3_NN(FlxPoint *, self->velocity)->x != 0))))) {
		AS3_NN(FlxPoint *, self->velocity)->x = param2;
	}
}

void FlxObject_hitTop(FlxObject *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	if (!(FlxObject_get_fixed(self)) || (FlxObject_get_fixed(param1) && (((AS3_NN(FlxPoint *, self->velocity)->y != 0) || (AS3_NN(FlxPoint *, self->velocity)->x != 0))))) {
		AS3_NN(FlxPoint *, self->velocity)->y = param2;
	}
}

void FlxObject_hitBottom(FlxObject *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	self->onFloor = true;
	if (!(FlxObject_get_fixed(self)) || (FlxObject_get_fixed(param1) && (((AS3_NN(FlxPoint *, self->velocity)->y != 0) || (AS3_NN(FlxPoint *, self->velocity)->x != 0))))) {
		AS3_NN(FlxPoint *, self->velocity)->y = param2;
	}
}

void FlxObject_hurt(FlxObject *self, Number param1)
{
	AS3_SELF(self);
	self->health -= param1;
	if (self->health <= 0) {
		V_FlxObject_kill(self);
	}
}

void FlxObject_kill(FlxObject *self)
{
	AS3_SELF(self);
	self->exists = false;
	self->dead = true;
}

void FlxObject_flicker(FlxObject *self, Number param1)
{
	AS3_SELF(self);
	self->_flickerTimer = param1;
	if (self->_flickerTimer < 0) {
		self->_flicker = false;
		self->visible = true;
	}
}

bool FlxObject_flickering(FlxObject *self)
{
	AS3_SELF(self);
	return (self->_flickerTimer >= 0);
	return false;
}

FlxPoint *FlxObject_getScreenXY(FlxObject *self, FlxPoint *param1)
{
	FlxPoint *_t1;
	Number _t2;
	FlxPoint *_t3;
	Number _t4;
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxPoint_new(0, 0);
	}
	_t1 = param1, AS3_NN(FlxPoint *, _t1)->x = (_t2 = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((self->x + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))))), (_t2 + ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((FlxG_scroll->x * AS3_NN(FlxPoint *, self->scrollFactor)->x)))));
	_t3 = param1, AS3_NN(FlxPoint *, _t3)->y = (_t4 = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((self->y + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))))), (_t4 + ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((FlxG_scroll->y * AS3_NN(FlxPoint *, self->scrollFactor)->y)))));
	return param1;
	return NULL;
}

bool FlxObject_onScreen(FlxObject *self)
{
	AS3_SELF(self);
	V_FlxObject_getScreenXY(self, self->_point);
	if (((((AS3_NN(FlxPoint *, self->_point)->x + self->width) < 0) || (AS3_NN(FlxPoint *, self->_point)->x > FlxG_width)) || ((AS3_NN(FlxPoint *, self->_point)->y + self->height) < 0)) || (AS3_NN(FlxPoint *, self->_point)->y > FlxG_height)) {
		return false;
	}
	return true;
	return false;
}

void FlxObject_reset(FlxObject *self, Number param1, Number param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	self->exists = true;
	self->dead = false;
}

uint32_t FlxObject_getBoundingColor(FlxObject *self)
{
	AS3_SELF(self);
	if (FlxObject_get_solid(self)) {
		if (FlxObject_get_fixed(self)) {
			return 2130768421;
		}
		return 2147418130;
	}
	return 2130743529;
	return 0;
}

bool FlxObject_inited;
void FlxObject_static_init(void)
{
	if (FlxObject_inited)
		return;
	FlxObject_inited = true;
	FlxObject__pZero = FlxPoint_new(0, 0);
}
