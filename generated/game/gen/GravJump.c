/* GravJump.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t GravJump_IMG_WIDTH = 32;
int32_t GravJump_IMG_HEIGHT = 32;
int32_t GravJump_IMG_OFS_X = 0;
int32_t GravJump_IMG_OFS_Y = 16;
int32_t GravJump_MODE_NONE = 0;
int32_t GravJump_MODE_GORIGHT = 1;
int32_t GravJump_MODE_GRAVUP = 2;
int32_t GravJump_MODE_GRAVLEFT = 3;
int32_t GravJump_MODE_GRAVRIGHT = 4;
int32_t GravJump_MODE_GRAVFALL = 5;
int32_t GravJump_MODE_GRAVDONE = 6;
Number GravJump_GRAV_TIMER = 0.5;
Number GravJump_DONE_TIMEOUT = 1;

static const GameVT GravJump_gvt = {
	.FlxObject_update = (void *)GravJump_update,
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
	.Item_touch = (void *)GravJump_touch,
	.Item_triggerAi1 = (void *)Item_triggerAi1,
	.Item_triggerAi2 = (void *)Item_triggerAi2,
};
static const As3GcRef GravJump_gcRefs[] = {
	{(uint16_t)offsetof(GravJump, velocity), 0},
	{(uint16_t)offsetof(GravJump, acceleration), 0},
	{(uint16_t)offsetof(GravJump, drag), 0},
	{(uint16_t)offsetof(GravJump, maxVelocity), 0},
	{(uint16_t)offsetof(GravJump, origin), 0},
	{(uint16_t)offsetof(GravJump, scrollFactor), 0},
	{(uint16_t)offsetof(GravJump, _point), 0},
	{(uint16_t)offsetof(GravJump, _rect), 0},
	{(uint16_t)offsetof(GravJump, _flashPoint), 0},
	{(uint16_t)offsetof(GravJump, colHullX), 0},
	{(uint16_t)offsetof(GravJump, colHullY), 0},
	{(uint16_t)offsetof(GravJump, colVector), 0},
	{(uint16_t)offsetof(GravJump, colOffsets), 0},
	{(uint16_t)offsetof(GravJump, offset), 0},
	{(uint16_t)offsetof(GravJump, scale), 0},
	{(uint16_t)offsetof(GravJump, blend), 0},
	{(uint16_t)offsetof(GravJump, _animations), 0},
	{(uint16_t)offsetof(GravJump, _curAnim), 0},
	{(uint16_t)offsetof(GravJump, _callback), 1},
	{(uint16_t)offsetof(GravJump, _flashRect), 0},
	{(uint16_t)offsetof(GravJump, _flashRect2), 0},
	{(uint16_t)offsetof(GravJump, _flashPointZero), 0},
	{(uint16_t)offsetof(GravJump, _pixels), 0},
	{(uint16_t)offsetof(GravJump, _framePixels), 0},
	{(uint16_t)offsetof(GravJump, _ct), 0},
	{(uint16_t)offsetof(GravJump, _mtx), 0},
	{(uint16_t)offsetof(GravJump, _bbb), 0},
};
const As3Class GravJump_class = {
	"GravJump", &SuperUniqueItem_class, NULL,
	.gvt = &GravJump_gvt,
	.gcRefs = GravJump_gcRefs,
	.gcRefCount = 27,
};

GravJump *GravJump_new(int32_t param1, int32_t param2)
{
	if (!GravJump_inited)
		GravJump_static_init();
	GravJump *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GravJump_class;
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
	self->gotten = false;
	self->disappearTime = 0;
	self->superAnimTime = 0;
	self->_superAnim = false;
	self->_customFinish = false;
	self->_customReady = false;
	self->_flickered = false;
	self->_mode = 0;
	self->_modeFrames = 0;
	self->_gravTimer = 0;
	self->_doneTimeout = 0;
	self->_shot = false;
	self->_totalElapsed = 0;
	GravJump_ctor(self, param1, param2);
	return self;
}

void GravJump_ctor(GravJump *self, int32_t param1, int32_t param2)
{
	SUPER(SuperUniqueItem_ctor((SuperUniqueItem *)self, param1, param2, true, true));
	self->x -= GravJump_IMG_OFS_X;
	self->y -= GravJump_IMG_OFS_Y;
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ItemGravJump_)), true, true, AS3_UINT(GravJump_IMG_WIDTH), AS3_UINT(GravJump_IMG_HEIGHT), false);
	self->width = GravJump_IMG_WIDTH;
	self->height = GravJump_IMG_HEIGHT;
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 22, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
}

void GravJump_touch(GravJump *self, Player *param1)
{
	AS3_SELF(self);
	Player_addGravityJump((Player *)PlayState_player);
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("GravJump.touch#1", "GRAVITY SLUG"), 0);
	} else {
		ItemName_setItem((ItemName *)(AS3_NN(Hud *, PlayState_hud)->itemName), NativeText_lang("GravJump.touch#2", "GRAVITY SNAIL"), 0);
	}
	SUPER(SuperUniqueItem_touch((SuperUniqueItem *)self, param1));
}

void GravJump_update(GravJump *self)
{
	int _s1;
	int32_t _t2;
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	SUPER(SuperUniqueItem_update((SuperUniqueItem *)self));
	if (self->_customReady) {
		self->_totalElapsed += FlxG_elapsed;
		if (self->_totalElapsed > 7) {
			Player_paralyze((Player *)PlayState_player, false);
			V_FlxObject_kill(self);
			return;
		}
		if (self->_mode == GravJump_MODE_NONE) {
			self->_mode = GravJump_MODE_GORIGHT;
		}
		_t2 = self->_mode;
		_s1 = (_t2 == GravJump_MODE_GORIGHT) ? 0 : (_t2 == GravJump_MODE_GRAVUP) ? 1 : (_t2 == GravJump_MODE_GRAVLEFT) ? 2 : (_t2 == GravJump_MODE_GRAVRIGHT) ? 3 : (_t2 == GravJump_MODE_GRAVFALL) ? 4 : (_t2 == GravJump_MODE_GRAVDONE) ? 5 : -1;
		switch (_s1) {
		case 0:
			if (self->_modeFrames == 0) {
				Player_setFaceDir((Player *)PlayState_player, Player_FACE_FLOOR_RIGHT, true, false);
				Player_playAnim((Player *)PlayState_player, "floor_right_move");
				FlxSprite_set_facing((FlxSprite *)PlayState_player, FlxSprite_RIGHT);
			}
			AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = CipherInt_get_value(AS3_NN(Player *, PlayState_player)->_runSpeed);
			if (!(AS3_NN(Player *, PlayState_player)->_jumping) && (AS3_NN(Player *, PlayState_player)->y > (((Number)345 * 16) + 8))) {
				Player_doJump((Player *)PlayState_player);
			}
			if (AS3_NN(Player *, PlayState_player)->x > (((Number)152 * 16) + 8)) {
				AS3_NN(Player *, PlayState_player)->x = (((Number)152 * 16) + 8);
				self->_mode = GravJump_MODE_GRAVUP;
				self->_gravTimer = 99999;
				AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = 0;
			}
			break;
		case 1:
			if (!(AS3_NN(Player *, PlayState_player)->_jumping) && (AS3_NN(Player *, PlayState_player)->y > ((Number)344 * 16))) {
				Player_doJump((Player *)PlayState_player);
				self->_gravTimer = GravJump_GRAV_TIMER;
				if (!self->_shot) {
					self->_shot = true;
					ShadowNumber_set_value(AS3_NN(Player *, PlayState_player)->_weaponTimeout, 0);
					Player_switchToWeapon((Player *)PlayState_player, 2);
					FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_UP_KEY)));
					FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)));
					FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_RIGHT_KEY)));
					FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_DOWN_KEY)));
					FlxInput_press((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)));
					FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)));
					FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)));
					FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)));
					Player_shootCurrentWeapon((Player *)PlayState_player);
					FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)));
				}
			}
			self->_gravTimer -= FlxG_elapsed;
			if (self->_gravTimer <= 0) {
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_UP_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_RIGHT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_DOWN_KEY)));
				FlxInput_press((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)));
				Player_performGravityJump((Player *)PlayState_player);
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)));
				self->_mode = GravJump_MODE_GRAVLEFT;
			}
			break;
		case 2:
			if (AS3_NN(Player *, PlayState_player)->y < ((Number)329 * 16)) {
				AS3_NN(Player *, PlayState_player)->y = ((Number)329 * 16);
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_UP_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_RIGHT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_DOWN_KEY)));
				FlxInput_press((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)));
				Player_performGravityJump((Player *)PlayState_player);
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)));
				self->_mode = GravJump_MODE_GRAVRIGHT;
			}
			break;
		case 3:
			if (AS3_NN(Player *, PlayState_player)->x < ((Number)140 * 16)) {
				AS3_NN(Player *, PlayState_player)->x = ((Number)140 * 16);
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_UP_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_RIGHT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_DOWN_KEY)));
				FlxInput_press((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)));
				Player_performGravityJump((Player *)PlayState_player);
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)));
				self->_mode = GravJump_MODE_GRAVFALL;
			}
			break;
		case 4:
			if (AS3_NN(Player *, PlayState_player)->x < ((Number)134 * 16)) {
				AS3_NN(Player *, PlayState_player)->x < ((Number)134 * 16);
				AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->velocity)->x = 0;
			}
			if (AS3_NN(Player *, PlayState_player)->x > (((Number)146 * 16) + 8)) {
				AS3_NN(Player *, PlayState_player)->x = (((Number)146 * 16) + 8);
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_UP_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_RIGHT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_DOWN_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)));
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)));
				FlxInput_press((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)));
				Player_performGravityJump((Player *)PlayState_player);
				FlxInput_unpress((FlxInput *)FlxG_keys, (*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)));
				self->_mode = GravJump_MODE_GRAVDONE;
				self->_doneTimeout = GravJump_DONE_TIMEOUT;
			}
			break;
		case 5:
			self->_doneTimeout -= FlxG_elapsed;
			if (self->_doneTimeout < 0) {
				Player_paralyze((Player *)PlayState_player, false);
				V_FlxObject_kill(self);
			}
			;
		}
		++self->_modeFrames;
	}
}

bool GravJump_inited;
void GravJump_static_init(void)
{
	if (GravJump_inited)
		return;
	GravJump_inited = true;
	SuperUniqueItem_static_init();
}
