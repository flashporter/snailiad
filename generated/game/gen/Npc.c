/* Npc.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Npc_gvt = {
	.FlxObject_update = (void *)Npc_update,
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
	.Npc_touch = (void *)Npc_touch,
};
const As3Class Npc_class = {
	"Npc", &FlxSprite_class, NULL,
	.gvt = &Npc_gvt,
};

Npc *Npc_new(int32_t param1, int32_t param2)
{
	if (!Npc_inited)
		Npc_static_init();
	Npc *self = as3_alloc_obj(sizeof *self);
	self->klass = &Npc_class;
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
	Npc_ctor(self, param1, param2);
	return self;
}

void Npc_ctor(Npc *self, int32_t param1, int32_t param2)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	self->x = param1;
	self->y = param2;
}

void Npc_touch(Npc *self, Player *param1)
{
	AS3_SELF(self);
}

void Npc_update(Npc *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
	if ((((self->x > AS3_NN(WorldMap *, PlayState_worldMap)->maxX) || ((self->x + self->width) < AS3_NN(WorldMap *, PlayState_worldMap)->minX)) || (self->y > AS3_NN(WorldMap *, PlayState_worldMap)->maxY)) || ((self->y + self->height) < AS3_NN(WorldMap *, PlayState_worldMap)->minY)) {
		V_FlxObject_kill(self);
	}
}

bool Npc_inited;
void Npc_static_init(void)
{
	if (Npc_inited)
		return;
	Npc_inited = true;
	FlxSprite_static_init();
}
