/* QName.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef QName_gcRefs[] = {
	{(uint16_t)offsetof(QName, uri), 0},
	{(uint16_t)offsetof(QName, localName), 0},
};
const As3Class QName_class = {
	"QName", NULL, NULL,
	.gcRefs = QName_gcRefs,
	.gcRefCount = 2,
};

QName *QName_new(Any a, Any b)
{
	QName *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &QName_class;
	QName_fields((QName *)self);
	QName_ctor(self, a, b);
	return self;
}

void QName_ctor(QName *self, Any a, Any b)
{
	QName *q = NULL;
	if (any_strict_eq(b, ANY_UNDEF)) {
		q = AS3_AS(any_to_inst(a), QName);
		AS3_STORE_FIELD(const char *, self, self->uri, ((q != NULL) ? AS3_NN(QName *, q)->uri : ""));
		AS3_STORE_FIELD(const char *, self, self->localName, ((q != NULL) ? AS3_NN(QName *, q)->localName : ((any_is_null(a) ? "" : any_String(a)))));
	} else {
		AS3_STORE_FIELD(const char *, self, self->uri, (any_is_null(a) ? NULL : any_String((as3_is(any_to_inst(a), &QName_class) ? any_str(AS3_NN(QName *, ((QName *)any_cast(a, &QName_class)))->uri) : a))));
		AS3_STORE_FIELD(const char *, self, self->localName, (as3_is(any_to_inst(b), &QName_class) ? AS3_NN(QName *, ((QName *)any_cast(b, &QName_class)))->localName : any_String(b)));
	}
}

const char *QName_toString(QName *self)
{
	AS3_SELF(self);
	return ((self->uri == NULL) ? AS3_CAT("*::", self->localName) : (as3_streq(self->uri, "") ? self->localName : AS3_CAT(self->uri, "::", self->localName)));
	return NULL;
}

QName *QName_valueOf(QName *self)
{
	AS3_SELF(self);
	return self;
	return NULL;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void QName_fields(QName *self)
{
}

void QName_static_init(void)
{
}
