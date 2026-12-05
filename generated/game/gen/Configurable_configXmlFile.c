/* Configurable_configXmlFile.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Configurable_configXmlFile_class = {
	"Configurable_configXmlFile", &ByteArrayAsset_class, (void *(*)(void))Configurable_configXmlFile_new,
};

Configurable_configXmlFile *Configurable_configXmlFile_new(void)
{
	Configurable_configXmlFile *self = as3_alloc_obj(sizeof *self);
	self->klass = &Configurable_configXmlFile_class;
	Configurable_configXmlFile_ctor(self);
	return self;
}

void Configurable_configXmlFile_ctor(Configurable_configXmlFile *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/238_Configurable_configXmlFile.bin");
}

void Configurable_configXmlFile_static_init(void)
{
}
