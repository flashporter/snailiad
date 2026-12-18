/* Subscreen.as (translated by as2c: do not edit, fix the tool) */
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

int32_t Subscreen_IMG_WIDTH = 400;
int32_t Subscreen_IMG_HEIGHT = 250;
Number Subscreen_SCROLL_RATE = 5;
Number Subscreen_ALPHA_RATE = 5;
int32_t Subscreen_TAB_HEIGHT = 10;
uint32_t Subscreen_bgColor = 2667577344u;
int32_t Subscreen_BASE_X = 18;
int32_t Subscreen_BASE_Y = 82;
int32_t Subscreen_LINE_SPACING = 8;
As3List *Subscreen_GROUP_Y;
int32_t Subscreen_GROUP_WEAPON = 0;
int32_t Subscreen_GROUP_SHELL = 1;
int32_t Subscreen_GROUP_ABILITY = 2;
int32_t Subscreen_TEXT_GUN1 = 0;
int32_t Subscreen_TEXT_GUN2 = 1;
int32_t Subscreen_TEXT_GUN3 = 2;
int32_t Subscreen_TEXT_NORMAL = 3;
int32_t Subscreen_TEXT_ICE = 4;
int32_t Subscreen_TEXT_GRAVITY = 5;
int32_t Subscreen_TEXT_ARMOR = 6;
int32_t Subscreen_TEXT_SHELLSHIELD = 7;
int32_t Subscreen_TEXT_HIGHJUMP = 8;
int32_t Subscreen_TEXT_RAPIDFIRE = 9;
int32_t Subscreen_TEXT_DEVASTATOR = 10;
int32_t Subscreen_TEXT_GRAVITYSHOCK = 11;

static const GameVT Subscreen_gvt = {
	.FlxObject_update = (void *)Subscreen_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)Subscreen_destroy,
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
static const As3GcRef Subscreen_gcRefs[] = {
	{(uint16_t)offsetof(Subscreen, velocity), 0},
	{(uint16_t)offsetof(Subscreen, acceleration), 0},
	{(uint16_t)offsetof(Subscreen, drag), 0},
	{(uint16_t)offsetof(Subscreen, maxVelocity), 0},
	{(uint16_t)offsetof(Subscreen, origin), 0},
	{(uint16_t)offsetof(Subscreen, scrollFactor), 0},
	{(uint16_t)offsetof(Subscreen, _point), 0},
	{(uint16_t)offsetof(Subscreen, _rect), 0},
	{(uint16_t)offsetof(Subscreen, _flashPoint), 0},
	{(uint16_t)offsetof(Subscreen, colHullX), 0},
	{(uint16_t)offsetof(Subscreen, colHullY), 0},
	{(uint16_t)offsetof(Subscreen, colVector), 0},
	{(uint16_t)offsetof(Subscreen, colOffsets), 0},
	{(uint16_t)offsetof(Subscreen, members), 0},
	{(uint16_t)offsetof(Subscreen, _last), 0},
	{(uint16_t)offsetof(Subscreen, _sortIndex), 0},
	{(uint16_t)offsetof(Subscreen, panel), 0},
	{(uint16_t)offsetof(Subscreen, bg), 0},
	{(uint16_t)offsetof(Subscreen, texts), 0},
	{(uint16_t)offsetof(Subscreen, textY), 0},
	{(uint16_t)offsetof(Subscreen, helixSprite), 0},
	{(uint16_t)offsetof(Subscreen, helixText), 0},
	{(uint16_t)offsetof(Subscreen, weaponText), 0},
	{(uint16_t)offsetof(Subscreen, tabText), 0},
	{(uint16_t)offsetof(Subscreen, escText), 0},
};
const As3Class Subscreen_class = {
	"Subscreen", &FlxGroup_class, (void *(*)(void))Subscreen_new,
	.gvt = &Subscreen_gvt,
	.gcRefs = Subscreen_gcRefs,
	.gcRefCount = 25,
};

Subscreen *Subscreen_new(void)
{
	if (!Subscreen_inited)
		Subscreen_static_init();
	Subscreen *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Subscreen_class;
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
	self->targetBgAlpha = NAN;
	self->helixSpriteTargetY = 0;
	self->WEAPON_Y = 13;
	self->WEAPON_SPACING = 5;
	Subscreen_ctor(self);
	return self;
}

