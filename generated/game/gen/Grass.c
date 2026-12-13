/* Grass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Grass_IMG_WIDTH = 16;
int32_t Grass_IMG_HEIGHT = 16;
int32_t Grass_IMG_OFS_X = 0;
int32_t Grass_IMG_OFS_Y = 0;
int32_t Grass_MAX_HP = 3;
Number Grass_NOM_DELAY = 0.22;
Number Grass_GROW_DELAY = 16;

static const GameVT Grass_gvt = {
	.FlxObject_update = (void *)Grass_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_refreshHulls = (void *)FlxObject_refreshHulls,
	.FlxObject_overlaps = (void *)FlxObject_overlaps,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_preCollide = (void *)FlxObject_preCollide,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxObject_hitSide = (void *)FlxObject_hitSide,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hurt = (void *)FlxObject_hurt,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.Item_touch = (void *)Grass_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef Grass_gcRefs[] = {
	{(uint16_t)offsetof(Grass, velocity), 0},
	{(uint16_t)offsetof(Grass, acceleration), 0},
	{(uint16_t)offsetof(Grass, drag), 0},
	{(uint16_t)offsetof(Grass, maxVelocity), 0},
	{(uint16_t)offsetof(Grass, origin), 0},
	{(uint16_t)offsetof(Grass, scrollFactor), 0},
	{(uint16_t)offsetof(Grass, _point), 0},
	{(uint16_t)offsetof(Grass, _rect), 0},
	{(uint16_t)offsetof(Grass, _flashPoint), 0},
	{(uint16_t)offsetof(Grass, colHullX), 0},
	{(uint16_t)offsetof(Grass, colHullY), 0},
	{(uint16_t)offsetof(Grass, colVector), 0},
	{(uint16_t)offsetof(Grass, colOffsets), 0},
	{(uint16_t)offsetof(Grass, offset), 0},
	{(uint16_t)offsetof(Grass, scale), 0},
	{(uint16_t)offsetof(Grass, blend), 0},
	{(uint16_t)offsetof(Grass, _animations), 0},
	{(uint16_t)offsetof(Grass, _curAnim), 0},
	{(uint16_t)offsetof(Grass, _callback), 1},
	{(uint16_t)offsetof(Grass, _flashRect), 0},
	{(uint16_t)offsetof(Grass, _flashRect2), 0},
	{(uint16_t)offsetof(Grass, _flashPointZero), 0},
	{(uint16_t)offsetof(Grass, _pixels), 0},
	{(uint16_t)offsetof(Grass, _framePixels), 0},
	{(uint16_t)offsetof(Grass, _ct), 0},
	{(uint16_t)offsetof(Grass, _mtx), 0},
	{(uint16_t)offsetof(Grass, _bbb), 0},
};
const As3Class Grass_class = {
	"Grass", &Item_class, NULL,
	.gvt = &Grass_gvt,
	.gcRefs = Grass_gcRefs,
	.gcRefCount = 27,
};

Grass *Grass_new(int32_t param1, int32_t param2)
{
	if (!Grass_inited)
		Grass_static_init();
	Grass *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Grass_class;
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
	self->_frameTimer = NAN;
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	self->_bakedRotation = NAN;
	self->_alpha = NAN;
	self->_disappearTime = 0;
	self->_flickerTime = 0;
	self->_willThisDisappear = false;
	self->growDelay = 0;
	self->nextNom = 0;
	self->hp = 3;
	Grass_ctor(self, param1, param2);
	return self;
}

void Grass_ctor(Grass *self, int32_t param1, int32_t param2)
{
	Number _t1;
	param1 -= Grass_IMG_OFS_X;
	param2 -= Grass_IMG_OFS_Y;
	SUPER(Item_ctor((Item *)self, param1, param2, false));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Grass_)), true, true, AS3_UINT(Grass_IMG_WIDTH), AS3_UINT(Grass_IMG_HEIGHT), false);
	self->width = Grass_IMG_WIDTH;
	self->height = Grass_IMG_HEIGHT;
	self->hp = Grass_MAX_HP;
	self->nextNom = 0;
	if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
		self->hp = 1;
	} else if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_easyMode) {
		_t1 = ((Number)self->hp * 2), self->hp = AS3_INT(_t1), _t1;
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->_collidedThisFrame = false;
	self->active = true;
}

void Grass_touch(Grass *self, Player *param1)
{
	AS3_SELF(self);
	if (self->_collidedThisFrame) {
		return;
	}
	if (Player_isParalyzed((Player *)param1)) {
		return;
	}
	self->_collidedThisFrame = true;
	self->nextNom -= FlxG_elapsed;
	if (self->nextNom > 0) {
		return;
	}
	self->nextNom = Grass_NOM_DELAY;
	FlxGroup_add((FlxGroup *)PlayState_sprites, (FlxObject *)Nom_new(AS3_INT(self->x), AS3_INT(self->y)), false);
	Player_heal((Player *)param1, 1);
	if (--self->hp <= 0) {
		self->visible = false;
		V_FlxObject_set_solid((FlxSprite *)self, false);
		self->growDelay = Grass_GROW_DELAY;
		if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_hardMode) {
			self->growDelay = (Grass_GROW_DELAY * 99999);
		}
	}
}

void Grass_update(Grass *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	self->growDelay -= FlxG_elapsed;
	if (!self->visible && (self->growDelay < 0)) {
		V_FlxObject_set_solid((FlxSprite *)self, true);
		self->visible = true;
		if (FlxObject_onScreen((FlxObject *)self)) {
			Sfx_playGrow();
		}
		self->hp = Grass_MAX_HP;
	}
	self->_collidedThisFrame = false;
	SUPER(Item_update((Item *)self));
}

bool Grass_inited;
void Grass_static_init(void)
{
	if (Grass_inited)
		return;
	Grass_inited = true;
	Item_static_init();
}
