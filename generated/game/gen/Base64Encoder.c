/* mx/utils/Base64Encoder.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const Number _table23[64] = {
	65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80,
	81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 97, 98, 99, 100, 101, 102,
	103, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118,
	119, 120, 121, 122, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 43, 47,
};

const char *Base64Encoder_CHARSET_UTF_8 = "UTF-8";
int32_t Base64Encoder_newLine = 10;
uint32_t Base64Encoder_MAX_BUFFER_SIZE = 32767;
Number Base64Encoder_ESCAPE_CHAR_CODE = 61;
As3List *Base64Encoder_ALPHABET_CHAR_CODES;

static const As3GcRef Base64Encoder_gcRefs[] = {
	{(uint16_t)offsetof(Base64Encoder, _buffers), 0},
	{(uint16_t)offsetof(Base64Encoder, _work), 0},
};
const As3Class Base64Encoder_class = {
	"Base64Encoder", NULL, (void *(*)(void))Base64Encoder_new,
	.gcRefs = Base64Encoder_gcRefs,
	.gcRefCount = 2,
};

Base64Encoder *Base64Encoder_new(void)
{
	if (!Base64Encoder_inited)
		Base64Encoder_static_init();
	Base64Encoder *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Base64Encoder_class;
	self->insertNewLines = true;
	Base64Encoder_ctor(self);
	return self;
}

void Base64Encoder_ctor(Base64Encoder *self)
{
	AS3_STORE_FIELD(As3List *, self, self->_work, LIST(any_num(0), any_num(0), any_num(0)));
	/* super() */ (void)0;
	Base64Encoder_reset((Base64Encoder *)self);
}

const char *Base64Encoder_drain(Base64Encoder *self)
{
	As3List *_loc3_ = NULL;
	const char *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc1_ = "";
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_buffers)->length) {
		_loc3_ = (As3List *)as3_as(any_to_inst(List_get(self->_buffers, (int32_t)(_loc2_))), &As3List_class);
		_loc1_ = AS3_CAT(as3_str_add_any(_loc1_, dyn_callv_site(&_dx1, &Base64Encoder_class, as3_fromCharCode_value(), "apply", 2, (Any[]){any_obj(NULL), any_obj(_loc3_)})));
		_loc2_++;
	}
	AS3_STORE_FIELD(As3List *, self, self->_buffers, List_new());
	List_push(AS3_NN(As3List *, self->_buffers), any_obj(List_new()));
	return _loc1_;
	return NULL;
}

void Base64Encoder_encode(Base64Encoder *self, const char *param1, uint32_t param2, uint32_t param3)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	As3List *_t1;
	uint32_t _t2;
	Number _t3;
	AS3_SELF(self);
	if ((int64_t)param3 == (int64_t)0) {
		param3 = AS3_UINT(as3_strlen(AS3_NN(const char *, param1)));
	}
	_loc4_ = param2;
	_loc5_ = (uint32_t)(((int64_t)param2 + param3));
	if ((int64_t)_loc5_ > (int64_t)(as3_strlen(AS3_NN(const char *, param1)))) {
		_loc5_ = AS3_UINT(as3_strlen(AS3_NN(const char *, param1)));
	}
	while (_loc4_ < _loc5_) {
		_t1 = self->_work, _t2 = self->_count, _t3 = as3_str_charCodeAt(AS3_NN(const char *, param1), (Number)(_loc4_)), List_set(_t1, (int32_t)(_t2), any_num(_t3));
		++self->_count;
		if ((self->_count == AS3_NN(As3List *, self->_work)->length) || (((int64_t)_loc5_ - _loc4_) == 1)) {
			Base64Encoder_encodeBlock((Base64Encoder *)self);
			self->_count = 0;
			List_set(self->_work, 0, any_num(0));
			List_set(self->_work, 1, any_num(0));
			List_set(self->_work, 2, any_num(0));
		}
		_loc4_++;
	}
}

void Base64Encoder_encodeUTFBytes(Base64Encoder *self, const char *param1)
{
	As3Bytes *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = As3Bytes_new();
	As3Bytes_writeUTFBytes(_loc2_, param1);
	AS3_NN(As3Bytes *, _loc2_)->position = 0;
	Base64Encoder_encodeBytes((Base64Encoder *)self, _loc2_, 0, 0);
}