void Subscreen_ctor(Subscreen *self)
{
	int32_t _loc1_ = 0;
	Subscreen *_t1;
	FlxPoint *_t2;
	Subscreen *_t3;
	FlxPoint *_t4;
	Subscreen *_t5;
	FlxPoint *_t6;
	Subscreen *_t7;
	Subscreen *_t8;
	Subscreen *_t9;
	int32_t _t10;
	int32_t _t11;
	int32_t _t12;
	int32_t _t13;
	int32_t _t14;
	int32_t _t15;
	int32_t _t16;
	int32_t _t17;
	int32_t _t18;
	int32_t _t19;
	int32_t _t20;
	int32_t _t21;
	int32_t _t22;
	int32_t _t23;
	int32_t _t24;
	int32_t _t25;
	int32_t _t26;
	int32_t _t27;
	int32_t _t28;
	int32_t _t29;
	int32_t _t30;
	int32_t _t31;
	int32_t _t32;
	int32_t _t33;
	int32_t _t34;
	int32_t _t35;
	int32_t _t36;
	int32_t _t37;
	int32_t _t38;
	int32_t _t39;
	int32_t _t40;
	int32_t _t41;
	int32_t _t42;
	int32_t _t43;
	int32_t _t44;
	int32_t _t45;
	int32_t _t46;
	int32_t _t47;
	int32_t _t48;
	int32_t _t49;
	Subscreen *_t50;
	FlxPoint *_t51;
	FlxPoint *_t52;
	self->WEAPON_BASE_X = (int32_t)(uint32_t)(((int64_t)FlxG_width - 56));
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	Subscreen_hide((Subscreen *)self);
	_t1 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Subscreen *, _t1), AS3_NN(Subscreen *, _t1)->bg, FlxSprite_new(0, 0, NULL));
	AS3_NN(FlxSprite *, self->bg)->y = 0;
	AS3_NN(FlxSprite *, self->bg)->x = 0;
	FlxSprite_createGraphic((FlxSprite *)self->bg, FlxG_width, FlxG_height, Subscreen_bgColor, false, NULL);
	_t2 = AS3_NN(FlxSprite *, self->bg)->scrollFactor, AS3_NN(FlxPoint *, _t2)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bg)->scrollFactor)->y = 0);
	FlxSprite_set_alpha(self->bg, 0);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->bg, false);
	_t3 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Subscreen *, _t3), AS3_NN(Subscreen *, _t3)->helixSprite, (FlxSprite *)HelixHud_new(65, (-30)));
	_t4 = AS3_NN(FlxSprite *, self->helixSprite)->scrollFactor, AS3_NN(FlxPoint *, _t4)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->helixSprite)->scrollFactor)->y = 0);
	AS3_NN(FlxSprite *, self->helixSprite)->visible = false;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->helixSprite, false);
	_t5 = self, AS3_STORE_FIELD(FlxText *, AS3_NN(Subscreen *, _t5), AS3_NN(Subscreen *, _t5)->helixText, FlxText_new(84, (-30), 350, NULL, true));
	FlxText_set_font(self->helixText, Fonts_normal);
	FlxText_set_size(self->helixText, 10);
	V_FlxSprite_set_color(self->helixText, 16777215);
	FlxText_set_shadow(self->helixText, 1);
	FlxText_set_alignment(self->helixText, "left");
	FlxText_set_text(self->helixText, "x 0");
	_t6 = AS3_NN(FlxText *, self->helixText)->scrollFactor, AS3_NN(FlxPoint *, _t6)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->helixText)->scrollFactor)->y = 0);
	AS3_NN(FlxText *, self->helixText)->visible = false;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->helixText, false);
	_t7 = self, AS3_STORE_FIELD(FlxSprite *, AS3_NN(Subscreen *, _t7), AS3_NN(Subscreen *, _t7)->panel, FlxSprite_new(0, 0, NULL));
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		FlxSprite_loadGraphic((FlxSprite *)self->panel, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SubscreenSlug_)), false, false, AS3_UINT(Subscreen_IMG_WIDTH), AS3_UINT(Subscreen_IMG_HEIGHT), false);
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self->panel, (*((Art_inited ? (void)0 : Art_static_init()), &Art_Subscreen_)), false, false, AS3_UINT(Subscreen_IMG_WIDTH), AS3_UINT(Subscreen_IMG_HEIGHT), false);
	}
	AS3_NN(FlxSprite *, self->panel)->width = Subscreen_IMG_WIDTH;
	AS3_NN(FlxSprite *, self->panel)->height = (Number)(((int64_t)Subscreen_IMG_HEIGHT - Subscreen_TAB_HEIGHT));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->panel)->offset)->y = Subscreen_TAB_HEIGHT;
	AS3_NN(FlxSprite *, self->panel)->x = 0;
	AS3_NN(FlxSprite *, self->panel)->y = self->targetY;
	FlxSprite_addAnimation((FlxSprite *)self->panel, "normal", LIST(any_num(0)), 0, true);
	FlxSprite_play((FlxSprite *)self->panel, "normal", false);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->panel, false);
	_t8 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Subscreen *, _t8), AS3_NN(Subscreen *, _t8)->texts, List_new());
	_t9 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Subscreen *, _t9), AS3_NN(Subscreen *, _t9)->textY, List_new());
	_t10 = Subscreen_TEXT_GUN1, _t11 = Subscreen_GROUP_WEAPON, Subscreen_makeText((Subscreen *)self, _t10, _t11, 0, NativeText_lang("Subscreen.Subscreen#5", "PEA SHOOTER"));
	_t12 = Subscreen_TEXT_GUN2, _t13 = Subscreen_GROUP_WEAPON, Subscreen_makeText((Subscreen *)self, _t12, _t13, 1, NativeText_lang("Subscreen.Subscreen#6", "BOOMERANG"));
	_t14 = Subscreen_TEXT_GUN3, _t15 = Subscreen_GROUP_WEAPON, Subscreen_makeText((Subscreen *)self, _t14, _t15, 2, NativeText_lang("Subscreen.Subscreen#7", "RAINBOW WAVE"));
	if (AS3_NN(Player *, PlayState_player)->_slugMode) {
		_t16 = Subscreen_TEXT_NORMAL, _t17 = Subscreen_GROUP_SHELL, Subscreen_makeText((Subscreen *)self, _t16, _t17, 0, NativeText_lang("Subscreen.Subscreen#8", "NORMAL SLUG"));
		_t18 = Subscreen_TEXT_ICE, _t19 = Subscreen_GROUP_SHELL, Subscreen_makeText((Subscreen *)self, _t18, _t19, 1, NativeText_lang("Subscreen.Subscreen#9", "ICE SLUG"));
		_t20 = Subscreen_TEXT_GRAVITY, _t21 = Subscreen_GROUP_SHELL, Subscreen_makeText((Subscreen *)self, _t20, _t21, 2, NativeText_lang("Subscreen.Subscreen#10", "GRAVITY SLUG"));
		_t22 = Subscreen_TEXT_ARMOR, _t23 = Subscreen_GROUP_SHELL, Subscreen_makeText((Subscreen *)self, _t22, _t23, 3, NativeText_lang("Subscreen.Subscreen#11", "FULL POWER SLUG"));
		_t24 = Subscreen_TEXT_HIGHJUMP, _t25 = Subscreen_GROUP_ABILITY, Subscreen_makeText((Subscreen *)self, _t24, _t25, 0, NativeText_lang("Subscreen.Subscreen#12", "HIGH JUMP"));
		_t26 = Subscreen_TEXT_RAPIDFIRE, _t27 = Subscreen_GROUP_ABILITY, Subscreen_makeText((Subscreen *)self, _t26, _t27, 1, NativeText_lang("Subscreen.Subscreen#13", "RAPID FIRE"));
		_t28 = Subscreen_TEXT_DEVASTATOR, _t29 = Subscreen_GROUP_ABILITY, Subscreen_makeText((Subscreen *)self, _t28, _t29, 2, NativeText_lang("Subscreen.Subscreen#14", "DEVASTATOR"));
		_t30 = Subscreen_TEXT_GRAVITYSHOCK, _t31 = Subscreen_GROUP_ABILITY, Subscreen_makeText((Subscreen *)self, _t30, _t31, 3, NativeText_lang("Subscreen.Subscreen#15", "GRAVITY SHOCK"));
		Subscreen_makeText((Subscreen *)self, Subscreen_TEXT_SHELLSHIELD, Subscreen_GROUP_ABILITY, 4, "");
	} else {
		_t32 = Subscreen_TEXT_NORMAL, _t33 = Subscreen_GROUP_SHELL, Subscreen_makeText((Subscreen *)self, _t32, _t33, 0, NativeText_lang("Subscreen.Subscreen#17", "NORMAL SHELL"));
		_t34 = Subscreen_TEXT_ICE, _t35 = Subscreen_GROUP_SHELL, Subscreen_makeText((Subscreen *)self, _t34, _t35, 1, NativeText_lang("Subscreen.Subscreen#18", "ICE SHELL"));
		_t36 = Subscreen_TEXT_GRAVITY, _t37 = Subscreen_GROUP_SHELL, Subscreen_makeText((Subscreen *)self, _t36, _t37, 2, NativeText_lang("Subscreen.Subscreen#19", "GRAVITY SHELL"));
		_t38 = Subscreen_TEXT_ARMOR, _t39 = Subscreen_GROUP_SHELL, Subscreen_makeText((Subscreen *)self, _t38, _t39, 3, NativeText_lang("Subscreen.Subscreen#20", "FULL METAL SHELL"));
		_t40 = Subscreen_TEXT_SHELLSHIELD, _t41 = Subscreen_GROUP_ABILITY, Subscreen_makeText((Subscreen *)self, _t40, _t41, 0, NativeText_lang("Subscreen.Subscreen#21", "SHELL SHIELD"));
		_t42 = Subscreen_TEXT_HIGHJUMP, _t43 = Subscreen_GROUP_ABILITY, Subscreen_makeText((Subscreen *)self, _t42, _t43, 1, NativeText_lang("Subscreen.Subscreen#22", "HIGH JUMP"));
		_t44 = Subscreen_TEXT_RAPIDFIRE, _t45 = Subscreen_GROUP_ABILITY, Subscreen_makeText((Subscreen *)self, _t44, _t45, 2, NativeText_lang("Subscreen.Subscreen#23", "RAPID FIRE"));
		_t46 = Subscreen_TEXT_DEVASTATOR, _t47 = Subscreen_GROUP_ABILITY, Subscreen_makeText((Subscreen *)self, _t46, _t47, 3, NativeText_lang("Subscreen.Subscreen#24", "DEVASTATOR"));
		_t48 = Subscreen_TEXT_GRAVITYSHOCK, _t49 = Subscreen_GROUP_ABILITY, Subscreen_makeText((Subscreen *)self, _t48, _t49, 4, NativeText_lang("Subscreen.Subscreen#25", "GRAVITY SHOCK"));
	}
	_t50 = self, AS3_STORE_FIELD(As3List *, AS3_NN(Subscreen *, _t50), AS3_NN(Subscreen *, _t50)->weaponText, List_new());
	_loc1_ = 0;
	while (_loc1_ < 3) {
		Subscreen_makeWeaponText((Subscreen *)self, _loc1_);
		_loc1_++;
	}
	Subscreen_makeTabText((Subscreen *)self);
	Subscreen_makeEscText((Subscreen *)self);
	self->x = 0;
	self->y = 0;
	_t51 = AS3_NN(FlxSprite *, self->panel)->scrollFactor, AS3_NN(FlxPoint *, _t51)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->panel)->scrollFactor)->y = 0);
	_t52 = self->scrollFactor, AS3_NN(FlxPoint *, _t52)->x = (AS3_NN(FlxPoint *, self->scrollFactor)->y = 0);
	Subscreen_updatePosition((Subscreen *)self);
}

