/* Music.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t Music_SONG_NONE = 0;
int32_t Music_SONG_TOWN = 1;
int32_t Music_SONG_AREA1 = 2;
int32_t Music_SONG_AREA2 = 3;
int32_t Music_SONG_AREA3 = 4;
int32_t Music_SONG_AREA4 = 5;
int32_t Music_SONG_BOSS1 = 6;
int32_t Music_SONG_BOSS2 = 7;
int32_t Music_SONG_ENDING2 = 9;
int32_t Music_SONG_TITLE = 10;
int32_t Music_SONG_ISIS = 11;
int32_t Music_lastSong;
int32_t Music_prevSong;

const As3Class Music_class = {
	"Music", NULL, (void *(*)(void))Music_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Music *Music_new(void)
{
	if (!Music_inited)
		Music_static_init();
	Music *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Music_class;
	Music_ctor(self);
	return self;
}

void Music_ctor(Music *self)
{
	/* super() */ (void)0;
}

void Music_playTown(void)
{
	Music_playSong(Music_SONG_TOWN);
}

void Music_playArea1(void)
{
	Music_playSong(Music_SONG_AREA1);
}

void Music_playArea2(void)
{
	Music_playSong(Music_SONG_AREA2);
}

void Music_playArea3(void)
{
	Music_playSong(Music_SONG_AREA3);
}

void Music_playArea4(void)
{
	Music_playSong(Music_SONG_AREA4);
}

void Music_playBoss1(void)
{
	Music_playSong(Music_SONG_BOSS1);
}

void Music_playBoss2(void)
{
	Music_playSong(Music_SONG_BOSS2);
}

void Music_playEnding2(void)
{
	Music_playSong(Music_SONG_ENDING2);
}

void Music_playTitle(void)
{
	Music_playSong(Music_SONG_TITLE);
}

void Music_playIsis(void)
{
	Music_playSong(Music_SONG_ISIS);
}

void Music_playNone(void)
{
	Music_playSong(Music_SONG_NONE);
}

void Music_playPrevSong(void)
{
	Music_playSong(Music_prevSong);
}

void Music_playSong(int32_t param1)
{
	const void *_loc2_ = NULL;
	const void *_loc3_ = NULL;
	const void *_loc4_ = NULL;
	const void *_loc5_ = NULL;
	const void *_loc6_ = NULL;
	const void *_loc7_ = NULL;
	const void *_loc8_ = NULL;
	const void *_loc9_ = NULL;
	const void *_loc10_ = NULL;
	const void *_loc11_ = NULL;
	int _s1;
	int32_t _t2;
	if (param1 == Music_lastSong) {
		return;
	}
	Music_lastSong = param1;
	_loc2_ = &Music_Area3Song_class;
	_loc3_ = &Music_TownSong_class;
	_loc4_ = &Music_Boss1Song_class;
	_loc5_ = &Music_TitleSong_class;
	_loc6_ = &Music_IsisSong_class;
	_loc7_ = &Music_Area1Song_class;
	_loc8_ = &Music_Area2Song_class;
	_loc9_ = &Music_Area4Song_class;
	_loc10_ = &Music_Boss2Song_class;
	_loc11_ = &Music_Ending2Song_class;
	_t2 = param1;
	_s1 = (_t2 == Music_SONG_TOWN) ? 0 : (_t2 == Music_SONG_AREA1) ? 1 : (_t2 == Music_SONG_AREA2) ? 2 : (_t2 == Music_SONG_AREA3) ? 3 : (_t2 == Music_SONG_AREA4) ? 4 : (_t2 == Music_SONG_BOSS1) ? 5 : (_t2 == Music_SONG_BOSS2) ? 6 : (_t2 == Music_SONG_ENDING2) ? 7 : (_t2 == Music_SONG_TITLE) ? 8 : (_t2 == Music_SONG_ISIS) ? 9 : (_t2 == Music_SONG_NONE) ? 10 : -1;
	switch (_s1) {
	case 0:
		FlxG_playMusic(_loc3_, 0.85, 0);
		break;
	case 1:
		FlxG_playMusic(_loc7_, 0.77, 0);
		break;
	case 2:
		FlxG_playMusic(_loc8_, 0.85, 0);
		break;
	case 3:
		FlxG_playMusic(_loc2_, 0.74, 0);
		break;
	case 4:
		FlxG_playMusic(_loc9_, 0.78, 0);
		break;
	case 5:
		FlxG_playMusic(_loc4_, 1, 0);
		break;
	case 6:
		FlxG_playMusic(_loc10_, 0.85, 0);
		break;
	case 7:
		FlxG_playMusic(_loc11_, 0.75, 0);
		break;
	case 8:
		FlxG_playMusic(_loc5_, 0.74, 0);
		break;
	case 9:
		FlxG_playMusic(_loc6_, 0.3, 0);
		break;
	case 10:
		FlxSound_stop((FlxSound *)FlxG_music);
		;
	}
}

bool Music_inited;
void Music_static_init(void)
{
	if (Music_inited)
		return;
	Music_inited = true;
	Music_lastSong = Music_SONG_NONE;
	Music_prevSong = Music_SONG_NONE;
}
