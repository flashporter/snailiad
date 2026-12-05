/* Snailiad: the snails of the town name the keys of a keyboard; here they name this console's buttons. */
#include "game/game.h"

/* as2c-base: 474f1ce9690c */
void Dialogue_start(Dialogue *self, const char *param1, int32_t param2, bool param3, Number param4, int32_t param5)
{
	static const char *const said[][2] = {
		{"just press \"Z\"", "just press \"A\""},
		{"Press \"X\" to shoot", "Press \"B\" to shoot"},
		{"Have you tried hitting \"M\"\nyet?  It makes the map big!  Oh,\nand hit \"ESC\" for the menu!\n",
			"Have you looked at the map\nbelow?  It is big!  Oh,\nand hit START for the menu!\n"},
		{"if you need to see the\ncontrols again, just press \"F1\"!\nBy the way, try hitting \"M\"!\n",
			"if you need to see the\ncontrols again, just look\nbelow!  The map is there too!\n"},
		{"hitting the\nC key yet?", "hitting the\nR button yet?"},
	};
	char text[512];
	for (unsigned i = 0; param1 != NULL && i < sizeof said / sizeof said[0]; i++) {
		const char *at = strstr(param1, said[i][0]);
		if (at != NULL && strlen(param1) + strlen(said[i][1]) < sizeof text) {
			snprintf(text, sizeof text, "%.*s%s%s", (int)(at - param1), param1, said[i][1], at + strlen(said[i][0]));
			param1 = as3_strdup(text);
			break;
		}
	}
	Dialogue_start__base(self, param1, param2, param3, param4, param5);
}