void Subscreen_destroy(Subscreen *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->texts)))) {
		List_set(self->texts, _loc1_, any_obj(NULL));
		_loc1_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->texts, NULL);
	AS3_STORE_FIELD(As3List *, self, self->textY, NULL);
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->weaponText)))) {
		List_set(self->weaponText, _loc1_, any_obj(NULL));
		_loc1_++;
	}
	AS3_STORE_FIELD(FlxText *, self, self->tabText, NULL);
	AS3_STORE_FIELD(As3List *, self, self->weaponText, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->helixSprite, NULL);
	AS3_STORE_FIELD(FlxText *, self, self->helixText, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->bg, NULL);
	AS3_STORE_FIELD(FlxSprite *, self, self->panel, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

void Subscreen_makeText(Subscreen *self, int32_t param1, int32_t param2, int32_t param3, const char *param4)
{
	FlxText *_loc7_ = NULL;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	FlxPoint *_t1;
	AS3_SELF(self);
	_loc7_ = NULL;
	_loc5_ = Subscreen_BASE_X;
	_loc6_ = AS3_INT(any_to_num(any_add(any_add(List_get(Subscreen_GROUP_Y, param2), any_num(Subscreen_BASE_Y)), any_num(((Number)param3 * Subscreen_LINE_SPACING)))));
	_loc7_ = FlxText_new(_loc5_, _loc6_, 200, NULL, true);
	FlxText_set_font(_loc7_, Fonts_normal);
	FlxText_set_size(_loc7_, 10);
	V_FlxSprite_set_color(_loc7_, 16777215);
	FlxText_set_shadow(_loc7_, 1);
	FlxText_set_alignment(_loc7_, "left");
	FlxText_set_text(_loc7_, param4);
	_t1 = AS3_NN(FlxText *, _loc7_)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc7_)->scrollFactor)->y = 0);
	AS3_NN(FlxText *, _loc7_)->visible = false;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc7_, false);
	List_set(self->texts, param1, any_obj(_loc7_));
	List_set(self->textY, param1, any_num(AS3_NN(FlxText *, _loc7_)->y));
}

