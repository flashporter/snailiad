/* ControlHelp.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx17; /* a dynamic access's site */

int32_t ControlHelp_IMG_WIDTH = 336;
int32_t ControlHelp_IMG_HEIGHT = 32;
int32_t ControlHelp_IMG_LETTER_WIDTH = 16;
int32_t ControlHelp_IMG_LETTER_HEIGHT = 16;
Number ControlHelp_SCROLL_RATE = 2.5;
int32_t ControlHelp_TEXTPOS_BASE = 0;
int32_t ControlHelp_TEXTPOS_SPACING = 16;
int32_t ControlHelp_TEXT_JUMP1 = 0;
int32_t ControlHelp_TEXT_SHOOT1 = 1;
int32_t ControlHelp_TEXT_UP1 = 2;
int32_t ControlHelp_TEXT_DOWN1 = 3;
int32_t ControlHelp_TEXT_LEFT1 = 4;
int32_t ControlHelp_TEXT_RIGHT1 = 5;
int32_t ControlHelp_TEXT_UP2 = 6;
int32_t ControlHelp_TEXT_DOWN2 = 7;
int32_t ControlHelp_TEXT_LEFT2 = 8;
int32_t ControlHelp_TEXT_RIGHT2 = 9;
int32_t ControlHelp_TEXT_JUMP2 = 10;
int32_t ControlHelp_TEXT_SHOOT2 = 11;

static const GameVT ControlHelp_gvt = {
	.FlxObject_update = (void *)ControlHelp_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)ControlHelp_destroy,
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
static const As3GcRef ControlHelp_gcRefs[] = {
	{(uint16_t)offsetof(ControlHelp, velocity), 0},
	{(uint16_t)offsetof(ControlHelp, acceleration), 0},
	{(uint16_t)offsetof(ControlHelp, drag), 0},
	{(uint16_t)offsetof(ControlHelp, maxVelocity), 0},
	{(uint16_t)offsetof(ControlHelp, origin), 0},
	{(uint16_t)offsetof(ControlHelp, scrollFactor), 0},
	{(uint16_t)offsetof(ControlHelp, _point), 0},
	{(uint16_t)offsetof(ControlHelp, _rect), 0},
	{(uint16_t)offsetof(ControlHelp, _flashPoint), 0},
	{(uint16_t)offsetof(ControlHelp, colHullX), 0},
	{(uint16_t)offsetof(ControlHelp, colHullY), 0},
	{(uint16_t)offsetof(ControlHelp, colVector), 0},
	{(uint16_t)offsetof(ControlHelp, colOffsets), 0},
	{(uint16_t)offsetof(ControlHelp, members), 0},
	{(uint16_t)offsetof(ControlHelp, _last), 0},
	{(uint16_t)offsetof(ControlHelp, _sortIndex), 0},
	{(uint16_t)offsetof(ControlHelp, bg), 0},
	{(uint16_t)offsetof(ControlHelp, letters), 0},
	{(uint16_t)offsetof(ControlHelp, textX), 0},
	{(uint16_t)offsetof(ControlHelp, textY), 0},
};
const As3Class ControlHelp_class = {
	"ControlHelp", &FlxGroup_class, NULL,
	.gvt = &ControlHelp_gvt,
	.gcRefs = ControlHelp_gcRefs,
	.gcRefCount = 20,
};

ControlHelp *ControlHelp_new(bool param1)
{
	if (!ControlHelp_inited)
		ControlHelp_static_init();
	ControlHelp *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ControlHelp_class;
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
	self->targetXv = 0;
	self->xv = 0;
	self->hideTimer = 0;
	self->animTimer = 0;
	self->menuHelp = false;
	ControlHelp_ctor(self, param1);
	return self;
}

