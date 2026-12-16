/* Configurable.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Configurable_gcRefs[] = {
	{(uint16_t)offsetof(Configurable, configXmlFile), 0},
	{(uint16_t)offsetof(Configurable, _xml), 0},
};
const As3Class Configurable_class = {
	"Configurable", NULL, (void *(*)(void))Configurable_new,
	.gcRefs = Configurable_gcRefs,
	.gcRefCount = 2,
};

Configurable *Configurable_new(void)
{
	Configurable *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Configurable_class;
	Configurable_ctor(self);
	return self;
}

void Configurable_ctor(Configurable *self)
{
	As3Bytes *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	Configurable *_t1;
	AS3_STORE_FIELD(const void *, self, self->configXmlFile, &Configurable_configXmlFile_class);
	/* super() */ (void)0;
	_loc1_ = ((As3Bytes *)any_to_obj(as3_newv(self->configXmlFile, 0, NULL)));
	_loc2_ = As3Bytes_readUTFBytes(_loc1_, AS3_NN(As3Bytes *, _loc1_)->length);
	_t1 = self, AS3_STORE_FIELD(As3Xml *, AS3_NN(Configurable *, _t1), AS3_NN(Configurable *, _t1)->_xml, Xml_parseStrict(_loc2_));
}

void Configurable_destroy(Configurable *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3Xml *, self, self->_xml, NULL);
	AS3_STORE_FIELD(const void *, self, self->configXmlFile, NULL);
}

int32_t Configurable_getPlayerStartX(Configurable *self, int32_t param1)
{
	AS3_SELF(self);
	if (PlayState_bossRush) {
		return 246;
	}
	return 299;
	return 0;
}

int32_t Configurable_getPlayerStartY(Configurable *self, int32_t param1)
{
	AS3_SELF(self);
	if (PlayState_bossRush) {
		return 329;
	}
	return 166;
	return 0;
}

void Configurable_static_init(void)
{
}
