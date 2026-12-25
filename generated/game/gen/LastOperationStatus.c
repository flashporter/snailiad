/* flash/globalization/LastOperationStatus.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *LastOperationStatus_BUFFER_OVERFLOW_ERROR = "bufferOverflowError";
const char *LastOperationStatus_ERROR_CODE_UNKNOWN = "errorCodeUnknown";
const char *LastOperationStatus_ILLEGAL_ARGUMENT_ERROR = "illegalArgumentError";
const char *LastOperationStatus_INDEX_OUT_OF_BOUNDS_ERROR = "indexOutOfBoundsError";
const char *LastOperationStatus_INVALID_ATTR_VALUE = "invalidAttrValue";
const char *LastOperationStatus_INVALID_CHAR_FOUND = "invalidCharFound";
const char *LastOperationStatus_MEMORY_ALLOCATION_ERROR = "memoryAllocationError";
const char *LastOperationStatus_NO_ERROR = "noError";
const char *LastOperationStatus_NUMBER_OVERFLOW_ERROR = "numberOverflowError";
const char *LastOperationStatus_PARSE_ERROR = "parseError";
const char *LastOperationStatus_PATTERN_SYNTAX_ERROR = "patternSyntaxError";
const char *LastOperationStatus_PLATFORM_API_FAILED = "platformAPIFailed";
const char *LastOperationStatus_TRUNCATED_CHAR_FOUND = "truncatedCharFound";
const char *LastOperationStatus_UNEXPECTED_TOKEN = "unexpectedToken";
const char *LastOperationStatus_UNSUPPORTED_ERROR = "unsupportedError";
const char *LastOperationStatus_USING_DEFAULT_WARNING = "usingDefaultWarning";
const char *LastOperationStatus_USING_FALLBACK_WARNING = "usingFallbackWarning";

const As3Class LastOperationStatus_class = {
	"LastOperationStatus", NULL, (void *(*)(void))LastOperationStatus_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.globalization::LastOperationStatus",
};

LastOperationStatus *LastOperationStatus_new(void)
{
	LastOperationStatus *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LastOperationStatus_class;
	LastOperationStatus_fields((LastOperationStatus *)self);
	LastOperationStatus_ctor(self);
	return self;
}

void LastOperationStatus_ctor(LastOperationStatus *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void LastOperationStatus_fields(LastOperationStatus *self)
{
}

void LastOperationStatus_static_init(void)
{
}