void Subscreen_makeWeaponText(Subscreen *self, int32_t param1)
{
	FlxText *_loc5_ = NULL;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	FlxText *_t1;
	const char *_t2;
	FlxPoint *_t3;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc2_ = self->WEAPON_BASE_X;
	_loc3_ = 0;
	while (_loc3_ < param1) {
		_loc2_ = AS3_INT(any_to_num(any_add(any_num(_loc2_), any_add(dyn_get_site(&_dx1, &Subscreen_class, List_get(self->weaponText, _loc3_), "realWidth"), any_num(self->WEAPON_SPACING)))));
		_loc3_++;
	}
	if (param1 == 2) {
		_loc2_--;
	}
	_loc4_ = self->WEAPON_Y;
	_loc5_ = FlxText_new(_loc2_, _loc4_, 20, NULL, true);
	FlxText_set_font(_loc5_, Fonts_normal);
	FlxText_set_size(_loc5_, 10);
	V_FlxSprite_set_color(_loc5_, 16777215);
	FlxText_set_shadow(_loc5_, 1);
	FlxText_set_alignment(_loc5_, "left");
	_t1 = _loc5_, FlxText_set_text(_t1, (_t2 = as3_num_toString((((int64_t)param1 + 1)), 10)));
	_t3 = AS3_NN(FlxText *, _loc5_)->scrollFactor, AS3_NN(FlxPoint *, _t3)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc5_)->scrollFactor)->y = 0);
	AS3_NN(FlxText *, _loc5_)->visible = false;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc5_, false);
	List_set(self->weaponText, param1, any_obj(_loc5_));
}

