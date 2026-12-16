/* SaveData.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */

static const As3GcRef SaveData_gcRefs[] = {
	{(uint16_t)offsetof(SaveData, data), 1},
	{(uint16_t)offsetof(SaveData, name), 0},
	{(uint16_t)offsetof(SaveData, _so), 0},
	{(uint16_t)offsetof(SaveData, xml), 0},
};
const As3Class SaveData_class = {
	"SaveData", &FlxSave_class, (void *(*)(void))SaveData_new,
	.gcRefs = SaveData_gcRefs,
	.gcRefCount = 4,
};

SaveData *SaveData_new(void)
{
	SaveData *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveData_class;
	AS3_STORE_WB_ANY(self->data, ANY_NULL);
	SaveData_ctor(self);
	return self;
}

void SaveData_ctor(SaveData *self)
{
	SUPER(FlxSave_ctor((FlxSave *)self));
	FlxSave_bind((FlxSave *)self, "Snailiad");
	if (self->xml == NULL) {
		SaveData_loadAll((SaveData *)self);
	}
}

void SaveData_destroy(SaveData *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3Xml *, self, self->xml, NULL);
}

bool SaveData_isVarSet(SaveData *self, const char *param1)
{
	AS3_SELF(self);
	return any_to_bool(dyn_callv_site(&_dx2, NULL, dyn_callv_site(&_dx1, NULL, any_obj(Xml_child(self->xml, "vars")), "child", 1, (Any[]){any_str(param1)}), "length", 0, NULL));
	return false;
}

bool SaveData_isVarTrue(SaveData *self, const char *param1)
{
	AS3_SELF(self);
	return (any_to_bool(dyn_callv_site(&_dx4, NULL, dyn_callv_site(&_dx3, NULL, any_obj(Xml_child(self->xml, "vars")), "child", 1, (Any[]){any_str(param1)}), "length", 0, NULL)) && any_eq(dyn_callv_site(&_dx5, NULL, any_obj(Xml_child(self->xml, "vars")), "child", 1, (Any[]){any_str(param1)}), any_bool(true)));
	return false;
}

void SaveData_eraseAll(SaveData *self)
{
	AS3_SELF(self);
	FlxSave_erase((FlxSave *)self, 0);
	FlxSave_forceSave((FlxSave *)self, 0);
}

As3Xml *SaveData_initVars(SaveData *self)
{
	bool _loc1_ = false;
	bool _loc2_ = false;
	bool _loc3_ = false;
	bool _loc4_ = false;
	bool _loc5_ = false;
	bool _loc6_ = false;
	bool _loc7_ = false;
	bool _loc8_ = false;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	Number _loc12_ = NAN;
	As3Xml *_loc13_ = NULL;
	AS3_SELF(self);
	_loc1_ = SaveData_isVarTrue((SaveData *)self, "hasWonGame");
	_loc2_ = SaveData_isVarTrue((SaveData *)self, "hasSeenHelp");
	_loc3_ = SaveData_isVarTrue((SaveData *)self, "hasWonHardMode");
	_loc4_ = SaveData_isVarTrue((SaveData *)self, "hasWonInsaneMode");
	_loc5_ = SaveData_isVarTrue((SaveData *)self, "hasWonBossRush");
	_loc6_ = SaveData_isVarTrue((SaveData *)self, "hasFullClear");
	_loc7_ = SaveData_isVarTrue((SaveData *)self, "hideTab");
	_loc8_ = SaveData_isVarTrue((SaveData *)self, "hideMiniMap");
	_loc9_ = as3_str_num(XmlList_toString(XmlList_child(Xml_child(self->xml, "vars"), "bestBossRushTime")));
	_loc10_ = as3_str_num(XmlList_toString(XmlList_child(Xml_child(self->xml, "vars"), "bestMainTime")));
	_loc11_ = as3_str_num(XmlList_toString(XmlList_child(Xml_child(self->xml, "vars"), "bestHardTime")));
	_loc12_ = as3_str_num(XmlList_toString(XmlList_child(Xml_child(self->xml, "vars"), "bestInsaneTime")));
	_loc13_ = Xml_new(any_obj(Xml_parse("<vars/>")));
	if ((*((Player_inited ? (void)0 : Player_static_init()), &Player_firingMode)) == Player_FIRING_MODE_TOGGLE) {
		Xml_appendChild(_loc13_, any_obj(Xml_parse("<toggleFire>true</toggleFire>")));
	}
	if (_loc8_) {
		Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<hideMiniMap>", Xml_value(any_bool(_loc8_), false), "</hideMiniMap>"))));
	}
	if (_loc7_) {
		Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<hideTab>", Xml_value(any_bool(_loc7_), false), "</hideTab>"))));
	}
	if (_loc1_) {
		Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<hasWonGame>", Xml_value(any_bool(_loc1_), false), "</hasWonGame>"))));
	}
	if (_loc3_) {
		Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<hasWonHardMode>", Xml_value(any_bool(_loc3_), false), "</hasWonHardMode>"))));
	}
	if (_loc4_) {
		Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<hasWonInsaneMode>", Xml_value(any_bool(_loc4_), false), "</hasWonInsaneMode>"))));
	}
	if (_loc6_) {
		Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<hasFullClear>", Xml_value(any_bool(_loc6_), false), "</hasFullClear>"))));
	}
	if (_loc5_) {
		Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<hasWonBossRush>", Xml_value(any_bool(_loc5_), false), "</hasWonBossRush>"))));
	}
	Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<bestBossRushTime>", Xml_value(any_num(_loc9_), false), "</bestBossRushTime>"))));
	Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<bestMainTime>", Xml_value(any_num(_loc10_), false), "</bestMainTime>"))));
	Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<bestHardTime>", Xml_value(any_num(_loc11_), false), "</bestHardTime>"))));
	Xml_appendChild(_loc13_, any_obj(Xml_parseStrict(AS3_CAT("<bestInsaneTime>", Xml_value(any_num(_loc12_), false), "</bestInsaneTime>"))));
	if (SaveData_isVarSet((SaveData *)self, "mapKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "mapKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "jumpKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "jumpKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "shootKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "shootKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "strafeKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "strafeKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "upKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "upKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "downKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "downKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "leftKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "leftKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "rightKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "rightKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "jumpAltKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "jumpAltKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "shootAltKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "shootAltKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "strafeAltKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "strafeAltKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "upAltKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "upAltKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "downAltKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "downAltKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "leftAltKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "leftAltKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "rightAltKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "rightAltKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "weap1Key")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "weap1Key")));
	}
	if (SaveData_isVarSet((SaveData *)self, "weap2Key")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "weap2Key")));
	}
	if (SaveData_isVarSet((SaveData *)self, "weap3Key")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "weap3Key")));
	}
	if (SaveData_isVarSet((SaveData *)self, "weapNextKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "weapNextKey")));
	}
	if (SaveData_isVarSet((SaveData *)self, "weapPrevKey")) {
		Xml_appendChild(_loc13_, any_obj(XmlList_child(Xml_child(self->xml, "vars"), "weapPrevKey")));
	}
	return _loc13_;
	return NULL;
}

