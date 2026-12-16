/* Hud.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Hud_gvt = {
	.FlxObject_update = (void *)Hud_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)Hud_destroy,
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
static const As3GcRef Hud_gcRefs[] = {
	{(uint16_t)offsetof(Hud, velocity), 0},
	{(uint16_t)offsetof(Hud, acceleration), 0},
	{(uint16_t)offsetof(Hud, drag), 0},
	{(uint16_t)offsetof(Hud, maxVelocity), 0},
	{(uint16_t)offsetof(Hud, origin), 0},
	{(uint16_t)offsetof(Hud, scrollFactor), 0},
	{(uint16_t)offsetof(Hud, _point), 0},
	{(uint16_t)offsetof(Hud, _rect), 0},
	{(uint16_t)offsetof(Hud, _flashPoint), 0},
	{(uint16_t)offsetof(Hud, colHullX), 0},
	{(uint16_t)offsetof(Hud, colHullY), 0},
	{(uint16_t)offsetof(Hud, colVector), 0},
	{(uint16_t)offsetof(Hud, colOffsets), 0},
	{(uint16_t)offsetof(Hud, members), 0},
	{(uint16_t)offsetof(Hud, _last), 0},
	{(uint16_t)offsetof(Hud, _sortIndex), 0},
	{(uint16_t)offsetof(Hud, heartHud), 0},
	{(uint16_t)offsetof(Hud, bossBarHud), 0},
	{(uint16_t)offsetof(Hud, areaName), 0},
	{(uint16_t)offsetof(Hud, itemName), 0},
	{(uint16_t)offsetof(Hud, itemRate), 0},
	{(uint16_t)offsetof(Hud, radar), 0},
};
const As3Class Hud_class = {
	"Hud", &FlxGroup_class, (void *(*)(void))Hud_new,
	.gvt = &Hud_gvt,
	.gcRefs = Hud_gcRefs,
	.gcRefCount = 22,
};

Hud *Hud_new(void)
{
	if (!Hud_inited)
		Hud_static_init();
	Hud *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Hud_class;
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
	Hud_ctor(self);
	return self;
}

void Hud_ctor(Hud *self)
{
	Hud *_t1;
	Hud *_t2;
	Hud *_t3;
	Hud *_t4;
	Hud *_t5;
	Hud *_t6;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self, AS3_STORE_FIELD(HeartHud *, AS3_NN(Hud *, _t1), AS3_NN(Hud *, _t1)->heartHud, HeartHud_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->heartHud, false);
	_t2 = self, AS3_STORE_FIELD(BossBarHud *, AS3_NN(Hud *, _t2), AS3_NN(Hud *, _t2)->bossBarHud, BossBarHud_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bossBarHud, false);
	_t3 = self, AS3_STORE_FIELD(AreaName *, AS3_NN(Hud *, _t3), AS3_NN(Hud *, _t3)->areaName, AreaName_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->areaName, false);
	_t4 = self, AS3_STORE_FIELD(ItemName *, AS3_NN(Hud *, _t4), AS3_NN(Hud *, _t4)->itemName, ItemName_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->itemName, false);
	_t5 = self, AS3_STORE_FIELD(ItemRate *, AS3_NN(Hud *, _t5), AS3_NN(Hud *, _t5)->itemRate, ItemRate_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->itemRate, false);
	_t6 = self, AS3_STORE_FIELD(Radar *, AS3_NN(Hud *, _t6), AS3_NN(Hud *, _t6)->radar, Radar_new());
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->radar, false);
}

void Hud_destroy(Hud *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(HeartHud *, self, self->heartHud, NULL);
	AS3_STORE_FIELD(BossBarHud *, self, self->bossBarHud, NULL);
	AS3_STORE_FIELD(AreaName *, self, self->areaName, NULL);
	AS3_STORE_FIELD(ItemName *, self, self->itemName, NULL);
	AS3_STORE_FIELD(ItemRate *, self, self->itemRate, NULL);
	AS3_STORE_FIELD(Radar *, self, self->radar, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void Hud_update(Hud *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		AS3_NN(ItemRate *, self->itemRate)->visible = false;
		AS3_NN(ItemName *, self->itemName)->visible = false;
		AS3_NN(BossBarHud *, self->bossBarHud)->visible = false;
		AS3_NN(Radar *, self->radar)->visible = false;
		return;
	}
	AS3_NN(ItemRate *, self->itemRate)->visible = true;
	AS3_NN(ItemName *, self->itemName)->visible = true;
	AS3_NN(BossBarHud *, self->bossBarHud)->visible = true;
	AS3_NN(Radar *, self->radar)->visible = true;
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool Hud_inited;
void Hud_static_init(void)
{
	if (Hud_inited)
		return;
	Hud_inited = true;
	FlxGroup_static_init();
}
