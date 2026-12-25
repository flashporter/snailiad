/* spark/core/NavigationUnit.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t NavigationUnit_HOME;
uint32_t NavigationUnit_END;
uint32_t NavigationUnit_UP;
uint32_t NavigationUnit_DOWN;
uint32_t NavigationUnit_LEFT;
uint32_t NavigationUnit_RIGHT;
uint32_t NavigationUnit_PAGE_UP;
uint32_t NavigationUnit_PAGE_DOWN;
uint32_t NavigationUnit_PAGE_LEFT = 9111;
uint32_t NavigationUnit_PAGE_RIGHT = 9112;

const As3Class NavigationUnit_class = {
	"NavigationUnit", NULL, (void *(*)(void))NavigationUnit_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "spark.core::NavigationUnit",
};

NavigationUnit *NavigationUnit_new(void)
{
	if (!NavigationUnit_inited)
		NavigationUnit_static_init();
	NavigationUnit *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &NavigationUnit_class;
	NavigationUnit_ctor(self);
	return self;
}

void NavigationUnit_ctor(NavigationUnit *self)
{
	/* super() */ (void)0;
}

bool NavigationUnit_isNavigationUnit(uint32_t param1)
{
	int _s1;
	uint32_t _t2;
	_t2 = param1;
	_s1 = (_t2 == Keyboard_LEFT) ? 0 : (_t2 == Keyboard_RIGHT) ? 1 : (_t2 == Keyboard_UP) ? 2 : (_t2 == Keyboard_DOWN) ? 3 : (_t2 == Keyboard_PAGE_UP) ? 4 : (_t2 == Keyboard_PAGE_DOWN) ? 5 : (_t2 == Keyboard_HOME) ? 6 : (_t2 == Keyboard_END) ? 7 : 8;
	switch (_s1) {
	case 0:
		return true;
	case 1:
		return true;
	case 2:
		return true;
	case 3:
		return true;
	case 4:
		return true;
	case 5:
		return true;
	case 6:
		return true;
	case 7:
		return true;
	case 8:
		return false;
		;
	}
	return false;
}

bool NavigationUnit_inited;
void NavigationUnit_static_init(void)
{
	if (NavigationUnit_inited)
		return;
	NavigationUnit_inited = true;
	NavigationUnit_HOME = Keyboard_HOME;
	NavigationUnit_END = Keyboard_END;
	NavigationUnit_UP = Keyboard_UP;
	NavigationUnit_DOWN = Keyboard_DOWN;
	NavigationUnit_LEFT = Keyboard_LEFT;
	NavigationUnit_RIGHT = Keyboard_RIGHT;
	NavigationUnit_PAGE_UP = Keyboard_PAGE_UP;
	NavigationUnit_PAGE_DOWN = Keyboard_PAGE_DOWN;
}