void SaveData_eraseMostHard(SaveData *self)
{
	As3Xml *_loc1_ = NULL;
	SaveData *_t1;
	AS3_SELF(self);
	SaveData_loadAll((SaveData *)self);
	_loc1_ = SaveData_initVars((SaveData *)self);
	Xml_appendChild(_loc1_, any_obj(Xml_parse("<hardMode>true</hardMode>")));
	_t1 = self, AS3_STORE_FIELD(As3Xml *, AS3_NN(SaveData *, _t1), AS3_NN(SaveData *, _t1)->xml, Xml_new(any_obj(Xml_parse("<SaveData/>"))));
	Xml_appendChild(self->xml, any_obj(_loc1_));
	SaveData_saveAll((SaveData *)self);
}

void SaveData_eraseMostInsane(SaveData *self)
{
	As3Xml *_loc1_ = NULL;
	SaveData *_t1;
	AS3_SELF(self);
	SaveData_loadAll((SaveData *)self);
	_loc1_ = SaveData_initVars((SaveData *)self);
	Xml_appendChild(_loc1_, any_obj(Xml_parse("<hardMode>true</hardMode>")));
	Xml_appendChild(_loc1_, any_obj(Xml_parse("<insaneMode>true</insaneMode>")));
	_t1 = self, AS3_STORE_FIELD(As3Xml *, AS3_NN(SaveData *, _t1), AS3_NN(SaveData *, _t1)->xml, Xml_new(any_obj(Xml_parse("<SaveData/>"))));
	Xml_appendChild(self->xml, any_obj(_loc1_));
	SaveData_saveAll((SaveData *)self);
}

void SaveData_eraseMostEasy(SaveData *self)
{
	As3Xml *_loc1_ = NULL;
	SaveData *_t1;
	AS3_SELF(self);
	SaveData_loadAll((SaveData *)self);
	_loc1_ = SaveData_initVars((SaveData *)self);
	Xml_appendChild(_loc1_, any_obj(Xml_parse("<easyMode>true</easyMode>")));
	_t1 = self, AS3_STORE_FIELD(As3Xml *, AS3_NN(SaveData *, _t1), AS3_NN(SaveData *, _t1)->xml, Xml_new(any_obj(Xml_parse("<SaveData/>"))));
	Xml_appendChild(self->xml, any_obj(_loc1_));
	SaveData_saveAll((SaveData *)self);
}

void SaveData_eraseMost(SaveData *self)
{
	As3Xml *_loc1_ = NULL;
	SaveData *_t1;
	AS3_SELF(self);
	SaveData_loadAll((SaveData *)self);
	_loc1_ = SaveData_initVars((SaveData *)self);
	_t1 = self, AS3_STORE_FIELD(As3Xml *, AS3_NN(SaveData *, _t1), AS3_NN(SaveData *, _t1)->xml, Xml_new(any_obj(Xml_parse("<SaveData/>"))));
	Xml_appendChild(self->xml, any_obj(_loc1_));
	SaveData_saveAll((SaveData *)self);
}

