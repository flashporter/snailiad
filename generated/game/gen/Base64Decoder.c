/* mx/utils/Base64Decoder.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table22[256] = {
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 62, 64, 64, 64, 63,
	52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 64, 64, 64, 64, 64, 64,
	64, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14,
	15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 64, 64, 64, 64, 64,
	64, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40,
	41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
	64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64, 64,
};

Number Base64Decoder_ESCAPE_CHAR_CODE = 61;
As3List *Base64Decoder_inverse;

static const As3GcRef Base64Decoder_gcRefs[] = {
	{(uint16_t)offsetof(Base64Decoder, data), 0},
	{(uint16_t)offsetof(Base64Decoder, work), 0},
	{(uint16_t)offsetof(Base64Decoder, resourceManager), 0},
};
const As3Class Base64Decoder_class = {
	"Base64Decoder", NULL, (void *(*)(void))Base64Decoder_new,
	.gcRefs = Base64Decoder_gcRefs,
	.gcRefCount = 3,
};

Base64Decoder *Base64Decoder_new(void)
{
	if (!Base64Decoder_inited)
		Base64Decoder_static_init();
	Base64Decoder *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Base64Decoder_class;
	self->count = 0;
	self->filled = 0;
	Base64Decoder_ctor(self);
	return self;
}

void Base64Decoder_ctor(Base64Decoder *self)
{
	Base64Decoder *_t1;
	AS3_STORE_FIELD(As3List *, self, self->work, LIST(any_num(0), any_num(0), any_num(0), any_num(0)));
	AS3_STORE_FIELD(void *, self, self->resourceManager, ResourceManager_getInstance());
	/* super() */ (void)0;
	_t1 = self, AS3_STORE_FIELD(As3Bytes *, AS3_NN(Base64Decoder *, _t1), AS3_NN(Base64Decoder *, _t1)->data, As3Bytes_new());
}

void Base64Decoder_copyByteArray(As3Bytes *param1, As3Bytes *param2, uint32_t param3)
{
	int32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	_loc4_ = (int32_t)(AS3_NN(As3Bytes *, param1)->position);
	AS3_NN(As3Bytes *, param1)->position = 0;
	AS3_NN(As3Bytes *, param2)->position = 0;
	_loc5_ = 0;
	while (((int64_t)(As3Bytes_get_bytesAvailable(param1)) > (int64_t)0) && (_loc5_ < param3)) {
		As3Bytes_writeByte(param2, As3Bytes_readByte(param1));
		_loc5_++;
	}
	AS3_NN(As3Bytes *, param1)->position = AS3_UINT(_loc4_);
	AS3_NN(As3Bytes *, param2)->position = 0;
}

void Base64Decoder_decode(Base64Decoder *self, const char *param1)
{
	Number _loc3_ = NAN;
	uint32_t _loc2_ = 0;
	Number _loc4_ = NAN;
	As3List *_t1;
	Number _t2;
	int32_t _t3;
	As3List *_t4;
	Number _t5;
	Any _t6;
	AS3_SELF(self);
	_loc3_ = NAN;
	_loc2_ = 0;
	for (; (int64_t)_loc2_ < (int64_t)(as3_strlen(AS3_NN(const char *, param1))); _loc2_++) {
		_loc3_ = as3_str_charCodeAt(AS3_NN(const char *, param1), (Number)(_loc2_));
		if (_loc3_ == Base64Decoder_ESCAPE_CHAR_CODE) {
			_t1 = self->work, _t2 = _loc4_ = self->count++, _t3 = (-1), List_set(_t1, AS3_INT(_t2), any_num(_t3));
		} else {
			if (any_eq(List_get(Base64Decoder_inverse, AS3_INT(_loc3_)), any_num(64))) {
				continue;
			}
			_t4 = self->work, _t5 = _loc4_ = self->count++, _t6 = List_get(Base64Decoder_inverse, AS3_INT(_loc3_)), List_set(_t4, AS3_INT(_t5), _t6);
		}
		if (self->count == 4) {
			self->count = 0;
			As3Bytes_writeByte(self->data, (((int32_t)((uint32_t)(AS3_INT(any_to_num(List_get(self->work, 0)))) << (2 & 31))) | AS3_SAR(((AS3_INT(any_to_num(List_get(self->work, 1))) & 0xFF)), 4)));
			++self->filled;
			if (any_eq(List_get(self->work, 2), any_num((-1)))) {
				break;
			}
			As3Bytes_writeByte(self->data, (((int32_t)((uint32_t)(AS3_INT(any_to_num(List_get(self->work, 1)))) << (4 & 31))) | AS3_SAR(((AS3_INT(any_to_num(List_get(self->work, 2))) & 0xFF)), 2)));
			++self->filled;
			if (any_eq(List_get(self->work, 3), any_num((-1)))) {
				break;
			}
			As3Bytes_writeByte(self->data, (((int32_t)((uint32_t)(AS3_INT(any_to_num(List_get(self->work, 2)))) << (6 & 31))) | AS3_INT(any_to_num(List_get(self->work, 3)))));
			++self->filled;
		}
	}
}

As3Bytes *Base64Decoder_drain(Base64Decoder *self)
{
	As3Bytes *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = As3Bytes_new();
	Base64Decoder_copyByteArray(self->data, _loc1_, AS3_UINT(self->filled));
	self->filled = 0;
	return _loc1_;
	return NULL;
}

As3Bytes *Base64Decoder_flush(Base64Decoder *self)
{
	const char *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = NULL;
	if (self->count > 0) {
		_loc1_ = V_IResourceManager_getString(self->resourceManager, "utils", "partialBlockDropped", LIST(any_num(self->count)), NULL);
		as3_throw(any_obj(Error_new(_loc1_, 0)));
	}
	return Base64Decoder_drain((Base64Decoder *)self);
	return NULL;
}

void Base64Decoder_reset(Base64Decoder *self)
{
	Base64Decoder *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(As3Bytes *, AS3_NN(Base64Decoder *, _t1), AS3_NN(Base64Decoder *, _t1)->data, As3Bytes_new());
	self->count = 0;
	self->filled = 0;
}

As3Bytes *Base64Decoder_toByteArray(Base64Decoder *self)
{
	As3Bytes *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = Base64Decoder_flush((Base64Decoder *)self);
	Base64Decoder_reset((Base64Decoder *)self);
	return _loc1_;
	return NULL;
}

bool Base64Decoder_inited;
void Base64Decoder_static_init(void)
{
	if (Base64Decoder_inited)
		return;
	Base64Decoder_inited = true;
	Base64Decoder_inverse = List_ofNums(_table22, 256);
}

