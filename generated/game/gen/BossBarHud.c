/* BossBarHud.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BossBarHud_gvt = {
	.FlxObject_update = (void *)BossBarHud_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)BossBarHud_destroy,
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
static const As3GcRef BossBarHud_gcRefs[] = {
	{(uint16_t)offsetof(BossBarHud, velocity), 0},
	{(uint16_t)offsetof(BossBarHud, acceleration), 0},
	{(uint16_t)offsetof(BossBarHud, drag), 0},
	{(uint16_t)offsetof(BossBarHud, maxVelocity), 0},
	{(uint16_t)offsetof(BossBarHud, origin), 0},
	{(uint16_t)offsetof(BossBarHud, scrollFactor), 0},
	{(uint16_t)offsetof(BossBarHud, _point), 0},
	{(uint16_t)offsetof(BossBarHud, _rect), 0},
	{(uint16_t)offsetof(BossBarHud, _flashPoint), 0},
	{(uint16_t)offsetof(BossBarHud, colHullX), 0},
	{(uint16_t)offsetof(BossBarHud, colHullY), 0},
	{(uint16_t)offsetof(BossBarHud, colVector), 0},
	{(uint16_t)offsetof(BossBarHud, colOffsets), 0},
	{(uint16_t)offsetof(BossBarHud, members), 0},
	{(uint16_t)offsetof(BossBarHud, _last), 0},
	{(uint16_t)offsetof(BossBarHud, _sortIndex), 0},
	{(uint16_t)offsetof(BossBarHud, _border), 0},
	{(uint16_t)offsetof(BossBarHud, _bg), 0},
	{(uint16_t)offsetof(BossBarHud, _bar), 0},
	{(uint16_t)offsetof(BossBarHud, _leftSide), 0},
};
const As3Class BossBarHud_class = {
	"BossBarHud", &FlxGroup_class, (void *(*)(void))BossBarHud_new,
	.gvt = &BossBarHud_gvt,
	.gcRefs = BossBarHud_gcRefs,
	.gcRefCount = 20,
};

BossBarHud *BossBarHud_new(void)
{
	if (!BossBarHud_inited)
		BossBarHud_static_init();
	BossBarHud *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BossBarHud_class;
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
	self->_justFlashed = 0;
	self->Y_POS = 5;
	self->X_WIDTH = 250;
	self->_maxHp = 0;
	self->_pxWidth = 0;
	self->_pixelsPerHp = 0;
	self->_shown = false;
	BossBarHud_ctor(self);
	return self;
}

void BossBarHud_ctor(BossBarHud *self)
{
	BossBarHud *_t1;
	BossBarHud *_t2;
	BossBarHud *_t3;
	BossBarHud *_t4;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(BossBarHud *, _t1), AS3_NN(BossBarHud *, _t1)->_border, FlxSprite_new(0, 0, NULL));
	_t2 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(BossBarHud *, _t2), AS3_NN(BossBarHud *, _t2)->_bg, FlxSprite_new(0, 0, NULL));
	_t3 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(BossBarHud *, _t3), AS3_NN(BossBarHud *, _t3)->_bar, FlxSprite_new(0, 0, NULL));
	_t4 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(BossBarHud *, _t4), AS3_NN(BossBarHud *, _t4)->_leftSide, FlxSprite_new(0, 0, NULL));
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_border, false);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_bar, false);
}

void BossBarHud_destroy(BossBarHud *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->_border, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->_bg, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->_bar, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->_leftSide, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void BossBarHud_makeBar(BossBarHud *self, int32_t param1)
{
	BossBarHud *_t1;
	FlxPoint *_t2;
	FlxPoint *_t3;
	FlxPoint *_t4;
	FlxPoint *_t5;
	AS3_SELF(self);
	self->_maxHp = param1;
	self->_pixelsPerHp = ((Number)self->X_WIDTH / param1);
	_t1 = self, AS3_NN(BossBarHud *, _t1)->_pxWidth = AS3_INT((((Number)param1 / 2) * self->_pixelsPerHp));
	AS3_NN(FlxSprite *, self->_border)->y = (Number)(((int64_t)self->Y_POS - 1));
	AS3_NN(FlxSprite *, self->_border)->x = ((((Number)FlxG_width / 2) - self->_pxWidth) - 1);
	FlxSprite_createGraphic((FlxSprite *)self->_border, AS3_UINT(((param1 * self->_pixelsPerHp) + 2)), 10, 1073741823, false, NULL);
	_t2 = AS3_NN(FlxSprite *, self->_border)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_border)->scrollFactor)->y = 0);
	AS3_NN(FlxSprite *, self->_leftSide)->y = (Number)(((int64_t)self->Y_POS - 1));
	AS3_NN(FlxSprite *, self->_leftSide)->x = ((((Number)FlxG_width / 2) - self->_pxWidth) - 1);
	FlxSprite_createGraphic((FlxSprite *)self->_leftSide, 1, 10, 4294967295u, false, NULL);
	_t3 = AS3_NN(FlxSprite *, self->_leftSide)->scrollFactor, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_leftSide)->scrollFactor)->y = 0);
	AS3_NN(FlxSprite *, self->_bg)->y = self->Y_POS;
	AS3_NN(FlxSprite *, self->_bg)->x = (((Number)FlxG_width / 2) - self->_pxWidth);
	FlxSprite_createGraphic((FlxSprite *)self->_bg, AS3_UINT((param1 * self->_pixelsPerHp)), 8, 419430400, false, NULL);
	_t4 = AS3_NN(FlxSprite *, self->_bg)->scrollFactor, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bg)->scrollFactor)->y = 0);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bg)->scale)->x = 1;
	AS3_NN(FlxSprite *, self->_bar)->y = self->Y_POS;
	AS3_NN(FlxSprite *, self->_bar)->x = (((Number)FlxG_width / 2) - self->_pxWidth);
	FlxSprite_createGraphic((FlxSprite *)self->_bar, AS3_UINT((param1 * self->_pixelsPerHp)), 8, 4294736124u, false, NULL);
	_t5 = AS3_NN(FlxSprite *, self->_bar)->scrollFactor, AS3_NN(FlxPoint *, _t5)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bar)->scrollFactor)->y = 0);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bar)->scale)->x = 0;
	AS3_NN(FlxSprite *, self->_border)->visible = true;
	AS3_NN(FlxSprite *, self->_bg)->visible = true;
	AS3_NN(FlxSprite *, self->_bar)->visible = true;
	AS3_NN(FlxSprite *, self->_leftSide)->visible = true;
	self->_shown = true;
}

bool BossBarHud_isShown(BossBarHud *self)
{
	AS3_SELF(self);
	return self->_shown;
	return false;
}

void BossBarHud_removeBar(BossBarHud *self)
{
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->_bar)->visible = false;
	AS3_NN(FlxSprite *, self->_bg)->visible = false;
	AS3_NN(FlxSprite *, self->_border)->visible = false;
	AS3_NN(FlxSprite *, self->_leftSide)->visible = false;
	self->_shown = false;
}

void BossBarHud_setCurHp(BossBarHud *self, int32_t param1)
{
	FlxPoint *_t1;
	AS3_SELF(self);
	AS3_NN(FlxSprite *, self->_bar)->x = (((Number)FlxG_width / 2) - ((((Number)self->_maxHp / 2) * self->_pixelsPerHp) * ((1 + ((1 - ((Number)param1 / self->_maxHp)))))));
	_t1 = AS3_NN(FlxSprite *, self->_bar)->scale, AS3_NN(FlxPoint *, _t1)->x = ((Number)(AS3_INT(((Number)((Number)self->_pxWidth * param1) / self->_maxHp))) / self->_pxWidth);
	self->_justFlashed = 1;
	if (param1 <= 0) {
		BossBarHud_removeBar((BossBarHud *)self);
	}
}

void BossBarHud_update(BossBarHud *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
	if (--self->_justFlashed == 0) {
		FlxSprite_unFlashColor((FlxSprite *)self->_bar);
	}
}

bool BossBarHud_inited;
void BossBarHud_static_init(void)
{
	if (BossBarHud_inited)
		return;
	BossBarHud_inited = true;
	FlxGroup_static_init();
}