void SaveData_saveAll(SaveData *self)
{
	const char *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	As3Bytes *_loc3_ = NULL;
	AS3_SELF(self);
	_loc1_ = ((Cipher_inited ? (void)0 : Cipher_static_init()), Cipher_cipherString(((Cipher_inited ? (void)0 : Cipher_static_init()), Cipher_compress(Xml_toString(self->xml)))));
	_loc2_ = ((Cipher_inited ? (void)0 : Cipher_static_init()), Cipher_MD5(Xml_toString(self->xml)));
	_loc3_ = As3Bytes_new();
	As3Bytes_writeUTFBytes(_loc3_, _loc1_);
	FlxSave_write((FlxSave *)self, "z", any_obj(_loc3_), 0);
	FlxSave_write((FlxSave *)self, "y", any_str(_loc2_), 0);
	FlxSave_forceSave((FlxSave *)self, 0);
}

void SaveData_loadAll(SaveData *self)
{
	Any volatile checksumdata = ANY_NULL;
	const char *volatile oldsum = NULL;
	As3Bytes *volatile ba = NULL;
	const char *volatile xmlStr = NULL;
	const char *volatile newsum = NULL;
	Any volatile data = ANY_NULL;
	SaveData *_t1;
	SaveData *_t2;
	SaveData *_t4;
	SaveData *_t5;
	AS3_SELF(self);
	ba = NULL;
	xmlStr = NULL;
	newsum = NULL;
	data = FlxSave_read((FlxSave *)self, "z");
	if ((any_is_null(data) || !(as3_is(any_to_inst(data), &ByteArray_class))) || !(dyn_bool_site(&_dx6, NULL, data, "length"))) {
		_t1 = self, AS3_STORE_FIELD(As3Xml *, AS3_NN(SaveData *, _t1), AS3_NN(SaveData *, _t1)->xml, Xml_new(any_obj(Xml_parse("<SaveData/>"))));
		Xml_appendChild(self->xml, any_obj(Xml_parse("<vars/>")));
		return;
	}
	checksumdata = FlxSave_read((FlxSave *)self, "y");
	if ((any_is_null(checksumdata) || !(any_is_str(checksumdata))) || !(dyn_bool_site(&_dx7, NULL, checksumdata, "length"))) {
		_t2 = self, AS3_STORE_FIELD(As3Xml *, AS3_NN(SaveData *, _t2), AS3_NN(SaveData *, _t2)->xml, Xml_new(any_obj(Xml_parse("<SaveData/>"))));
		Xml_appendChild(self->xml, any_obj(Xml_parse("<vars/>")));
		return;
	}
	oldsum = any_coerce_str(any_as_prim(checksumdata, 's'));
	{
		As3Try _try3;
		bool _try3_pass = false;
		as3_try_enter(&_try3);
		if (setjmp(_try3.jb) == 0) {
			ba = (As3Bytes *)as3_as(any_to_inst(data), &As3Bytes_class);
			xmlStr = ((Cipher_inited ? (void)0 : Cipher_static_init()), Cipher_uncompress(((Cipher_inited ? (void)0 : Cipher_static_init()), Cipher_cipherString(As3Bytes_toString(ba)))));
			newsum = ((Cipher_inited ? (void)0 : Cipher_static_init()), Cipher_MD5(xmlStr));
			if (!as3_streq(newsum, oldsum)) {
				FlxG_log(any_str("Checksum failure"));
				_t4 = self, AS3_STORE_FIELD(As3Xml *, AS3_NN(SaveData *, _t4), AS3_NN(SaveData *, _t4)->xml, Xml_new(any_obj(Xml_parse("<SaveData/>"))));
				Xml_appendChild(self->xml, any_obj(Xml_parse("<vars/>")));
				as3_try_leave();
				return;
			}
			_t5 = self, AS3_STORE_FIELD(As3Xml *, AS3_NN(SaveData *, _t5), AS3_NN(SaveData *, _t5)->xml, Xml_parseStrict(((Cipher_inited ? (void)0 : Cipher_static_init()), Cipher_uncompress(((Cipher_inited ? (void)0 : Cipher_static_init()), Cipher_cipherString(As3Bytes_toString(ba)))))));
			if (!(dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(self->xml), any_str("vars")))) {
				Xml_appendChild(self->xml, any_obj(Xml_parse("<vars/>")));
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try3.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try3.error, &Error_class);
			(void)error;
			AS3_STORE_FIELD(As3Xml *, self, self->xml, Xml_new(any_obj(Xml_parse("<SaveData/>"))));
			Xml_appendChild(self->xml, any_obj(Xml_parse("<vars/>")));
			FlxG_log(any_str(AS3_CAT("Caught error \"", AS3_NN(Error *, error)->message, "\", creating new empty XML ", Xml_toString(self->xml))));
		}
		else
			_try3_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try3_pass)
			as3_throw(_try3.error);
	}
}

void SaveData_static_init(void)
{
}