void Subscreen_makeEscText(Subscreen *self)
{
	FlxText *_loc1_ = NULL;
	FlxPoint *_t1;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc1_ = FlxText_new(0, self->WEAPON_Y, FlxG_width, NULL, true);
	FlxText_set_font(_loc1_, Fonts_normal);
	FlxText_set_size(_loc1_, 10);
	V_FlxSprite_set_color(_loc1_, 16777215);
	FlxText_set_shadow(_loc1_, 1);
	FlxText_set_alignment(_loc1_, "left");
	FlxText_set_text(_loc1_, "ESC");
	_t1 = AS3_NN(FlxText *, _loc1_)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc1_)->scrollFactor)->y = 0);
	AS3_NN(FlxText *, _loc1_)->visible = true;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc1_, false);
	AS3_STORE_FIELD(FlxText *, self, self->escText, _loc1_);
}

void Subscreen_makeTabText(Subscreen *self)
{
	FlxText *_loc1_ = NULL;
	FlxPoint *_t1;
	AS3_SELF(self);
	_loc1_ = FlxText_new(0, self->WEAPON_Y, FlxG_width, NULL, true);
	FlxText_set_font(_loc1_, Fonts_normal);
	FlxText_set_size(_loc1_, 10);
	V_FlxSprite_set_color(_loc1_, 16777215);
	FlxText_set_shadow(_loc1_, 1);
	FlxText_set_alignment(_loc1_, "right");
	FlxText_set_text(_loc1_, (*((Player_inited ? (void)0 : Player_static_init()), &Player_MAP_KEY)));
	_t1 = AS3_NN(FlxText *, _loc1_)->scrollFactor, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc1_)->scrollFactor)->y = 0);
	AS3_NN(FlxText *, _loc1_)->visible = true;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc1_, false);
	AS3_STORE_FIELD(FlxText *, self, self->tabText, _loc1_);
}

