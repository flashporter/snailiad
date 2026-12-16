/* EndingEnemy.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t EndingEnemy_TYPE_NONE = (-1);
int32_t EndingEnemy_TYPE_SPIKEY = 0;
int32_t EndingEnemy_TYPE_SPIKEY2 = 1;
int32_t EndingEnemy_TYPE_BABYFISH = 2;
int32_t EndingEnemy_TYPE_BABYFISH2 = 3;
int32_t EndingEnemy_TYPE_FLOATSPIKE = 4;
int32_t EndingEnemy_TYPE_FLOATSPIKE2 = 5;
int32_t EndingEnemy_TYPE_BLOB1 = 6;
int32_t EndingEnemy_TYPE_BLOB2 = 7;
int32_t EndingEnemy_TYPE_BLOB3 = 8;
int32_t EndingEnemy_TYPE_BLOB4 = 9;
int32_t EndingEnemy_TYPE_CHIRPY = 10;
int32_t EndingEnemy_TYPE_CHIRPY2 = 11;
int32_t EndingEnemy_TYPE_BATTY_BAT = 12;
int32_t EndingEnemy_TYPE_FIREBALL = 13;
int32_t EndingEnemy_TYPE_ICEBALL = 14;
int32_t EndingEnemy_TYPE_SECRET_SNELK = 15;
int32_t EndingEnemy_TYPE_KITTY = 16;
int32_t EndingEnemy_TYPE_DANDELION = 17;
int32_t EndingEnemy_TYPE_CANNON_HUB = 18;
int32_t EndingEnemy_TYPE_CANNON = 19;
int32_t EndingEnemy_TYPE_CANNON2_HUB = 20;
int32_t EndingEnemy_TYPE_CANNON2 = 21;
int32_t EndingEnemy_TYPE_SNAKEY = 22;
int32_t EndingEnemy_TYPE_BLUE_SNAKEY = 23;
int32_t EndingEnemy_TYPE_SKY_SNAKE = 24;
int32_t EndingEnemy_TYPE_SPIDER = 25;
int32_t EndingEnemy_TYPE_SPIDER_MAMA = 26;
int32_t EndingEnemy_TYPE_GRAVITY_TURTLE = 27;
int32_t EndingEnemy_TYPE_CHERRY_TURTLE = 28;
int32_t EndingEnemy_TYPE_JELLYFISH = 29;
int32_t EndingEnemy_TYPE_SEAHORSE = 30;
int32_t EndingEnemy_TYPE_TALLFISH = 31;
int32_t EndingEnemy_TYPE_TALLFISH2 = 32;
int32_t EndingEnemy_TYPE_WALLEYE = 33;
int32_t EndingEnemy_TYPE_PINCER = 34;
int32_t EndingEnemy_TYPE_SKY_PINCER = 35;
int32_t EndingEnemy_TYPE_GEAR = 36;
int32_t EndingEnemy_TYPE_FEDERATION_DRONE = 37;
int32_t EndingEnemy_TYPE_BALLOON = 38;
int32_t EndingEnemy_TYPE_SHELLBREAKER = 39;
int32_t EndingEnemy_TYPE_SHELLBREAKER_EYES = 40;
int32_t EndingEnemy_TYPE_SHELLBREAKER_HAND1 = 41;
int32_t EndingEnemy_TYPE_SHELLBREAKER_HAND2 = 42;
int32_t EndingEnemy_TYPE_SHELLBREAKER_HAND3 = 43;
int32_t EndingEnemy_TYPE_SHELLBREAKER_HAND4 = 44;
int32_t EndingEnemy_TYPE_SHELLBREAKER_HAND5 = 45;
int32_t EndingEnemy_TYPE_SHELLBREAKER_HAND6 = 46;
int32_t EndingEnemy_TYPE_STOMPY_LFOOT = 47;
int32_t EndingEnemy_TYPE_STOMPY_RFOOT = 48;
int32_t EndingEnemy_TYPE_STOMPY_EYE = 49;
int32_t EndingEnemy_TYPE_STOMPY_EYELID = 50;
int32_t EndingEnemy_TYPE_STOMPY_PUPIL = 51;
int32_t EndingEnemy_TYPE_SPACE_BOX = 52;
int32_t EndingEnemy_TYPE_BABY_BOX = 53;
int32_t EndingEnemy_TYPE_MOON_SNAIL = 54;
int32_t EndingEnemy_TYPE_GIGA_SNAIL = 55;
int32_t EndingEnemy_TYPE_SNAILY_SNAIL = 56;
int32_t EndingEnemy_TYPE_SLUGGY_SLUG = 57;
int32_t EndingEnemy_TYPE_TARSH = 58;
int32_t EndingEnemy_TYPE_XDANOND = 59;
int32_t EndingEnemy_TYPE_ADAMATOMIC = 60;
int32_t EndingEnemy_TYPE_AURIPLANE = 61;
int32_t EndingEnemy_TYPE_THE_END = 62;

static const GameVT EndingEnemy_gvt = {
	.FlxObject_update = (void *)EndingEnemy_update,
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
};
static const As3GcRef EndingEnemy_gcRefs[] = {
	{(uint16_t)offsetof(EndingEnemy, velocity), 0},
	{(uint16_t)offsetof(EndingEnemy, acceleration), 0},
	{(uint16_t)offsetof(EndingEnemy, drag), 0},
	{(uint16_t)offsetof(EndingEnemy, maxVelocity), 0},
	{(uint16_t)offsetof(EndingEnemy, origin), 0},
	{(uint16_t)offsetof(EndingEnemy, scrollFactor), 0},
	{(uint16_t)offsetof(EndingEnemy, _point), 0},
	{(uint16_t)offsetof(EndingEnemy, _rect), 0},
	{(uint16_t)offsetof(EndingEnemy, _flashPoint), 0},
	{(uint16_t)offsetof(EndingEnemy, colHullX), 0},
	{(uint16_t)offsetof(EndingEnemy, colHullY), 0},
	{(uint16_t)offsetof(EndingEnemy, colVector), 0},
	{(uint16_t)offsetof(EndingEnemy, colOffsets), 0},
	{(uint16_t)offsetof(EndingEnemy, offset), 0},
	{(uint16_t)offsetof(EndingEnemy, scale), 0},
	{(uint16_t)offsetof(EndingEnemy, blend), 0},
	{(uint16_t)offsetof(EndingEnemy, _animations), 0},
	{(uint16_t)offsetof(EndingEnemy, _curAnim), 0},
	{(uint16_t)offsetof(EndingEnemy, _callback), 1},
	{(uint16_t)offsetof(EndingEnemy, _flashRect), 0},
	{(uint16_t)offsetof(EndingEnemy, _flashRect2), 0},
	{(uint16_t)offsetof(EndingEnemy, _flashPointZero), 0},
	{(uint16_t)offsetof(EndingEnemy, _pixels), 0},
	{(uint16_t)offsetof(EndingEnemy, _framePixels), 0},
	{(uint16_t)offsetof(EndingEnemy, _ct), 0},
	{(uint16_t)offsetof(EndingEnemy, _mtx), 0},
	{(uint16_t)offsetof(EndingEnemy, _bbb), 0},
};
const As3Class EndingEnemy_class = {
	"EndingEnemy", &FlxSprite_class, NULL,
	.gvt = &EndingEnemy_gvt,
	.gcRefs = EndingEnemy_gcRefs,
	.gcRefCount = 27,
};

EndingEnemy *EndingEnemy_new(int32_t param1, int32_t param2, int32_t param3)
{
	if (!EndingEnemy_inited)
		EndingEnemy_static_init();
	EndingEnemy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EndingEnemy_class;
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
	self->_hand = false;
	self->_handTheta = 0;
	self->_elapsed = 0;
	EndingEnemy_ctor(self, param1, param2, param3);
	return self;
}

void EndingEnemy_ctor(EndingEnemy *self, int32_t param1, int32_t param2, int32_t param3)
{
	FlxPoint *_t1;
	int _s2;
	int32_t _t3;
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	self->active = true;
	_t1 = self->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	self->_type = param3;
	if (param3 == EndingEnemy_TYPE_NONE) {
		self->width = 0;
		self->height = 0;
		self->visible = false;
		return;
	}
	_t3 = param3;
	_s2 = (_t3 == EndingEnemy_TYPE_SPIKEY) ? 0 : (_t3 == EndingEnemy_TYPE_SPIKEY2) ? 1 : (_t3 == EndingEnemy_TYPE_BABYFISH) ? 2 : (_t3 == EndingEnemy_TYPE_BABYFISH2) ? 3 : (_t3 == EndingEnemy_TYPE_FLOATSPIKE) ? 4 : (_t3 == EndingEnemy_TYPE_FLOATSPIKE2) ? 5 : (_t3 == EndingEnemy_TYPE_BLOB1) ? 6 : (_t3 == EndingEnemy_TYPE_BLOB2) ? 7 : (_t3 == EndingEnemy_TYPE_BLOB3) ? 8 : (_t3 == EndingEnemy_TYPE_BLOB4) ? 9 : (_t3 == EndingEnemy_TYPE_CHIRPY) ? 10 : (_t3 == EndingEnemy_TYPE_CHIRPY2) ? 11 : (_t3 == EndingEnemy_TYPE_BATTY_BAT) ? 12 : (_t3 == EndingEnemy_TYPE_FIREBALL) ? 13 : (_t3 == EndingEnemy_TYPE_ICEBALL) ? 14 : (_t3 == EndingEnemy_TYPE_SECRET_SNELK) ? 15 : (_t3 == EndingEnemy_TYPE_KITTY) ? 16 : (_t3 == EndingEnemy_TYPE_DANDELION) ? 17 : (_t3 == EndingEnemy_TYPE_CANNON_HUB) ? 18 : (_t3 == EndingEnemy_TYPE_CANNON) ? 19 : (_t3 == EndingEnemy_TYPE_CANNON2_HUB) ? 20 : (_t3 == EndingEnemy_TYPE_CANNON2) ? 21 : (_t3 == EndingEnemy_TYPE_SNAKEY) ? 22 : (_t3 == EndingEnemy_TYPE_BLUE_SNAKEY) ? 23 : (_t3 == EndingEnemy_TYPE_SKY_SNAKE) ? 24 : (_t3 == EndingEnemy_TYPE_SPIDER) ? 25 : (_t3 == EndingEnemy_TYPE_SPIDER_MAMA) ? 26 : (_t3 == EndingEnemy_TYPE_GRAVITY_TURTLE) ? 27 : (_t3 == EndingEnemy_TYPE_CHERRY_TURTLE) ? 28 : (_t3 == EndingEnemy_TYPE_JELLYFISH) ? 29 : (_t3 == EndingEnemy_TYPE_SEAHORSE) ? 30 : (_t3 == EndingEnemy_TYPE_TALLFISH) ? 31 : (_t3 == EndingEnemy_TYPE_TALLFISH2) ? 32 : (_t3 == EndingEnemy_TYPE_WALLEYE) ? 33 : (_t3 == EndingEnemy_TYPE_PINCER) ? 34 : (_t3 == EndingEnemy_TYPE_SKY_PINCER) ? 35 : (_t3 == EndingEnemy_TYPE_GEAR) ? 36 : (_t3 == EndingEnemy_TYPE_FEDERATION_DRONE) ? 37 : (_t3 == EndingEnemy_TYPE_BALLOON) ? 38 : (_t3 == EndingEnemy_TYPE_SHELLBREAKER) ? 39 : (_t3 == EndingEnemy_TYPE_SHELLBREAKER_EYES) ? 40 : (_t3 == EndingEnemy_TYPE_SHELLBREAKER_HAND1) ? 41 : (_t3 == EndingEnemy_TYPE_SHELLBREAKER_HAND2) ? 42 : (_t3 == EndingEnemy_TYPE_SHELLBREAKER_HAND3) ? 43 : (_t3 == EndingEnemy_TYPE_SHELLBREAKER_HAND4) ? 44 : (_t3 == EndingEnemy_TYPE_SHELLBREAKER_HAND5) ? 45 : (_t3 == EndingEnemy_TYPE_SHELLBREAKER_HAND6) ? 46 : (_t3 == EndingEnemy_TYPE_STOMPY_LFOOT) ? 47 : (_t3 == EndingEnemy_TYPE_STOMPY_RFOOT) ? 48 : (_t3 == EndingEnemy_TYPE_STOMPY_EYE) ? 49 : (_t3 == EndingEnemy_TYPE_STOMPY_EYELID) ? 50 : (_t3 == EndingEnemy_TYPE_STOMPY_PUPIL) ? 51 : (_t3 == EndingEnemy_TYPE_SPACE_BOX) ? 52 : (_t3 == EndingEnemy_TYPE_BABY_BOX) ? 53 : (_t3 == EndingEnemy_TYPE_MOON_SNAIL) ? 54 : (_t3 == EndingEnemy_TYPE_GIGA_SNAIL) ? 55 : (_t3 == EndingEnemy_TYPE_SNAILY_SNAIL) ? 56 : (_t3 == EndingEnemy_TYPE_SLUGGY_SLUG) ? 57 : (_t3 == EndingEnemy_TYPE_AURIPLANE) ? 58 : (_t3 == EndingEnemy_TYPE_XDANOND) ? 59 : (_t3 == EndingEnemy_TYPE_ADAMATOMIC) ? 60 : (_t3 == EndingEnemy_TYPE_TARSH) ? 61 : (_t3 == EndingEnemy_TYPE_THE_END) ? 62 : -1;
	switch (_s2) {
	case 0:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySpikey_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 6, true);
		break;
	case 1:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySpikey2_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 6, true);
		break;
	case 2:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBabyfish_)), true, true, 13, 10, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(0), any_num(1), any_num(1), any_num(0), any_num(0), any_num(0), any_num(1), any_num(1), any_num(1), any_num(1), any_num(1), any_num(0)), 10, true);
		break;
	case 3:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBabyfish_)), true, true, 13, 10, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(2), any_num(3), any_num(2), any_num(3), any_num(2), any_num(3), any_num(2), any_num(2), any_num(3), any_num(3), any_num(2), any_num(2), any_num(2), any_num(3), any_num(3), any_num(3), any_num(3), any_num(3), any_num(2)), 12, true);
		break;
	case 4:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyFloatSpike_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 5:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyFloatSpike2_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 6:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBlob_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 7:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBlob_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(4)), 0, true);
		break;
	case 8:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBlob_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(12)), 0, true);
		break;
	case 9:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBlob_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(8)), 0, true);
		break;
	case 10:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBird_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0)), 20, true);
		break;
	case 11:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBird2_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(1), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0), any_num(0)), 18, true);
		break;
	case 12:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBat_)), true, true, 32, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(1), any_num(2)), 6, true);
		break;
	case 13:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyFireball_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 6, true);
		break;
	case 14:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyFireball2_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(2), any_num(3), any_num(0), any_num(1)), 6.1, true);
		break;
	case 15:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySnelk_)), true, true, 24, 24, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 16:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyKitty2_)), true, true, 32, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 17:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyDandelion_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 18:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannonBottom_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		self->y += 16;
		break;
	case 19:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannon_)), true, true, 48, 48, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(1)), 0, true);
		break;
	case 20:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannonBottom2_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		self->y += 16;
		break;
	case 21:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyCannon2_)), true, true, 48, 48, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(3)), 0, true);
		break;
	case 22:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySnake_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 10, true);
		break;
	case 23:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySnake2_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 10, true);
		break;
	case 24:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySnake3_)), true, true, 25, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 10, true);
		break;
	case 25:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySpider_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 6, true);
		break;
	case 26:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySpider2_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 8, true);
		break;
	case 27:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyGravTurtle_)), true, true, 16, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 3, true);
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		break;
	case 28:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyGravTurtle2_)), true, true, 16, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 3, true);
		break;
	case 29:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyKurage_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 4, true);
		break;
	case 30:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemySeahorse_)), true, true, 16, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 31:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyTallfish_)), true, true, 32, 48, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(3), any_num(0), any_num(0), any_num(1), any_num(1), any_num(1), any_num(2), any_num(2), any_num(2), any_num(2), any_num(3), any_num(3), any_num(3), any_num(3), any_num(0)), 10, true);
		break;
	case 32:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyTallfish2_)), true, true, 32, 48, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(3), any_num(0), any_num(0), any_num(1), any_num(1), any_num(1), any_num(2), any_num(2), any_num(2), any_num(2), any_num(3), any_num(3), any_num(3), any_num(3), any_num(0)), 11, true);
		break;
	case 33:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyWalleye_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 34:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyPincer_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 10, true);
		break;
	case 35:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyPincer2_)), true, true, 16, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 10, true);
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		break;
	case 36:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyGear_)), true, true, 32, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 30, true);
		break;
	case 37:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyDrone_)), true, true, 24, 29, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 18, true);
		break;
	case 38:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_EnemyBalloon_)), true, true, 16, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 39:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1_)), true, true, 48, 48, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 40:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1Eyes_)), true, true, 48, 48, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 41:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1Hand_)), true, true, 24, 24, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(5)), 0, true);
		self->_hand = true;
		self->_handTheta = (((Number)(2 * Math_PI) / 6) * 1);
		break;
	case 42:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1Hand_)), true, true, 24, 24, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(5)), 0, true);
		self->_hand = true;
		self->_handTheta = (((Number)(2 * Math_PI) / 6) * 2);
		break;
	case 43:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1Hand_)), true, true, 24, 24, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(5)), 0, true);
		self->_hand = true;
		self->_handTheta = (((Number)(2 * Math_PI) / 6) * 3);
		break;
	case 44:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1Hand_)), true, true, 24, 24, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(5)), 0, true);
		self->_hand = true;
		self->_handTheta = (((Number)(2 * Math_PI) / 6) * 4);
		break;
	case 45:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1Hand_)), true, true, 24, 24, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(5)), 0, true);
		self->_hand = true;
		self->_handTheta = (((Number)(2 * Math_PI) / 6) * 5);
		break;
	case 46:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss1Hand_)), true, true, 24, 24, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(5)), 0, true);
		self->_hand = true;
		self->_handTheta = (((Number)(2 * Math_PI) / 6) * 6);
		break;
	case 47:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2Foot_)), true, true, 190, 156, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		break;
	case 48:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2Foot_)), true, true, 190, 156, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 49:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2Eye_)), true, true, 100, 52, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 50:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2Eyelid_)), true, true, 100, 52, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 51:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss2Pupil_)), true, true, 100, 52, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 52:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss3_)), true, true, 128, 128, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 1, true);
		break;
	case 53:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss3RushSpawn_)), true, true, 64, 64, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 54:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss4_)), true, true, 32, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 2.9, true);
		break;
	case 55:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Boss4SecondForm_)), true, true, 80, 44, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 3.1, true);
		break;
	case 56:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SnailySnail_)), true, true, 32, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0), any_num(1)), 3, true);
		break;
	case 57:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SnailySnail_)), true, true, 32, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(80), any_num(81)), 3.05, true);
		break;
	case 58:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PixelPeople_)), true, true, 18, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(1)), 0, true);
		break;
	case 59:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PixelPeople_)), true, true, 18, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		break;
	case 60:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PixelPeople_)), true, true, 18, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(2)), 0, true);
		break;
	case 61:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_PixelPeople_)), true, true, 18, 32, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(3)), 0, true);
		break;
	case 62:
		FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_TheEnd_)), true, true, 194, 122, false);
		FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(0)), 0, true);
		;
	}
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->x = ((((Number)FlxG_width / 2) - ((Number)self->width / 2)) + param1);
	if (self->_hand) {
		self->y += (24 - ((Number)self->height / 2));
	}
}

void EndingEnemy_update(EndingEnemy *self)
{
	FlxPoint *_t1;
	FlxPoint *_t2;
	FlxPoint *_t3;
	FlxPoint *_t4;
	FlxPoint *_t5;
	AS3_SELF(self);
	if (self->y < ((-self->height) - 60)) {
		V_FlxObject_kill(self);
	}
	if (self->_hand) {
		self->_handTheta += (FlxG_elapsed * 4);
		_t1 = self->offset, AS3_NN(FlxPoint *, _t1)->x = (48 * cos(self->_handTheta));
		_t2 = self->offset, AS3_NN(FlxPoint *, _t2)->y = (48 * sin(self->_handTheta));
	}
	if (self->_type == EndingEnemy_TYPE_FLOATSPIKE) {
		self->_handTheta += (FlxG_elapsed * 0.8);
		_t3 = self->offset, AS3_NN(FlxPoint *, _t3)->y = (2 * sin(self->_handTheta));
	}
	if (self->_type == EndingEnemy_TYPE_FLOATSPIKE2) {
		self->_handTheta += (FlxG_elapsed * 0.85);
		_t4 = self->offset, AS3_NN(FlxPoint *, _t4)->y = (2 * cos(self->_handTheta));
	}
	if ((self->_type == EndingEnemy_TYPE_DANDELION) || (self->_type == EndingEnemy_TYPE_BALLOON)) {
		self->_handTheta += (FlxG_elapsed * 0.8);
		_t5 = self->offset, AS3_NN(FlxPoint *, _t5)->x = (36 * cos(self->_handTheta));
	}
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool EndingEnemy_inited;
void EndingEnemy_static_init(void)
{
	if (EndingEnemy_inited)
		return;
	EndingEnemy_inited = true;
	FlxSprite_static_init();
}
