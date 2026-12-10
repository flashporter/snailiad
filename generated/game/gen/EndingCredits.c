/* EndingCredits.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number EndingCredits_VELOCITY_Y = (-33);
Number EndingCredits_SPACING_Y_MINOR = 2;
Number EndingCredits_SPACING_Y_MAJOR = 32;

static const GameVT EndingCredits_gvt = {
	.FlxObject_update = (void *)EndingCredits_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)EndingCredits_destroy,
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
const As3Class EndingCredits_class = {
	"EndingCredits", &FlxGroup_class, (void *(*)(void))EndingCredits_new,
	.gvt = &EndingCredits_gvt,
};

EndingCredits *EndingCredits_new(void)
{
	if (!EndingCredits_inited)
		EndingCredits_static_init();
	EndingCredits *self = as3_alloc_obj(sizeof *self);
	self->klass = &EndingCredits_class;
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
	self->createY = NAN;
	self->scrollDone = false;
	EndingCredits_ctor(self);
	return self;
}

void EndingCredits_ctor(EndingCredits *self)
{
	self->createY = (Number)(((int64_t)FlxG_height + 4));
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_NONE, "CREDITS");
	self->createY += 40;
	EndingCredits_addEnemy((EndingCredits *)self, (-30), EndingEnemy_TYPE_SPIKEY, "");
	EndingCredits_addEnemy((EndingCredits *)self, 30, EndingEnemy_TYPE_SPIKEY2, "SPIKEY");
	EndingCredits_addEnemy((EndingCredits *)self, (-25), EndingEnemy_TYPE_BABYFISH, "");
	EndingCredits_addEnemy((EndingCredits *)self, 25, EndingEnemy_TYPE_BABYFISH2, "BABYFISH");
	EndingCredits_addEnemy((EndingCredits *)self, (-13), EndingEnemy_TYPE_FLOATSPIKE, "");
	EndingCredits_addEnemy((EndingCredits *)self, 13, EndingEnemy_TYPE_FLOATSPIKE2, "FLOATSPIKE");
	EndingCredits_addEnemy((EndingCredits *)self, (-30), EndingEnemy_TYPE_BLOB1, "");
	EndingCredits_addEnemy((EndingCredits *)self, (-10), EndingEnemy_TYPE_BLOB2, "");
	EndingCredits_addEnemy((EndingCredits *)self, 10, EndingEnemy_TYPE_BLOB3, "");
	EndingCredits_addEnemy((EndingCredits *)self, 30, EndingEnemy_TYPE_BLOB4, "BLOB, BLUB, ANGELBLOB, AND DEVILBLOB");
	EndingCredits_addEnemy((EndingCredits *)self, (-14), EndingEnemy_TYPE_CHIRPY, "");
	EndingCredits_addEnemy((EndingCredits *)self, 14, EndingEnemy_TYPE_CHIRPY2, "CHIRPY");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_BATTY_BAT, "BATTY BAT");
	EndingCredits_addEnemy((EndingCredits *)self, (-12), EndingEnemy_TYPE_FIREBALL, "");
	EndingCredits_addEnemy((EndingCredits *)self, 12, EndingEnemy_TYPE_ICEBALL, "FIREBALL AND ICEBALL");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SECRET_SNELK, "SECRET SNELK");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_KITTY, "KITTY!!");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_DANDELION, "GHOST DANDELION");
	EndingCredits_addEnemy((EndingCredits *)self, (-30), EndingEnemy_TYPE_CANNON, "");
	EndingCredits_addEnemy((EndingCredits *)self, (-30), EndingEnemy_TYPE_CANNON_HUB, "");
	EndingCredits_addEnemy((EndingCredits *)self, 30, EndingEnemy_TYPE_CANNON2, "");
	EndingCredits_addEnemy((EndingCredits *)self, 30, EndingEnemy_TYPE_CANNON2_HUB, "");
	self->createY += 30;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_NONE, "CANON AND NON-CANON");
	EndingCredits_addEnemy((EndingCredits *)self, (-20), EndingEnemy_TYPE_SNAKEY, "");
	EndingCredits_addEnemy((EndingCredits *)self, 20, EndingEnemy_TYPE_BLUE_SNAKEY, "SNAKEY");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SKY_SNAKE, "SKY VIPER");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SPIDER, "SPIDER");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SPIDER_MAMA, "SPIDER MAMA");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_GRAVITY_TURTLE, "GRAVITY TURTLE");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_CHERRY_TURTLE, "GRAVITY TURTLE (CHERRY RED FINISH)");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_JELLYFISH, "JELLYFISH");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SEAHORSE, "SYNGNATHIDA");
	EndingCredits_addEnemy((EndingCredits *)self, (-26), EndingEnemy_TYPE_TALLFISH, "");
	EndingCredits_addEnemy((EndingCredits *)self, 26, EndingEnemy_TYPE_TALLFISH2, "TALLFISH AND ANGRY TALLFISH");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_WALLEYE, "WALLEYE");
	EndingCredits_addEnemy((EndingCredits *)self, (-17), EndingEnemy_TYPE_PINCER, "");
	EndingCredits_addEnemy((EndingCredits *)self, 17, EndingEnemy_TYPE_SKY_PINCER, "PINCER AND SKY PINCER");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_GEAR, "SPINNYGEAR");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_FEDERATION_DRONE, "FEDERATION DRONE");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_BALLOON, "BALLOON BUSTER");
	self->createY += 30;
	self->createY += 30;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SHELLBREAKER, "");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SHELLBREAKER_HAND1, "");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SHELLBREAKER_HAND2, "");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SHELLBREAKER_HAND3, "");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SHELLBREAKER_HAND4, "");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SHELLBREAKER_HAND5, "");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SHELLBREAKER_HAND6, "");
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SHELLBREAKER_EYES, "SHELLBREAKER");
	self->createY += 30;
	self->createY += 30;
	EndingCredits_addEnemy((EndingCredits *)self, (-100), EndingEnemy_TYPE_STOMPY_LFOOT, "");
	EndingCredits_addEnemy((EndingCredits *)self, 100, EndingEnemy_TYPE_STOMPY_RFOOT, "");
	self->createY -= 27;
	EndingCredits_addEnemy((EndingCredits *)self, (-49), EndingEnemy_TYPE_STOMPY_EYE, "");
	EndingCredits_addEnemy((EndingCredits *)self, (-49), EndingEnemy_TYPE_STOMPY_EYELID, "");
	EndingCredits_addEnemy((EndingCredits *)self, (-49), EndingEnemy_TYPE_STOMPY_PUPIL, "");
	EndingCredits_addEnemy((EndingCredits *)self, 45, EndingEnemy_TYPE_STOMPY_EYE, "");
	EndingCredits_addEnemy((EndingCredits *)self, 45, EndingEnemy_TYPE_STOMPY_EYELID, "");
	EndingCredits_addEnemy((EndingCredits *)self, 45, EndingEnemy_TYPE_STOMPY_PUPIL, "");
	self->createY += 27;
	self->createY += 160;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_NONE, "STOMPY");
	self->createY += 30;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SPACE_BOX, "SPACE BOX");
	self->createY += 30;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_MOON_SNAIL, "MOON SNAIL");
	self->createY += 30;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_GIGA_SNAIL, "GIGA SNAIL");
	self->createY += 30;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SNAILY_SNAIL, "SNAILY SNAIL");
	self->createY += 30;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_SLUGGY_SLUG, "SLUGGY SLUG");
	self->createY += 30;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_TARSH, "NEWSTARSHIPSMELL\n(TESTED SNAILY GAME EXTENSIVELY!!)");
	self->createY += 10;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_XDANOND, "XDANOND\n(DREW SEVERAL THINGS FOR ME!!)");
	self->createY += 10;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_ADAMATOMIC, "ADAMATOMIC\n(CREATED FLIXEL, WITHOUT WHICH\nSNAILY GAME WOULD NOT EXIST!)");
	self->createY += 10;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_AURIPLANE, "AURIPLANE\n(AUTHOR ARTIST COMPOSER ETC ETC)");
	self->createY += 70;
	EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_NONE, AS3_CAT("AND YOU\n\n\n", "BECAUSE SERIOUSLY, WHY NOT\n\n\n", "ALL THE OTHER GAMES\n", "PUT \"AND YOU\" IN THE CREDITS\n", "SO I FIGURE, \"AND YOU\" MUST BE\n", "SOMEONE PRETTY COOL\n\n\n", "THANKS, AND YOU!!"));
	self->createY += 40;
	AS3_STORE_FIELD(FlxObject *, self, self->_theEnd, EndingCredits_addEnemy((EndingCredits *)self, 0, EndingEnemy_TYPE_THE_END, ""));
}

void EndingCredits_destroy(EndingCredits *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxObject *, self, self->_theEnd, NULL);
	SUPER(FlxGroup_destroy((FlxGroup *)self));
}

FlxObject *EndingCredits_addEnemy(EndingCredits *self, int32_t param1, int32_t param2, const char *param3)
{
	EndingEnemy *_loc4_ = NULL;
	FlxText *_loc5_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc4_ = EndingEnemy_new(param1, AS3_INT(self->createY), param2);
	AS3_NN(FlxPoint *, AS3_NN(EndingEnemy *, _loc4_)->velocity)->y = EndingCredits_VELOCITY_Y;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc4_, false);
	if (as3_streq(param3, "")) {
		return (FlxObject *)_loc4_;
	}
	self->createY += AS3_NN(EndingEnemy *, _loc4_)->height;
	self->createY += EndingCredits_SPACING_Y_MINOR;
	_loc5_ = FlxText_new((-4), self->createY, FlxG_width, NULL, true);
	FlxText_set_font(_loc5_, Fonts_normal);
	FlxText_set_size(_loc5_, 20);
	V_FlxSprite_set_color(_loc5_, 16777215);
	FlxText_set_outline(_loc5_, true);
	FlxText_set_outlineColor(_loc5_, 4278190080u);
	FlxText_set_alignment(_loc5_, "center");
	FlxText_set_text(_loc5_, param3);
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc5_)->scrollFactor)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc5_)->scrollFactor)->y = 0);
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, _loc5_)->velocity)->y = EndingCredits_VELOCITY_Y;
	FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc5_, false);
	self->createY += FlxText_get_realHeight(_loc5_);
	self->createY += EndingCredits_SPACING_Y_MAJOR;
	return (FlxObject *)_loc5_;
	return NULL;
}

void EndingCredits_update(EndingCredits *self)
{
	AS3_SELF(self);
	if (AS3_NN(FlxObject *, self->_theEnd)->y < (((Number)FlxG_height / 2) - ((Number)(AS3_NN(FlxObject *, self->_theEnd)->height) / 2))) {
		AS3_NN(FlxObject *, self->_theEnd)->y = (((Number)FlxG_height / 2) - ((Number)(AS3_NN(FlxObject *, self->_theEnd)->height) / 2));
		AS3_NN(FlxPoint *, AS3_NN(FlxObject *, self->_theEnd)->velocity)->y = 0;
		self->scrollDone = true;
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

bool EndingCredits_inited;
void EndingCredits_static_init(void)
{
	if (EndingCredits_inited)
		return;
	EndingCredits_inited = true;
	FlxGroup_static_init();
}