void Subscreen_hide(Subscreen *self)
{
	AS3_SELF(self);
	self->targetY = (int32_t)(uint32_t)(((int64_t)((int64_t)FlxG_height - Subscreen_TAB_HEIGHT) - ((PlayState_hideTab ? 0 : 14))));
	self->targetBgAlpha = 0;
	self->helixSpriteTargetY = (-30);
}

void Subscreen_show(Subscreen *self)
{
	FlxText *_t1;
	const char *_t2;
	FlxText *_t3;
	Any _t4;
	Any _t5;
	Any _t6;
	Any _t7;
	Any _t8;
	Any _t9;
	Any _t10;
	Any _t11;
	Any _t12;
	Any _t13;
	Any _t14;
	AS3_SELF(self);
	self->targetY = 0;
	self->targetBgAlpha = 1;
	self->helixSpriteTargetY = 4;
	AS3_NN(FlxSprite *, self->helixSprite)->visible = true;
	AS3_NN(FlxText *, self->helixText)->visible = true;
	_t1 = self->helixText, FlxText_set_text(_t1, (_t2 = AS3_CAT("x ", as3_num_toString(Player_getHelixFragments((Player *)PlayState_player), 10))));
	if ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4)) {
		_t3 = self->helixText, FlxText_set_text(_t3, AS3_CAT(FlxText_get_text(self->helixText), AS3_CAT(as3_str_or_empty(NativeText_lang("Subscreen.show#2", "        AREA ITEMS FOUND: ")), as3_num_str(((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_gottenItemsInArea())), "/", as3_num_toString(((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_totalItemsInArea()), 10))));
	}
	_t4 = List_get(self->texts, Subscreen_TEXT_GUN1), dyn_set_site(&_dx2, &Subscreen_class, _t4, "visible", any_bool(Player_getHasWeapon((Player *)PlayState_player, 0)));
	_t5 = List_get(self->texts, Subscreen_TEXT_GUN2), dyn_set_site(&_dx3, &Subscreen_class, _t5, "visible", any_bool(Player_getHasWeapon((Player *)PlayState_player, 1)));
	_t6 = List_get(self->texts, Subscreen_TEXT_GUN3), dyn_set_site(&_dx4, &Subscreen_class, _t6, "visible", any_bool(Player_getHasWeapon((Player *)PlayState_player, 2)));
	dyn_set_site(&_dx5, &Subscreen_class, List_get(self->texts, Subscreen_TEXT_NORMAL), "visible", any_bool(true));
	_t7 = List_get(self->texts, Subscreen_TEXT_ICE), dyn_set_site(&_dx6, &Subscreen_class, _t7, "visible", any_bool(Player_isIcy((Player *)PlayState_player)));
	_t8 = List_get(self->texts, Subscreen_TEXT_GRAVITY), dyn_set_site(&_dx7, &Subscreen_class, _t8, "visible", any_bool(Player_hasGravityJump((Player *)PlayState_player)));
	_t9 = List_get(self->texts, Subscreen_TEXT_ARMOR), dyn_set_site(&_dx8, &Subscreen_class, _t9, "visible", any_bool(Player_hasArmor((Player *)PlayState_player)));
	_t10 = List_get(self->texts, Subscreen_TEXT_SHELLSHIELD), dyn_set_site(&_dx9, &Subscreen_class, _t10, "visible", any_bool(Player_getHasShellShield((Player *)PlayState_player)));
	_t11 = List_get(self->texts, Subscreen_TEXT_HIGHJUMP), dyn_set_site(&_dx10, &Subscreen_class, _t11, "visible", any_bool(Player_hasHighJump((Player *)PlayState_player)));
	_t12 = List_get(self->texts, Subscreen_TEXT_RAPIDFIRE), dyn_set_site(&_dx11, &Subscreen_class, _t12, "visible", any_bool(Player_hasTurbo((Player *)PlayState_player)));
	_t13 = List_get(self->texts, Subscreen_TEXT_DEVASTATOR), dyn_set_site(&_dx12, &Subscreen_class, _t13, "visible", any_bool(Player_getHasDevastator((Player *)PlayState_player)));
	_t14 = List_get(self->texts, Subscreen_TEXT_GRAVITYSHOCK), dyn_set_site(&_dx13, &Subscreen_class, _t14, "visible", any_bool(Player_hasGravityShock((Player *)PlayState_player)));
}

void Subscreen_updatePosition(Subscreen *self)
{
	int32_t _loc1_ = 0;
	FlxSprite *_t1;
	FlxSprite *_t2;
	Number _t3;
	FlxSprite *_t4;
	AS3_SELF(self);
	_t1 = self->panel, AS3_NN(FlxSprite *, _t1)->y = Utility_integrate(AS3_NN(FlxSprite *, self->panel)->y, self->targetY, Subscreen_SCROLL_RATE, FlxG_elapsed, 1.1);
	_t2 = self->bg, FlxSprite_set_alpha(_t2, (_t3 = Utility_integrate(FlxSprite_get_alpha(self->bg), self->targetBgAlpha, Subscreen_ALPHA_RATE, FlxG_elapsed, 0.1)));
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->texts)))) {
		dyn_set_site(&_dx14, &Subscreen_class, List_get(self->texts, _loc1_), "y", any_add(any_num(AS3_NN(FlxSprite *, self->panel)->y), List_get(self->textY, _loc1_)));
		_loc1_++;
	}
	_t4 = self->helixSprite, AS3_NN(FlxSprite *, _t4)->y = Utility_integrate(AS3_NN(FlxSprite *, self->helixSprite)->y, self->helixSpriteTargetY, Subscreen_SCROLL_RATE, FlxG_elapsed, 0.1);
	AS3_NN(FlxText *, self->helixText)->y = (AS3_NN(FlxSprite *, self->helixSprite)->y + 2);
}