void ControlHelp_ctor(ControlHelp *self, bool param1)
{
	ControlHelp *_t1;
	FlxPoint *_t2;
	self->targetX = AS3_INT((-(Number)ControlHelp_IMG_WIDTH));
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(ControlHelp *, _t1), AS3_NN(ControlHelp *, _t1)->bg, FlxSprite_new(0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self->bg, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ControlHelpBg_)), false, false, AS3_UINT(ControlHelp_IMG_WIDTH), AS3_UINT(ControlHelp_IMG_HEIGHT), false);
	AS3_NN(FlxSprite *, self->bg)->width = ControlHelp_IMG_WIDTH;
	AS3_NN(FlxSprite *, self->bg)->height = ControlHelp_IMG_HEIGHT;
	AS3_NN(FlxSprite *, self->bg)->x = (-(Number)ControlHelp_IMG_WIDTH);
	AS3_NN(FlxSprite *, self->bg)->y = 200;
	_t2 = AS3_NN(FlxSprite *, self->bg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->scrollFactor)->y = 0);
	FlxSprite_addAnimation((FlxSprite *)self->bg, "nogun", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self->bg, "gun", LIST(any_num(1)), 0, true);
	AS3_NN(FlxSprite *, self->bg)->x = (-500);
	self->targetX = AS3_INT(self->x);
	FlxSprite_play((FlxSprite *)self->bg, "nogun", false);
	AS3_NN(FlxSprite *, self->bg)->visible = true;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg, false);
	ControlHelp_createAndAddAllLetters((ControlHelp *)self);
}

void ControlHelp_updateLetterGraphics(ControlHelp *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx1, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_JUMP1), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_JUMP_KEY)))});
	dyn_callv_site(&_dx2, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_UP1), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_UP_KEY)))});
	dyn_callv_site(&_dx3, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_DOWN1), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_DOWN_KEY)))});
	dyn_callv_site(&_dx4, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_LEFT1), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_LEFT_KEY)))});
	dyn_callv_site(&_dx5, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_RIGHT1), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_RIGHT_KEY)))});
	dyn_callv_site(&_dx6, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_UP2), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_UP_KEY)))});
	dyn_callv_site(&_dx7, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_DOWN2), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_DOWN_KEY)))});
	dyn_callv_site(&_dx8, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_LEFT2), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_LEFT_KEY)))});
	dyn_callv_site(&_dx9, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_RIGHT2), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_RIGHT_KEY)))});
	dyn_callv_site(&_dx10, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_JUMP2), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_JUMP_KEY)))});
	dyn_callv_site(&_dx11, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_SHOOT1), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY)))});
	dyn_callv_site(&_dx12, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_SHOOT2), "play", 1, (Any[]){any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_ALT_SHOOT_KEY)))});
	if ((PlayState_player != NULL) && Player_hasAnyWeapon((Player *)PlayState_player)) {
		dyn_set_site(&_dx13, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_SHOOT1), "visible", any_bool(true));
		dyn_set_site(&_dx14, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_SHOOT2), "visible", any_bool(true));
	} else {
		dyn_set_site(&_dx15, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_SHOOT1), "visible", any_bool(false));
		dyn_set_site(&_dx16, &ControlHelp_class, List_get(self->letters, ControlHelp_TEXT_SHOOT2), "visible", any_bool(false));
	}
}

void ControlHelp_updateLetterPositions(ControlHelp *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->letters)))) {
		dyn_set_site(&_dx17, &ControlHelp_class, List_get(self->letters, _loc1_), "x", any_add(List_get(self->textX, _loc1_), any_num(AS3_NN(FlxSprite *, self->bg)->x)));
		_loc1_++;
	}
}

