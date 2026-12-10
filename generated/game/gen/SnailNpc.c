/* SnailNpc.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t SnailNpc_IMG_WIDTH = 32;
int32_t SnailNpc_IMG_HEIGHT = 16;
int32_t SnailNpc_IMG_OFS_X = 0;
int32_t SnailNpc_IMG_OFS_Y = 0;
bool SnailNpc_talkedToCaveSnail = false;

static const GameVT SnailNpc_gvt = {
	.FlxObject_update = (void *)SnailNpc_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxSprite_destroy,
	.FlxObject_kill = (void *)SnailNpc_kill,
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
	.Npc_touch = (void *)SnailNpc_touch,
};
const As3Class SnailNpc_class = {
	"SnailNpc", &Npc_class, NULL,
	.gvt = &SnailNpc_gvt,
};

SnailNpc *SnailNpc_new(int32_t param1, int32_t param2, int32_t param3)
{
	if (!SnailNpc_inited)
		SnailNpc_static_init();
	SnailNpc *self = as3_alloc_obj(sizeof *self);
	self->klass = &SnailNpc_class;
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
	self->_snailNum = 0;
	self->_talkOpen = false;
	self->_nexted = 0;
	self->_elapsed = 0;
	self->_hasFallen = false;
	self->_speed = 1;
	SnailNpc_ctor(self, param1, param2, param3);
	return self;
}

void SnailNpc_ctor(SnailNpc *self, int32_t param1, int32_t param2, int32_t param3)
{
	param1 -= SnailNpc_IMG_OFS_X;
	param2 -= SnailNpc_IMG_OFS_Y;
	SUPER(Npc_ctor((Npc *)self, param1, param2));
	FlxSprite_loadGraphic((FlxSprite *)self, (*((Art_inited ? (void)0 : Art_static_init()), &Art_SnailNpc_)), true, true, AS3_UINT(SnailNpc_IMG_WIDTH), AS3_UINT(SnailNpc_IMG_HEIGHT), false);
	self->width = SnailNpc_IMG_WIDTH;
	self->height = SnailNpc_IMG_HEIGHT;
	if ((param3 == 26) && AS3_NN(Player *, PlayState_player)->_slugMode) {
		param3 = 44;
	}
	if (param3 == 38) {
		if (!(any_to_bool(List_get(PlayState_bossesKilled, 4)))) {
			self->exists = false;
		} else if (Player_getHelixFragments((Player *)PlayState_player) < 30) {
			param3 = 49;
			self->y += 32;
			self->x += 16;
		}
	}
	FlxSprite_addAnimation((FlxSprite *)self, "normal", LIST(any_num(((Number)2 * param3)), any_num((((Number)2 * param3) + 1))), 3, true);
	FlxSprite_play((FlxSprite *)self, "normal", false);
	self->_snailNum = param3;
	AS3_NN(FlxPoint *, self->acceleration)->y = 1200;
	if (param3 == 17) {
		AS3_NN(FlxPoint *, self->acceleration)->y = (-1200);
	}
	if ((param3 == 35) || (param3 == 47)) {
		AS3_NN(FlxPoint *, self->acceleration)->y = (-1200);
	}
	if (param3 == 43) {
		AS3_NN(FlxPoint *, self->acceleration)->y = (-1200);
	}
	if (((param3 == 39) || (param3 == 38)) || (param3 == 49)) {
		AS3_NN(FlxPoint *, self->acceleration)->y = 0;
	}
	AS3_NN(FlxPoint *, self->maxVelocity)->y = AS3_NN(FlxPoint *, AS3_NN(Player *, PlayState_player)->maxVelocity)->y;
}

void SnailNpc_touch(SnailNpc *self, Player *param1)
{
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	bool _loc8_ = false;
	const char *_loc9_ = NULL;
	int32_t _loc2_ = 0;
	const char *_loc3_ = NULL;
	const char *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = false;
	_loc9_ = NULL;
	_loc2_ = AS3_INT(as3_mod(self->_snailNum, 4));
	_loc3_ = "Snaily";
	if (AS3_NN(Player *, param1)->_slugMode) {
		_loc3_ = "Sluggy";
	}
	_loc4_ = "Snaily Snail";
	if (AS3_NN(Player *, param1)->_slugMode) {
		_loc4_ = "Sluggy Slug";
	}
	_loc5_ = "snail";
	if (AS3_NN(Player *, param1)->_slugMode) {
		_loc5_ = "slug";
	}
	if (!self->_talkOpen) {
		_loc6_ = Player_getPercentComplete((Player *)PlayState_player);
		_loc7_ = Player_getHelixFragments((Player *)PlayState_player);
		_loc8_ = false;
		_loc9_ = AS3_CAT("[no text yet: NPC #", as3_num_toString(self->_snailNum, 10), "]");
		switch (self->_snailNum) {
		case 0:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0))) {
				_loc9_ = AS3_CAT("Hi, ", _loc3_, "!!  Why don't you try\n", "climbing up the walls?\n", "    Just hold \"UP\" and \"RIGHT\".\n");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = AS3_CAT("Oh, nice pea shooter!  I heard\n", "you can shoot a blue door open\n", "with one of those!\n");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 2))) {
				_loc9_ = AS3_CAT("Wow, a boomerang!  You could\n", "break a pink door open with\n", "just one of those!\n");
			} else if (!(Player_getHasDevastator((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("Is that a rainbow wave!?  Well,\n", "then!  You can open a red door\n", "with one of those!\n");
			} else if (_loc6_ < 100) {
				_loc9_ = AS3_CAT("A devastator!?  That opens up\n", "green doors!  It also upgrades\n", "all three weapons!  Wow!!\n");
			} else {
				_loc9_ = AS3_CAT("I hope the next game has more\n", "weapons.  This game could have\n", "used a flame whip!\n");
			}
			break;
		case 1:
			if ((!PlayState_hasJumped && !(Player_hasWeapon((Player *)PlayState_player, 0))) && !(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#18", any_obj(LIST(any_str("Hiya, "), any_str(_loc3_), any_str("!  Did you know you\n"), any_str("can jump?  Just press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_JUMP_KEY))), any_str("\"!\n"))), "LVLLVL");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 0))) {
				_loc9_ = AS3_CAT("", _loc3_, ", some snails are missing!\n", "Do you think you could go look\n", "for them?  I'm getting worried!\n");
			} else if (_loc6_ < 100) {
				_loc9_ = AS3_CAT("I have a goal in life.  One day,\n", "I will eat a pizza.  I mean it!!\n", "Just you watch, ", _loc3_, "!!\n");
			} else {
				_loc9_ = AS3_CAT("", _loc3_, ", you missed it!  I made a\n", "delicious pizza, and I ate the\n", "whole thing!!!  Om nom nom!\n");
			}
			break;
		case 2:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0)) && !(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = AS3_CAT("I can see the future, ", _loc3_, "!\n", "I see you finding a weapon\n", "somewhere under the water!\n");
			} else if (!(any_to_bool(List_get(PlayState_bossesKilled, 1))) && !(any_to_bool(List_get(PlayState_bossesKilled, 2)))) {
				_loc9_ = AS3_CAT("I can see the future, ", _loc3_, "!\n", "I see you heading to the upper\n", "right part of the map!!\n");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = AS3_CAT("I can see the past, ", _loc3_, "!\n", "I see you forgot to grab the\n", "boomerang after Shellbreaker!\n");
			} else if (!(any_to_bool(List_get(PlayState_bossesKilled, 2)))) {
				_loc9_ = AS3_CAT("I can see the future, ", _loc3_, "!\n", "I see you heading to the lower\n", "right part of the map!!\n");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 2))) {
				_loc9_ = AS3_CAT("I can see the past, ", _loc3_, "!\n", "I see you forgot to grab the\n", "rainbow wave after Stompy!\n");
			} else if (!(any_to_bool(List_get(PlayState_bossesKilled, 3)))) {
				_loc9_ = AS3_CAT("I can see the future, ", _loc3_, "!\n", "I see you heading to the lower\n", "left part of the map!!\n");
			} else if (!(Player_hasTurbo((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("I can see the past, ", _loc3_, "!\n", "I see you forgot to grab the\n", "rapid fire before Space Box!\n");
			} else if (!(any_to_bool(List_get(PlayState_bossesKilled, 4)))) {
				_loc9_ = AS3_CAT("I can see the future, ", _loc3_, "!\n", "I see you heading to the upper\n", "left part of the map!!\n");
			} else if (_loc7_ < 30) {
				_loc9_ = AS3_CAT("I can see the future, ", _loc3_, "!\n", "I see you heading all over the\n", "map, finding little shells!\n");
			} else if (!(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = AS3_CAT("I can see the future, ", _loc3_, "!\n", "I see you heading precisely two\n", "screens to the left of here!!\n");
			} else if (!(AS3_NN(Player *, PlayState_player)->_slugMode)) {
				_loc9_ = AS3_CAT("I can see the future, ", _loc3_, "!\n", "I see you having 18,000,000\n", "baby snails!!  Congratulations!!\n");
			} else {
				_loc9_ = AS3_CAT("I can see the future, ", _loc3_, "!\n", "I see you having 18,000,000\n", "baby slugs!!  Congratulations!!\n");
			}
			break;
		case 3:
			if (!(Player_hasGravityJump((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("I wonder why I can't crawl on\n", "ceiling corners...  Do you think\n", "I'll ever be able to, ", _loc3_, "?\n");
			} else if (!(Player_hasArmor((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("Oh, my, you're a gravity ", _loc5_, "!\n", "You must be really good at\n", "crawling around ceilings!!\n");
			} else {
				_loc9_ = AS3_CAT("Oh, my, you're a full metal\n", _loc5_, "! You must be really good\n", "at crawling around ceilings!!\n");
			}
			break;
		case 4:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(295), any_num(143)}))) {
				_loc9_ = AS3_CAT("I wish I had some way to break\n", "green blocks.  Those suckers\n", "are always getting in my way!!\n");
			} else {
				_loc9_ = AS3_CAT("Whew!  Thanks, ", _loc3_, "!  I think\n", "those blocks were planning to\n", "attack!!  You saved the day!!\n");
			}
			break;
		case 5:
			if (_loc6_ < 100) {
				_loc9_ = AS3_CAT("There's a lot of secrets\n", "in and around Snail Town.\n", "Have you found them all?\n");
			} else {
				_loc9_ = AS3_CAT("They say Boss Rush is the\n", "true test of snail skill.\n", "But what about slug skill?\n");
			}
			break;
		case 6:
			if (Player_hasHighJump((Player *)PlayState_player) || Player_hasGravityJump((Player *)PlayState_player)) {
				_loc9_ = AS3_CAT("Don't you think it's weird that\n", "we all live in treehouses?\n");
			} else {
				_loc9_ = AS3_CAT("Hey ", _loc3_, ", how'd you get up\n", "here?  And how do I get down?\n");
			}
			break;
		case 7:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0))) {
				_loc9_ = AS3_CAT("Are you leaving town, ", _loc3_, "?\n", "Well, be careful!  Make sure\n", "you save your game often!!\n");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = AS3_CAT("Hey, ", _loc3_, "!  Where'd you get\n", "the pea shooter?\n");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 2))) {
				_loc9_ = AS3_CAT("Ooh, boomerangs!  If I had\n", "those, I'd try breaking the\n", "ceiling over the save spot!\n");
			} else if (!(Player_getHasDevastator((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("Rainbows are so pretty!\n", "Don't you think so, ", _loc3_, "?\n");
			} else if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = AS3_CAT("I'm scared, ", _loc3_, "!\n", "Is Moon Snail going to take\n", "me away like the others?\n");
			} else {
				_loc9_ = AS3_CAT("Snail Town is safe again,\n", "thanks to you, ", _loc3_, "!\n");
			}
			break;
		case 8:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(328), any_num(185)}))) {
				_loc9_ = AS3_CAT("There's something funny about\n", "that tree...\n");
			} else {
				_loc9_ = AS3_CAT("I knew there was something\n", "weird about that tree!!\n");
			}
			break;
		case 9:
			if (_loc6_ < 100) {
				_loc9_ = AS3_CAT("The other snails live in houses,\n", "but I like it here in the dirt.\n", "Isn't it nice in here?\n");
			} else {
				_loc9_ = AS3_CAT("It's so cozy in here!  I just\n", "love my little underground\n", "home!\n");
			}
			break;
		case 10:
			_loc9_ = AS3_CAT("Oh, ", _loc4_, "!  My heart\n", "will forever belong to you!\n", "             <3\n");
			break;
		case 11:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#124", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", it's dangerous to go\n"), any_str("alone!  Take this Pea Shooter!\n"), any_str("Press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY))), any_str("\" to shoot with it!!\n"))), "LVLLLVL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#129", any_obj(LIST(any_str("Don't forget!\n"), any_str("Press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY))), any_str("\" to shoot your\n"), any_str("weapon at stuff!!\n"))), "LLVLL");
			}
			break;
		case 12:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->getTile, 2, (Any[]){any_num(359), any_num(174)}))) {
				_loc9_ = AS3_CAT("Heya, ", _loc3_, "! I filled the heart\n", "container over there with some\n", "fresh slime! Enjoy!!\n");
			} else {
				_loc9_ = "Isn't breaking blocks fun!?\n";
			}
			break;
		case 13:
			_loc9_ = AS3_CAT("Wow!  It looks like you've\n", "found ", as3_num_toString(_loc6_, 10), "% of the items in this\n", "game!  Nice going, ", _loc3_, "!\n");
			break;
		case 14:
			if (_loc7_ < 15) {
				_loc9_ = AS3_CAT("Hey, ", _loc3_, "!  Keep an eye out\n", "for \"Helix Fragments\".  They\n", "look like spinning white shells!\n");
			} else if ((_loc7_ < 30) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = AS3_CAT("They say that the Shrine of\n", "Iris is not located on any map!\n");
			} else {
				_loc9_ = AS3_CAT("Wow, ", _loc3_, "!  You're pretty good\n", "at finding secrets!  Maybe you\n", "should become a detective!\n");
			}
			break;
		case 15:
			if (_loc6_ < 20) {
				_loc9_ = AS3_CAT("Hi, ", _loc3_, "!  Let me give you a\n", "hint: Come back to town after\n", "each area to find secret items!\n");
			} else if ((_loc6_ < 40) && !(AS3_NN(Player *, param1)->_slugMode)) {
				_loc9_ = AS3_CAT("Hi, ", _loc3_, "!  Let me give you a\n", "little hint: A shell can fit\n", "where a snail cannot!\n");
			} else if ((_loc6_ < 40) && AS3_NN(Player *, param1)->_slugMode) {
				_loc9_ = AS3_CAT("Hi, ", _loc3_, "!  Here's a li'l hint:\n", "Slugs may be more fragile than\n", "snails, but they're also faster!\n");
			} else if (_loc6_ < 60) {
				_loc9_ = AS3_CAT("Hi, ", _loc3_, "!  Let me give you a\n", "hint: Sometimes, you'll miss a\n", "secret if you cling to a wall!\n");
			} else if (_loc6_ < 80) {
				_loc9_ = AS3_CAT("Hi, ", _loc3_, "!  Let me give you a\n", "hint: You can find the \"high\n", "jump\" before any other item!\n");
			} else if (_loc6_ < 100) {
				_loc9_ = AS3_CAT("Hi, ", _loc3_, "!  Let me tell you a\n", "secret: There's a boomerang\n", "somewhere in Snail Town!\n");
			} else {
				_loc9_ = AS3_CAT("Hi, ", _loc3_, "!  Let me tell you a\n", "secret: there's a secret\n", "somewhere in the main menu!\n");
			}
			break;
		case 16:
			if (!(Player_hasWeapon((Player *)PlayState_player, 0)) && !(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = AS3_CAT("If you ever get hurt, eat some\n", "plants!  You need to eat well\n", "to stay fit and healthy!\n");
			} else if (self->y < 2656) {
				_loc9_ = "I want to go for a ride!!!\n";
			} else {
				_loc9_ = AS3_CAT("WHEEEE!!  That was fun,\n", "", _loc3_, "!  Let's do it again!!\n");
			}
			break;
		case 17:
			if (_loc6_ < 100) {
				_loc9_ = AS3_CAT("There's a hidden room under the\n", "path into town.  I don't know\n", "how to get in yet, though...\n");
			} else {
				_loc9_ = AS3_CAT("They call me upside-down snail,\n", "but I think everyone else is\n", "upside down!");
			}
			break;
		case 18:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->getTile, 2, (Any[]){any_num(215), any_num(140)}))) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#184", any_obj(LIST(any_str("You found the super secret\n"), any_str("boomerang!  Way to go!\n"), any_str("Press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY))), any_str("\" to shoot with it!\n"))), "LLLVL");
			} else {
				_loc9_ = NativeText_langParts("SnailNpc.touch#186", any_obj(LIST(any_str("Don't forget!\n"), any_str("Press \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_SHOOT_KEY))), any_str("\" to shoot your\n"), any_str("weapon at stuff!!\n"))), "LLVLL");
			}
			break;
		case 19:
			if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = AS3_CAT("Hey, ", _loc3_, "!  If you had a\n", "boomerang, you could break\n", "all sorts of walls!\n");
			} else {
				_loc9_ = AS3_CAT("Up, up, down, down, left,\n", "right...  Wait, never mind,\n", "that's for some other game.\n");
			}
			break;
		case 20:
			if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = AS3_CAT("There's some kind of secret\n", "passage to the right, but I'm\n", "not sure how to get through...\n");
			} else if (_loc6_ < 100) {
				_loc9_ = AS3_CAT("I hope you can find all the\n", "other snails!  They're not all\n", "as brave as me, you know!!\n");
			} else {
				_loc9_ = AS3_CAT("", _loc4_, "!!  Yay!!\n");
			}
			break;
		case 21:
			if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = AS3_CAT("Yay, ", _loc3_, ", it's you!!\n", "Take this boomerang and break\n", "some walls open!!\n");
			} else {
				_loc9_ = NativeText_lang("SnailNpc.touch#202", AS3_CAT("By the way, you can switch\n", "weapons by pressing numbers,\n", "like \"1\" or \"2\"!\n"));
			}
			break;
		case 22:
			if (_loc6_ < 100) {
				_loc9_ = AS3_CAT("I are Cave Snail!\n", "Thorgle Borgle!!!!\n");
			} else {
				_loc9_ = "Thorgle Borgle!!!!!!!\n";
			}
			SnailNpc_talkedToCaveSnail = true;
			break;
		case 23:
			if ((_loc6_ < 100) && !SnailNpc_talkedToCaveSnail) {
				_loc9_ = AS3_CAT("Cave Snail scares me!\n", "I'm staying over here!\n");
			} else if (_loc6_ < 60) {
				_loc9_ = NativeText_lang("SnailNpc.touch#206", AS3_CAT("Hey, if you get stuck, just hit\n", "ESCAPE and load your game from\n", "town!  You won't lose any items!\n"));
			} else {
				_loc9_ = AS3_CAT("Do you think Cave Snail\n", "is single?\n");
			}
			break;
		case 24:
			if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->getTile, 2, (Any[]){any_num(291), any_num(220)}))) {
				_loc9_ = AS3_CAT("Take this Helix Fragment!\n", "Legend says it is but one\n", "piece of Iris, the Godsnail!\n");
			} else {
				_loc9_ = AS3_CAT("", _loc3_, ", legend says the\n", "Shrine of Iris is somewhere\n", "very close to Snail Town!!\n");
			}
			break;
		case 25:
			if (Player_hasWeapon((Player *)PlayState_player, 0)) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#213", any_obj(LIST(any_str("Have you tried hitting \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_MAP_KEY))), any_str("\"\n"), any_str("yet?  It makes the map big!  Oh,\n"), any_str("and hit \"ESC\" for the menu!\n"))), "LVLLL");
			} else if (_loc6_ < 60) {
				_loc9_ = NativeText_langParts("SnailNpc.touch#217", any_obj(LIST(any_str(""), any_str(_loc3_), any_str(", if you need to see the\n"), any_str("controls again, just press \"F1\"!\n"), any_str("By the way, try hitting \""), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_MAP_KEY))), any_str("\"!\n"))), "LVLLLVL");
			} else {
				_loc9_ = AS3_CAT("Hey ", _loc3_, ", I'm hungry!  Know\n", "any good plants around town?\n");
			}
			break;
		case 26:
			_loc9_ = AS3_CAT("With this \"Shell Shield\", you\n", "won't take any damage when you\n", "hide in your shell!\n");
			break;
		case 27:
			if (Player_hasArmor((Player *)PlayState_player) || Player_hasGravityJump((Player *)PlayState_player)) {
				_loc9_ = AS3_CAT("Hey, ", _loc3_, "!  You came\n", "back to visit!!  Yay!!\n");
			} else if (Player_isIcy((Player *)PlayState_player)) {
				_loc9_ = AS3_CAT("Oh, ", _loc3_, ", you're an Ice ", _loc5_, "!\n", "That means the icicles in the\n", "room ahead won't hurt you!\n");
			} else {
				_loc9_ = AS3_CAT("Watch out, ", _loc3_, "!  Without the\n", "\"Ice ", _loc5_, "\" power, the area\n", "ahead will be too difficult!\n");
			}
			break;
		case 28:
			if (Player_hasGravityJump((Player *)PlayState_player)) {
				_loc9_ = AS3_CAT("", _loc3_, ", you can gravity jump!\n", "Jump in the air, then hold any\n", "direction and press jump again!\n");
			} else {
				_loc9_ = AS3_CAT("Oh, ", _loc3_, ", it's you!!  I'm saved!!\n", "Moon Snail took me here!  He's\n", "gone bad, ", _loc3_, "!!\n");
			}
			break;
		case 29:
			if ((PlayState_player != NULL) && AS3_NN(Player *, PlayState_player)->_insaneMode) {
				_loc9_ = AS3_CAT("Oh, no!! ", _loc3_, "!! The \"Ice Snail\"\n", "power-up is missing on insane\n", "mode! Good luck without it!!\n");
			} else {
				_loc9_ = AS3_CAT("Don't worry about me, ", _loc3_, "!\n", "I'm an Ice Snail, so these ice\n", "guys and icicles can't hurt me!\n");
			}
			_loc8_ = true;
			break;
		case 30:
			if (!(Player_hasArmor((Player *)PlayState_player)) || !(Player_hasTurbo((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("Be careful, ", _loc3_, "!  With only\n", "the powers you have now, Moon\n", "Snail will eat you for lunch!!\n");
			} else if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = AS3_CAT("", _loc3_, ", Moon Snail's just ahead!\n", "He brought us here!!  He's gone\n", "bad!!  You need to defeat him!!\n");
			} else if ((_loc7_ < 30) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = AS3_CAT("", _loc3_, ", search for the helix\n", "fragments!  Maybe Iris can\n", "still restore Moon Snail!!\n");
			} else {
				_loc9_ = AS3_CAT("Congratulations, ", _loc3_, "!!  Moon\n", "Snail is saved!!  Wait, is he a\n", "moon snail or a sun snail?\n");
			}
			_loc8_ = true;
			break;
		case 31:
			if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = AS3_CAT("Moon Snail is still a snail!!  He\n", "was once known as Sun Snail\n", "and enjoyed nomming on grass!!\n");
			} else if (((_loc7_ < 30) && ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = AS3_CAT("I've heard that the Shrine of\n", "Iris is not marked on any map!\n", "Have you found it yet?\n");
			} else {
				_loc9_ = AS3_CAT("Don't moon snails live in the\n", "ocean?  HEY, THIS GAME ISN'T\n", "REALISTIC!!  WHAT GIVES??\n");
			}
			_loc8_ = true;
			break;
		case 32:
			if (!(Player_hasArmor((Player *)PlayState_player)) || !(Player_hasTurbo((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("Watch out, ", _loc3_, "!  You're not\n", "strong enough to fight Moon\n", "Snail yet!!  Turn back!!\n");
			} else if ((_loc7_ < 30) && !((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = AS3_CAT("If only you had the power of\n", "Iris!  She could restore his\n", "light once he's defeated!!\n");
			} else if ((_loc7_ == 30) && !((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = AS3_CAT("Use the power of Iris, ", _loc3_, "!\n", "Defeat Moon Snail, and restore\n", "him to his former light!\n");
			} else if ((_loc7_ < 30) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = AS3_CAT("There are 30 fragments hidden\n", "around ", _loc3_, " World!  Good luck\n", "finding them, ", _loc3_, "!!\n");
			} else {
				_loc9_ = AS3_CAT("Amazing work, ", _loc3_, "!!  Hey,\n", "how'd we get into outer space,\n", "anyway?\n");
			}
			_loc8_ = true;
			break;
		case 33:
			if ((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4)) {
				_loc9_ = AS3_CAT("Congratulations, ", _loc3_, "!!  You\n", "defeated Moon Snail!!  You're\n", "the best ", _loc5_, " ever!!\n");
			} else if (any_to_bool(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->spmap)->getTile, 2, (Any[]){any_num(34), any_num(7)}))) {
				_loc9_ = AS3_CAT("", _loc3_, ", take this heart!  You'll\n", "need all the help you can get\n", "to defeat Moon Snail!\n");
			} else {
				_loc9_ = AS3_CAT("Good luck, ", _loc3_, "!!\n");
			}
			_loc8_ = true;
			break;
		case 34:
			if ((_loc7_ < 30) || !(AS3_NN(Player *, PlayState_player)->hasSeenIsis)) {
				_loc9_ = AS3_CAT("", _loc3_, ", search for the Helix\n", "Fragments!  Once you have them\n", "all, find the Shrine of Iris!\n");
			} else {
				_loc9_ = AS3_CAT("Amazing work, ", _loc3_, "!!  You've\n", "saved Sun Snail using the power\n", "of Iris!!\n");
			}
			_loc8_ = true;
			break;
		case 35:
			_loc9_ = AS3_CAT("Wow! You found the secret room\n", "full of Snelks!! _@_v!!\n");
			_loc8_ = true;
			break;
		case 36:
			_loc9_ = AS3_CAT("Heya, ", _loc3_, "!  Gravity shock\n", "upgrades your gravity jump!\n", "Pretty neat, huh?\n");
			_loc8_ = true;
			break;
		case 37:
			_loc9_ = AS3_CAT("Where are we, ", _loc3_, "?  Do you\n", "think they put this room in\n", "on purpose?\n");
			_loc8_ = true;
			break;
		case 38:
			_loc9_ = AS3_CAT("", _loc3_, ", thank you for helping\n", "me!  Now I can get back to my\n", "hobby: collecting prime numbers!\n");
			break;
		case 39:
			AS3_NN(Player *, PlayState_player)->hasSeenIsis = true;
			if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				if (_loc7_ == 0) {
					_loc9_ = AS3_CAT("Hello, ", _loc3_, "!  I am Iris, the\n", "Godsnail.  But without the Helix\n", "Fragments, I am powerless...\n");
				} else if (_loc7_ < 25) {
					_loc9_ = AS3_CAT("Hello, ", _loc3_, "! I am Iris, the\n", "Godsnail. But with only ", as3_num_toString(_loc7_, 10), " Helix\n", "Fragment", (((_loc7_ == 1) ? "" : "s")), ", I am powerless...\n");
				} else if (_loc7_ < 29) {
					_loc9_ = AS3_CAT("I can feel my power returning!\n", "With ", as3_num_toString((((int64_t)30 - _loc7_)), 10), " more Helix Fragments,\n", "perhaps we can save Moon Snail!\n");
				} else if (_loc7_ < 30) {
					_loc9_ = AS3_CAT("I can feel my power returning!\n", "With 1 more Helix Fragment,\n", "perhaps we can save Moon Snail!\n");
				} else if (_loc7_ == 30) {
					_loc9_ = AS3_CAT("My power has returned!  Now go,\n", "", _loc3_, ", and defeat Moon Snail!\n", "My power will restore him!\n");
				}
			} else if (_loc7_ == 30) {
				_loc9_ = AS3_CAT("Congratulations, ", _loc3_, "! Thanks\n", "to you, Moon Snail is restored,\n", "and is now the Sun Snail!\n");
			} else {
				_loc9_ = AS3_CAT("Moon Snail rests fitfully\n", "upon the shrine steps...  Find ", as3_num_toString((((int64_t)30 - _loc7_)), 10), "\n", "more fragment", (((((int64_t)30 - _loc7_) == 1) ? "" : "s")), ", ", _loc4_, "!\n");
			}
			break;
		case 40:
			if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(2))) {
				_loc9_ = AS3_CAT("Be careful, ", _loc3_, "!!  I've heard\n", "some scary stuff happening in\n", "the next room!!\n");
			} else {
				_loc9_ = AS3_CAT("Wow!!  You defeated the evil\n", "monster??  You're my hero,\n", _loc4_, "!!\n");
			}
			break;
		case 41:
			if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(1))) {
				_loc9_ = AS3_CAT("Watch out, ", _loc4_, "!!\n", "A fierce monster is hiding\n", "in the next room!!\n");
			} else if (!(Player_hasWeapon((Player *)PlayState_player, 1))) {
				_loc9_ = AS3_CAT("Oh hey, that grey door below\n", "and to the left opened up!\n", "I wonder what's inside?\n");
			} else if (AS3_NN(Player *, param1)->_slugMode) {
				_loc9_ = AS3_CAT("Good luck, ", _loc3_, "!\n");
			} else if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(4))) {
				_loc9_ = AS3_CAT("Good luck, ", _loc3_, "!  I'll wait\n", "here for you!!  Let's have lots\n", "of baby snails later, okay?\n");
			} else {
				_loc9_ = AS3_CAT(_loc4_, ", you came\n", "back!!  Yay!!\n");
			}
			break;
		case 42:
			if (!(Player_hasTurbo((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("Hey, ", _loc3_, "!  I heard a rumor\n", "that the next room is too hard\n", "without \"Rapid Fire\"!!\n");
			} else if (!((PlayState_inited ? (void)0 : PlayState_static_init()), PlayState_isBossDead(3))) {
				_loc9_ = AS3_CAT("Moon Snail brought me here!\n", "Isn't he nice?  All the pink\n", "grass I could ever eat!!\n");
			} else {
				_loc9_ = AS3_CAT("What?  There was a monster\n", "in the next room??  Are you\n", "trying to scare me, ", _loc3_, "??\n");
			}
			break;
		case 43:
			if (!(Player_hasGravityJump((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("I can't seem to crawl around\n", "these corners!  I wonder if\n", "I'll ever be able to do it...\n");
			} else {
				_loc9_ = AS3_CAT("Ooh, ", _loc3_, ", can you crawl\n", "around ceiling corners now??\n", "I wish I were a Gravity Snail!\n");
			}
			break;
		case 44:
			if (AS3_NN(Player *, param1)->_slugMode) {
				return;
			}
			break;
		case 45:
			if (!(Player_hasArmor((Player *)PlayState_player))) {
				_loc9_ = AS3_CAT("Hey, ", _loc3_, "!  If you grab the\n", "powerup ahead, you'll only take\n", "half damage from enemies!!\n");
			} else if (!(AS3_NN(Player *, PlayState_player)->_slugMode)) {
				_loc9_ = AS3_CAT("Ooh, a Full Metal Snail!  Now\n", "you're as tough as iron, and as\n", "quick as Mercury!\n");
			} else {
				_loc9_ = AS3_CAT("Ooh, a Full Power Slug, the\n", "fastest slug on earth!!\n");
			}
			_loc8_ = true;
			break;
		case 46:
			_loc9_ = AS3_CAT("Walleyes can't hurt you, ", _loc3_, "!\n", "You can just crawl right past\n", "them, right on the same wall!\n");
			break;
		case 47:
			_loc9_ = AS3_CAT("So many secret snelks!  Have\n", "you found the other secret\n", "snelk room yet?  _@_v!!\n");
			_loc8_ = true;
			break;
		case 48:
			if (self->_nexted == 0) {
				_loc9_ = AS3_CAT("Hey, ", _loc3_, ", what's up?\n");
			} else if (self->_nexted == 1) {
				_loc2_ = 3;
				_loc9_ = AS3_CAT("YEEEEEEEEEEEEEEEEEEEEEEEEEE\n", "EEEEEEEEEEEEEEEEEEEEEEEEEEE\n", "EEEEEEEEEEEEEEEEEEEEEEEEEEE\n");
			} else if (self->_nexted == 2) {
				_loc9_ = "Whew!!  That was scary!!\n";
			}
			break;
		case 49:
			_loc9_ = AS3_CAT("zzzzz...  4,978,213...  zzzzz...\n", "7,723,297...  zzzzz...  6,017,093...\n", "zzzzz...  2,425,991...  zzzzz...\n");
			break;
		case 50:
			_loc9_ = NativeText_langParts("SnailNpc.touch#401", any_obj(LIST(any_str("Have you tried hitting the\n"), any_str((*((Player_inited ? (void)0 : Player_static_init()), &Player_STRAFE_KEY))), any_str(" key yet?  It lets you\n"), any_str("shoot while holding still!\n"))), "LVLL");
			;
		}
		Dialogue_start((Dialogue *)PlayState_dialogue, _loc9_, _loc2_, _loc8_, self->_speed, self->_snailNum);
	}
	self->_talkOpen = true;
}

void SnailNpc_stopTalking(SnailNpc *self)
{
	AS3_SELF(self);
	Dialogue_stop((Dialogue *)PlayState_dialogue, self->_snailNum);
	self->_talkOpen = false;
}

void SnailNpc_update(SnailNpc *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if ((*((PlayState_inited ? (void)0 : PlayState_static_init()), &PlayState_realState)) != PlayState_STATE_GAME) {
		return;
	}
	if ((self->_snailNum == 39) || (self->_snailNum == 38)) {
		self->_elapsed += FlxG_elapsed;
		AS3_NN(FlxPoint *, self->offset)->y = (sin((self->_elapsed * 0.5)) * 5);
	}
	if (self->_talkOpen) {
		switch (self->_snailNum) {
		case 1:
			if (PlayState_hasJumped && (self->_nexted == 0)) {
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			break;
		case 4:
			if (any_eq(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(295), any_num(143)}), any_num(0)) && (self->_nexted == 0)) {
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			break;
		case 8:
			if (any_eq(any_callv(AS3_NN(FlxTilemap *, AS3_NN(WorldMap *, PlayState_worldMap)->bgmap)->getTile, 2, (Any[]){any_num(328), any_num(185)}), any_num(0)) && (self->_nexted == 0)) {
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			break;
		case 16:
			if ((self->y > 2656) && (self->_nexted == 0)) {
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			break;
		case 48:
			if ((self->y > ((Number)198 * 16)) && (self->_nexted == 0)) {
				self->_speed = 2;
				self->_nexted = 1;
				SnailNpc_stopTalking((SnailNpc *)self);
			} else if (((self->y > ((Number)232 * 16)) && (AS3_NN(FlxPoint *, self->velocity)->y < 150)) && (self->_nexted == 1)) {
				self->_speed = 1;
				self->_nexted = 2;
				SnailNpc_stopTalking((SnailNpc *)self);
			}
			;
		}
		_loc1_ = AS3_INT((AS3_NN(Player *, PlayState_player)->x - self->x));
		_loc2_ = AS3_INT((AS3_NN(Player *, PlayState_player)->y - self->y));
		if ((((Number)_loc1_ * _loc1_) + ((Number)_loc2_ * _loc2_)) > ((Number)120 * 120)) {
			SnailNpc_stopTalking((SnailNpc *)self);
		}
	}
	SUPER(Npc_update((Npc *)self));
	if ((self->_snailNum == 44) || (self->_snailNum == 49)) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
	} else {
		FlxSprite_set_facing((FlxSprite *)self, ((AS3_NN(Player *, PlayState_player)->x < self->x) ? FlxSprite_LEFT : FlxSprite_RIGHT));
	}
}

void SnailNpc_kill(SnailNpc *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_kill((FlxObject *)self));
	if (self->_talkOpen) {
		Dialogue_stop((Dialogue *)PlayState_dialogue, (-1));
	}
}

bool SnailNpc_inited;
void SnailNpc_static_init(void)
{
	if (SnailNpc_inited)
		return;
	SnailNpc_inited = true;
	Npc_static_init();
}
