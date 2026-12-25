/* mx/validators/ValidationResult.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ValidationResult_VERSION = "4.1.0.16076";

static const As3GcRef ValidationResult_gcRefs[] = {
	{(uint16_t)offsetof(ValidationResult, errorCode), 0},
	{(uint16_t)offsetof(ValidationResult, errorMessage), 0},
	{(uint16_t)offsetof(ValidationResult, subField), 0},
};
const As3Class ValidationResult_class = {
	"ValidationResult", NULL, NULL,
	.gcRefs = ValidationResult_gcRefs,
	.gcRefCount = 3,
	.qualified = "mx.validators::ValidationResult",
};

ValidationResult *ValidationResult_new(bool param1, const char *param2, const char *param3, const char *param4)
{
	ValidationResult *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ValidationResult_class;
	ValidationResult_ctor(self, param1, param2, param3, param4);
	return self;
}

void ValidationResult_ctor(ValidationResult *self, bool param1, const char *param2, const char *param3, const char *param4)
{
	/* super() */ (void)0;
	self->isError = param1;
	AS3_STORE_FIELD(const char *, self, self->subField, param2);
	AS3_STORE_FIELD(const char *, self, self->errorMessage, param4);
	AS3_STORE_FIELD(const char *, self, self->errorCode, param3);
}

void ValidationResult_static_init(void)
{
}