void ControlHelp_createAndAddSingleLetter(ControlHelp *self, int32_t param1, int32_t param2, int32_t param3)
{
	FlxSprite *_loc4_ = NULL;
	FlxPoint *_t1;
	AS3_SELF(self);
	_loc4_ = NULL;
	List_set(self->textX, param1, any_num((((Number)param2 * ControlHelp_TEXTPOS_SPACING) + ControlHelp_TEXTPOS_BASE)));
	List_set(self->textY, param1, any_num((((Number)param3 * ControlHelp_TEXTPOS_SPACING) + ControlHelp_TEXTPOS_BASE)));
	_loc4_ = FlxSprite_new(0, 0, NULL);
	FlxSprite_loadGraphic((FlxSprite *)_loc4_, (*((Art_inited ? (void)0 : Art_static_init()), &Art_ControlHelpLetters_)), false, false, AS3_UINT(ControlHelp_IMG_LETTER_WIDTH), AS3_UINT(ControlHelp_IMG_LETTER_HEIGHT), false);
	AS3_NN(FlxSprite *, _loc4_)->width = ControlHelp_IMG_WIDTH;
	AS3_NN(FlxSprite *, _loc4_)->height = ControlHelp_IMG_HEIGHT;
	AS3_NN(FlxSprite *, _loc4_)->x = (-900);
	AS3_NN(FlxSprite *, _loc4_)->y = any_to_num(any_add(any_num(AS3_NN(FlxSprite *, self->bg)->y), List_get(self->textY, param1)));
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "A", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "B", LIST(any_num(1)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "C", LIST(any_num(2)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "D", LIST(any_num(3)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "E", LIST(any_num(4)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "F", LIST(any_num(5)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "G", LIST(any_num(6)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "H", LIST(any_num(7)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "I", LIST(any_num(8)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "J", LIST(any_num(9)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "K", LIST(any_num(10)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "L", LIST(any_num(11)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "M", LIST(any_num(12)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "N", LIST(any_num(13)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "O", LIST(any_num(14)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "P", LIST(any_num(15)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "Q", LIST(any_num(16)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "R", LIST(any_num(17)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "S", LIST(any_num(18)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "T", LIST(any_num(19)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "U", LIST(any_num(20)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "V", LIST(any_num(21)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "W", LIST(any_num(22)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "X", LIST(any_num(23)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "Y", LIST(any_num(24)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "Z", LIST(any_num(25)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "QUOTE", LIST(any_num(26)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "ONE", LIST(any_num(27)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "TWO", LIST(any_num(28)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "THREE", LIST(any_num(29)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "FOUR", LIST(any_num(30)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "FIVE", LIST(any_num(31)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "SIX", LIST(any_num(32)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "SEVEN", LIST(any_num(33)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "EIGHT", LIST(any_num(34)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "NINE", LIST(any_num(35)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "ZERO", LIST(any_num(36)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "MINUS", LIST(any_num(37)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "PLUS", LIST(any_num(38)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "LBRACKET", LIST(any_num(39)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "RBRACKET", LIST(any_num(40)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "SEMICOLON", LIST(any_num(41)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "BACKSLASH", LIST(any_num(43)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "SLASH", LIST(any_num(44)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "COMMA", LIST(any_num(45)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "PERIOD", LIST(any_num(46)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "COLON", LIST(any_num(48)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "ALT", LIST(any_num(49)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "CONTROL", LIST(any_num(50)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "SHIFT", LIST(any_num(51)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "ENTER", LIST(any_num(52)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "UP", LIST(any_num(53)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "LEFT", LIST(any_num(54)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "DOWN", LIST(any_num(55)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "RIGHT", LIST(any_num(56)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)_loc4_, "SPACE", LIST(any_num(57)), 0, true);
	_t1 = AS3_NN(FlxSprite *, _loc4_)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc4_)->scrollFactor)->y = 0);
	AS3_NN(FlxSprite *, _loc4_)->visible = true;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc4_, false);
	List_set(self->letters, param1, any_obj(_loc4_));
}

void ControlHelp_createAndAddAllLetters(ControlHelp *self)
{
	ControlHelp *_t1;
	ControlHelp *_t2;
	ControlHelp *_t3;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(ControlHelp *, _t1), AS3_NN(ControlHelp *, _t1)->letters, List_new());
	_t2 = self, AS3_STORE_FIELD(As3List *, AS3_NN(ControlHelp *, _t2), AS3_NN(ControlHelp *, _t2)->textX, List_new());
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(ControlHelp *, _t3), AS3_NN(ControlHelp *, _t3)->textY, List_new());
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_JUMP1, 0, 1);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_SHOOT1, 1, 1);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_UP1, 5, 0);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_LEFT1, 4, 1);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_DOWN1, 5, 1);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_RIGHT1, 6, 1);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_UP2, 14, 0);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_LEFT2, 13, 1);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_DOWN2, 14, 1);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_RIGHT2, 15, 1);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_SHOOT2, 17, 1);
	ControlHelp_createAndAddSingleLetter((ControlHelp *)self, ControlHelp_TEXT_JUMP2, 18, 1);
	ControlHelp_updateLetterPositions((ControlHelp *)self);
}

void ControlHelp_destroy(ControlHelp *self)
{
	int32_t _loc1_ = 0;
	int32_t _t1;
	AS3_SELF(self);
	_loc1_ = 0;
	while (_t1 = _loc1_, (_t1 < any_to_num(any_callv(any_num(List_length(AS3_NN(As3List *, self->letters))), 0, NULL)))) {
		List_set(self->letters, _loc1_, any_obj(NULL));
		_loc1_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->letters, NULL);
	AS3_STORE_FIELD(As3List *, self, self->textX, NULL);
	AS3_STORE_FIELD(As3List *, self, self->textY, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void ControlHelp_toggle(ControlHelp *self)
{
	AS3_SELF(self);
	if (self->hideTimer > 0) {
		ControlHelp_hide((ControlHelp *)self);
	} else {
		ControlHelp_show((ControlHelp *)self, false);
	}
}

void ControlHelp_show(ControlHelp *self, bool param1)
{
	AS3_SELF(self);
	if (((PlayState_player != NULL) && Player_hasAnyWeapon((Player *)PlayState_player)) || param1) {
		FlxSprite_play((FlxSprite *)self->bg, "gun", false);
	} else {
		FlxSprite_play((FlxSprite *)self->bg, "nogun", false);
	}
	if (AS3_NN(FlxSprite *, self->bg)->x > FlxG_width) {
		AS3_NN(FlxSprite *, self->bg)->x = (-(AS3_NN(FlxSprite *, self->bg)->width));
	}
	self->targetX = AS3_INT((((Number)FlxG_width / 2) - ((Number)(AS3_NN(FlxSprite *, self->bg)->width) / 2)));
	self->xv = 0;
	ControlHelp_updateLetterGraphics((ControlHelp *)self);
	self->hideTimer = 11;
}

void ControlHelp_hide(ControlHelp *self)
{
	AS3_SELF(self);
	if (AS3_NN(FlxSprite *, self->bg)->x > (AS3_NN(FlxSprite *, self->bg)->width + 1)) {
		self->targetX = (int32_t)(uint32_t)(((int64_t)FlxG_width + 300));
	} else {
		self->targetX = AS3_INT((-(AS3_NN(FlxSprite *, self->bg)->width)));
	}
	self->hideTimer = (-1);
}

void ControlHelp_update(ControlHelp *self)
{
	AS3_SELF(self);
	if (((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) && !self->menuHelp) {
		return;
	}
	self->hideTimer -= FlxG_elapsed;
	if (self->hideTimer <= 0) {
		ControlHelp_hide((ControlHelp *)self);
	}
	ControlHelp_updateLetterPositions((ControlHelp *)self);
	self->targetXv = ((((self->targetX - AS3_NN(FlxSprite *, self->bg)->x)) * FlxG_elapsed) * 4);
	if (self->targetXv > 10) {
		self->targetXv = 10;
	}
	self->xv = ((Number)(((self->xv * 81) + (self->targetXv * 19))) / 100);
	if ((self->xv < 0.05) && (self->xv > (-0.05))) {
		self->xv = 0;
	}
	AS3_NN(FlxSprite *, self->bg)->x += self->xv;
}

bool ControlHelp_inited;
void ControlHelp_static_init(void)
{
	if (ControlHelp_inited)
		return;
	ControlHelp_inited = true;
	FlxGroup_static_init();
}