void Subscreen_updateWeapons(Subscreen *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	Any _t1;
	AS3_SELF(self);
	AS3_NN(FlxText *, self->escText)->y = (self->WEAPON_Y + AS3_NN(FlxSprite *, self->panel)->y);
	FlxSprite_set_alpha((FlxSprite *)self->escText, ((Number)((AS3_NN(FlxText *, self->escText)->y - 200)) / 30));
	AS3_NN(FlxText *, self->tabText)->y = (self->WEAPON_Y + AS3_NN(FlxSprite *, self->panel)->y);
	FlxText_set_text(self->tabText, (*((Player_inited ? (void)0 : Player_static_init()), &Player_MAP_KEY)));
	if (!(Player_hasAnyTwoWeapons((Player *)PlayState_player))) {
		return;
	}
	_loc1_ = Player_getCurrentWeapon((Player *)PlayState_player);
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)(List_length(AS3_NN(As3List *, self->weaponText)))) {
		_t1 = List_get(self->weaponText, _loc2_), dyn_set_site(&_dx15, &Subscreen_class, _t1, "visible", any_bool(Player_hasWeapon((Player *)PlayState_player, _loc2_)));
		dyn_set_site(&_dx16, &Subscreen_class, List_get(self->weaponText, _loc2_), "alpha", any_num(((_loc1_ == _loc2_) ? 1 : 0.6)));
		dyn_set_site(&_dx17, &Subscreen_class, List_get(self->weaponText, _loc2_), "y", any_num((self->WEAPON_Y + AS3_NN(FlxSprite *, self->panel)->y)));
		_loc2_++;
	}
}

void Subscreen_update(Subscreen *self)
{
	AS3_SELF(self);
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_SUBSCREEN) {
		Subscreen_hide((Subscreen *)self);
	}
	Subscreen_updateWeapons((Subscreen *)self);
	Subscreen_updatePosition((Subscreen *)self);
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool Subscreen_inited;
void Subscreen_static_init(void)
{
	if (Subscreen_inited)
		return;
	Subscreen_inited = true;
	FlxGroup_static_init();
	Subscreen_GROUP_Y = LIST(any_num(0), any_num(50), any_num(104));
}