void Base64Encoder_encodeBytes(Base64Encoder *self, As3Bytes *param1, uint32_t param2, uint32_t param3)
{
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	AS3_SELF(self);
	if ((int64_t)param3 == (int64_t)0) {
		param3 = AS3_NN(As3Bytes *, param1)->length;
	}
	_loc4_ = AS3_NN(As3Bytes *, param1)->position;
	AS3_NN(As3Bytes *, param1)->position = param2;
	_loc5_ = param2;
	_loc6_ = (uint32_t)(((int64_t)param2 + param3));
	if (_loc6_ > AS3_NN(As3Bytes *, param1)->length) {
		_loc6_ = AS3_NN(As3Bytes *, param1)->length;
	}
	while (_loc5_ < _loc6_) {
		List_set(self->_work, (int32_t)(self->_count), any_num(As3Bytes_get(param1, (int32_t)(_loc5_))));
		++self->_count;
		if ((self->_count == AS3_NN(As3List *, self->_work)->length) || (((int64_t)_loc6_ - _loc5_) == 1)) {
			Base64Encoder_encodeBlock((Base64Encoder *)self);
			self->_count = 0;
			List_set(self->_work, 0, any_num(0));
			List_set(self->_work, 1, any_num(0));
			List_set(self->_work, 2, any_num(0));
		}
		_loc5_++;
	}
	AS3_NN(As3Bytes *, param1)->position = _loc4_;
}

const char *Base64Encoder_flush(Base64Encoder *self)
{
	const char *_loc1_ = NULL;
	AS3_SELF(self);
	if ((int64_t)self->_count > (int64_t)0) {
		Base64Encoder_encodeBlock((Base64Encoder *)self);
	}
	_loc1_ = Base64Encoder_drain((Base64Encoder *)self);
	Base64Encoder_reset((Base64Encoder *)self);
	return _loc1_;
	return NULL;
}

void Base64Encoder_reset(Base64Encoder *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_buffers, List_new());
	List_push(AS3_NN(As3List *, self->_buffers), any_obj(List_new()));
	self->_count = 0;
	self->_line = 0;
	List_set(self->_work, 0, any_num(0));
	List_set(self->_work, 1, any_num(0));
	List_set(self->_work, 2, any_num(0));
}

const char *Base64Encoder_toString(Base64Encoder *self)
{
	AS3_SELF(self);
	return Base64Encoder_flush((Base64Encoder *)self);
	return NULL;
}

void Base64Encoder_encodeBlock(Base64Encoder *self)
{
	As3List *_loc1_ = NULL;
	Number _t1;
	AS3_SELF(self);
	_loc1_ = (As3List *)as3_as(any_to_inst(List_get(self->_buffers, (int32_t)(uint32_t)(((int64_t)(AS3_NN(As3List *, self->_buffers)->length) - 1)))), &As3List_class);
	if (AS3_NN(As3List *, _loc1_)->length >= Base64Encoder_MAX_BUFFER_SIZE) {
		_loc1_ = List_new();
		List_push(AS3_NN(As3List *, self->_buffers), any_obj(_loc1_));
	}
	List_push(AS3_NN(As3List *, _loc1_), List_get(Base64Encoder_ALPHABET_CHAR_CODES, AS3_SAR(((AS3_INT(any_to_num(List_get(self->_work, 0))) & 0xFF)), 2)));
	List_push(AS3_NN(As3List *, _loc1_), List_get(Base64Encoder_ALPHABET_CHAR_CODES, (((int32_t)((uint32_t)((AS3_INT(any_to_num(List_get(self->_work, 0))) & 3)) << (4 & 31))) | AS3_SAR(((AS3_INT(any_to_num(List_get(self->_work, 1))) & 0xF0)), 4))));
	if ((int64_t)self->_count > (int64_t)1) {
		List_push(AS3_NN(As3List *, _loc1_), List_get(Base64Encoder_ALPHABET_CHAR_CODES, (((int32_t)((uint32_t)((AS3_INT(any_to_num(List_get(self->_work, 1))) & 0x0F)) << (2 & 31))) | AS3_SAR(((AS3_INT(any_to_num(List_get(self->_work, 2))) & 0xC0)), 6))));
	} else {
		List_push(AS3_NN(As3List *, _loc1_), any_num(Base64Encoder_ESCAPE_CHAR_CODE));
	}
	if ((int64_t)self->_count > (int64_t)2) {
		List_push(AS3_NN(As3List *, _loc1_), List_get(Base64Encoder_ALPHABET_CHAR_CODES, (AS3_INT(any_to_num(List_get(self->_work, 2))) & 0x3F)));
	} else {
		List_push(AS3_NN(As3List *, _loc1_), any_num(Base64Encoder_ESCAPE_CHAR_CODE));
	}
	if (self->insertNewLines) {
		if (((_t1 = ((int64_t)self->_line + 4), self->_line = AS3_UINT(_t1), _t1)) == 76) {
			List_push(AS3_NN(As3List *, _loc1_), any_num(Base64Encoder_newLine));
			self->_line = 0;
		}
	}
}

bool Base64Encoder_inited;
void Base64Encoder_static_init(void)
{
	if (Base64Encoder_inited)
		return;
	Base64Encoder_inited = true;
	Base64Encoder_ALPHABET_CHAR_CODES = List_ofNums(_table23, 64);
}

